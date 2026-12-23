/*
 * Rootless mode (host builds with NOAH_QWS_ROOTLESS, enabled at run time
 * with NOAH_QWS_ROOTLESS=1 in the server's and the clients' environment):
 * every top-level window that is not a popup paints into a surface of its
 * own instead of the shared screen, so a host front-end can show each one
 * as a separate window.
 *
 *   surface   a SysV shared memory segment (the screen's depth) holding
 *             the window frame (decoration included) at its top-left
 *             corner; at least the screen's size, replaced by a larger
 *             one (contents copied) when the frame outgrows it, up to
 *             NOAH_QWS_SURFACE_MAX.  Surface windows and their popups are
 *             not bound to the screen: the server allocates them their
 *             whole region wherever it lies
 *   group     a surface's window and its popups (WType_Popup, WStyle_Tool:
 *             menus, tool tips), which paint into the same surface at
 *             their place relative to it; the server clips windows
 *             against the windows of their own group only
 *
 * The client tells the server about each top-level window through the
 * window property NOAH_QWS_PROP_SURFACE (NoahSurfaceInfo), set before
 * each region request; the front-end resizes windows through the
 * client's QCop channel (NoahSurfaceInfo::pid).
 */
#ifndef QWSROOTLESS_QWS_H
#define QWSROOTLESS_QWS_H

#ifdef NOAH_QWS_ROOTLESS

#include "qrect.h"
#include "qsize.h"

class QWidget;

#define NOAH_QWS_PROP_SURFACE 0x4e51    /* 'NQ' */
#define NOAH_QWS_SURFACE_MAGIC 0x4e515753 /* 'NQWS' */

struct NoahSurfaceInfo {
    int magic;          /* NOAH_QWS_SURFACE_MAGIC */
    int owner;          /* the window whose surface this one paints into
                           (itself for a surface window) */
    int shmid;          /* surface window: its segment; else -1 */
    int transient;      /* a dialog's parent surface window, or 0 */
    int flags;          /* NOAH_QWS_SURFACE_* */
    int depth, linestep, width, height;     /* the segment's layout */
    int fx, fy, fw, fh; /* the frame (requested region's bounds), screen
                           coordinates */
    int tx, ty, tw, th; /* the decoration's title area, frame coordinates
                           (tw 0: none) */
    int pid;            /* the client process: its QCop channel
                           NOAH_QWS_CHANNEL<pid> takes
                           resize(int winId, int frameWidth, int frameHeight)
                           - the window's size limits (the vendor's
                           setFixedSize) are lifted, its minimum set to
                           its minimumSizeHint(), and it is resized, its
                           frame's top-left moved to (0, 0) or
                           below/right of it; a window without a layout
                           gets a fallback one (NOAH_QWS_OWN_LAYOUT) */
    int minw, minh;     /* the smallest frame a resize gives: from the
                           window's minimumSizeHint() (0: none) */
};

#define NOAH_QWS_CHANNEL "NOAH/Rootless/"

/* A window with a child object of this name lays itself out at host
 * resizes (else, without a QLayout, a fallback places its children). */
#define NOAH_QWS_OWN_LAYOUT "noah-qws-own-layout"

/* A window with a child object of this name is shown whole even where its
 * frame is larger than the screen (else the host shows what is on the
 * screen, until it resizes the window). */
#define NOAH_QWS_WHOLE "noah-qws-whole"

/*
 * The stage: for an app that is a sequence of pictures of the device's
 * screen (engspirit), with every page a new top-level window at 0,0 of the
 * screen's size.  Its windows keep their screen coordinates and share one
 * host window, that of the first one shown; the others are overlays of it.
 * The host window's size does not resize them: the front-end shows a part
 * of the surface, the view, which the topmost shown window decides:
 *   scaled   the screen, enlarged to fit the host window
 *   actual   the window at its original size, centred in the host window.
 *            Its content may be larger than the screen: it is resized to
 *            show as much as the host window has room for, around the
 *            screen's centre (windows over it stay in the middle; while
 *            one is shown, a new size waits)
 *   below    as the window it was shown over (dialogs over a picture of
 *            it, also when that has closed since)
 * Without a mark a window covering the screen is actual, with the screen as
 * its content; others are below.
 * Closing the host window quits the app.
 */
enum NoahView { NoahViewScaled, NoahViewActual, NoahViewBelow };

/* Client side, no effect unless in rootless mode.  setStage: before the
 * first window is shown; max is the largest content. */
void noah_qws_set_stage( const QSize &max );
void noah_qws_set_view( QWidget *tlw, NoahView view, const QSize &content = QSize() );
/* Client side: the part of an undecorated window (its coordinates) that
 * drags the host window, as a title does.  Clicks there still reach it. */
void noah_qws_set_title( QWidget *tlw, const QRect &area );
/* QWidget::reparent() gave a window a new id. */
void noah_qws_new_id( int oldId, int newId );

/* The clients tell the server about the view on this channel:
 * view(int id, int pid, int actual, QRect view, QPoint offset) - id the
 * stage's surface window, view in screen coordinates, offset its place in
 * the surface; actual 2: another window is over an actual-size one, which
 * covers all of it on the device, so only the screen takes the pointer.
 * The stage's client gets resize() for id with the host window's size, and
 * close(). */
#define NOAH_QWS_SERVER_CHANNEL "NOAH/Rootless/Server"

/* The largest surface (and frame) width and height. */
#define NOAH_QWS_SURFACE_MAX 4096

enum {
    NOAH_QWS_SURFACE_DIALOG = 1,    /* has a parent (transient) */
    NOAH_QWS_SURFACE_MODAL = 2,
    NOAH_QWS_SURFACE_POPUP = 4,
    NOAH_QWS_SURFACE_WHOLE = 8      /* NOAH_QWS_WHOLE */
};

/* NOAH_QWS_ROOTLESS=1 in the environment */
bool noah_qws_rootless();

/* Client side: the surface a top-level widget paints into (its own or its
 * owner's); false if it has none (painting goes to the screen). */
bool noah_qws_surface( const QWidget *tlw, unsigned char *&data, int &width,
		       int &height, int &linestep, QPoint &origin );

/* Client side: where a popup (menu, combo list, tool tip) may go, global
 * coordinates - the part of its owner window that the host shows: the
 * window's part on the screen, or once the host has resized it, its whole
 * frame.  It takes the desktop's place in the popups' placement.  An
 * invalid rectangle: not in rootless mode, or no owner (the desktop). */
QRect noah_qws_popup_area( const QWidget *popup );

#endif /* NOAH_QWS_ROOTLESS */
#endif /* QWSROOTLESS_QWS_H */
