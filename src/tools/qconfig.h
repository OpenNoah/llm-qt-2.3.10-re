/* np1501 vendor-trim round 1b: reconstructed vendor qconfig define set.
 *
 * Evidence: the vendor libqte.so.2.3.10 (opt/qt-2.3.10/lib) contains NONE of
 * the symbols these gates remove (QFileDialog/QWizard/QProgressDialog/
 * QFontDialog/QPrintDialog/QInputDialog/QWorkspace family/QUrlOperator/
 * QNetworkProtocol/QFtp/QUrlInfo/QLocalFs/QPrinter/QPSPrinter family/
 * QSGI+Platinum+Motif+MotifPlus+Interlace+CDE styles/QDial/QSplitter/
 * QRollEffect/QAlphaWidget/QSizeGrip/QSemiModal/QPicture/QPictureIO/
 * QDropSite/QDragManager/QFontFactoryBDF/Windows+BeOS+KDE+KDE2 decorations/
 * QObject::property+setProperty/unicode tables/QImage::text methods).
 * See np1501/re/libqte-trim-map.md.
 *
 * The vanilla sources gate every one of these features (headers AND .cpp
 * files), so the vendor tree needed no source removals for these — just the
 * defines. qfeatures.h cascades the dependent ones:
 *   QT_NO_NETWORKPROTOCOL => QT_NO_FILEDIALOG
 *   QT_NO_PRINTER         => QT_NO_PRINTDIALOG
 *   QT_NO_SEMIMODAL       => QT_NO_PROGRESSDIALOG
 *
 * Verified against vendor binary shapes: QDialog ctor -4B (resizer(0) gone),
 * setSizeGripEnabled/resizeEvent = 8B (empty), isSizeGripEnabled = 8B
 * (return FALSE) — exactly what QT_NO_SIZEGRIP yields from vanilla sources.
 *
 * NOT defined (vendor evidence they are OFF... er, features PRESENT):
 *   QT_NO_MIMECLIPBOARD (qglobal.h force-defines it for QWS — that define was
 *   REMOVED from qglobal.h; vendor libqte has QClipboard::setData/image/pixmap)
 *   QT_NO_TRANSLATION, QT_NO_CLIPBOARD, QT_NO_CURSOR, QT_NO_QWS_MANAGER,
 *   QT_NO_STYLE_WINDOWS, QT_NO_STYLE_COMPACT, QT_NO_QWS_VFB, QT_QWS_TSLIB...
 *   (tslib: vendor has NO tslib — but that comes from configure, not qconfig)
 */

#define QT_NO_PROPERTIES
#define QT_NO_DRAGANDDROP
#define QT_NO_UNICODETABLES
#define QT_NO_IMAGE_TEXT
/* np1501 round 1c evidence:
 * QT_NO_COLORNAMES — vendor qt_get_rgb_val is 8B (the #else `return
 * RGB_INVALID` stub), no rgbTbl/rgb_cmp symbols, and ZERO X11 color-name
 * strings (aliceblue...) in vendor .rodata.
 * QT_NO_IMAGEIO_PPM — vendor has no read_pbm_image/write_pbm_image/
 * read_pbm_int symbols and qt_init_image_handlers is 284B smaller (the six
 * PBM/PGM/PPM defineIOHandler registrations removed). Both gates span
 * declarations+registrations+definitions in vanilla qimage.cpp/qcolor_p.cpp. */
#define QT_NO_COLORNAMES
#define QT_NO_IMAGEIO_PPM
#define QT_NO_STYLE_MOTIF
#define QT_NO_STYLE_PLATINUM
#define QT_NO_STYLE_CDE
#define QT_NO_STYLE_SGI
#define QT_NO_STYLE_MOTIFPLUS
#define QT_NO_STYLE_INTERLACE
#define QT_NO_BDF
#define QT_NO_PICTURE
#define QT_NO_NETWORKPROTOCOL
#define QT_NO_NETWORKPROTOCOL_FTP
#define QT_NO_SEMIMODAL
#define QT_NO_SIZEGRIP
#define QT_NO_DIAL
#define QT_NO_SPLITTER
#define QT_NO_EFFECTS
#define QT_NO_WIZARD
#define QT_NO_WORKSPACE
#define QT_NO_INPUTDIALOG
#define QT_NO_FONTDIALOG
#define QT_NO_PRINTER
#define QT_NO_QWS_WINDOWS_WM_STYLE
#define QT_NO_QWS_KDE_WM_STYLE
#define QT_NO_QWS_KDE2_WM_STYLE
#define QT_NO_QWS_BEOS_WM_STYLE
