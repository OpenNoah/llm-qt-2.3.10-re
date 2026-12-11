/****************************************************************************
** QGuardedPtrPrivate meta object code from reading C++ file 'allmoc.h'
**
** Created: Fri Dec 11 17:45:33 2026
**      by: The Qt MOC ($Id: qt/src/moc/moc.y   2.3.10   edited 2005-01-24 $)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#if !defined(Q_MOC_OUTPUT_REVISION)
#define Q_MOC_OUTPUT_REVISION 9
#elif Q_MOC_OUTPUT_REVISION != 9
#error "Moc format conflict - please regenerate all moc files"
#endif

#include "kernel/qt.h"
#include <qmetaobject.h>
#include <qapplication.h>
#ifdef QWS
#include <qobjectdict.h>
#endif



const char *QGuardedPtrPrivate::className() const
{
    return "QGuardedPtrPrivate";
}

QMetaObject *QGuardedPtrPrivate::metaObj = 0;

#ifdef QWS
static class QGuardedPtrPrivate_metaObj_Unloader {
public:
    ~QGuardedPtrPrivate_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QGuardedPtrPrivate" );
    }
} QGuardedPtrPrivate_metaObj_unloader;
#endif

void QGuardedPtrPrivate::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QGuardedPtrPrivate","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QGuardedPtrPrivate::tr(const char* s)
{
    return qApp->translate( "QGuardedPtrPrivate", s, 0 );
}

QString QGuardedPtrPrivate::tr(const char* s, const char * c)
{
    return qApp->translate( "QGuardedPtrPrivate", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QGuardedPtrPrivate::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QGuardedPtrPrivate::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    m1_t0 v1_0 = &QGuardedPtrPrivate::objectDestroyed;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    QMetaData *slot_tbl = QMetaObject::new_metadata(1);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(1);
    slot_tbl[0].name = "objectDestroyed()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    metaObj = QMetaObject::new_metaobject(
	"QGuardedPtrPrivate", "QObject",
	slot_tbl, 1,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QNetworkProtocol::className() const
{
    return "QNetworkProtocol";
}

QMetaObject *QNetworkProtocol::metaObj = 0;

#ifdef QWS
static class QNetworkProtocol_metaObj_Unloader {
public:
    ~QNetworkProtocol_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QNetworkProtocol" );
    }
} QNetworkProtocol_metaObj_unloader;
#endif

void QNetworkProtocol::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QNetworkProtocol","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QNetworkProtocol::tr(const char* s)
{
    return qApp->translate( "QNetworkProtocol", s, 0 );
}

QString QNetworkProtocol::tr(const char* s, const char * c)
{
    return qApp->translate( "QNetworkProtocol", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QNetworkProtocol::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QNetworkProtocol::*m1_t0)(QNetworkOperation*);
    typedef void (QObject::*om1_t0)(QNetworkOperation*);
    typedef void (QNetworkProtocol::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    typedef void (QNetworkProtocol::*m1_t2)(const QUrlInfo&,QNetworkOperation*);
    typedef void (QObject::*om1_t2)(const QUrlInfo&,QNetworkOperation*);
    typedef void (QNetworkProtocol::*m1_t3)();
    typedef void (QObject::*om1_t3)();
    m1_t0 v1_0 = &QNetworkProtocol::processNextOperation;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QNetworkProtocol::startOps;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QNetworkProtocol::emitNewChildren;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QNetworkProtocol::removeMe;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    QMetaData *slot_tbl = QMetaObject::new_metadata(4);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(4);
    slot_tbl[0].name = "processNextOperation(QNetworkOperation*)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    slot_tbl[1].name = "startOps()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Private;
    slot_tbl[2].name = "emitNewChildren(const QUrlInfo&,QNetworkOperation*)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Private;
    slot_tbl[3].name = "removeMe()";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Private;
    typedef void (QNetworkProtocol::*m2_t0)(const QByteArray&,QNetworkOperation*);
    typedef void (QObject::*om2_t0)(const QByteArray&,QNetworkOperation*);
    typedef void (QNetworkProtocol::*m2_t1)(int,const QString&);
    typedef void (QObject::*om2_t1)(int,const QString&);
    typedef void (QNetworkProtocol::*m2_t2)(QNetworkOperation*);
    typedef void (QObject::*om2_t2)(QNetworkOperation*);
    typedef void (QNetworkProtocol::*m2_t3)(QNetworkOperation*);
    typedef void (QObject::*om2_t3)(QNetworkOperation*);
    typedef void (QNetworkProtocol::*m2_t4)(const QValueList<QUrlInfo>&,QNetworkOperation*);
    typedef void (QObject::*om2_t4)(const QValueList<QUrlInfo>&,QNetworkOperation*);
    typedef void (QNetworkProtocol::*m2_t5)(const QUrlInfo&,QNetworkOperation*);
    typedef void (QObject::*om2_t5)(const QUrlInfo&,QNetworkOperation*);
    typedef void (QNetworkProtocol::*m2_t6)(const QUrlInfo&,QNetworkOperation*);
    typedef void (QObject::*om2_t6)(const QUrlInfo&,QNetworkOperation*);
    typedef void (QNetworkProtocol::*m2_t7)(QNetworkOperation*);
    typedef void (QObject::*om2_t7)(QNetworkOperation*);
    typedef void (QNetworkProtocol::*m2_t8)(QNetworkOperation*);
    typedef void (QObject::*om2_t8)(QNetworkOperation*);
    typedef void (QNetworkProtocol::*m2_t9)(int,int,QNetworkOperation*);
    typedef void (QObject::*om2_t9)(int,int,QNetworkOperation*);
    m2_t0 v2_0 = &QNetworkProtocol::data;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QNetworkProtocol::connectionStateChanged;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QNetworkProtocol::finished;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    m2_t3 v2_3 = &QNetworkProtocol::start;
    om2_t3 ov2_3 = (om2_t3)v2_3;
    m2_t4 v2_4 = &QNetworkProtocol::newChildren;
    om2_t4 ov2_4 = (om2_t4)v2_4;
    m2_t5 v2_5 = &QNetworkProtocol::newChild;
    om2_t5 ov2_5 = (om2_t5)v2_5;
    m2_t6 v2_6 = &QNetworkProtocol::createdDirectory;
    om2_t6 ov2_6 = (om2_t6)v2_6;
    m2_t7 v2_7 = &QNetworkProtocol::removed;
    om2_t7 ov2_7 = (om2_t7)v2_7;
    m2_t8 v2_8 = &QNetworkProtocol::itemChanged;
    om2_t8 ov2_8 = (om2_t8)v2_8;
    m2_t9 v2_9 = &QNetworkProtocol::dataTransferProgress;
    om2_t9 ov2_9 = (om2_t9)v2_9;
    QMetaData *signal_tbl = QMetaObject::new_metadata(10);
    signal_tbl[0].name = "data(const QByteArray&,QNetworkOperation*)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "connectionStateChanged(int,const QString&)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "finished(QNetworkOperation*)";
    signal_tbl[2].ptr = (QMember)ov2_2;
    signal_tbl[3].name = "start(QNetworkOperation*)";
    signal_tbl[3].ptr = (QMember)ov2_3;
    signal_tbl[4].name = "newChildren(const QValueList<QUrlInfo>&,QNetworkOperation*)";
    signal_tbl[4].ptr = (QMember)ov2_4;
    signal_tbl[5].name = "newChild(const QUrlInfo&,QNetworkOperation*)";
    signal_tbl[5].ptr = (QMember)ov2_5;
    signal_tbl[6].name = "createdDirectory(const QUrlInfo&,QNetworkOperation*)";
    signal_tbl[6].ptr = (QMember)ov2_6;
    signal_tbl[7].name = "removed(QNetworkOperation*)";
    signal_tbl[7].ptr = (QMember)ov2_7;
    signal_tbl[8].name = "itemChanged(QNetworkOperation*)";
    signal_tbl[8].ptr = (QMember)ov2_8;
    signal_tbl[9].name = "dataTransferProgress(int,int,QNetworkOperation*)";
    signal_tbl[9].ptr = (QMember)ov2_9;
    metaObj = QMetaObject::new_metaobject(
	"QNetworkProtocol", "QObject",
	slot_tbl, 4,
	signal_tbl, 10,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

#include <qobjectdefs.h>
#include <qsignalslotimp.h>

// SIGNAL data
void QNetworkProtocol::data( const QByteArray& t0, QNetworkOperation* t1 )
{
    // No builtin function for signal parameter type const QByteArray&,QNetworkOperation*
    QConnectionList *clist = receivers("data(const QByteArray&,QNetworkOperation*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(const QByteArray&);
    typedef void (QObject::*RT2)(const QByteArray&,QNetworkOperation*);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL connectionStateChanged
void QNetworkProtocol::connectionStateChanged( int t0, const QString& t1 )
{
    // No builtin function for signal parameter type int,const QString&
    QConnectionList *clist = receivers("connectionStateChanged(int,const QString&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,const QString&);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL finished
void QNetworkProtocol::finished( QNetworkOperation* t0 )
{
    // No builtin function for signal parameter type QNetworkOperation*
    QConnectionList *clist = receivers("finished(QNetworkOperation*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QNetworkOperation*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL start
void QNetworkProtocol::start( QNetworkOperation* t0 )
{
    // No builtin function for signal parameter type QNetworkOperation*
    QConnectionList *clist = receivers("start(QNetworkOperation*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QNetworkOperation*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL newChildren
void QNetworkProtocol::newChildren( const QValueList<QUrlInfo>& t0, QNetworkOperation* t1 )
{
    // No builtin function for signal parameter type const QValueList<QUrlInfo>&,QNetworkOperation*
    QConnectionList *clist = receivers("newChildren(const QValueList<QUrlInfo>&,QNetworkOperation*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(const QValueList<QUrlInfo>&);
    typedef void (QObject::*RT2)(const QValueList<QUrlInfo>&,QNetworkOperation*);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL newChild
void QNetworkProtocol::newChild( const QUrlInfo& t0, QNetworkOperation* t1 )
{
    // No builtin function for signal parameter type const QUrlInfo&,QNetworkOperation*
    QConnectionList *clist = receivers("newChild(const QUrlInfo&,QNetworkOperation*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(const QUrlInfo&);
    typedef void (QObject::*RT2)(const QUrlInfo&,QNetworkOperation*);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL createdDirectory
void QNetworkProtocol::createdDirectory( const QUrlInfo& t0, QNetworkOperation* t1 )
{
    // No builtin function for signal parameter type const QUrlInfo&,QNetworkOperation*
    QConnectionList *clist = receivers("createdDirectory(const QUrlInfo&,QNetworkOperation*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(const QUrlInfo&);
    typedef void (QObject::*RT2)(const QUrlInfo&,QNetworkOperation*);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL removed
void QNetworkProtocol::removed( QNetworkOperation* t0 )
{
    // No builtin function for signal parameter type QNetworkOperation*
    QConnectionList *clist = receivers("removed(QNetworkOperation*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QNetworkOperation*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL itemChanged
void QNetworkProtocol::itemChanged( QNetworkOperation* t0 )
{
    // No builtin function for signal parameter type QNetworkOperation*
    QConnectionList *clist = receivers("itemChanged(QNetworkOperation*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QNetworkOperation*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL dataTransferProgress
void QNetworkProtocol::dataTransferProgress( int t0, int t1, QNetworkOperation* t2 )
{
    // No builtin function for signal parameter type int,int,QNetworkOperation*
    QConnectionList *clist = receivers("dataTransferProgress(int,int,QNetworkOperation*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,int);
    typedef void (QObject::*RT3)(int,int,QNetworkOperation*);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    RT3 r3;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	    case 3:
#ifdef Q_FP_CCAST_BROKEN
		r3 = reinterpret_cast<RT3>(*(c->member()));
#else
		r3 = (RT3)*(c->member());
#endif
		(object->*r3)(t0, t1, t2);
		break;
	}
    }
}


const char *QNetworkOperation::className() const
{
    return "QNetworkOperation";
}

QMetaObject *QNetworkOperation::metaObj = 0;

#ifdef QWS
static class QNetworkOperation_metaObj_Unloader {
public:
    ~QNetworkOperation_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QNetworkOperation" );
    }
} QNetworkOperation_metaObj_unloader;
#endif

void QNetworkOperation::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QNetworkOperation","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QNetworkOperation::tr(const char* s)
{
    return qApp->translate( "QNetworkOperation", s, 0 );
}

QString QNetworkOperation::tr(const char* s, const char * c)
{
    return qApp->translate( "QNetworkOperation", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QNetworkOperation::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QNetworkOperation::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    m1_t0 v1_0 = &QNetworkOperation::deleteMe;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    QMetaData *slot_tbl = QMetaObject::new_metadata(1);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(1);
    slot_tbl[0].name = "deleteMe()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    metaObj = QMetaObject::new_metaobject(
	"QNetworkOperation", "QObject",
	slot_tbl, 1,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QStyle::className() const
{
    return "QStyle";
}

QMetaObject *QStyle::metaObj = 0;

#ifdef QWS
static class QStyle_metaObj_Unloader {
public:
    ~QStyle_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QStyle" );
    }
} QStyle_metaObj_unloader;
#endif

void QStyle::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QStyle","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QStyle::tr(const char* s)
{
    return qApp->translate( "QStyle", s, 0 );
}

QString QStyle::tr(const char* s, const char * c)
{
    return qApp->translate( "QStyle", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QStyle::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QStyle", "QObject",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QAccel::className() const
{
    return "QAccel";
}

QMetaObject *QAccel::metaObj = 0;

#ifdef QWS
static class QAccel_metaObj_Unloader {
public:
    ~QAccel_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QAccel" );
    }
} QAccel_metaObj_unloader;
#endif

void QAccel::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QAccel","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QAccel::tr(const char* s)
{
    return qApp->translate( "QAccel", s, 0 );
}

QString QAccel::tr(const char* s, const char * c)
{
    return qApp->translate( "QAccel", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QAccel::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    typedef void (QAccel::*m2_t0)(int);
    typedef void (QObject::*om2_t0)(int);
    m2_t0 v2_0 = &QAccel::activated;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    QMetaData *signal_tbl = QMetaObject::new_metadata(1);
    signal_tbl[0].name = "activated(int)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    metaObj = QMetaObject::new_metaobject(
	"QAccel", "QObject",
	0, 0,
	signal_tbl, 1,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL activated
void QAccel::activated( int t0 )
{
    activate_signal( "activated(int)", t0 );
}


const char *QTranslator::className() const
{
    return "QTranslator";
}

QMetaObject *QTranslator::metaObj = 0;

#ifdef QWS
static class QTranslator_metaObj_Unloader {
public:
    ~QTranslator_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QTranslator" );
    }
} QTranslator_metaObj_unloader;
#endif

void QTranslator::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QTranslator","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QTranslator::tr(const char* s)
{
    return qApp->translate( "QTranslator", s, 0 );
}

QString QTranslator::tr(const char* s, const char * c)
{
    return qApp->translate( "QTranslator", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QTranslator::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QTranslator", "QObject",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QWidget::className() const
{
    return "QWidget";
}

QMetaObject *QWidget::metaObj = 0;

#ifdef QWS
static class QWidget_metaObj_Unloader {
public:
    ~QWidget_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QWidget" );
    }
} QWidget_metaObj_unloader;
#endif

void QWidget::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QWidget","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QWidget::tr(const char* s)
{
    return qApp->translate( "QWidget", s, 0 );
}

QString QWidget::tr(const char* s, const char * c)
{
    return qApp->translate( "QWidget", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QWidget::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    QMetaEnum* enum_tbl = QMetaObject::new_metaenum( 4 );
    enum_tbl[0].name = "BackgroundMode";
    enum_tbl[0].count = 18;
    enum_tbl[0].items = QMetaObject::new_metaenum_item( 18 );
    enum_tbl[0].set = FALSE;
    enum_tbl[0].items[0].key = "FixedColor";
    enum_tbl[0].items[0].value = (int) QWidget::FixedColor;
    enum_tbl[0].items[1].key = "FixedPixmap";
    enum_tbl[0].items[1].value = (int) QWidget::FixedPixmap;
    enum_tbl[0].items[2].key = "NoBackground";
    enum_tbl[0].items[2].value = (int) QWidget::NoBackground;
    enum_tbl[0].items[3].key = "PaletteForeground";
    enum_tbl[0].items[3].value = (int) QWidget::PaletteForeground;
    enum_tbl[0].items[4].key = "PaletteButton";
    enum_tbl[0].items[4].value = (int) QWidget::PaletteButton;
    enum_tbl[0].items[5].key = "PaletteLight";
    enum_tbl[0].items[5].value = (int) QWidget::PaletteLight;
    enum_tbl[0].items[6].key = "PaletteMidlight";
    enum_tbl[0].items[6].value = (int) QWidget::PaletteMidlight;
    enum_tbl[0].items[7].key = "PaletteDark";
    enum_tbl[0].items[7].value = (int) QWidget::PaletteDark;
    enum_tbl[0].items[8].key = "PaletteMid";
    enum_tbl[0].items[8].value = (int) QWidget::PaletteMid;
    enum_tbl[0].items[9].key = "PaletteText";
    enum_tbl[0].items[9].value = (int) QWidget::PaletteText;
    enum_tbl[0].items[10].key = "PaletteBrightText";
    enum_tbl[0].items[10].value = (int) QWidget::PaletteBrightText;
    enum_tbl[0].items[11].key = "PaletteBase";
    enum_tbl[0].items[11].value = (int) QWidget::PaletteBase;
    enum_tbl[0].items[12].key = "PaletteBackground";
    enum_tbl[0].items[12].value = (int) QWidget::PaletteBackground;
    enum_tbl[0].items[13].key = "PaletteShadow";
    enum_tbl[0].items[13].value = (int) QWidget::PaletteShadow;
    enum_tbl[0].items[14].key = "PaletteHighlight";
    enum_tbl[0].items[14].value = (int) QWidget::PaletteHighlight;
    enum_tbl[0].items[15].key = "PaletteHighlightedText";
    enum_tbl[0].items[15].value = (int) QWidget::PaletteHighlightedText;
    enum_tbl[0].items[16].key = "PaletteButtonText";
    enum_tbl[0].items[16].value = (int) QWidget::PaletteButtonText;
    enum_tbl[0].items[17].key = "X11ParentRelative";
    enum_tbl[0].items[17].value = (int) QWidget::X11ParentRelative;
    enum_tbl[1].name = "PropagationMode";
    enum_tbl[1].count = 4;
    enum_tbl[1].items = QMetaObject::new_metaenum_item( 4 );
    enum_tbl[1].set = FALSE;
    enum_tbl[1].items[0].key = "NoChildren";
    enum_tbl[1].items[0].value = (int) QWidget::NoChildren;
    enum_tbl[1].items[1].key = "AllChildren";
    enum_tbl[1].items[1].value = (int) QWidget::AllChildren;
    enum_tbl[1].items[2].key = "SameFont";
    enum_tbl[1].items[2].value = (int) QWidget::SameFont;
    enum_tbl[1].items[3].key = "SamePalette";
    enum_tbl[1].items[3].value = (int) QWidget::SamePalette;
    enum_tbl[2].name = "FocusPolicy";
    enum_tbl[2].count = 5;
    enum_tbl[2].items = QMetaObject::new_metaenum_item( 5 );
    enum_tbl[2].set = FALSE;
    enum_tbl[2].items[0].key = "NoFocus";
    enum_tbl[2].items[0].value = (int) QWidget::NoFocus;
    enum_tbl[2].items[1].key = "TabFocus";
    enum_tbl[2].items[1].value = (int) QWidget::TabFocus;
    enum_tbl[2].items[2].key = "ClickFocus";
    enum_tbl[2].items[2].value = (int) QWidget::ClickFocus;
    enum_tbl[2].items[3].key = "StrongFocus";
    enum_tbl[2].items[3].value = (int) QWidget::StrongFocus;
    enum_tbl[2].items[4].key = "WheelFocus";
    enum_tbl[2].items[4].value = (int) QWidget::WheelFocus;
    enum_tbl[3].name = "BackgroundOrigin";
    enum_tbl[3].count = 4;
    enum_tbl[3].items = QMetaObject::new_metaenum_item( 4 );
    enum_tbl[3].set = FALSE;
    enum_tbl[3].items[0].key = "WidgetOrigin";
    enum_tbl[3].items[0].value = (int) QWidget::WidgetOrigin;
    enum_tbl[3].items[1].key = "ParentOrigin";
    enum_tbl[3].items[1].value = (int) QWidget::ParentOrigin;
    enum_tbl[3].items[2].key = "WindowOrigin";
    enum_tbl[3].items[2].value = (int) QWidget::WindowOrigin;
    enum_tbl[3].items[3].key = "AncestorOrigin";
    enum_tbl[3].items[3].value = (int) QWidget::AncestorOrigin;
#endif // QT_NO_PROPERTIES
#ifndef QT_NO_PROPERTIES
    typedef bool (QWidget::*m3_t0)()const;
    typedef bool (QObject::*om3_t0)()const;
    typedef bool (QWidget::*m3_t3)()const;
    typedef bool (QObject::*om3_t3)()const;
    typedef bool (QWidget::*m3_t6)()const;
    typedef bool (QObject::*om3_t6)()const;
    typedef bool (QWidget::*m3_t9)()const;
    typedef bool (QObject::*om3_t9)()const;
    typedef bool (QWidget::*m3_t12)()const;
    typedef bool (QObject::*om3_t12)()const;
    typedef void (QWidget::*m3_t13)(bool);
    typedef void (QObject::*om3_t13)(bool);
    typedef const QRect& (QWidget::*m3_t15)()const;
    typedef const QRect& (QObject::*om3_t15)()const;
    typedef void (QWidget::*m3_t16)(const QRect&);
    typedef void (QObject::*om3_t16)(const QRect&);
    typedef QRect (QWidget::*m3_t18)()const;
    typedef QRect (QObject::*om3_t18)()const;
    typedef int (QWidget::*m3_t21)()const;
    typedef int (QObject::*om3_t21)()const;
    typedef int (QWidget::*m3_t24)()const;
    typedef int (QObject::*om3_t24)()const;
    typedef QPoint (QWidget::*m3_t27)()const;
    typedef QPoint (QObject::*om3_t27)()const;
    typedef QSize (QWidget::*m3_t30)()const;
    typedef QSize (QObject::*om3_t30)()const;
    typedef QSize (QWidget::*m3_t33)()const;
    typedef QSize (QObject::*om3_t33)()const;
    typedef void (QWidget::*m3_t34)(const QSize&);
    typedef void (QObject::*om3_t34)(const QSize&);
    typedef int (QWidget::*m3_t36)()const;
    typedef int (QObject::*om3_t36)()const;
    typedef int (QWidget::*m3_t39)()const;
    typedef int (QObject::*om3_t39)()const;
    typedef QRect (QWidget::*m3_t42)()const;
    typedef QRect (QObject::*om3_t42)()const;
    typedef QRect (QWidget::*m3_t45)()const;
    typedef QRect (QObject::*om3_t45)()const;
    typedef QRegion (QWidget::*m3_t48)()const;
    typedef QRegion (QObject::*om3_t48)()const;
    typedef QSizePolicy (QWidget::*m3_t51)()const;
    typedef QSizePolicy (QObject::*om3_t51)()const;
    typedef void (QWidget::*m3_t52)(QSizePolicy);
    typedef void (QObject::*om3_t52)(QSizePolicy);
    typedef QSize (QWidget::*m3_t54)()const;
    typedef QSize (QObject::*om3_t54)()const;
    typedef void (QWidget::*m3_t55)(const QSize&);
    typedef void (QObject::*om3_t55)(const QSize&);
    typedef QSize (QWidget::*m3_t57)()const;
    typedef QSize (QObject::*om3_t57)()const;
    typedef void (QWidget::*m3_t58)(const QSize&);
    typedef void (QObject::*om3_t58)(const QSize&);
    typedef int (QWidget::*m3_t60)()const;
    typedef int (QObject::*om3_t60)()const;
    typedef void (QWidget::*m3_t61)(int);
    typedef void (QObject::*om3_t61)(int);
    typedef int (QWidget::*m3_t63)()const;
    typedef int (QObject::*om3_t63)()const;
    typedef void (QWidget::*m3_t64)(int);
    typedef void (QObject::*om3_t64)(int);
    typedef int (QWidget::*m3_t66)()const;
    typedef int (QObject::*om3_t66)()const;
    typedef void (QWidget::*m3_t67)(int);
    typedef void (QObject::*om3_t67)(int);
    typedef int (QWidget::*m3_t69)()const;
    typedef int (QObject::*om3_t69)()const;
    typedef void (QWidget::*m3_t70)(int);
    typedef void (QObject::*om3_t70)(int);
    typedef QSize (QWidget::*m3_t72)()const;
    typedef QSize (QObject::*om3_t72)()const;
    typedef void (QWidget::*m3_t73)(const QSize&);
    typedef void (QObject::*om3_t73)(const QSize&);
    typedef QSize (QWidget::*m3_t75)()const;
    typedef QSize (QObject::*om3_t75)()const;
    typedef void (QWidget::*m3_t76)(const QSize&);
    typedef void (QObject::*om3_t76)(const QSize&);
    typedef BackgroundMode (QWidget::*m3_t78)()const;
    typedef BackgroundMode (QObject::*om3_t78)()const;
    typedef void (QWidget::*m3_t79)(BackgroundMode);
    typedef void (QObject::*om3_t79)(BackgroundMode);
    typedef const QColor& (QWidget::*m3_t81)()const;
    typedef const QColor& (QObject::*om3_t81)()const;
    typedef void (QWidget::*m3_t82)(const QColor&);
    typedef void (QObject::*om3_t82)(const QColor&);
    typedef const QColor& (QWidget::*m3_t84)()const;
    typedef const QColor& (QObject::*om3_t84)()const;
    typedef const QPixmap* (QWidget::*m3_t87)()const;
    typedef const QPixmap* (QObject::*om3_t87)()const;
    typedef void (QWidget::*m3_t88)(const QPixmap&);
    typedef void (QObject::*om3_t88)(const QPixmap&);
    typedef const QColorGroup& (QWidget::*m3_t90)()const;
    typedef const QColorGroup& (QObject::*om3_t90)()const;
    typedef const QPalette& (QWidget::*m3_t93)()const;
    typedef const QPalette& (QObject::*om3_t93)()const;
    typedef void (QWidget::*m3_t94)(const QPalette&);
    typedef void (QObject::*om3_t94)(const QPalette&);
    typedef void (QWidget::*m3_t95)();
    typedef void (QObject::*om3_t95)();
    typedef bool (QWidget::*m3_t96)()const;
    typedef bool (QObject::*om3_t96)()const;
    typedef QFont (QWidget::*m3_t99)()const;
    typedef QFont (QObject::*om3_t99)()const;
    typedef void (QWidget::*m3_t100)(const QFont&);
    typedef void (QObject::*om3_t100)(const QFont&);
    typedef void (QWidget::*m3_t101)();
    typedef void (QObject::*om3_t101)();
    typedef bool (QWidget::*m3_t102)()const;
    typedef bool (QObject::*om3_t102)()const;
    typedef const QCursor& (QWidget::*m3_t105)()const;
    typedef const QCursor& (QObject::*om3_t105)()const;
    typedef void (QWidget::*m3_t106)(const QCursor&);
    typedef void (QObject::*om3_t106)(const QCursor&);
    typedef void (QWidget::*m3_t107)();
    typedef void (QObject::*om3_t107)();
    typedef bool (QWidget::*m3_t108)()const;
    typedef bool (QObject::*om3_t108)()const;
    typedef QString (QWidget::*m3_t111)()const;
    typedef QString (QObject::*om3_t111)()const;
    typedef void (QWidget::*m3_t112)(const QString&);
    typedef void (QObject::*om3_t112)(const QString&);
    typedef const QPixmap* (QWidget::*m3_t114)()const;
    typedef const QPixmap* (QObject::*om3_t114)()const;
    typedef void (QWidget::*m3_t115)(const QPixmap&);
    typedef void (QObject::*om3_t115)(const QPixmap&);
    typedef QString (QWidget::*m3_t117)()const;
    typedef QString (QObject::*om3_t117)()const;
    typedef void (QWidget::*m3_t118)(const QString&);
    typedef void (QObject::*om3_t118)(const QString&);
    typedef bool (QWidget::*m3_t120)()const;
    typedef bool (QObject::*om3_t120)()const;
    typedef void (QWidget::*m3_t121)(bool);
    typedef void (QObject::*om3_t121)(bool);
    typedef bool (QWidget::*m3_t123)()const;
    typedef bool (QObject::*om3_t123)()const;
    typedef bool (QWidget::*m3_t126)()const;
    typedef bool (QObject::*om3_t126)()const;
    typedef FocusPolicy (QWidget::*m3_t129)()const;
    typedef FocusPolicy (QObject::*om3_t129)()const;
    typedef void (QWidget::*m3_t130)(FocusPolicy);
    typedef void (QObject::*om3_t130)(FocusPolicy);
    typedef bool (QWidget::*m3_t132)()const;
    typedef bool (QObject::*om3_t132)()const;
    typedef bool (QWidget::*m3_t135)()const;
    typedef bool (QObject::*om3_t135)()const;
    typedef void (QWidget::*m3_t136)(bool);
    typedef void (QObject::*om3_t136)(bool);
    typedef bool (QWidget::*m3_t138)()const;
    typedef bool (QObject::*om3_t138)()const;
    typedef QRect (QWidget::*m3_t141)()const;
    typedef QRect (QObject::*om3_t141)()const;
    typedef bool (QWidget::*m3_t144)()const;
    typedef bool (QObject::*om3_t144)()const;
    typedef bool (QWidget::*m3_t147)()const;
    typedef bool (QObject::*om3_t147)()const;
    typedef QSize (QWidget::*m3_t150)()const;
    typedef QSize (QObject::*om3_t150)()const;
    typedef QSize (QWidget::*m3_t153)()const;
    typedef QSize (QObject::*om3_t153)()const;
    typedef QRect (QWidget::*m3_t156)()const;
    typedef QRect (QObject::*om3_t156)()const;
    typedef bool (QWidget::*m3_t159)()const;
    typedef bool (QObject::*om3_t159)()const;
    typedef void (QWidget::*m3_t160)(bool);
    typedef void (QObject::*om3_t160)(bool);
    typedef bool (QWidget::*m3_t162)()const;
    typedef bool (QObject::*om3_t162)()const;
    typedef void (QWidget::*m3_t163)(bool);
    typedef void (QObject::*om3_t163)(bool);
    typedef BackgroundOrigin (QWidget::*m3_t165)()const;
    typedef BackgroundOrigin (QObject::*om3_t165)()const;
    typedef void (QWidget::*m3_t166)(BackgroundOrigin);
    typedef void (QObject::*om3_t166)(BackgroundOrigin);
    typedef bool (QWidget::*m3_t168)()const;
    typedef bool (QObject::*om3_t168)()const;
    m3_t0 v3_0 = &QWidget::isTopLevel;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t3 v3_3 = &QWidget::isModal;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t6 v3_6 = &QWidget::isPopup;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t9 v3_9 = &QWidget::isDesktop;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t12 v3_12 = &QWidget::isEnabled;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t13 v3_13 = &QWidget::setEnabled;
    om3_t13 ov3_13 = (om3_t13)v3_13;
    m3_t15 v3_15 = &QWidget::geometry;
    om3_t15 ov3_15 = (om3_t15)v3_15;
    m3_t16 v3_16 = &QWidget::setGeometry;
    om3_t16 ov3_16 = (om3_t16)v3_16;
    m3_t18 v3_18 = &QWidget::frameGeometry;
    om3_t18 ov3_18 = (om3_t18)v3_18;
    m3_t21 v3_21 = &QWidget::x;
    om3_t21 ov3_21 = (om3_t21)v3_21;
    m3_t24 v3_24 = &QWidget::y;
    om3_t24 ov3_24 = (om3_t24)v3_24;
    m3_t27 v3_27 = &QWidget::pos;
    om3_t27 ov3_27 = (om3_t27)v3_27;
    m3_t30 v3_30 = &QWidget::frameSize;
    om3_t30 ov3_30 = (om3_t30)v3_30;
    m3_t33 v3_33 = &QWidget::size;
    om3_t33 ov3_33 = (om3_t33)v3_33;
    m3_t34 v3_34 = &QWidget::resize;
    om3_t34 ov3_34 = (om3_t34)v3_34;
    m3_t36 v3_36 = &QWidget::width;
    om3_t36 ov3_36 = (om3_t36)v3_36;
    m3_t39 v3_39 = &QWidget::height;
    om3_t39 ov3_39 = (om3_t39)v3_39;
    m3_t42 v3_42 = &QWidget::rect;
    om3_t42 ov3_42 = (om3_t42)v3_42;
    m3_t45 v3_45 = &QWidget::childrenRect;
    om3_t45 ov3_45 = (om3_t45)v3_45;
    m3_t48 v3_48 = &QWidget::childrenRegion;
    om3_t48 ov3_48 = (om3_t48)v3_48;
    m3_t51 v3_51 = &QWidget::sizePolicy;
    om3_t51 ov3_51 = (om3_t51)v3_51;
    m3_t52 v3_52 = &QWidget::setSizePolicy;
    om3_t52 ov3_52 = (om3_t52)v3_52;
    m3_t54 v3_54 = &QWidget::minimumSize;
    om3_t54 ov3_54 = (om3_t54)v3_54;
    m3_t55 v3_55 = &QWidget::setMinimumSize;
    om3_t55 ov3_55 = (om3_t55)v3_55;
    m3_t57 v3_57 = &QWidget::maximumSize;
    om3_t57 ov3_57 = (om3_t57)v3_57;
    m3_t58 v3_58 = &QWidget::setMaximumSize;
    om3_t58 ov3_58 = (om3_t58)v3_58;
    m3_t60 v3_60 = &QWidget::minimumWidth;
    om3_t60 ov3_60 = (om3_t60)v3_60;
    m3_t61 v3_61 = &QWidget::setMinimumWidth;
    om3_t61 ov3_61 = (om3_t61)v3_61;
    m3_t63 v3_63 = &QWidget::minimumHeight;
    om3_t63 ov3_63 = (om3_t63)v3_63;
    m3_t64 v3_64 = &QWidget::setMinimumHeight;
    om3_t64 ov3_64 = (om3_t64)v3_64;
    m3_t66 v3_66 = &QWidget::maximumWidth;
    om3_t66 ov3_66 = (om3_t66)v3_66;
    m3_t67 v3_67 = &QWidget::setMaximumWidth;
    om3_t67 ov3_67 = (om3_t67)v3_67;
    m3_t69 v3_69 = &QWidget::maximumHeight;
    om3_t69 ov3_69 = (om3_t69)v3_69;
    m3_t70 v3_70 = &QWidget::setMaximumHeight;
    om3_t70 ov3_70 = (om3_t70)v3_70;
    m3_t72 v3_72 = &QWidget::sizeIncrement;
    om3_t72 ov3_72 = (om3_t72)v3_72;
    m3_t73 v3_73 = &QWidget::setSizeIncrement;
    om3_t73 ov3_73 = (om3_t73)v3_73;
    m3_t75 v3_75 = &QWidget::baseSize;
    om3_t75 ov3_75 = (om3_t75)v3_75;
    m3_t76 v3_76 = &QWidget::setBaseSize;
    om3_t76 ov3_76 = (om3_t76)v3_76;
    m3_t78 v3_78 = &QWidget::backgroundMode;
    om3_t78 ov3_78 = (om3_t78)v3_78;
    m3_t79 v3_79 = &QWidget::setBackgroundMode;
    om3_t79 ov3_79 = (om3_t79)v3_79;
    m3_t81 v3_81 = &QWidget::backgroundColor;
    om3_t81 ov3_81 = (om3_t81)v3_81;
    m3_t82 v3_82 = &QWidget::setBackgroundColor;
    om3_t82 ov3_82 = (om3_t82)v3_82;
    m3_t84 v3_84 = &QWidget::foregroundColor;
    om3_t84 ov3_84 = (om3_t84)v3_84;
    m3_t87 v3_87 = &QWidget::backgroundPixmap;
    om3_t87 ov3_87 = (om3_t87)v3_87;
    m3_t88 v3_88 = &QWidget::setBackgroundPixmap;
    om3_t88 ov3_88 = (om3_t88)v3_88;
    m3_t90 v3_90 = &QWidget::colorGroup;
    om3_t90 ov3_90 = (om3_t90)v3_90;
    m3_t93 v3_93 = &QWidget::palette;
    om3_t93 ov3_93 = (om3_t93)v3_93;
    m3_t94 v3_94 = &QWidget::setPalette;
    om3_t94 ov3_94 = (om3_t94)v3_94;
    m3_t95 v3_95 = &QWidget::unsetPalette;
    om3_t95 ov3_95 = (om3_t95)v3_95;
    m3_t96 v3_96 = &QWidget::ownPalette;
    om3_t96 ov3_96 = (om3_t96)v3_96;
    m3_t99 v3_99 = &QWidget::font;
    om3_t99 ov3_99 = (om3_t99)v3_99;
    m3_t100 v3_100 = &QWidget::setFont;
    om3_t100 ov3_100 = (om3_t100)v3_100;
    m3_t101 v3_101 = &QWidget::unsetFont;
    om3_t101 ov3_101 = (om3_t101)v3_101;
    m3_t102 v3_102 = &QWidget::ownFont;
    om3_t102 ov3_102 = (om3_t102)v3_102;
    m3_t105 v3_105 = &QWidget::cursor;
    om3_t105 ov3_105 = (om3_t105)v3_105;
    m3_t106 v3_106 = &QWidget::setCursor;
    om3_t106 ov3_106 = (om3_t106)v3_106;
    m3_t107 v3_107 = &QWidget::unsetCursor;
    om3_t107 ov3_107 = (om3_t107)v3_107;
    m3_t108 v3_108 = &QWidget::ownCursor;
    om3_t108 ov3_108 = (om3_t108)v3_108;
    m3_t111 v3_111 = &QWidget::caption;
    om3_t111 ov3_111 = (om3_t111)v3_111;
    m3_t112 v3_112 = &QWidget::setCaption;
    om3_t112 ov3_112 = (om3_t112)v3_112;
    m3_t114 v3_114 = &QWidget::icon;
    om3_t114 ov3_114 = (om3_t114)v3_114;
    m3_t115 v3_115 = &QWidget::setIcon;
    om3_t115 ov3_115 = (om3_t115)v3_115;
    m3_t117 v3_117 = &QWidget::iconText;
    om3_t117 ov3_117 = (om3_t117)v3_117;
    m3_t118 v3_118 = &QWidget::setIconText;
    om3_t118 ov3_118 = (om3_t118)v3_118;
    m3_t120 v3_120 = &QWidget::hasMouseTracking;
    om3_t120 ov3_120 = (om3_t120)v3_120;
    m3_t121 v3_121 = &QWidget::setMouseTracking;
    om3_t121 ov3_121 = (om3_t121)v3_121;
    m3_t123 v3_123 = &QWidget::isActiveWindow;
    om3_t123 ov3_123 = (om3_t123)v3_123;
    m3_t126 v3_126 = &QWidget::isFocusEnabled;
    om3_t126 ov3_126 = (om3_t126)v3_126;
    m3_t129 v3_129 = &QWidget::focusPolicy;
    om3_t129 ov3_129 = (om3_t129)v3_129;
    m3_t130 v3_130 = &QWidget::setFocusPolicy;
    om3_t130 ov3_130 = (om3_t130)v3_130;
    m3_t132 v3_132 = &QWidget::hasFocus;
    om3_t132 ov3_132 = (om3_t132)v3_132;
    m3_t135 v3_135 = &QWidget::isUpdatesEnabled;
    om3_t135 ov3_135 = (om3_t135)v3_135;
    m3_t136 v3_136 = &QWidget::setUpdatesEnabled;
    om3_t136 ov3_136 = (om3_t136)v3_136;
    m3_t138 v3_138 = &QWidget::isVisible;
    om3_t138 ov3_138 = (om3_t138)v3_138;
    m3_t141 v3_141 = &QWidget::visibleRect;
    om3_t141 ov3_141 = (om3_t141)v3_141;
    m3_t144 v3_144 = &QWidget::isHidden;
    om3_t144 ov3_144 = (om3_t144)v3_144;
    m3_t147 v3_147 = &QWidget::isMinimized;
    om3_t147 ov3_147 = (om3_t147)v3_147;
    m3_t150 v3_150 = &QWidget::sizeHint;
    om3_t150 ov3_150 = (om3_t150)v3_150;
    m3_t153 v3_153 = &QWidget::minimumSizeHint;
    om3_t153 ov3_153 = (om3_t153)v3_153;
    m3_t156 v3_156 = &QWidget::microFocusHint;
    om3_t156 ov3_156 = (om3_t156)v3_156;
    m3_t159 v3_159 = &QWidget::acceptDrops;
    om3_t159 ov3_159 = (om3_t159)v3_159;
    m3_t160 v3_160 = &QWidget::setAcceptDrops;
    om3_t160 ov3_160 = (om3_t160)v3_160;
    m3_t162 v3_162 = &QWidget::autoMask;
    om3_t162 ov3_162 = (om3_t162)v3_162;
    m3_t163 v3_163 = &QWidget::setAutoMask;
    om3_t163 ov3_163 = (om3_t163)v3_163;
    m3_t165 v3_165 = &QWidget::backgroundOrigin;
    om3_t165 ov3_165 = (om3_t165)v3_165;
    m3_t166 v3_166 = &QWidget::setBackgroundOrigin;
    om3_t166 ov3_166 = (om3_t166)v3_166;
    m3_t168 v3_168 = &QWidget::customWhatsThis;
    om3_t168 ov3_168 = (om3_t168)v3_168;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 57 );
    props_tbl[0].t = "bool";
    props_tbl[0].n = "isTopLevel";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = 0;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Unspecified;
    props_tbl[1].t = "bool";
    props_tbl[1].n = "isModal";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = 0;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Unspecified;
    props_tbl[2].t = "bool";
    props_tbl[2].n = "isPopup";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = 0;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Unspecified;
    props_tbl[3].t = "bool";
    props_tbl[3].n = "isDesktop";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = 0;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Unspecified;
    props_tbl[4].t = "bool";
    props_tbl[4].n = "enabled";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = (QMember)ov3_13;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Class;
    props_tbl[4].sspec = QMetaProperty::Class;
    props_tbl[4].setFlags(QMetaProperty::StdSet);
    props_tbl[5].t = "QRect";
    props_tbl[5].n = "geometry";
    props_tbl[5].get = (QMember)ov3_15;
    props_tbl[5].set = (QMember)ov3_16;
    props_tbl[5].reset = 0;
    props_tbl[5].gspec = QMetaProperty::Reference;
    props_tbl[5].sspec = QMetaProperty::Reference;
    props_tbl[5].setFlags(QMetaProperty::StdSet);
    props_tbl[6].t = "QRect";
    props_tbl[6].n = "frameGeometry";
    props_tbl[6].get = (QMember)ov3_18;
    props_tbl[6].set = 0;
    props_tbl[6].reset = 0;
    props_tbl[6].gspec = QMetaProperty::Class;
    props_tbl[6].sspec = QMetaProperty::Unspecified;
    props_tbl[7].t = "int";
    props_tbl[7].n = "x";
    props_tbl[7].get = (QMember)ov3_21;
    props_tbl[7].set = 0;
    props_tbl[7].reset = 0;
    props_tbl[7].gspec = QMetaProperty::Class;
    props_tbl[7].sspec = QMetaProperty::Unspecified;
    props_tbl[8].t = "int";
    props_tbl[8].n = "y";
    props_tbl[8].get = (QMember)ov3_24;
    props_tbl[8].set = 0;
    props_tbl[8].reset = 0;
    props_tbl[8].gspec = QMetaProperty::Class;
    props_tbl[8].sspec = QMetaProperty::Unspecified;
    props_tbl[9].t = "QPoint";
    props_tbl[9].n = "pos";
    props_tbl[9].get = (QMember)ov3_27;
    props_tbl[9].set = 0;
    props_tbl[9].reset = 0;
    props_tbl[9].gspec = QMetaProperty::Class;
    props_tbl[9].sspec = QMetaProperty::Unspecified;
    props_tbl[10].t = "QSize";
    props_tbl[10].n = "frameSize";
    props_tbl[10].get = (QMember)ov3_30;
    props_tbl[10].set = 0;
    props_tbl[10].reset = 0;
    props_tbl[10].gspec = QMetaProperty::Class;
    props_tbl[10].sspec = QMetaProperty::Unspecified;
    props_tbl[11].t = "QSize";
    props_tbl[11].n = "size";
    props_tbl[11].get = (QMember)ov3_33;
    props_tbl[11].set = (QMember)ov3_34;
    props_tbl[11].reset = 0;
    props_tbl[11].gspec = QMetaProperty::Class;
    props_tbl[11].sspec = QMetaProperty::Reference;
    props_tbl[11].setFlags(QMetaProperty::NotDesignable);
    props_tbl[12].t = "int";
    props_tbl[12].n = "width";
    props_tbl[12].get = (QMember)ov3_36;
    props_tbl[12].set = 0;
    props_tbl[12].reset = 0;
    props_tbl[12].gspec = QMetaProperty::Class;
    props_tbl[12].sspec = QMetaProperty::Unspecified;
    props_tbl[13].t = "int";
    props_tbl[13].n = "height";
    props_tbl[13].get = (QMember)ov3_39;
    props_tbl[13].set = 0;
    props_tbl[13].reset = 0;
    props_tbl[13].gspec = QMetaProperty::Class;
    props_tbl[13].sspec = QMetaProperty::Unspecified;
    props_tbl[14].t = "QRect";
    props_tbl[14].n = "rect";
    props_tbl[14].get = (QMember)ov3_42;
    props_tbl[14].set = 0;
    props_tbl[14].reset = 0;
    props_tbl[14].gspec = QMetaProperty::Class;
    props_tbl[14].sspec = QMetaProperty::Unspecified;
    props_tbl[15].t = "QRect";
    props_tbl[15].n = "childrenRect";
    props_tbl[15].get = (QMember)ov3_45;
    props_tbl[15].set = 0;
    props_tbl[15].reset = 0;
    props_tbl[15].gspec = QMetaProperty::Class;
    props_tbl[15].sspec = QMetaProperty::Unspecified;
    props_tbl[16].t = "QRegion";
    props_tbl[16].n = "childrenRegion";
    props_tbl[16].get = (QMember)ov3_48;
    props_tbl[16].set = 0;
    props_tbl[16].reset = 0;
    props_tbl[16].gspec = QMetaProperty::Class;
    props_tbl[16].sspec = QMetaProperty::Unspecified;
    props_tbl[17].t = "QSizePolicy";
    props_tbl[17].n = "sizePolicy";
    props_tbl[17].get = (QMember)ov3_51;
    props_tbl[17].set = (QMember)ov3_52;
    props_tbl[17].reset = 0;
    props_tbl[17].gspec = QMetaProperty::Class;
    props_tbl[17].sspec = QMetaProperty::Class;
    props_tbl[17].setFlags(QMetaProperty::StdSet);
    props_tbl[18].t = "QSize";
    props_tbl[18].n = "minimumSize";
    props_tbl[18].get = (QMember)ov3_54;
    props_tbl[18].set = (QMember)ov3_55;
    props_tbl[18].reset = 0;
    props_tbl[18].gspec = QMetaProperty::Class;
    props_tbl[18].sspec = QMetaProperty::Reference;
    props_tbl[18].setFlags(QMetaProperty::StdSet);
    props_tbl[19].t = "QSize";
    props_tbl[19].n = "maximumSize";
    props_tbl[19].get = (QMember)ov3_57;
    props_tbl[19].set = (QMember)ov3_58;
    props_tbl[19].reset = 0;
    props_tbl[19].gspec = QMetaProperty::Class;
    props_tbl[19].sspec = QMetaProperty::Reference;
    props_tbl[19].setFlags(QMetaProperty::StdSet);
    props_tbl[20].t = "int";
    props_tbl[20].n = "minimumWidth";
    props_tbl[20].get = (QMember)ov3_60;
    props_tbl[20].set = (QMember)ov3_61;
    props_tbl[20].reset = 0;
    props_tbl[20].gspec = QMetaProperty::Class;
    props_tbl[20].sspec = QMetaProperty::Class;
    props_tbl[20].setFlags(QMetaProperty::NotStored|QMetaProperty::StdSet);
    props_tbl[21].t = "int";
    props_tbl[21].n = "minimumHeight";
    props_tbl[21].get = (QMember)ov3_63;
    props_tbl[21].set = (QMember)ov3_64;
    props_tbl[21].reset = 0;
    props_tbl[21].gspec = QMetaProperty::Class;
    props_tbl[21].sspec = QMetaProperty::Class;
    props_tbl[21].setFlags(QMetaProperty::NotStored|QMetaProperty::StdSet);
    props_tbl[22].t = "int";
    props_tbl[22].n = "maximumWidth";
    props_tbl[22].get = (QMember)ov3_66;
    props_tbl[22].set = (QMember)ov3_67;
    props_tbl[22].reset = 0;
    props_tbl[22].gspec = QMetaProperty::Class;
    props_tbl[22].sspec = QMetaProperty::Class;
    props_tbl[22].setFlags(QMetaProperty::NotStored|QMetaProperty::StdSet);
    props_tbl[23].t = "int";
    props_tbl[23].n = "maximumHeight";
    props_tbl[23].get = (QMember)ov3_69;
    props_tbl[23].set = (QMember)ov3_70;
    props_tbl[23].reset = 0;
    props_tbl[23].gspec = QMetaProperty::Class;
    props_tbl[23].sspec = QMetaProperty::Class;
    props_tbl[23].setFlags(QMetaProperty::NotStored|QMetaProperty::StdSet);
    props_tbl[24].t = "QSize";
    props_tbl[24].n = "sizeIncrement";
    props_tbl[24].get = (QMember)ov3_72;
    props_tbl[24].set = (QMember)ov3_73;
    props_tbl[24].reset = 0;
    props_tbl[24].gspec = QMetaProperty::Class;
    props_tbl[24].sspec = QMetaProperty::Reference;
    props_tbl[24].setFlags(QMetaProperty::StdSet);
    props_tbl[25].t = "QSize";
    props_tbl[25].n = "baseSize";
    props_tbl[25].get = (QMember)ov3_75;
    props_tbl[25].set = (QMember)ov3_76;
    props_tbl[25].reset = 0;
    props_tbl[25].gspec = QMetaProperty::Class;
    props_tbl[25].sspec = QMetaProperty::Reference;
    props_tbl[25].setFlags(QMetaProperty::StdSet);
    props_tbl[26].t = "BackgroundMode";
    props_tbl[26].n = "backgroundMode";
    props_tbl[26].get = (QMember)ov3_78;
    props_tbl[26].set = (QMember)ov3_79;
    props_tbl[26].reset = 0;
    props_tbl[26].gspec = QMetaProperty::Class;
    props_tbl[26].sspec = QMetaProperty::Class;
    props_tbl[26].enumData = &enum_tbl[0];
    props_tbl[26].setFlags(QMetaProperty::NotDesignable|QMetaProperty::StdSet);
    props_tbl[27].t = "QColor";
    props_tbl[27].n = "backgroundColor";
    props_tbl[27].get = (QMember)ov3_81;
    props_tbl[27].set = (QMember)ov3_82;
    props_tbl[27].reset = 0;
    props_tbl[27].gspec = QMetaProperty::Reference;
    props_tbl[27].sspec = QMetaProperty::Reference;
    props_tbl[27].setFlags(QMetaProperty::NotDesignable|QMetaProperty::StdSet);
    props_tbl[28].t = "QColor";
    props_tbl[28].n = "foregroundColor";
    props_tbl[28].get = (QMember)ov3_84;
    props_tbl[28].set = 0;
    props_tbl[28].reset = 0;
    props_tbl[28].gspec = QMetaProperty::Reference;
    props_tbl[28].sspec = QMetaProperty::Unspecified;
    props_tbl[29].t = "QPixmap";
    props_tbl[29].n = "backgroundPixmap";
    props_tbl[29].get = (QMember)ov3_87;
    props_tbl[29].set = (QMember)ov3_88;
    props_tbl[29].reset = 0;
    props_tbl[29].gspec = QMetaProperty::Pointer;
    props_tbl[29].sspec = QMetaProperty::Reference;
    props_tbl[29].setFlags(QMetaProperty::NotDesignable|QMetaProperty::StdSet);
    props_tbl[30].t = "QColorGroup";
    props_tbl[30].n = "colorGroup";
    props_tbl[30].get = (QMember)ov3_90;
    props_tbl[30].set = 0;
    props_tbl[30].reset = 0;
    props_tbl[30].gspec = QMetaProperty::Reference;
    props_tbl[30].sspec = QMetaProperty::Unspecified;
    props_tbl[31].t = "QPalette";
    props_tbl[31].n = "palette";
    props_tbl[31].get = (QMember)ov3_93;
    props_tbl[31].set = (QMember)ov3_94;
    props_tbl[31].reset = (QMember)ov3_95;
    props_tbl[31].gspec = QMetaProperty::Reference;
    props_tbl[31].sspec = QMetaProperty::Reference;
    props_tbl[31].setFlags(QMetaProperty::StdSet);
    props_tbl[32].t = "bool";
    props_tbl[32].n = "ownPalette";
    props_tbl[32].get = (QMember)ov3_96;
    props_tbl[32].set = 0;
    props_tbl[32].reset = 0;
    props_tbl[32].gspec = QMetaProperty::Class;
    props_tbl[32].sspec = QMetaProperty::Unspecified;
    props_tbl[33].t = "QFont";
    props_tbl[33].n = "font";
    props_tbl[33].get = (QMember)ov3_99;
    props_tbl[33].set = (QMember)ov3_100;
    props_tbl[33].reset = (QMember)ov3_101;
    props_tbl[33].gspec = QMetaProperty::Class;
    props_tbl[33].sspec = QMetaProperty::Reference;
    props_tbl[33].setFlags(QMetaProperty::StdSet);
    props_tbl[34].t = "bool";
    props_tbl[34].n = "ownFont";
    props_tbl[34].get = (QMember)ov3_102;
    props_tbl[34].set = 0;
    props_tbl[34].reset = 0;
    props_tbl[34].gspec = QMetaProperty::Class;
    props_tbl[34].sspec = QMetaProperty::Unspecified;
    props_tbl[35].t = "QCursor";
    props_tbl[35].n = "cursor";
    props_tbl[35].get = (QMember)ov3_105;
    props_tbl[35].set = (QMember)ov3_106;
    props_tbl[35].reset = (QMember)ov3_107;
    props_tbl[35].gspec = QMetaProperty::Reference;
    props_tbl[35].sspec = QMetaProperty::Reference;
    props_tbl[35].setFlags(QMetaProperty::StdSet);
    props_tbl[36].t = "bool";
    props_tbl[36].n = "ownCursor";
    props_tbl[36].get = (QMember)ov3_108;
    props_tbl[36].set = 0;
    props_tbl[36].reset = 0;
    props_tbl[36].gspec = QMetaProperty::Class;
    props_tbl[36].sspec = QMetaProperty::Unspecified;
    props_tbl[37].t = "QString";
    props_tbl[37].n = "caption";
    props_tbl[37].get = (QMember)ov3_111;
    props_tbl[37].set = (QMember)ov3_112;
    props_tbl[37].reset = 0;
    props_tbl[37].gspec = QMetaProperty::Class;
    props_tbl[37].sspec = QMetaProperty::Reference;
    props_tbl[37].setFlags(QMetaProperty::StdSet);
    props_tbl[38].t = "QPixmap";
    props_tbl[38].n = "icon";
    props_tbl[38].get = (QMember)ov3_114;
    props_tbl[38].set = (QMember)ov3_115;
    props_tbl[38].reset = 0;
    props_tbl[38].gspec = QMetaProperty::Pointer;
    props_tbl[38].sspec = QMetaProperty::Reference;
    props_tbl[38].setFlags(QMetaProperty::StdSet);
    props_tbl[39].t = "QString";
    props_tbl[39].n = "iconText";
    props_tbl[39].get = (QMember)ov3_117;
    props_tbl[39].set = (QMember)ov3_118;
    props_tbl[39].reset = 0;
    props_tbl[39].gspec = QMetaProperty::Class;
    props_tbl[39].sspec = QMetaProperty::Reference;
    props_tbl[39].setFlags(QMetaProperty::StdSet);
    props_tbl[40].t = "bool";
    props_tbl[40].n = "mouseTracking";
    props_tbl[40].get = (QMember)ov3_120;
    props_tbl[40].set = (QMember)ov3_121;
    props_tbl[40].reset = 0;
    props_tbl[40].gspec = QMetaProperty::Class;
    props_tbl[40].sspec = QMetaProperty::Class;
    props_tbl[40].setFlags(QMetaProperty::StdSet);
    props_tbl[41].t = "bool";
    props_tbl[41].n = "isActiveWindow";
    props_tbl[41].get = (QMember)ov3_123;
    props_tbl[41].set = 0;
    props_tbl[41].reset = 0;
    props_tbl[41].gspec = QMetaProperty::Class;
    props_tbl[41].sspec = QMetaProperty::Unspecified;
    props_tbl[42].t = "bool";
    props_tbl[42].n = "focusEnabled";
    props_tbl[42].get = (QMember)ov3_126;
    props_tbl[42].set = 0;
    props_tbl[42].reset = 0;
    props_tbl[42].gspec = QMetaProperty::Class;
    props_tbl[42].sspec = QMetaProperty::Unspecified;
    props_tbl[43].t = "FocusPolicy";
    props_tbl[43].n = "focusPolicy";
    props_tbl[43].get = (QMember)ov3_129;
    props_tbl[43].set = (QMember)ov3_130;
    props_tbl[43].reset = 0;
    props_tbl[43].gspec = QMetaProperty::Class;
    props_tbl[43].sspec = QMetaProperty::Class;
    props_tbl[43].enumData = &enum_tbl[2];
    props_tbl[43].setFlags(QMetaProperty::StdSet);
    props_tbl[44].t = "bool";
    props_tbl[44].n = "focus";
    props_tbl[44].get = (QMember)ov3_132;
    props_tbl[44].set = 0;
    props_tbl[44].reset = 0;
    props_tbl[44].gspec = QMetaProperty::Class;
    props_tbl[44].sspec = QMetaProperty::Unspecified;
    props_tbl[45].t = "bool";
    props_tbl[45].n = "updatesEnabled";
    props_tbl[45].get = (QMember)ov3_135;
    props_tbl[45].set = (QMember)ov3_136;
    props_tbl[45].reset = 0;
    props_tbl[45].gspec = QMetaProperty::Class;
    props_tbl[45].sspec = QMetaProperty::Class;
    props_tbl[45].setFlags(QMetaProperty::NotDesignable|QMetaProperty::StdSet);
    props_tbl[46].t = "bool";
    props_tbl[46].n = "visible";
    props_tbl[46].get = (QMember)ov3_138;
    props_tbl[46].set = 0;
    props_tbl[46].reset = 0;
    props_tbl[46].gspec = QMetaProperty::Class;
    props_tbl[46].sspec = QMetaProperty::Unspecified;
    props_tbl[47].t = "QRect";
    props_tbl[47].n = "visibleRect";
    props_tbl[47].get = (QMember)ov3_141;
    props_tbl[47].set = 0;
    props_tbl[47].reset = 0;
    props_tbl[47].gspec = QMetaProperty::Class;
    props_tbl[47].sspec = QMetaProperty::Unspecified;
    props_tbl[48].t = "bool";
    props_tbl[48].n = "hidden";
    props_tbl[48].get = (QMember)ov3_144;
    props_tbl[48].set = 0;
    props_tbl[48].reset = 0;
    props_tbl[48].gspec = QMetaProperty::Class;
    props_tbl[48].sspec = QMetaProperty::Unspecified;
    props_tbl[49].t = "bool";
    props_tbl[49].n = "minimized";
    props_tbl[49].get = (QMember)ov3_147;
    props_tbl[49].set = 0;
    props_tbl[49].reset = 0;
    props_tbl[49].gspec = QMetaProperty::Class;
    props_tbl[49].sspec = QMetaProperty::Unspecified;
    props_tbl[50].t = "QSize";
    props_tbl[50].n = "sizeHint";
    props_tbl[50].get = (QMember)ov3_150;
    props_tbl[50].set = 0;
    props_tbl[50].reset = 0;
    props_tbl[50].gspec = QMetaProperty::Class;
    props_tbl[50].sspec = QMetaProperty::Unspecified;
    props_tbl[51].t = "QSize";
    props_tbl[51].n = "minimumSizeHint";
    props_tbl[51].get = (QMember)ov3_153;
    props_tbl[51].set = 0;
    props_tbl[51].reset = 0;
    props_tbl[51].gspec = QMetaProperty::Class;
    props_tbl[51].sspec = QMetaProperty::Unspecified;
    props_tbl[52].t = "QRect";
    props_tbl[52].n = "microFocusHint";
    props_tbl[52].get = (QMember)ov3_156;
    props_tbl[52].set = 0;
    props_tbl[52].reset = 0;
    props_tbl[52].gspec = QMetaProperty::Class;
    props_tbl[52].sspec = QMetaProperty::Unspecified;
    props_tbl[53].t = "bool";
    props_tbl[53].n = "acceptDrops";
    props_tbl[53].get = (QMember)ov3_159;
    props_tbl[53].set = (QMember)ov3_160;
    props_tbl[53].reset = 0;
    props_tbl[53].gspec = QMetaProperty::Class;
    props_tbl[53].sspec = QMetaProperty::Class;
    props_tbl[53].setFlags(QMetaProperty::StdSet);
    props_tbl[54].t = "bool";
    props_tbl[54].n = "autoMask";
    props_tbl[54].get = (QMember)ov3_162;
    props_tbl[54].set = (QMember)ov3_163;
    props_tbl[54].reset = 0;
    props_tbl[54].gspec = QMetaProperty::Class;
    props_tbl[54].sspec = QMetaProperty::Class;
    props_tbl[54].setFlags(QMetaProperty::StdSet);
    props_tbl[55].t = "BackgroundOrigin";
    props_tbl[55].n = "backgroundOrigin";
    props_tbl[55].get = (QMember)ov3_165;
    props_tbl[55].set = (QMember)ov3_166;
    props_tbl[55].reset = 0;
    props_tbl[55].gspec = QMetaProperty::Class;
    props_tbl[55].sspec = QMetaProperty::Class;
    props_tbl[55].enumData = &enum_tbl[3];
    props_tbl[55].setFlags(QMetaProperty::StdSet);
    props_tbl[56].t = "bool";
    props_tbl[56].n = "customWhatsThis";
    props_tbl[56].get = (QMember)ov3_168;
    props_tbl[56].set = 0;
    props_tbl[56].reset = 0;
    props_tbl[56].gspec = QMetaProperty::Class;
    props_tbl[56].sspec = QMetaProperty::Unspecified;
#endif // QT_NO_PROPERTIES
    typedef void (QWidget::*m1_t0)(bool);
    typedef void (QObject::*om1_t0)(bool);
    typedef void (QWidget::*m1_t1)(bool);
    typedef void (QObject::*om1_t1)(bool);
    typedef void (QWidget::*m1_t2)(const QString&);
    typedef void (QObject::*om1_t2)(const QString&);
    typedef void (QWidget::*m1_t3)(const QPixmap&);
    typedef void (QObject::*om1_t3)(const QPixmap&);
    typedef void (QWidget::*m1_t4)(const QString&);
    typedef void (QObject::*om1_t4)(const QString&);
    typedef void (QWidget::*m1_t5)(bool);
    typedef void (QObject::*om1_t5)(bool);
    typedef void (QWidget::*m1_t6)();
    typedef void (QObject::*om1_t6)();
    typedef void (QWidget::*m1_t7)();
    typedef void (QObject::*om1_t7)();
    typedef void (QWidget::*m1_t8)(bool);
    typedef void (QObject::*om1_t8)(bool);
    typedef void (QWidget::*m1_t9)();
    typedef void (QObject::*om1_t9)();
    typedef void (QWidget::*m1_t10)(int,int,int,int);
    typedef void (QObject::*om1_t10)(int,int,int,int);
    typedef void (QWidget::*m1_t11)(const QRect&);
    typedef void (QObject::*om1_t11)(const QRect&);
    typedef void (QWidget::*m1_t12)();
    typedef void (QObject::*om1_t12)();
    typedef void (QWidget::*m1_t13)(bool);
    typedef void (QObject::*om1_t13)(bool);
    typedef void (QWidget::*m1_t14)(int,int,int,int,bool);
    typedef void (QObject::*om1_t14)(int,int,int,int,bool);
    typedef void (QWidget::*m1_t15)(const QRect&,bool);
    typedef void (QObject::*om1_t15)(const QRect&,bool);
    typedef void (QWidget::*m1_t16)(const QRegion&,bool);
    typedef void (QObject::*om1_t16)(const QRegion&,bool);
    typedef void (QWidget::*m1_t17)();
    typedef void (QObject::*om1_t17)();
    typedef void (QWidget::*m1_t18)();
    typedef void (QObject::*om1_t18)();
    typedef void (QWidget::*m1_t19)();
    typedef void (QObject::*om1_t19)();
    typedef void (QWidget::*m1_t20)();
    typedef void (QObject::*om1_t20)();
    typedef void (QWidget::*m1_t21)();
    typedef void (QObject::*om1_t21)();
    typedef void (QWidget::*m1_t22)();
    typedef void (QObject::*om1_t22)();
    typedef void (QWidget::*m1_t23)();
    typedef void (QObject::*om1_t23)();
    typedef void (QWidget::*m1_t24)();
    typedef void (QObject::*om1_t24)();
    typedef void (QWidget::*m1_t25)()const;
    typedef void (QObject::*om1_t25)()const;
    typedef bool (QWidget::*m1_t26)();
    typedef bool (QObject::*om1_t26)();
    typedef void (QWidget::*m1_t27)();
    typedef void (QObject::*om1_t27)();
    typedef void (QWidget::*m1_t28)();
    typedef void (QObject::*om1_t28)();
    typedef void (QWidget::*m1_t29)(QWidget*);
    typedef void (QObject::*om1_t29)(QWidget*);
    typedef void (QWidget::*m1_t30)(int,int);
    typedef void (QObject::*om1_t30)(int,int);
    typedef void (QWidget::*m1_t31)(const QPoint&);
    typedef void (QObject::*om1_t31)(const QPoint&);
    typedef void (QWidget::*m1_t32)(int,int);
    typedef void (QObject::*om1_t32)(int,int);
    typedef void (QWidget::*m1_t33)(const QSize&);
    typedef void (QObject::*om1_t33)(const QSize&);
    typedef void (QWidget::*m1_t34)(int,int,int,int);
    typedef void (QObject::*om1_t34)(int,int,int,int);
    typedef void (QWidget::*m1_t35)(const QRect&);
    typedef void (QObject::*om1_t35)(const QRect&);
    typedef void (QWidget::*m1_t36)();
    typedef void (QObject::*om1_t36)();
    m1_t0 v1_0 = &QWidget::setEnabled;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QWidget::setDisabled;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QWidget::setCaption;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QWidget::setIcon;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QWidget::setIconText;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QWidget::setMouseTracking;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QWidget::setFocus;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    m1_t7 v1_7 = &QWidget::clearFocus;
    om1_t7 ov1_7 = (om1_t7)v1_7;
    m1_t8 v1_8 = &QWidget::setUpdatesEnabled;
    om1_t8 ov1_8 = (om1_t8)v1_8;
    m1_t9 v1_9 = &QWidget::update;
    om1_t9 ov1_9 = (om1_t9)v1_9;
    m1_t10 v1_10 = &QWidget::update;
    om1_t10 ov1_10 = (om1_t10)v1_10;
    m1_t11 v1_11 = &QWidget::update;
    om1_t11 ov1_11 = (om1_t11)v1_11;
    m1_t12 v1_12 = &QWidget::repaint;
    om1_t12 ov1_12 = (om1_t12)v1_12;
    m1_t13 v1_13 = &QWidget::repaint;
    om1_t13 ov1_13 = (om1_t13)v1_13;
    m1_t14 v1_14 = &QWidget::repaint;
    om1_t14 ov1_14 = (om1_t14)v1_14;
    m1_t15 v1_15 = &QWidget::repaint;
    om1_t15 ov1_15 = (om1_t15)v1_15;
    m1_t16 v1_16 = &QWidget::repaint;
    om1_t16 ov1_16 = (om1_t16)v1_16;
    m1_t17 v1_17 = &QWidget::show;
    om1_t17 ov1_17 = (om1_t17)v1_17;
    m1_t18 v1_18 = &QWidget::hide;
    om1_t18 ov1_18 = (om1_t18)v1_18;
    m1_t19 v1_19 = &QWidget::iconify;
    om1_t19 ov1_19 = (om1_t19)v1_19;
    m1_t20 v1_20 = &QWidget::showMinimized;
    om1_t20 ov1_20 = (om1_t20)v1_20;
    m1_t21 v1_21 = &QWidget::showMaximized;
    om1_t21 ov1_21 = (om1_t21)v1_21;
    m1_t22 v1_22 = &QWidget::showFullScreen;
    om1_t22 ov1_22 = (om1_t22)v1_22;
    m1_t23 v1_23 = &QWidget::showNormal;
    om1_t23 ov1_23 = (om1_t23)v1_23;
    m1_t24 v1_24 = &QWidget::polish;
    om1_t24 ov1_24 = (om1_t24)v1_24;
    m1_t25 v1_25 = &QWidget::constPolish;
    om1_t25 ov1_25 = (om1_t25)v1_25;
    m1_t26 v1_26 = &QWidget::close;
    om1_t26 ov1_26 = (om1_t26)v1_26;
    m1_t27 v1_27 = &QWidget::raise;
    om1_t27 ov1_27 = (om1_t27)v1_27;
    m1_t28 v1_28 = &QWidget::lower;
    om1_t28 ov1_28 = (om1_t28)v1_28;
    m1_t29 v1_29 = &QWidget::stackUnder;
    om1_t29 ov1_29 = (om1_t29)v1_29;
    m1_t30 v1_30 = &QWidget::move;
    om1_t30 ov1_30 = (om1_t30)v1_30;
    m1_t31 v1_31 = &QWidget::move;
    om1_t31 ov1_31 = (om1_t31)v1_31;
    m1_t32 v1_32 = &QWidget::resize;
    om1_t32 ov1_32 = (om1_t32)v1_32;
    m1_t33 v1_33 = &QWidget::resize;
    om1_t33 ov1_33 = (om1_t33)v1_33;
    m1_t34 v1_34 = &QWidget::setGeometry;
    om1_t34 ov1_34 = (om1_t34)v1_34;
    m1_t35 v1_35 = &QWidget::setGeometry;
    om1_t35 ov1_35 = (om1_t35)v1_35;
    m1_t36 v1_36 = &QWidget::focusProxyDestroyed;
    om1_t36 ov1_36 = (om1_t36)v1_36;
    QMetaData *slot_tbl = QMetaObject::new_metadata(37);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(37);
    slot_tbl[0].name = "setEnabled(bool)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "setDisabled(bool)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "setCaption(const QString&)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Public;
    slot_tbl[3].name = "setIcon(const QPixmap&)";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Public;
    slot_tbl[4].name = "setIconText(const QString&)";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Public;
    slot_tbl[5].name = "setMouseTracking(bool)";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Public;
    slot_tbl[6].name = "setFocus()";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Public;
    slot_tbl[7].name = "clearFocus()";
    slot_tbl[7].ptr = (QMember)ov1_7;
    slot_tbl_access[7] = QMetaData::Public;
    slot_tbl[8].name = "setUpdatesEnabled(bool)";
    slot_tbl[8].ptr = (QMember)ov1_8;
    slot_tbl_access[8] = QMetaData::Public;
    slot_tbl[9].name = "update()";
    slot_tbl[9].ptr = (QMember)ov1_9;
    slot_tbl_access[9] = QMetaData::Public;
    slot_tbl[10].name = "update(int,int,int,int)";
    slot_tbl[10].ptr = (QMember)ov1_10;
    slot_tbl_access[10] = QMetaData::Public;
    slot_tbl[11].name = "update(const QRect&)";
    slot_tbl[11].ptr = (QMember)ov1_11;
    slot_tbl_access[11] = QMetaData::Public;
    slot_tbl[12].name = "repaint()";
    slot_tbl[12].ptr = (QMember)ov1_12;
    slot_tbl_access[12] = QMetaData::Public;
    slot_tbl[13].name = "repaint(bool)";
    slot_tbl[13].ptr = (QMember)ov1_13;
    slot_tbl_access[13] = QMetaData::Public;
    slot_tbl[14].name = "repaint(int,int,int,int,bool)";
    slot_tbl[14].ptr = (QMember)ov1_14;
    slot_tbl_access[14] = QMetaData::Public;
    slot_tbl[15].name = "repaint(const QRect&,bool)";
    slot_tbl[15].ptr = (QMember)ov1_15;
    slot_tbl_access[15] = QMetaData::Public;
    slot_tbl[16].name = "repaint(const QRegion&,bool)";
    slot_tbl[16].ptr = (QMember)ov1_16;
    slot_tbl_access[16] = QMetaData::Public;
    slot_tbl[17].name = "show()";
    slot_tbl[17].ptr = (QMember)ov1_17;
    slot_tbl_access[17] = QMetaData::Public;
    slot_tbl[18].name = "hide()";
    slot_tbl[18].ptr = (QMember)ov1_18;
    slot_tbl_access[18] = QMetaData::Public;
    slot_tbl[19].name = "iconify()";
    slot_tbl[19].ptr = (QMember)ov1_19;
    slot_tbl_access[19] = QMetaData::Public;
    slot_tbl[20].name = "showMinimized()";
    slot_tbl[20].ptr = (QMember)ov1_20;
    slot_tbl_access[20] = QMetaData::Public;
    slot_tbl[21].name = "showMaximized()";
    slot_tbl[21].ptr = (QMember)ov1_21;
    slot_tbl_access[21] = QMetaData::Public;
    slot_tbl[22].name = "showFullScreen()";
    slot_tbl[22].ptr = (QMember)ov1_22;
    slot_tbl_access[22] = QMetaData::Public;
    slot_tbl[23].name = "showNormal()";
    slot_tbl[23].ptr = (QMember)ov1_23;
    slot_tbl_access[23] = QMetaData::Public;
    slot_tbl[24].name = "polish()";
    slot_tbl[24].ptr = (QMember)ov1_24;
    slot_tbl_access[24] = QMetaData::Public;
    slot_tbl[25].name = "constPolish()";
    slot_tbl[25].ptr = (QMember)ov1_25;
    slot_tbl_access[25] = QMetaData::Public;
    slot_tbl[26].name = "close()";
    slot_tbl[26].ptr = (QMember)ov1_26;
    slot_tbl_access[26] = QMetaData::Public;
    slot_tbl[27].name = "raise()";
    slot_tbl[27].ptr = (QMember)ov1_27;
    slot_tbl_access[27] = QMetaData::Public;
    slot_tbl[28].name = "lower()";
    slot_tbl[28].ptr = (QMember)ov1_28;
    slot_tbl_access[28] = QMetaData::Public;
    slot_tbl[29].name = "stackUnder(QWidget*)";
    slot_tbl[29].ptr = (QMember)ov1_29;
    slot_tbl_access[29] = QMetaData::Public;
    slot_tbl[30].name = "move(int,int)";
    slot_tbl[30].ptr = (QMember)ov1_30;
    slot_tbl_access[30] = QMetaData::Public;
    slot_tbl[31].name = "move(const QPoint&)";
    slot_tbl[31].ptr = (QMember)ov1_31;
    slot_tbl_access[31] = QMetaData::Public;
    slot_tbl[32].name = "resize(int,int)";
    slot_tbl[32].ptr = (QMember)ov1_32;
    slot_tbl_access[32] = QMetaData::Public;
    slot_tbl[33].name = "resize(const QSize&)";
    slot_tbl[33].ptr = (QMember)ov1_33;
    slot_tbl_access[33] = QMetaData::Public;
    slot_tbl[34].name = "setGeometry(int,int,int,int)";
    slot_tbl[34].ptr = (QMember)ov1_34;
    slot_tbl_access[34] = QMetaData::Public;
    slot_tbl[35].name = "setGeometry(const QRect&)";
    slot_tbl[35].ptr = (QMember)ov1_35;
    slot_tbl_access[35] = QMetaData::Public;
    slot_tbl[36].name = "focusProxyDestroyed()";
    slot_tbl[36].ptr = (QMember)ov1_36;
    slot_tbl_access[36] = QMetaData::Private;
    metaObj = QMetaObject::new_metaobject(
	"QWidget", "QObject",
	slot_tbl, 37,
	0, 0,
#ifndef QT_NO_PROPERTIES
	props_tbl, 57,
	enum_tbl, 4,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QDragObject::className() const
{
    return "QDragObject";
}

QMetaObject *QDragObject::metaObj = 0;

#ifdef QWS
static class QDragObject_metaObj_Unloader {
public:
    ~QDragObject_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QDragObject" );
    }
} QDragObject_metaObj_unloader;
#endif

void QDragObject::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QDragObject","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QDragObject::tr(const char* s)
{
    return qApp->translate( "QDragObject", s, 0 );
}

QString QDragObject::tr(const char* s, const char * c)
{
    return qApp->translate( "QDragObject", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QDragObject::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QDragObject", "QObject",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QStoredDrag::className() const
{
    return "QStoredDrag";
}

QMetaObject *QStoredDrag::metaObj = 0;

#ifdef QWS
static class QStoredDrag_metaObj_Unloader {
public:
    ~QStoredDrag_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QStoredDrag" );
    }
} QStoredDrag_metaObj_unloader;
#endif

void QStoredDrag::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QDragObject::className(), "QDragObject") != 0 )
	badSuperclassWarning("QStoredDrag","QDragObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QStoredDrag::tr(const char* s)
{
    return qApp->translate( "QStoredDrag", s, 0 );
}

QString QStoredDrag::tr(const char* s, const char * c)
{
    return qApp->translate( "QStoredDrag", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QStoredDrag::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QDragObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QStoredDrag", "QDragObject",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QTextDrag::className() const
{
    return "QTextDrag";
}

QMetaObject *QTextDrag::metaObj = 0;

#ifdef QWS
static class QTextDrag_metaObj_Unloader {
public:
    ~QTextDrag_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QTextDrag" );
    }
} QTextDrag_metaObj_unloader;
#endif

void QTextDrag::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QDragObject::className(), "QDragObject") != 0 )
	badSuperclassWarning("QTextDrag","QDragObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QTextDrag::tr(const char* s)
{
    return qApp->translate( "QTextDrag", s, 0 );
}

QString QTextDrag::tr(const char* s, const char * c)
{
    return qApp->translate( "QTextDrag", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QTextDrag::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QDragObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QTextDrag", "QDragObject",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QImageDrag::className() const
{
    return "QImageDrag";
}

QMetaObject *QImageDrag::metaObj = 0;

#ifdef QWS
static class QImageDrag_metaObj_Unloader {
public:
    ~QImageDrag_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QImageDrag" );
    }
} QImageDrag_metaObj_unloader;
#endif

void QImageDrag::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QDragObject::className(), "QDragObject") != 0 )
	badSuperclassWarning("QImageDrag","QDragObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QImageDrag::tr(const char* s)
{
    return qApp->translate( "QImageDrag", s, 0 );
}

QString QImageDrag::tr(const char* s, const char * c)
{
    return qApp->translate( "QImageDrag", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QImageDrag::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QDragObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QImageDrag", "QDragObject",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QUriDrag::className() const
{
    return "QUriDrag";
}

QMetaObject *QUriDrag::metaObj = 0;

#ifdef QWS
static class QUriDrag_metaObj_Unloader {
public:
    ~QUriDrag_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QUriDrag" );
    }
} QUriDrag_metaObj_unloader;
#endif

void QUriDrag::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QStoredDrag::className(), "QStoredDrag") != 0 )
	badSuperclassWarning("QUriDrag","QStoredDrag");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QUriDrag::tr(const char* s)
{
    return qApp->translate( "QUriDrag", s, 0 );
}

QString QUriDrag::tr(const char* s, const char * c)
{
    return qApp->translate( "QUriDrag", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QUriDrag::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QStoredDrag::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QUriDrag", "QStoredDrag",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QColorDrag::className() const
{
    return "QColorDrag";
}

QMetaObject *QColorDrag::metaObj = 0;

#ifdef QWS
static class QColorDrag_metaObj_Unloader {
public:
    ~QColorDrag_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QColorDrag" );
    }
} QColorDrag_metaObj_unloader;
#endif

void QColorDrag::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QStoredDrag::className(), "QStoredDrag") != 0 )
	badSuperclassWarning("QColorDrag","QStoredDrag");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QColorDrag::tr(const char* s)
{
    return qApp->translate( "QColorDrag", s, 0 );
}

QString QColorDrag::tr(const char* s, const char * c)
{
    return qApp->translate( "QColorDrag", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QColorDrag::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QStoredDrag::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QColorDrag", "QStoredDrag",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QDragManager::className() const
{
    return "QDragManager";
}

QMetaObject *QDragManager::metaObj = 0;

#ifdef QWS
static class QDragManager_metaObj_Unloader {
public:
    ~QDragManager_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QDragManager" );
    }
} QDragManager_metaObj_unloader;
#endif

void QDragManager::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QDragManager","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QDragManager::tr(const char* s)
{
    return qApp->translate( "QDragManager", s, 0 );
}

QString QDragManager::tr(const char* s, const char * c)
{
    return qApp->translate( "QDragManager", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QDragManager::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QDragManager", "QObject",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QLayout::className() const
{
    return "QLayout";
}

QMetaObject *QLayout::metaObj = 0;

#ifdef QWS
static class QLayout_metaObj_Unloader {
public:
    ~QLayout_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QLayout" );
    }
} QLayout_metaObj_unloader;
#endif

void QLayout::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QLayout","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QLayout::tr(const char* s)
{
    return qApp->translate( "QLayout", s, 0 );
}

QString QLayout::tr(const char* s, const char * c)
{
    return qApp->translate( "QLayout", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QLayout::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    QMetaEnum* enum_tbl = QMetaObject::new_metaenum( 1 );
    enum_tbl[0].name = "ResizeMode";
    enum_tbl[0].count = 3;
    enum_tbl[0].items = QMetaObject::new_metaenum_item( 3 );
    enum_tbl[0].set = FALSE;
    enum_tbl[0].items[0].key = "FreeResize";
    enum_tbl[0].items[0].value = (int) QLayout::FreeResize;
    enum_tbl[0].items[1].key = "Minimum";
    enum_tbl[0].items[1].value = (int) QLayout::Minimum;
    enum_tbl[0].items[2].key = "Fixed";
    enum_tbl[0].items[2].value = (int) QLayout::Fixed;
#endif // QT_NO_PROPERTIES
#ifndef QT_NO_PROPERTIES
    typedef int (QLayout::*m3_t0)()const;
    typedef int (QObject::*om3_t0)()const;
    typedef void (QLayout::*m3_t1)(int);
    typedef void (QObject::*om3_t1)(int);
    typedef int (QLayout::*m3_t3)()const;
    typedef int (QObject::*om3_t3)()const;
    typedef void (QLayout::*m3_t4)(int);
    typedef void (QObject::*om3_t4)(int);
    typedef ResizeMode (QLayout::*m3_t6)()const;
    typedef ResizeMode (QObject::*om3_t6)()const;
    typedef void (QLayout::*m3_t7)(ResizeMode);
    typedef void (QObject::*om3_t7)(ResizeMode);
    m3_t0 v3_0 = &QLayout::margin;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QLayout::setMargin;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QLayout::spacing;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QLayout::setSpacing;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QLayout::resizeMode;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QLayout::setResizeMode;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 3 );
    props_tbl[0].t = "int";
    props_tbl[0].n = "margin";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "int";
    props_tbl[1].n = "spacing";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::StdSet);
    props_tbl[2].t = "ResizeMode";
    props_tbl[2].n = "resizeMode";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Class;
    props_tbl[2].enumData = &enum_tbl[0];
    props_tbl[2].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QLayout", "QObject",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	props_tbl, 3,
	enum_tbl, 1,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QClipboard::className() const
{
    return "QClipboard";
}

QMetaObject *QClipboard::metaObj = 0;

#ifdef QWS
static class QClipboard_metaObj_Unloader {
public:
    ~QClipboard_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QClipboard" );
    }
} QClipboard_metaObj_unloader;
#endif

void QClipboard::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QClipboard","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QClipboard::tr(const char* s)
{
    return qApp->translate( "QClipboard", s, 0 );
}

QString QClipboard::tr(const char* s, const char * c)
{
    return qApp->translate( "QClipboard", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QClipboard::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QClipboard::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    m1_t0 v1_0 = &QClipboard::ownerDestroyed;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    QMetaData *slot_tbl = QMetaObject::new_metadata(1);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(1);
    slot_tbl[0].name = "ownerDestroyed()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    typedef void (QClipboard::*m2_t0)();
    typedef void (QObject::*om2_t0)();
    m2_t0 v2_0 = &QClipboard::dataChanged;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    QMetaData *signal_tbl = QMetaObject::new_metadata(1);
    signal_tbl[0].name = "dataChanged()";
    signal_tbl[0].ptr = (QMember)ov2_0;
    metaObj = QMetaObject::new_metaobject(
	"QClipboard", "QObject",
	slot_tbl, 1,
	signal_tbl, 1,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL dataChanged
void QClipboard::dataChanged()
{
    activate_signal( "dataChanged()" );
}


const char *QSemiModal::className() const
{
    return "QSemiModal";
}

QMetaObject *QSemiModal::metaObj = 0;

#ifdef QWS
static class QSemiModal_metaObj_Unloader {
public:
    ~QSemiModal_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QSemiModal" );
    }
} QSemiModal_metaObj_unloader;
#endif

void QSemiModal::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QWidget::className(), "QWidget") != 0 )
	badSuperclassWarning("QSemiModal","QWidget");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QSemiModal::tr(const char* s)
{
    return qApp->translate( "QSemiModal", s, 0 );
}

QString QSemiModal::tr(const char* s, const char * c)
{
    return qApp->translate( "QSemiModal", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QSemiModal::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QWidget::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QSemiModal", "QWidget",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QSessionManager::className() const
{
    return "QSessionManager";
}

QMetaObject *QSessionManager::metaObj = 0;

#ifdef QWS
static class QSessionManager_metaObj_Unloader {
public:
    ~QSessionManager_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QSessionManager" );
    }
} QSessionManager_metaObj_unloader;
#endif

void QSessionManager::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QSessionManager","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QSessionManager::tr(const char* s)
{
    return qApp->translate( "QSessionManager", s, 0 );
}

QString QSessionManager::tr(const char* s, const char * c)
{
    return qApp->translate( "QSessionManager", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QSessionManager::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QSessionManager", "QObject",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QTimer::className() const
{
    return "QTimer";
}

QMetaObject *QTimer::metaObj = 0;

#ifdef QWS
static class QTimer_metaObj_Unloader {
public:
    ~QTimer_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QTimer" );
    }
} QTimer_metaObj_unloader;
#endif

void QTimer::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QTimer","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QTimer::tr(const char* s)
{
    return qApp->translate( "QTimer", s, 0 );
}

QString QTimer::tr(const char* s, const char * c)
{
    return qApp->translate( "QTimer", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QTimer::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    typedef void (QTimer::*m2_t0)();
    typedef void (QObject::*om2_t0)();
    m2_t0 v2_0 = &QTimer::timeout;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    QMetaData *signal_tbl = QMetaObject::new_metadata(1);
    signal_tbl[0].name = "timeout()";
    signal_tbl[0].ptr = (QMember)ov2_0;
    metaObj = QMetaObject::new_metaobject(
	"QTimer", "QObject",
	0, 0,
	signal_tbl, 1,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL timeout
void QTimer::timeout()
{
    activate_signal( "timeout()" );
}


const char *QSignalMapper::className() const
{
    return "QSignalMapper";
}

QMetaObject *QSignalMapper::metaObj = 0;

#ifdef QWS
static class QSignalMapper_metaObj_Unloader {
public:
    ~QSignalMapper_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QSignalMapper" );
    }
} QSignalMapper_metaObj_unloader;
#endif

void QSignalMapper::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QSignalMapper","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QSignalMapper::tr(const char* s)
{
    return qApp->translate( "QSignalMapper", s, 0 );
}

QString QSignalMapper::tr(const char* s, const char * c)
{
    return qApp->translate( "QSignalMapper", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QSignalMapper::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QSignalMapper::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    typedef void (QSignalMapper::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    m1_t0 v1_0 = &QSignalMapper::map;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QSignalMapper::removeMapping;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    QMetaData *slot_tbl = QMetaObject::new_metadata(2);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(2);
    slot_tbl[0].name = "map()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "removeMapping()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Private;
    typedef void (QSignalMapper::*m2_t0)(int);
    typedef void (QObject::*om2_t0)(int);
    typedef void (QSignalMapper::*m2_t1)(const QString&);
    typedef void (QObject::*om2_t1)(const QString&);
    m2_t0 v2_0 = &QSignalMapper::mapped;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QSignalMapper::mapped;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    QMetaData *signal_tbl = QMetaObject::new_metadata(2);
    signal_tbl[0].name = "mapped(int)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "mapped(const QString&)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    metaObj = QMetaObject::new_metaobject(
	"QSignalMapper", "QObject",
	slot_tbl, 2,
	signal_tbl, 2,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL mapped
void QSignalMapper::mapped( int t0 )
{
    activate_signal( "mapped(int)", t0 );
}

// SIGNAL mapped
void QSignalMapper::mapped( const QString& t0 )
{
    activate_signal_strref( "mapped(const QString&)", t0 );
}


const char *QSizeGrip::className() const
{
    return "QSizeGrip";
}

QMetaObject *QSizeGrip::metaObj = 0;

#ifdef QWS
static class QSizeGrip_metaObj_Unloader {
public:
    ~QSizeGrip_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QSizeGrip" );
    }
} QSizeGrip_metaObj_unloader;
#endif

void QSizeGrip::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QWidget::className(), "QWidget") != 0 )
	badSuperclassWarning("QSizeGrip","QWidget");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QSizeGrip::tr(const char* s)
{
    return qApp->translate( "QSizeGrip", s, 0 );
}

QString QSizeGrip::tr(const char* s, const char * c)
{
    return qApp->translate( "QSizeGrip", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QSizeGrip::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QWidget::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QSizeGrip", "QWidget",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QGridLayout::className() const
{
    return "QGridLayout";
}

QMetaObject *QGridLayout::metaObj = 0;

#ifdef QWS
static class QGridLayout_metaObj_Unloader {
public:
    ~QGridLayout_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QGridLayout" );
    }
} QGridLayout_metaObj_unloader;
#endif

void QGridLayout::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QLayout::className(), "QLayout") != 0 )
	badSuperclassWarning("QGridLayout","QLayout");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QGridLayout::tr(const char* s)
{
    return qApp->translate( "QGridLayout", s, 0 );
}

QString QGridLayout::tr(const char* s, const char * c)
{
    return qApp->translate( "QGridLayout", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QGridLayout::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QLayout::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QGridLayout", "QLayout",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QBoxLayout::className() const
{
    return "QBoxLayout";
}

QMetaObject *QBoxLayout::metaObj = 0;

#ifdef QWS
static class QBoxLayout_metaObj_Unloader {
public:
    ~QBoxLayout_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QBoxLayout" );
    }
} QBoxLayout_metaObj_unloader;
#endif

void QBoxLayout::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QLayout::className(), "QLayout") != 0 )
	badSuperclassWarning("QBoxLayout","QLayout");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QBoxLayout::tr(const char* s)
{
    return qApp->translate( "QBoxLayout", s, 0 );
}

QString QBoxLayout::tr(const char* s, const char * c)
{
    return qApp->translate( "QBoxLayout", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QBoxLayout::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QLayout::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QBoxLayout", "QLayout",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QHBoxLayout::className() const
{
    return "QHBoxLayout";
}

QMetaObject *QHBoxLayout::metaObj = 0;

#ifdef QWS
static class QHBoxLayout_metaObj_Unloader {
public:
    ~QHBoxLayout_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QHBoxLayout" );
    }
} QHBoxLayout_metaObj_unloader;
#endif

void QHBoxLayout::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QBoxLayout::className(), "QBoxLayout") != 0 )
	badSuperclassWarning("QHBoxLayout","QBoxLayout");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QHBoxLayout::tr(const char* s)
{
    return qApp->translate( "QHBoxLayout", s, 0 );
}

QString QHBoxLayout::tr(const char* s, const char * c)
{
    return qApp->translate( "QHBoxLayout", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QHBoxLayout::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QBoxLayout::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QHBoxLayout", "QBoxLayout",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QVBoxLayout::className() const
{
    return "QVBoxLayout";
}

QMetaObject *QVBoxLayout::metaObj = 0;

#ifdef QWS
static class QVBoxLayout_metaObj_Unloader {
public:
    ~QVBoxLayout_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QVBoxLayout" );
    }
} QVBoxLayout_metaObj_unloader;
#endif

void QVBoxLayout::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QBoxLayout::className(), "QBoxLayout") != 0 )
	badSuperclassWarning("QVBoxLayout","QBoxLayout");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QVBoxLayout::tr(const char* s)
{
    return qApp->translate( "QVBoxLayout", s, 0 );
}

QString QVBoxLayout::tr(const char* s, const char * c)
{
    return qApp->translate( "QVBoxLayout", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QVBoxLayout::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QBoxLayout::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QVBoxLayout", "QBoxLayout",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QSocketNotifier::className() const
{
    return "QSocketNotifier";
}

QMetaObject *QSocketNotifier::metaObj = 0;

#ifdef QWS
static class QSocketNotifier_metaObj_Unloader {
public:
    ~QSocketNotifier_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QSocketNotifier" );
    }
} QSocketNotifier_metaObj_unloader;
#endif

void QSocketNotifier::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QSocketNotifier","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QSocketNotifier::tr(const char* s)
{
    return qApp->translate( "QSocketNotifier", s, 0 );
}

QString QSocketNotifier::tr(const char* s, const char * c)
{
    return qApp->translate( "QSocketNotifier", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QSocketNotifier::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    typedef void (QSocketNotifier::*m2_t0)(int);
    typedef void (QObject::*om2_t0)(int);
    m2_t0 v2_0 = &QSocketNotifier::activated;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    QMetaData *signal_tbl = QMetaObject::new_metadata(1);
    signal_tbl[0].name = "activated(int)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    metaObj = QMetaObject::new_metaobject(
	"QSocketNotifier", "QObject",
	0, 0,
	signal_tbl, 1,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL activated
void QSocketNotifier::activated( int t0 )
{
    activate_signal( "activated(int)", t0 );
}


const char *QSound::className() const
{
    return "QSound";
}

QMetaObject *QSound::metaObj = 0;

#ifdef QWS
static class QSound_metaObj_Unloader {
public:
    ~QSound_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QSound" );
    }
} QSound_metaObj_unloader;
#endif

void QSound::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QSound","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QSound::tr(const char* s)
{
    return qApp->translate( "QSound", s, 0 );
}

QString QSound::tr(const char* s, const char * c)
{
    return qApp->translate( "QSound", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QSound::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QSound::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    m1_t0 v1_0 = &QSound::play;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    QMetaData *slot_tbl = QMetaObject::new_metadata(1);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(1);
    slot_tbl[0].name = "play()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    metaObj = QMetaObject::new_metaobject(
	"QSound", "QObject",
	slot_tbl, 1,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QAuServer::className() const
{
    return "QAuServer";
}

QMetaObject *QAuServer::metaObj = 0;

#ifdef QWS
static class QAuServer_metaObj_Unloader {
public:
    ~QAuServer_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QAuServer" );
    }
} QAuServer_metaObj_unloader;
#endif

void QAuServer::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QAuServer","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QAuServer::tr(const char* s)
{
    return qApp->translate( "QAuServer", s, 0 );
}

QString QAuServer::tr(const char* s, const char * c)
{
    return qApp->translate( "QAuServer", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QAuServer::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QAuServer", "QObject",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QStyleSheet::className() const
{
    return "QStyleSheet";
}

QMetaObject *QStyleSheet::metaObj = 0;

#ifdef QWS
static class QStyleSheet_metaObj_Unloader {
public:
    ~QStyleSheet_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QStyleSheet" );
    }
} QStyleSheet_metaObj_unloader;
#endif

void QStyleSheet::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QStyleSheet","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QStyleSheet::tr(const char* s)
{
    return qApp->translate( "QStyleSheet", s, 0 );
}

QString QStyleSheet::tr(const char* s, const char * c)
{
    return qApp->translate( "QStyleSheet", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QStyleSheet::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QStyleSheet", "QObject",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QApplication::className() const
{
    return "QApplication";
}

QMetaObject *QApplication::metaObj = 0;

#ifdef QWS
static class QApplication_metaObj_Unloader {
public:
    ~QApplication_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QApplication" );
    }
} QApplication_metaObj_unloader;
#endif

void QApplication::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QApplication","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QApplication::tr(const char* s)
{
    return qApp->translate( "QApplication", s, 0 );
}

QString QApplication::tr(const char* s, const char * c)
{
    return qApp->translate( "QApplication", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QApplication::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QApplication::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    typedef void (QApplication::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    m1_t0 v1_0 = &QApplication::quit;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QApplication::closeAllWindows;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    QMetaData *slot_tbl = QMetaObject::new_metadata(2);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(2);
    slot_tbl[0].name = "quit()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "closeAllWindows()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    typedef void (QApplication::*m2_t0)();
    typedef void (QObject::*om2_t0)();
    typedef void (QApplication::*m2_t1)();
    typedef void (QObject::*om2_t1)();
    typedef void (QApplication::*m2_t2)();
    typedef void (QObject::*om2_t2)();
    m2_t0 v2_0 = &QApplication::lastWindowClosed;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QApplication::aboutToQuit;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QApplication::guiThreadAwake;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    QMetaData *signal_tbl = QMetaObject::new_metadata(3);
    signal_tbl[0].name = "lastWindowClosed()";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "aboutToQuit()";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "guiThreadAwake()";
    signal_tbl[2].ptr = (QMember)ov2_2;
    metaObj = QMetaObject::new_metaobject(
	"QApplication", "QObject",
	slot_tbl, 2,
	signal_tbl, 3,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL lastWindowClosed
void QApplication::lastWindowClosed()
{
    activate_signal( "lastWindowClosed()" );
}

// SIGNAL aboutToQuit
void QApplication::aboutToQuit()
{
    activate_signal( "aboutToQuit()" );
}

// SIGNAL guiThreadAwake
void QApplication::guiThreadAwake()
{
    activate_signal( "guiThreadAwake()" );
}


const char *QLocalFs::className() const
{
    return "QLocalFs";
}

QMetaObject *QLocalFs::metaObj = 0;

#ifdef QWS
static class QLocalFs_metaObj_Unloader {
public:
    ~QLocalFs_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QLocalFs" );
    }
} QLocalFs_metaObj_unloader;
#endif

void QLocalFs::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QNetworkProtocol::className(), "QNetworkProtocol") != 0 )
	badSuperclassWarning("QLocalFs","QNetworkProtocol");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QLocalFs::tr(const char* s)
{
    return qApp->translate( "QLocalFs", s, 0 );
}

QString QLocalFs::tr(const char* s, const char * c)
{
    return qApp->translate( "QLocalFs", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QLocalFs::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QNetworkProtocol::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QLocalFs", "QNetworkProtocol",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QUrlOperator::className() const
{
    return "QUrlOperator";
}

QMetaObject *QUrlOperator::metaObj = 0;

#ifdef QWS
static class QUrlOperator_metaObj_Unloader {
public:
    ~QUrlOperator_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QUrlOperator" );
    }
} QUrlOperator_metaObj_unloader;
#endif

void QUrlOperator::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QUrlOperator","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QUrlOperator::tr(const char* s)
{
    return qApp->translate( "QUrlOperator", s, 0 );
}

QString QUrlOperator::tr(const char* s, const char * c)
{
    return qApp->translate( "QUrlOperator", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QUrlOperator::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QUrlOperator::*m1_t0)(const QByteArray&,QNetworkOperation*);
    typedef void (QObject::*om1_t0)(const QByteArray&,QNetworkOperation*);
    typedef void (QUrlOperator::*m1_t1)(QNetworkOperation*);
    typedef void (QObject::*om1_t1)(QNetworkOperation*);
    typedef void (QUrlOperator::*m1_t2)();
    typedef void (QObject::*om1_t2)();
    typedef void (QUrlOperator::*m1_t3)(const QValueList<QUrlInfo>&);
    typedef void (QObject::*om1_t3)(const QValueList<QUrlInfo>&);
    m1_t0 v1_0 = &QUrlOperator::copyGotData;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QUrlOperator::continueCopy;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QUrlOperator::finishedCopy;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QUrlOperator::addEntry;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    QMetaData *slot_tbl = QMetaObject::new_metadata(4);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(4);
    slot_tbl[0].name = "copyGotData(const QByteArray&,QNetworkOperation*)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    slot_tbl[1].name = "continueCopy(QNetworkOperation*)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Private;
    slot_tbl[2].name = "finishedCopy()";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Private;
    slot_tbl[3].name = "addEntry(const QValueList<QUrlInfo>&)";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Private;
    typedef void (QUrlOperator::*m2_t0)(const QValueList<QUrlInfo>&,QNetworkOperation*);
    typedef void (QObject::*om2_t0)(const QValueList<QUrlInfo>&,QNetworkOperation*);
    typedef void (QUrlOperator::*m2_t1)(QNetworkOperation*);
    typedef void (QObject::*om2_t1)(QNetworkOperation*);
    typedef void (QUrlOperator::*m2_t2)(QNetworkOperation*);
    typedef void (QObject::*om2_t2)(QNetworkOperation*);
    typedef void (QUrlOperator::*m2_t3)(const QUrlInfo&,QNetworkOperation*);
    typedef void (QObject::*om2_t3)(const QUrlInfo&,QNetworkOperation*);
    typedef void (QUrlOperator::*m2_t4)(QNetworkOperation*);
    typedef void (QObject::*om2_t4)(QNetworkOperation*);
    typedef void (QUrlOperator::*m2_t5)(QNetworkOperation*);
    typedef void (QObject::*om2_t5)(QNetworkOperation*);
    typedef void (QUrlOperator::*m2_t6)(const QByteArray&,QNetworkOperation*);
    typedef void (QObject::*om2_t6)(const QByteArray&,QNetworkOperation*);
    typedef void (QUrlOperator::*m2_t7)(int,int,QNetworkOperation*);
    typedef void (QObject::*om2_t7)(int,int,QNetworkOperation*);
    typedef void (QUrlOperator::*m2_t8)(const QList<QNetworkOperation>&);
    typedef void (QObject::*om2_t8)(const QList<QNetworkOperation>&);
    typedef void (QUrlOperator::*m2_t9)(int,const QString&);
    typedef void (QObject::*om2_t9)(int,const QString&);
    m2_t0 v2_0 = &QUrlOperator::newChildren;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QUrlOperator::finished;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QUrlOperator::start;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    m2_t3 v2_3 = &QUrlOperator::createdDirectory;
    om2_t3 ov2_3 = (om2_t3)v2_3;
    m2_t4 v2_4 = &QUrlOperator::removed;
    om2_t4 ov2_4 = (om2_t4)v2_4;
    m2_t5 v2_5 = &QUrlOperator::itemChanged;
    om2_t5 ov2_5 = (om2_t5)v2_5;
    m2_t6 v2_6 = &QUrlOperator::data;
    om2_t6 ov2_6 = (om2_t6)v2_6;
    m2_t7 v2_7 = &QUrlOperator::dataTransferProgress;
    om2_t7 ov2_7 = (om2_t7)v2_7;
    m2_t8 v2_8 = &QUrlOperator::startedNextCopy;
    om2_t8 ov2_8 = (om2_t8)v2_8;
    m2_t9 v2_9 = &QUrlOperator::connectionStateChanged;
    om2_t9 ov2_9 = (om2_t9)v2_9;
    QMetaData *signal_tbl = QMetaObject::new_metadata(10);
    signal_tbl[0].name = "newChildren(const QValueList<QUrlInfo>&,QNetworkOperation*)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "finished(QNetworkOperation*)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "start(QNetworkOperation*)";
    signal_tbl[2].ptr = (QMember)ov2_2;
    signal_tbl[3].name = "createdDirectory(const QUrlInfo&,QNetworkOperation*)";
    signal_tbl[3].ptr = (QMember)ov2_3;
    signal_tbl[4].name = "removed(QNetworkOperation*)";
    signal_tbl[4].ptr = (QMember)ov2_4;
    signal_tbl[5].name = "itemChanged(QNetworkOperation*)";
    signal_tbl[5].ptr = (QMember)ov2_5;
    signal_tbl[6].name = "data(const QByteArray&,QNetworkOperation*)";
    signal_tbl[6].ptr = (QMember)ov2_6;
    signal_tbl[7].name = "dataTransferProgress(int,int,QNetworkOperation*)";
    signal_tbl[7].ptr = (QMember)ov2_7;
    signal_tbl[8].name = "startedNextCopy(const QList<QNetworkOperation>&)";
    signal_tbl[8].ptr = (QMember)ov2_8;
    signal_tbl[9].name = "connectionStateChanged(int,const QString&)";
    signal_tbl[9].ptr = (QMember)ov2_9;
    metaObj = QMetaObject::new_metaobject(
	"QUrlOperator", "QObject",
	slot_tbl, 4,
	signal_tbl, 10,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL newChildren
void QUrlOperator::newChildren( const QValueList<QUrlInfo>& t0, QNetworkOperation* t1 )
{
    // No builtin function for signal parameter type const QValueList<QUrlInfo>&,QNetworkOperation*
    QConnectionList *clist = receivers("newChildren(const QValueList<QUrlInfo>&,QNetworkOperation*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(const QValueList<QUrlInfo>&);
    typedef void (QObject::*RT2)(const QValueList<QUrlInfo>&,QNetworkOperation*);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL finished
void QUrlOperator::finished( QNetworkOperation* t0 )
{
    // No builtin function for signal parameter type QNetworkOperation*
    QConnectionList *clist = receivers("finished(QNetworkOperation*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QNetworkOperation*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL start
void QUrlOperator::start( QNetworkOperation* t0 )
{
    // No builtin function for signal parameter type QNetworkOperation*
    QConnectionList *clist = receivers("start(QNetworkOperation*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QNetworkOperation*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL createdDirectory
void QUrlOperator::createdDirectory( const QUrlInfo& t0, QNetworkOperation* t1 )
{
    // No builtin function for signal parameter type const QUrlInfo&,QNetworkOperation*
    QConnectionList *clist = receivers("createdDirectory(const QUrlInfo&,QNetworkOperation*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(const QUrlInfo&);
    typedef void (QObject::*RT2)(const QUrlInfo&,QNetworkOperation*);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL removed
void QUrlOperator::removed( QNetworkOperation* t0 )
{
    // No builtin function for signal parameter type QNetworkOperation*
    QConnectionList *clist = receivers("removed(QNetworkOperation*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QNetworkOperation*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL itemChanged
void QUrlOperator::itemChanged( QNetworkOperation* t0 )
{
    // No builtin function for signal parameter type QNetworkOperation*
    QConnectionList *clist = receivers("itemChanged(QNetworkOperation*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QNetworkOperation*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL data
void QUrlOperator::data( const QByteArray& t0, QNetworkOperation* t1 )
{
    // No builtin function for signal parameter type const QByteArray&,QNetworkOperation*
    QConnectionList *clist = receivers("data(const QByteArray&,QNetworkOperation*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(const QByteArray&);
    typedef void (QObject::*RT2)(const QByteArray&,QNetworkOperation*);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL dataTransferProgress
void QUrlOperator::dataTransferProgress( int t0, int t1, QNetworkOperation* t2 )
{
    // No builtin function for signal parameter type int,int,QNetworkOperation*
    QConnectionList *clist = receivers("dataTransferProgress(int,int,QNetworkOperation*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,int);
    typedef void (QObject::*RT3)(int,int,QNetworkOperation*);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    RT3 r3;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	    case 3:
#ifdef Q_FP_CCAST_BROKEN
		r3 = reinterpret_cast<RT3>(*(c->member()));
#else
		r3 = (RT3)*(c->member());
#endif
		(object->*r3)(t0, t1, t2);
		break;
	}
    }
}

// SIGNAL startedNextCopy
void QUrlOperator::startedNextCopy( const QList<QNetworkOperation>& t0 )
{
    // No builtin function for signal parameter type const QList<QNetworkOperation>&
    QConnectionList *clist = receivers("startedNextCopy(const QList<QNetworkOperation>&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(const QList<QNetworkOperation>&);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL connectionStateChanged
void QUrlOperator::connectionStateChanged( int t0, const QString& t1 )
{
    // No builtin function for signal parameter type int,const QString&
    QConnectionList *clist = receivers("connectionStateChanged(int,const QString&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,const QString&);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}


const char *QDialog::className() const
{
    return "QDialog";
}

QMetaObject *QDialog::metaObj = 0;

#ifdef QWS
static class QDialog_metaObj_Unloader {
public:
    ~QDialog_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QDialog" );
    }
} QDialog_metaObj_unloader;
#endif

void QDialog::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QWidget::className(), "QWidget") != 0 )
	badSuperclassWarning("QDialog","QWidget");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QDialog::tr(const char* s)
{
    return qApp->translate( "QDialog", s, 0 );
}

QString QDialog::tr(const char* s, const char * c)
{
    return qApp->translate( "QDialog", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QDialog::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QWidget::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef bool (QDialog::*m3_t0)()const;
    typedef bool (QObject::*om3_t0)()const;
    typedef void (QDialog::*m3_t1)(bool);
    typedef void (QObject::*om3_t1)(bool);
    m3_t0 v3_0 = &QDialog::isSizeGripEnabled;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QDialog::setSizeGripEnabled;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 1 );
    props_tbl[0].t = "bool";
    props_tbl[0].n = "sizeGripEnabled";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QDialog::*m1_t0)(int);
    typedef void (QObject::*om1_t0)(int);
    typedef void (QDialog::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    typedef void (QDialog::*m1_t2)();
    typedef void (QObject::*om1_t2)();
    typedef void (QDialog::*m1_t3)(bool);
    typedef void (QObject::*om1_t3)(bool);
    m1_t0 v1_0 = &QDialog::done;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QDialog::accept;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QDialog::reject;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QDialog::showExtension;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    QMetaData *slot_tbl = QMetaObject::new_metadata(4);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(4);
    slot_tbl[0].name = "done(int)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Protected;
    slot_tbl[1].name = "accept()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Protected;
    slot_tbl[2].name = "reject()";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Protected;
    slot_tbl[3].name = "showExtension(bool)";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Protected;
    metaObj = QMetaObject::new_metaobject(
	"QDialog", "QWidget",
	slot_tbl, 4,
	0, 0,
#ifndef QT_NO_PROPERTIES
	props_tbl, 1,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QDataPump::className() const
{
    return "QDataPump";
}

QMetaObject *QDataPump::metaObj = 0;

#ifdef QWS
static class QDataPump_metaObj_Unloader {
public:
    ~QDataPump_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QDataPump" );
    }
} QDataPump_metaObj_unloader;
#endif

void QDataPump::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QDataPump","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QDataPump::tr(const char* s)
{
    return qApp->translate( "QDataPump", s, 0 );
}

QString QDataPump::tr(const char* s, const char * c)
{
    return qApp->translate( "QDataPump", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QDataPump::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QDataPump::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    typedef void (QDataPump::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    m1_t0 v1_0 = &QDataPump::kickStart;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QDataPump::tryToPump;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    QMetaData *slot_tbl = QMetaObject::new_metadata(2);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(2);
    slot_tbl[0].name = "kickStart()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    slot_tbl[1].name = "tryToPump()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Private;
    metaObj = QMetaObject::new_metaobject(
	"QDataPump", "QObject",
	slot_tbl, 2,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QAction::className() const
{
    return "QAction";
}

QMetaObject *QAction::metaObj = 0;

#ifdef QWS
static class QAction_metaObj_Unloader {
public:
    ~QAction_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QAction" );
    }
} QAction_metaObj_unloader;
#endif

void QAction::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QAction","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QAction::tr(const char* s)
{
    return qApp->translate( "QAction", s, 0 );
}

QString QAction::tr(const char* s, const char * c)
{
    return qApp->translate( "QAction", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QAction::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef bool (QAction::*m3_t0)()const;
    typedef bool (QObject::*om3_t0)()const;
    typedef void (QAction::*m3_t1)(bool);
    typedef void (QObject::*om3_t1)(bool);
    typedef bool (QAction::*m3_t3)()const;
    typedef bool (QObject::*om3_t3)()const;
    typedef void (QAction::*m3_t4)(bool);
    typedef void (QObject::*om3_t4)(bool);
    typedef bool (QAction::*m3_t6)()const;
    typedef bool (QObject::*om3_t6)()const;
    typedef void (QAction::*m3_t7)(bool);
    typedef void (QObject::*om3_t7)(bool);
    typedef QIconSet (QAction::*m3_t9)()const;
    typedef QIconSet (QObject::*om3_t9)()const;
    typedef void (QAction::*m3_t10)(const QIconSet&);
    typedef void (QObject::*om3_t10)(const QIconSet&);
    typedef QString (QAction::*m3_t12)()const;
    typedef QString (QObject::*om3_t12)()const;
    typedef void (QAction::*m3_t13)(const QString&);
    typedef void (QObject::*om3_t13)(const QString&);
    typedef QString (QAction::*m3_t15)()const;
    typedef QString (QObject::*om3_t15)()const;
    typedef void (QAction::*m3_t16)(const QString&);
    typedef void (QObject::*om3_t16)(const QString&);
    typedef QString (QAction::*m3_t18)()const;
    typedef QString (QObject::*om3_t18)()const;
    typedef void (QAction::*m3_t19)(const QString&);
    typedef void (QObject::*om3_t19)(const QString&);
    typedef QString (QAction::*m3_t21)()const;
    typedef QString (QObject::*om3_t21)()const;
    typedef void (QAction::*m3_t22)(const QString&);
    typedef void (QObject::*om3_t22)(const QString&);
    typedef QString (QAction::*m3_t24)()const;
    typedef QString (QObject::*om3_t24)()const;
    typedef void (QAction::*m3_t25)(const QString&);
    typedef void (QObject::*om3_t25)(const QString&);
    typedef int (QAction::*m3_t27)()const;
    typedef int (QObject::*om3_t27)()const;
    typedef void (QAction::*m3_t28)(int);
    typedef void (QObject::*om3_t28)(int);
    m3_t0 v3_0 = &QAction::isToggleAction;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QAction::setToggleAction;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QAction::isOn;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QAction::setOn;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QAction::isEnabled;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QAction::setEnabled;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    m3_t9 v3_9 = &QAction::iconSet;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t10 v3_10 = &QAction::setIconSet;
    om3_t10 ov3_10 = (om3_t10)v3_10;
    m3_t12 v3_12 = &QAction::text;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t13 v3_13 = &QAction::setText;
    om3_t13 ov3_13 = (om3_t13)v3_13;
    m3_t15 v3_15 = &QAction::menuText;
    om3_t15 ov3_15 = (om3_t15)v3_15;
    m3_t16 v3_16 = &QAction::setMenuText;
    om3_t16 ov3_16 = (om3_t16)v3_16;
    m3_t18 v3_18 = &QAction::toolTip;
    om3_t18 ov3_18 = (om3_t18)v3_18;
    m3_t19 v3_19 = &QAction::setToolTip;
    om3_t19 ov3_19 = (om3_t19)v3_19;
    m3_t21 v3_21 = &QAction::statusTip;
    om3_t21 ov3_21 = (om3_t21)v3_21;
    m3_t22 v3_22 = &QAction::setStatusTip;
    om3_t22 ov3_22 = (om3_t22)v3_22;
    m3_t24 v3_24 = &QAction::whatsThis;
    om3_t24 ov3_24 = (om3_t24)v3_24;
    m3_t25 v3_25 = &QAction::setWhatsThis;
    om3_t25 ov3_25 = (om3_t25)v3_25;
    m3_t27 v3_27 = &QAction::accel;
    om3_t27 ov3_27 = (om3_t27)v3_27;
    m3_t28 v3_28 = &QAction::setAccel;
    om3_t28 ov3_28 = (om3_t28)v3_28;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 10 );
    props_tbl[0].t = "bool";
    props_tbl[0].n = "toggleAction";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "bool";
    props_tbl[1].n = "on";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::StdSet);
    props_tbl[2].t = "bool";
    props_tbl[2].n = "enabled";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Class;
    props_tbl[2].setFlags(QMetaProperty::StdSet);
    props_tbl[3].t = "QIconSet";
    props_tbl[3].n = "iconSet";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = (QMember)ov3_10;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Reference;
    props_tbl[3].setFlags(QMetaProperty::StdSet);
    props_tbl[4].t = "QString";
    props_tbl[4].n = "text";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = (QMember)ov3_13;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Class;
    props_tbl[4].sspec = QMetaProperty::Reference;
    props_tbl[4].setFlags(QMetaProperty::StdSet);
    props_tbl[5].t = "QString";
    props_tbl[5].n = "menuText";
    props_tbl[5].get = (QMember)ov3_15;
    props_tbl[5].set = (QMember)ov3_16;
    props_tbl[5].reset = 0;
    props_tbl[5].gspec = QMetaProperty::Class;
    props_tbl[5].sspec = QMetaProperty::Reference;
    props_tbl[5].setFlags(QMetaProperty::StdSet);
    props_tbl[6].t = "QString";
    props_tbl[6].n = "toolTip";
    props_tbl[6].get = (QMember)ov3_18;
    props_tbl[6].set = (QMember)ov3_19;
    props_tbl[6].reset = 0;
    props_tbl[6].gspec = QMetaProperty::Class;
    props_tbl[6].sspec = QMetaProperty::Reference;
    props_tbl[6].setFlags(QMetaProperty::StdSet);
    props_tbl[7].t = "QString";
    props_tbl[7].n = "statusTip";
    props_tbl[7].get = (QMember)ov3_21;
    props_tbl[7].set = (QMember)ov3_22;
    props_tbl[7].reset = 0;
    props_tbl[7].gspec = QMetaProperty::Class;
    props_tbl[7].sspec = QMetaProperty::Reference;
    props_tbl[7].setFlags(QMetaProperty::StdSet);
    props_tbl[8].t = "QString";
    props_tbl[8].n = "whatsThis";
    props_tbl[8].get = (QMember)ov3_24;
    props_tbl[8].set = (QMember)ov3_25;
    props_tbl[8].reset = 0;
    props_tbl[8].gspec = QMetaProperty::Class;
    props_tbl[8].sspec = QMetaProperty::Reference;
    props_tbl[8].setFlags(QMetaProperty::StdSet);
    props_tbl[9].t = "int";
    props_tbl[9].n = "accel";
    props_tbl[9].get = (QMember)ov3_27;
    props_tbl[9].set = (QMember)ov3_28;
    props_tbl[9].reset = 0;
    props_tbl[9].gspec = QMetaProperty::Class;
    props_tbl[9].sspec = QMetaProperty::Class;
    props_tbl[9].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QAction::*m1_t0)(bool);
    typedef void (QObject::*om1_t0)(bool);
    typedef void (QAction::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    typedef void (QAction::*m1_t2)(bool);
    typedef void (QObject::*om1_t2)(bool);
    typedef void (QAction::*m1_t3)();
    typedef void (QObject::*om1_t3)();
    typedef void (QAction::*m1_t4)(int);
    typedef void (QObject::*om1_t4)(int);
    typedef void (QAction::*m1_t5)(const QString&);
    typedef void (QObject::*om1_t5)(const QString&);
    typedef void (QAction::*m1_t6)();
    typedef void (QObject::*om1_t6)();
    m1_t0 v1_0 = &QAction::setEnabled;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QAction::internalActivation;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QAction::toolButtonToggled;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QAction::objectDestroyed;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QAction::menuStatusText;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QAction::showStatusText;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QAction::clearStatusText;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    QMetaData *slot_tbl = QMetaObject::new_metadata(7);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(7);
    slot_tbl[0].name = "setEnabled(bool)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "internalActivation()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Private;
    slot_tbl[2].name = "toolButtonToggled(bool)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Private;
    slot_tbl[3].name = "objectDestroyed()";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Private;
    slot_tbl[4].name = "menuStatusText(int)";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Private;
    slot_tbl[5].name = "showStatusText(const QString&)";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Private;
    slot_tbl[6].name = "clearStatusText()";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Private;
    typedef void (QAction::*m2_t0)();
    typedef void (QObject::*om2_t0)();
    typedef void (QAction::*m2_t1)(bool);
    typedef void (QObject::*om2_t1)(bool);
    m2_t0 v2_0 = &QAction::activated;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QAction::toggled;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    QMetaData *signal_tbl = QMetaObject::new_metadata(2);
    signal_tbl[0].name = "activated()";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "toggled(bool)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    metaObj = QMetaObject::new_metaobject(
	"QAction", "QObject",
	slot_tbl, 7,
	signal_tbl, 2,
#ifndef QT_NO_PROPERTIES
	props_tbl, 10,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL activated
void QAction::activated()
{
    activate_signal( "activated()" );
}

// SIGNAL toggled
void QAction::toggled( bool t0 )
{
    activate_signal_bool( "toggled(bool)", t0 );
}


const char *QActionGroup::className() const
{
    return "QActionGroup";
}

QMetaObject *QActionGroup::metaObj = 0;

#ifdef QWS
static class QActionGroup_metaObj_Unloader {
public:
    ~QActionGroup_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QActionGroup" );
    }
} QActionGroup_metaObj_unloader;
#endif

void QActionGroup::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QAction::className(), "QAction") != 0 )
	badSuperclassWarning("QActionGroup","QAction");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QActionGroup::tr(const char* s)
{
    return qApp->translate( "QActionGroup", s, 0 );
}

QString QActionGroup::tr(const char* s, const char * c)
{
    return qApp->translate( "QActionGroup", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QActionGroup::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QAction::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef bool (QActionGroup::*m3_t0)()const;
    typedef bool (QObject::*om3_t0)()const;
    typedef void (QActionGroup::*m3_t1)(bool);
    typedef void (QObject::*om3_t1)(bool);
    m3_t0 v3_0 = &QActionGroup::isExclusive;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QActionGroup::setExclusive;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 1 );
    props_tbl[0].t = "bool";
    props_tbl[0].n = "exclusive";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QActionGroup::*m1_t0)(bool);
    typedef void (QObject::*om1_t0)(bool);
    typedef void (QActionGroup::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    m1_t0 v1_0 = &QActionGroup::childToggled;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QActionGroup::childDestroyed;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    QMetaData *slot_tbl = QMetaObject::new_metadata(2);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(2);
    slot_tbl[0].name = "childToggled(bool)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    slot_tbl[1].name = "childDestroyed()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Private;
    typedef void (QActionGroup::*m2_t0)(QAction*);
    typedef void (QObject::*om2_t0)(QAction*);
    m2_t0 v2_0 = &QActionGroup::selected;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    QMetaData *signal_tbl = QMetaObject::new_metadata(1);
    signal_tbl[0].name = "selected(QAction*)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    metaObj = QMetaObject::new_metaobject(
	"QActionGroup", "QAction",
	slot_tbl, 2,
	signal_tbl, 1,
#ifndef QT_NO_PROPERTIES
	props_tbl, 1,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL selected
void QActionGroup::selected( QAction* t0 )
{
    // No builtin function for signal parameter type QAction*
    QConnectionList *clist = receivers("selected(QAction*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QAction*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}


const char *QButton::className() const
{
    return "QButton";
}

QMetaObject *QButton::metaObj = 0;

#ifdef QWS
static class QButton_metaObj_Unloader {
public:
    ~QButton_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QButton" );
    }
} QButton_metaObj_unloader;
#endif

void QButton::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QWidget::className(), "QWidget") != 0 )
	badSuperclassWarning("QButton","QWidget");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QButton::tr(const char* s)
{
    return qApp->translate( "QButton", s, 0 );
}

QString QButton::tr(const char* s, const char * c)
{
    return qApp->translate( "QButton", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QButton::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QWidget::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    QMetaEnum* enum_tbl = QMetaObject::new_metaenum( 2 );
    enum_tbl[0].name = "ToggleType";
    enum_tbl[0].count = 3;
    enum_tbl[0].items = QMetaObject::new_metaenum_item( 3 );
    enum_tbl[0].set = FALSE;
    enum_tbl[0].items[0].key = "SingleShot";
    enum_tbl[0].items[0].value = (int) QButton::SingleShot;
    enum_tbl[0].items[1].key = "Toggle";
    enum_tbl[0].items[1].value = (int) QButton::Toggle;
    enum_tbl[0].items[2].key = "Tristate";
    enum_tbl[0].items[2].value = (int) QButton::Tristate;
    enum_tbl[1].name = "ToggleState";
    enum_tbl[1].count = 3;
    enum_tbl[1].items = QMetaObject::new_metaenum_item( 3 );
    enum_tbl[1].set = FALSE;
    enum_tbl[1].items[0].key = "Off";
    enum_tbl[1].items[0].value = (int) QButton::Off;
    enum_tbl[1].items[1].key = "NoChange";
    enum_tbl[1].items[1].value = (int) QButton::NoChange;
    enum_tbl[1].items[2].key = "On";
    enum_tbl[1].items[2].value = (int) QButton::On;
#endif // QT_NO_PROPERTIES
#ifndef QT_NO_PROPERTIES
    typedef QString (QButton::*m3_t0)()const;
    typedef QString (QObject::*om3_t0)()const;
    typedef void (QButton::*m3_t1)(const QString&);
    typedef void (QObject::*om3_t1)(const QString&);
    typedef const QPixmap* (QButton::*m3_t3)()const;
    typedef const QPixmap* (QObject::*om3_t3)()const;
    typedef void (QButton::*m3_t4)(const QPixmap&);
    typedef void (QObject::*om3_t4)(const QPixmap&);
    typedef int (QButton::*m3_t6)()const;
    typedef int (QObject::*om3_t6)()const;
    typedef void (QButton::*m3_t7)(int);
    typedef void (QObject::*om3_t7)(int);
    typedef bool (QButton::*m3_t9)()const;
    typedef bool (QObject::*om3_t9)()const;
    typedef ToggleType (QButton::*m3_t12)()const;
    typedef ToggleType (QObject::*om3_t12)()const;
    typedef bool (QButton::*m3_t15)()const;
    typedef bool (QObject::*om3_t15)()const;
    typedef void (QButton::*m3_t16)(bool);
    typedef void (QObject::*om3_t16)(bool);
    typedef bool (QButton::*m3_t18)()const;
    typedef bool (QObject::*om3_t18)()const;
    typedef ToggleState (QButton::*m3_t21)()const;
    typedef ToggleState (QObject::*om3_t21)()const;
    typedef bool (QButton::*m3_t24)()const;
    typedef bool (QObject::*om3_t24)()const;
    typedef void (QButton::*m3_t25)(bool);
    typedef void (QObject::*om3_t25)(bool);
    typedef bool (QButton::*m3_t27)()const;
    typedef bool (QObject::*om3_t27)()const;
    typedef void (QButton::*m3_t28)(bool);
    typedef void (QObject::*om3_t28)(bool);
    typedef bool (QButton::*m3_t30)()const;
    typedef bool (QObject::*om3_t30)()const;
    m3_t0 v3_0 = &QButton::text;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QButton::setText;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QButton::pixmap;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QButton::setPixmap;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QButton::accel;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QButton::setAccel;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    m3_t9 v3_9 = &QButton::isToggleButton;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t12 v3_12 = &QButton::toggleType;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t15 v3_15 = &QButton::isDown;
    om3_t15 ov3_15 = (om3_t15)v3_15;
    m3_t16 v3_16 = &QButton::setDown;
    om3_t16 ov3_16 = (om3_t16)v3_16;
    m3_t18 v3_18 = &QButton::isOn;
    om3_t18 ov3_18 = (om3_t18)v3_18;
    m3_t21 v3_21 = &QButton::state;
    om3_t21 ov3_21 = (om3_t21)v3_21;
    m3_t24 v3_24 = &QButton::autoResize;
    om3_t24 ov3_24 = (om3_t24)v3_24;
    m3_t25 v3_25 = &QButton::setAutoResize;
    om3_t25 ov3_25 = (om3_t25)v3_25;
    m3_t27 v3_27 = &QButton::autoRepeat;
    om3_t27 ov3_27 = (om3_t27)v3_27;
    m3_t28 v3_28 = &QButton::setAutoRepeat;
    om3_t28 ov3_28 = (om3_t28)v3_28;
    m3_t30 v3_30 = &QButton::isExclusiveToggle;
    om3_t30 ov3_30 = (om3_t30)v3_30;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 11 );
    props_tbl[0].t = "QString";
    props_tbl[0].n = "text";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Reference;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "QPixmap";
    props_tbl[1].n = "pixmap";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Pointer;
    props_tbl[1].sspec = QMetaProperty::Reference;
    props_tbl[1].setFlags(QMetaProperty::StdSet);
    props_tbl[2].t = "int";
    props_tbl[2].n = "accel";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Class;
    props_tbl[2].setFlags(QMetaProperty::StdSet);
    props_tbl[3].t = "bool";
    props_tbl[3].n = "toggleButton";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = 0;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Unspecified;
    props_tbl[4].t = "ToggleType";
    props_tbl[4].n = "toggleType";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = 0;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Class;
    props_tbl[4].sspec = QMetaProperty::Unspecified;
    props_tbl[4].enumData = &enum_tbl[0];
    props_tbl[5].t = "bool";
    props_tbl[5].n = "down";
    props_tbl[5].get = (QMember)ov3_15;
    props_tbl[5].set = (QMember)ov3_16;
    props_tbl[5].reset = 0;
    props_tbl[5].gspec = QMetaProperty::Class;
    props_tbl[5].sspec = QMetaProperty::Class;
    props_tbl[5].setFlags(QMetaProperty::NotDesignable|QMetaProperty::StdSet);
    props_tbl[6].t = "bool";
    props_tbl[6].n = "on";
    props_tbl[6].get = (QMember)ov3_18;
    props_tbl[6].set = 0;
    props_tbl[6].reset = 0;
    props_tbl[6].gspec = QMetaProperty::Class;
    props_tbl[6].sspec = QMetaProperty::Unspecified;
    props_tbl[7].t = "ToggleState";
    props_tbl[7].n = "toggleState";
    props_tbl[7].get = (QMember)ov3_21;
    props_tbl[7].set = 0;
    props_tbl[7].reset = 0;
    props_tbl[7].gspec = QMetaProperty::Class;
    props_tbl[7].sspec = QMetaProperty::Unspecified;
    props_tbl[7].enumData = &enum_tbl[1];
    props_tbl[8].t = "bool";
    props_tbl[8].n = "autoResize";
    props_tbl[8].get = (QMember)ov3_24;
    props_tbl[8].set = (QMember)ov3_25;
    props_tbl[8].reset = 0;
    props_tbl[8].gspec = QMetaProperty::Class;
    props_tbl[8].sspec = QMetaProperty::Class;
    props_tbl[8].setFlags(QMetaProperty::StdSet);
    props_tbl[9].t = "bool";
    props_tbl[9].n = "autoRepeat";
    props_tbl[9].get = (QMember)ov3_27;
    props_tbl[9].set = (QMember)ov3_28;
    props_tbl[9].reset = 0;
    props_tbl[9].gspec = QMetaProperty::Class;
    props_tbl[9].sspec = QMetaProperty::Class;
    props_tbl[9].setFlags(QMetaProperty::StdSet);
    props_tbl[10].t = "bool";
    props_tbl[10].n = "exclusiveToggle";
    props_tbl[10].get = (QMember)ov3_30;
    props_tbl[10].set = 0;
    props_tbl[10].reset = 0;
    props_tbl[10].gspec = QMetaProperty::Class;
    props_tbl[10].sspec = QMetaProperty::Unspecified;
#endif // QT_NO_PROPERTIES
    typedef void (QButton::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    typedef void (QButton::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    typedef void (QButton::*m1_t2)();
    typedef void (QObject::*om1_t2)();
    typedef void (QButton::*m1_t3)();
    typedef void (QObject::*om1_t3)();
    m1_t0 v1_0 = &QButton::animateClick;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QButton::toggle;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QButton::animateTimeout;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QButton::autoRepeatTimeout;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    QMetaData *slot_tbl = QMetaObject::new_metadata(4);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(4);
    slot_tbl[0].name = "animateClick()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "toggle()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "animateTimeout()";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Private;
    slot_tbl[3].name = "autoRepeatTimeout()";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Private;
    typedef void (QButton::*m2_t0)();
    typedef void (QObject::*om2_t0)();
    typedef void (QButton::*m2_t1)();
    typedef void (QObject::*om2_t1)();
    typedef void (QButton::*m2_t2)();
    typedef void (QObject::*om2_t2)();
    typedef void (QButton::*m2_t3)(bool);
    typedef void (QObject::*om2_t3)(bool);
    typedef void (QButton::*m2_t4)(int);
    typedef void (QObject::*om2_t4)(int);
    m2_t0 v2_0 = &QButton::pressed;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QButton::released;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QButton::clicked;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    m2_t3 v2_3 = &QButton::toggled;
    om2_t3 ov2_3 = (om2_t3)v2_3;
    m2_t4 v2_4 = &QButton::stateChanged;
    om2_t4 ov2_4 = (om2_t4)v2_4;
    QMetaData *signal_tbl = QMetaObject::new_metadata(5);
    signal_tbl[0].name = "pressed()";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "released()";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "clicked()";
    signal_tbl[2].ptr = (QMember)ov2_2;
    signal_tbl[3].name = "toggled(bool)";
    signal_tbl[3].ptr = (QMember)ov2_3;
    signal_tbl[4].name = "stateChanged(int)";
    signal_tbl[4].ptr = (QMember)ov2_4;
    metaObj = QMetaObject::new_metaobject(
	"QButton", "QWidget",
	slot_tbl, 4,
	signal_tbl, 5,
#ifndef QT_NO_PROPERTIES
	props_tbl, 11,
	enum_tbl, 2,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL pressed
void QButton::pressed()
{
    activate_signal( "pressed()" );
}

// SIGNAL released
void QButton::released()
{
    activate_signal( "released()" );
}

// SIGNAL clicked
void QButton::clicked()
{
    activate_signal( "clicked()" );
}

// SIGNAL toggled
void QButton::toggled( bool t0 )
{
    activate_signal_bool( "toggled(bool)", t0 );
}

// SIGNAL stateChanged
void QButton::stateChanged( int t0 )
{
    activate_signal( "stateChanged(int)", t0 );
}


const char *QFrame::className() const
{
    return "QFrame";
}

QMetaObject *QFrame::metaObj = 0;

#ifdef QWS
static class QFrame_metaObj_Unloader {
public:
    ~QFrame_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QFrame" );
    }
} QFrame_metaObj_unloader;
#endif

void QFrame::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QWidget::className(), "QWidget") != 0 )
	badSuperclassWarning("QFrame","QWidget");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QFrame::tr(const char* s)
{
    return qApp->translate( "QFrame", s, 0 );
}

QString QFrame::tr(const char* s, const char * c)
{
    return qApp->translate( "QFrame", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QFrame::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QWidget::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    QMetaEnum* enum_tbl = QMetaObject::new_metaenum( 2 );
    enum_tbl[0].name = "Shape";
    enum_tbl[0].count = 9;
    enum_tbl[0].items = QMetaObject::new_metaenum_item( 9 );
    enum_tbl[0].set = FALSE;
    enum_tbl[0].items[0].key = "NoFrame";
    enum_tbl[0].items[0].value = (int) QFrame::NoFrame;
    enum_tbl[0].items[1].key = "Box";
    enum_tbl[0].items[1].value = (int) QFrame::Box;
    enum_tbl[0].items[2].key = "Panel";
    enum_tbl[0].items[2].value = (int) QFrame::Panel;
    enum_tbl[0].items[3].key = "WinPanel";
    enum_tbl[0].items[3].value = (int) QFrame::WinPanel;
    enum_tbl[0].items[4].key = "HLine";
    enum_tbl[0].items[4].value = (int) QFrame::HLine;
    enum_tbl[0].items[5].key = "VLine";
    enum_tbl[0].items[5].value = (int) QFrame::VLine;
    enum_tbl[0].items[6].key = "StyledPanel";
    enum_tbl[0].items[6].value = (int) QFrame::StyledPanel;
    enum_tbl[0].items[7].key = "PopupPanel";
    enum_tbl[0].items[7].value = (int) QFrame::PopupPanel;
    enum_tbl[0].items[8].key = "MShape";
    enum_tbl[0].items[8].value = (int) QFrame::MShape;
    enum_tbl[1].name = "Shadow";
    enum_tbl[1].count = 4;
    enum_tbl[1].items = QMetaObject::new_metaenum_item( 4 );
    enum_tbl[1].set = FALSE;
    enum_tbl[1].items[0].key = "Plain";
    enum_tbl[1].items[0].value = (int) QFrame::Plain;
    enum_tbl[1].items[1].key = "Raised";
    enum_tbl[1].items[1].value = (int) QFrame::Raised;
    enum_tbl[1].items[2].key = "Sunken";
    enum_tbl[1].items[2].value = (int) QFrame::Sunken;
    enum_tbl[1].items[3].key = "MShadow";
    enum_tbl[1].items[3].value = (int) QFrame::MShadow;
#endif // QT_NO_PROPERTIES
#ifndef QT_NO_PROPERTIES
    typedef int (QFrame::*m3_t0)()const;
    typedef int (QObject::*om3_t0)()const;
    typedef QRect (QFrame::*m3_t3)()const;
    typedef QRect (QObject::*om3_t3)()const;
    typedef Shape (QFrame::*m3_t6)()const;
    typedef Shape (QObject::*om3_t6)()const;
    typedef void (QFrame::*m3_t7)(Shape);
    typedef void (QObject::*om3_t7)(Shape);
    typedef Shadow (QFrame::*m3_t9)()const;
    typedef Shadow (QObject::*om3_t9)()const;
    typedef void (QFrame::*m3_t10)(Shadow);
    typedef void (QObject::*om3_t10)(Shadow);
    typedef int (QFrame::*m3_t12)()const;
    typedef int (QObject::*om3_t12)()const;
    typedef void (QFrame::*m3_t13)(int);
    typedef void (QObject::*om3_t13)(int);
    typedef int (QFrame::*m3_t15)()const;
    typedef int (QObject::*om3_t15)()const;
    typedef void (QFrame::*m3_t16)(int);
    typedef void (QObject::*om3_t16)(int);
    typedef int (QFrame::*m3_t18)()const;
    typedef int (QObject::*om3_t18)()const;
    typedef void (QFrame::*m3_t19)(int);
    typedef void (QObject::*om3_t19)(int);
    typedef QRect (QFrame::*m3_t21)()const;
    typedef QRect (QObject::*om3_t21)()const;
    typedef void (QFrame::*m3_t22)(const QRect&);
    typedef void (QObject::*om3_t22)(const QRect&);
    m3_t0 v3_0 = &QFrame::frameWidth;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t3 v3_3 = &QFrame::contentsRect;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t6 v3_6 = &QFrame::frameShape;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QFrame::setFrameShape;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    m3_t9 v3_9 = &QFrame::frameShadow;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t10 v3_10 = &QFrame::setFrameShadow;
    om3_t10 ov3_10 = (om3_t10)v3_10;
    m3_t12 v3_12 = &QFrame::lineWidth;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t13 v3_13 = &QFrame::setLineWidth;
    om3_t13 ov3_13 = (om3_t13)v3_13;
    m3_t15 v3_15 = &QFrame::margin;
    om3_t15 ov3_15 = (om3_t15)v3_15;
    m3_t16 v3_16 = &QFrame::setMargin;
    om3_t16 ov3_16 = (om3_t16)v3_16;
    m3_t18 v3_18 = &QFrame::midLineWidth;
    om3_t18 ov3_18 = (om3_t18)v3_18;
    m3_t19 v3_19 = &QFrame::setMidLineWidth;
    om3_t19 ov3_19 = (om3_t19)v3_19;
    m3_t21 v3_21 = &QFrame::frameRect;
    om3_t21 ov3_21 = (om3_t21)v3_21;
    m3_t22 v3_22 = &QFrame::setFrameRect;
    om3_t22 ov3_22 = (om3_t22)v3_22;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 8 );
    props_tbl[0].t = "int";
    props_tbl[0].n = "frameWidth";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = 0;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Unspecified;
    props_tbl[1].t = "QRect";
    props_tbl[1].n = "contentsRect";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = 0;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Unspecified;
    props_tbl[2].t = "Shape";
    props_tbl[2].n = "frameShape";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Class;
    props_tbl[2].enumData = &enum_tbl[0];
    props_tbl[2].setFlags(QMetaProperty::StdSet);
    props_tbl[3].t = "Shadow";
    props_tbl[3].n = "frameShadow";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = (QMember)ov3_10;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Class;
    props_tbl[3].enumData = &enum_tbl[1];
    props_tbl[3].setFlags(QMetaProperty::StdSet);
    props_tbl[4].t = "int";
    props_tbl[4].n = "lineWidth";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = (QMember)ov3_13;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Class;
    props_tbl[4].sspec = QMetaProperty::Class;
    props_tbl[4].setFlags(QMetaProperty::StdSet);
    props_tbl[5].t = "int";
    props_tbl[5].n = "margin";
    props_tbl[5].get = (QMember)ov3_15;
    props_tbl[5].set = (QMember)ov3_16;
    props_tbl[5].reset = 0;
    props_tbl[5].gspec = QMetaProperty::Class;
    props_tbl[5].sspec = QMetaProperty::Class;
    props_tbl[5].setFlags(QMetaProperty::StdSet);
    props_tbl[6].t = "int";
    props_tbl[6].n = "midLineWidth";
    props_tbl[6].get = (QMember)ov3_18;
    props_tbl[6].set = (QMember)ov3_19;
    props_tbl[6].reset = 0;
    props_tbl[6].gspec = QMetaProperty::Class;
    props_tbl[6].sspec = QMetaProperty::Class;
    props_tbl[6].setFlags(QMetaProperty::StdSet);
    props_tbl[7].t = "QRect";
    props_tbl[7].n = "frameRect";
    props_tbl[7].get = (QMember)ov3_21;
    props_tbl[7].set = (QMember)ov3_22;
    props_tbl[7].reset = 0;
    props_tbl[7].gspec = QMetaProperty::Class;
    props_tbl[7].sspec = QMetaProperty::Reference;
    props_tbl[7].setFlags(QMetaProperty::NotDesignable|QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QFrame", "QWidget",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	props_tbl, 8,
	enum_tbl, 2,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QCommonStyle::className() const
{
    return "QCommonStyle";
}

QMetaObject *QCommonStyle::metaObj = 0;

#ifdef QWS
static class QCommonStyle_metaObj_Unloader {
public:
    ~QCommonStyle_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QCommonStyle" );
    }
} QCommonStyle_metaObj_unloader;
#endif

void QCommonStyle::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QStyle::className(), "QStyle") != 0 )
	badSuperclassWarning("QCommonStyle","QStyle");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QCommonStyle::tr(const char* s)
{
    return qApp->translate( "QCommonStyle", s, 0 );
}

QString QCommonStyle::tr(const char* s, const char * c)
{
    return qApp->translate( "QCommonStyle", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QCommonStyle::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QStyle::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QCommonStyle", "QStyle",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QCheckBox::className() const
{
    return "QCheckBox";
}

QMetaObject *QCheckBox::metaObj = 0;

#ifdef QWS
static class QCheckBox_metaObj_Unloader {
public:
    ~QCheckBox_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QCheckBox" );
    }
} QCheckBox_metaObj_unloader;
#endif

void QCheckBox::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QButton::className(), "QButton") != 0 )
	badSuperclassWarning("QCheckBox","QButton");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QCheckBox::tr(const char* s)
{
    return qApp->translate( "QCheckBox", s, 0 );
}

QString QCheckBox::tr(const char* s, const char * c)
{
    return qApp->translate( "QCheckBox", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QCheckBox::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QButton::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef bool (QCheckBox::*m3_t0)()const;
    typedef bool (QObject::*om3_t0)()const;
    typedef void (QCheckBox::*m3_t1)(bool);
    typedef void (QObject::*om3_t1)(bool);
    typedef bool (QCheckBox::*m3_t3)()const;
    typedef bool (QObject::*om3_t3)()const;
    typedef void (QCheckBox::*m3_t4)(bool);
    typedef void (QObject::*om3_t4)(bool);
    m3_t0 v3_0 = &QCheckBox::isChecked;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QCheckBox::setChecked;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QCheckBox::isTristate;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QCheckBox::setTristate;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 2 );
    props_tbl[0].t = "bool";
    props_tbl[0].n = "checked";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "bool";
    props_tbl[1].n = "tristate";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QCheckBox", "QButton",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	props_tbl, 2,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QComboBox::className() const
{
    return "QComboBox";
}

QMetaObject *QComboBox::metaObj = 0;

#ifdef QWS
static class QComboBox_metaObj_Unloader {
public:
    ~QComboBox_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QComboBox" );
    }
} QComboBox_metaObj_unloader;
#endif

void QComboBox::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QWidget::className(), "QWidget") != 0 )
	badSuperclassWarning("QComboBox","QWidget");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QComboBox::tr(const char* s)
{
    return qApp->translate( "QComboBox", s, 0 );
}

QString QComboBox::tr(const char* s, const char * c)
{
    return qApp->translate( "QComboBox", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QComboBox::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QWidget::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    QMetaEnum* enum_tbl = QMetaObject::new_metaenum( 1 );
    enum_tbl[0].name = "Policy";
    enum_tbl[0].count = 6;
    enum_tbl[0].items = QMetaObject::new_metaenum_item( 6 );
    enum_tbl[0].set = FALSE;
    enum_tbl[0].items[0].key = "NoInsertion";
    enum_tbl[0].items[0].value = (int) QComboBox::NoInsertion;
    enum_tbl[0].items[1].key = "AtTop";
    enum_tbl[0].items[1].value = (int) QComboBox::AtTop;
    enum_tbl[0].items[2].key = "AtCurrent";
    enum_tbl[0].items[2].value = (int) QComboBox::AtCurrent;
    enum_tbl[0].items[3].key = "AtBottom";
    enum_tbl[0].items[3].value = (int) QComboBox::AtBottom;
    enum_tbl[0].items[4].key = "AfterCurrent";
    enum_tbl[0].items[4].value = (int) QComboBox::AfterCurrent;
    enum_tbl[0].items[5].key = "BeforeCurrent";
    enum_tbl[0].items[5].value = (int) QComboBox::BeforeCurrent;
#endif // QT_NO_PROPERTIES
#ifndef QT_NO_PROPERTIES
    typedef bool (QComboBox::*m3_t0)()const;
    typedef bool (QObject::*om3_t0)()const;
    typedef void (QComboBox::*m3_t1)(bool);
    typedef void (QObject::*om3_t1)(bool);
    typedef int (QComboBox::*m3_t3)()const;
    typedef int (QObject::*om3_t3)()const;
    typedef QString (QComboBox::*m3_t6)()const;
    typedef QString (QObject::*om3_t6)()const;
    typedef int (QComboBox::*m3_t9)()const;
    typedef int (QObject::*om3_t9)()const;
    typedef void (QComboBox::*m3_t10)(int);
    typedef void (QObject::*om3_t10)(int);
    typedef bool (QComboBox::*m3_t12)()const;
    typedef bool (QObject::*om3_t12)()const;
    typedef void (QComboBox::*m3_t13)(bool);
    typedef void (QObject::*om3_t13)(bool);
    typedef int (QComboBox::*m3_t15)()const;
    typedef int (QObject::*om3_t15)()const;
    typedef void (QComboBox::*m3_t16)(int);
    typedef void (QObject::*om3_t16)(int);
    typedef int (QComboBox::*m3_t18)()const;
    typedef int (QObject::*om3_t18)()const;
    typedef void (QComboBox::*m3_t19)(int);
    typedef void (QObject::*om3_t19)(int);
    typedef Policy (QComboBox::*m3_t21)()const;
    typedef Policy (QObject::*om3_t21)()const;
    typedef void (QComboBox::*m3_t22)(Policy);
    typedef void (QObject::*om3_t22)(Policy);
    typedef bool (QComboBox::*m3_t24)()const;
    typedef bool (QObject::*om3_t24)()const;
    typedef void (QComboBox::*m3_t25)(bool);
    typedef void (QObject::*om3_t25)(bool);
    typedef bool (QComboBox::*m3_t27)()const;
    typedef bool (QObject::*om3_t27)()const;
    typedef void (QComboBox::*m3_t28)(bool);
    typedef void (QObject::*om3_t28)(bool);
    m3_t0 v3_0 = &QComboBox::editable;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QComboBox::setEditable;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QComboBox::count;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t6 v3_6 = &QComboBox::currentText;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t9 v3_9 = &QComboBox::currentItem;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t10 v3_10 = &QComboBox::setCurrentItem;
    om3_t10 ov3_10 = (om3_t10)v3_10;
    m3_t12 v3_12 = &QComboBox::autoResize;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t13 v3_13 = &QComboBox::setAutoResize;
    om3_t13 ov3_13 = (om3_t13)v3_13;
    m3_t15 v3_15 = &QComboBox::sizeLimit;
    om3_t15 ov3_15 = (om3_t15)v3_15;
    m3_t16 v3_16 = &QComboBox::setSizeLimit;
    om3_t16 ov3_16 = (om3_t16)v3_16;
    m3_t18 v3_18 = &QComboBox::maxCount;
    om3_t18 ov3_18 = (om3_t18)v3_18;
    m3_t19 v3_19 = &QComboBox::setMaxCount;
    om3_t19 ov3_19 = (om3_t19)v3_19;
    m3_t21 v3_21 = &QComboBox::insertionPolicy;
    om3_t21 ov3_21 = (om3_t21)v3_21;
    m3_t22 v3_22 = &QComboBox::setInsertionPolicy;
    om3_t22 ov3_22 = (om3_t22)v3_22;
    m3_t24 v3_24 = &QComboBox::autoCompletion;
    om3_t24 ov3_24 = (om3_t24)v3_24;
    m3_t25 v3_25 = &QComboBox::setAutoCompletion;
    om3_t25 ov3_25 = (om3_t25)v3_25;
    m3_t27 v3_27 = &QComboBox::duplicatesEnabled;
    om3_t27 ov3_27 = (om3_t27)v3_27;
    m3_t28 v3_28 = &QComboBox::setDuplicatesEnabled;
    om3_t28 ov3_28 = (om3_t28)v3_28;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 10 );
    props_tbl[0].t = "bool";
    props_tbl[0].n = "editable";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "int";
    props_tbl[1].n = "count";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = 0;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Unspecified;
    props_tbl[2].t = "QString";
    props_tbl[2].n = "currentText";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = 0;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Unspecified;
    props_tbl[3].t = "int";
    props_tbl[3].n = "currentItem";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = (QMember)ov3_10;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Class;
    props_tbl[3].setFlags(QMetaProperty::StdSet);
    props_tbl[4].t = "bool";
    props_tbl[4].n = "autoResize";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = (QMember)ov3_13;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Class;
    props_tbl[4].sspec = QMetaProperty::Class;
    props_tbl[4].setFlags(QMetaProperty::StdSet);
    props_tbl[5].t = "int";
    props_tbl[5].n = "sizeLimit";
    props_tbl[5].get = (QMember)ov3_15;
    props_tbl[5].set = (QMember)ov3_16;
    props_tbl[5].reset = 0;
    props_tbl[5].gspec = QMetaProperty::Class;
    props_tbl[5].sspec = QMetaProperty::Class;
    props_tbl[5].setFlags(QMetaProperty::StdSet);
    props_tbl[6].t = "int";
    props_tbl[6].n = "maxCount";
    props_tbl[6].get = (QMember)ov3_18;
    props_tbl[6].set = (QMember)ov3_19;
    props_tbl[6].reset = 0;
    props_tbl[6].gspec = QMetaProperty::Class;
    props_tbl[6].sspec = QMetaProperty::Class;
    props_tbl[6].setFlags(QMetaProperty::StdSet);
    props_tbl[7].t = "Policy";
    props_tbl[7].n = "insertionPolicy";
    props_tbl[7].get = (QMember)ov3_21;
    props_tbl[7].set = (QMember)ov3_22;
    props_tbl[7].reset = 0;
    props_tbl[7].gspec = QMetaProperty::Class;
    props_tbl[7].sspec = QMetaProperty::Class;
    props_tbl[7].enumData = &enum_tbl[0];
    props_tbl[7].setFlags(QMetaProperty::StdSet);
    props_tbl[8].t = "bool";
    props_tbl[8].n = "autoCompletion";
    props_tbl[8].get = (QMember)ov3_24;
    props_tbl[8].set = (QMember)ov3_25;
    props_tbl[8].reset = 0;
    props_tbl[8].gspec = QMetaProperty::Class;
    props_tbl[8].sspec = QMetaProperty::Class;
    props_tbl[8].setFlags(QMetaProperty::StdSet);
    props_tbl[9].t = "bool";
    props_tbl[9].n = "duplicatesEnabled";
    props_tbl[9].get = (QMember)ov3_27;
    props_tbl[9].set = (QMember)ov3_28;
    props_tbl[9].reset = 0;
    props_tbl[9].gspec = QMetaProperty::Class;
    props_tbl[9].sspec = QMetaProperty::Class;
    props_tbl[9].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QComboBox::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    typedef void (QComboBox::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    typedef void (QComboBox::*m1_t2)(const QString&);
    typedef void (QObject::*om1_t2)(const QString&);
    typedef void (QComboBox::*m1_t3)(int);
    typedef void (QObject::*om1_t3)(int);
    typedef void (QComboBox::*m1_t4)(int);
    typedef void (QObject::*om1_t4)(int);
    typedef void (QComboBox::*m1_t5)();
    typedef void (QObject::*om1_t5)();
    typedef void (QComboBox::*m1_t6)();
    typedef void (QObject::*om1_t6)();
    m1_t0 v1_0 = &QComboBox::clearValidator;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QComboBox::clearEdit;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QComboBox::setEditText;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QComboBox::internalActivate;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QComboBox::internalHighlight;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QComboBox::internalClickTimeout;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QComboBox::returnPressed;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    QMetaData *slot_tbl = QMetaObject::new_metadata(7);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(7);
    slot_tbl[0].name = "clearValidator()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "clearEdit()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "setEditText(const QString&)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Public;
    slot_tbl[3].name = "internalActivate(int)";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Private;
    slot_tbl[4].name = "internalHighlight(int)";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Private;
    slot_tbl[5].name = "internalClickTimeout()";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Private;
    slot_tbl[6].name = "returnPressed()";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Private;
    typedef void (QComboBox::*m2_t0)(int);
    typedef void (QObject::*om2_t0)(int);
    typedef void (QComboBox::*m2_t1)(int);
    typedef void (QObject::*om2_t1)(int);
    typedef void (QComboBox::*m2_t2)(const QString&);
    typedef void (QObject::*om2_t2)(const QString&);
    typedef void (QComboBox::*m2_t3)(const QString&);
    typedef void (QObject::*om2_t3)(const QString&);
    typedef void (QComboBox::*m2_t4)(const QString&);
    typedef void (QObject::*om2_t4)(const QString&);
    m2_t0 v2_0 = &QComboBox::activated;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QComboBox::highlighted;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QComboBox::activated;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    m2_t3 v2_3 = &QComboBox::highlighted;
    om2_t3 ov2_3 = (om2_t3)v2_3;
    m2_t4 v2_4 = &QComboBox::textChanged;
    om2_t4 ov2_4 = (om2_t4)v2_4;
    QMetaData *signal_tbl = QMetaObject::new_metadata(5);
    signal_tbl[0].name = "activated(int)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "highlighted(int)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "activated(const QString&)";
    signal_tbl[2].ptr = (QMember)ov2_2;
    signal_tbl[3].name = "highlighted(const QString&)";
    signal_tbl[3].ptr = (QMember)ov2_3;
    signal_tbl[4].name = "textChanged(const QString&)";
    signal_tbl[4].ptr = (QMember)ov2_4;
    metaObj = QMetaObject::new_metaobject(
	"QComboBox", "QWidget",
	slot_tbl, 7,
	signal_tbl, 5,
#ifndef QT_NO_PROPERTIES
	props_tbl, 10,
	enum_tbl, 1,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL activated
void QComboBox::activated( int t0 )
{
    activate_signal( "activated(int)", t0 );
}

// SIGNAL highlighted
void QComboBox::highlighted( int t0 )
{
    activate_signal( "highlighted(int)", t0 );
}

// SIGNAL activated
void QComboBox::activated( const QString& t0 )
{
    activate_signal_strref( "activated(const QString&)", t0 );
}

// SIGNAL highlighted
void QComboBox::highlighted( const QString& t0 )
{
    activate_signal_strref( "highlighted(const QString&)", t0 );
}

// SIGNAL textChanged
void QComboBox::textChanged( const QString& t0 )
{
    activate_signal_strref( "textChanged(const QString&)", t0 );
}


const char *QMotifStyle::className() const
{
    return "QMotifStyle";
}

QMetaObject *QMotifStyle::metaObj = 0;

#ifdef QWS
static class QMotifStyle_metaObj_Unloader {
public:
    ~QMotifStyle_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QMotifStyle" );
    }
} QMotifStyle_metaObj_unloader;
#endif

void QMotifStyle::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QCommonStyle::className(), "QCommonStyle") != 0 )
	badSuperclassWarning("QMotifStyle","QCommonStyle");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QMotifStyle::tr(const char* s)
{
    return qApp->translate( "QMotifStyle", s, 0 );
}

QString QMotifStyle::tr(const char* s, const char * c)
{
    return qApp->translate( "QMotifStyle", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QMotifStyle::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QCommonStyle::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QMotifStyle", "QCommonStyle",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QWindowsStyle::className() const
{
    return "QWindowsStyle";
}

QMetaObject *QWindowsStyle::metaObj = 0;

#ifdef QWS
static class QWindowsStyle_metaObj_Unloader {
public:
    ~QWindowsStyle_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QWindowsStyle" );
    }
} QWindowsStyle_metaObj_unloader;
#endif

void QWindowsStyle::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QCommonStyle::className(), "QCommonStyle") != 0 )
	badSuperclassWarning("QWindowsStyle","QCommonStyle");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QWindowsStyle::tr(const char* s)
{
    return qApp->translate( "QWindowsStyle", s, 0 );
}

QString QWindowsStyle::tr(const char* s, const char * c)
{
    return qApp->translate( "QWindowsStyle", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QWindowsStyle::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QCommonStyle::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QWindowsStyle", "QCommonStyle",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QGroupBox::className() const
{
    return "QGroupBox";
}

QMetaObject *QGroupBox::metaObj = 0;

#ifdef QWS
static class QGroupBox_metaObj_Unloader {
public:
    ~QGroupBox_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QGroupBox" );
    }
} QGroupBox_metaObj_unloader;
#endif

void QGroupBox::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QFrame::className(), "QFrame") != 0 )
	badSuperclassWarning("QGroupBox","QFrame");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QGroupBox::tr(const char* s)
{
    return qApp->translate( "QGroupBox", s, 0 );
}

QString QGroupBox::tr(const char* s, const char * c)
{
    return qApp->translate( "QGroupBox", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QGroupBox::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QFrame::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef QString (QGroupBox::*m3_t0)()const;
    typedef QString (QObject::*om3_t0)()const;
    typedef void (QGroupBox::*m3_t1)(const QString&);
    typedef void (QObject::*om3_t1)(const QString&);
    typedef int (QGroupBox::*m3_t3)()const;
    typedef int (QObject::*om3_t3)()const;
    typedef void (QGroupBox::*m3_t4)(int);
    typedef void (QObject::*om3_t4)(int);
    typedef Orientation (QGroupBox::*m3_t6)()const;
    typedef Orientation (QObject::*om3_t6)()const;
    typedef void (QGroupBox::*m3_t7)(Orientation);
    typedef void (QObject::*om3_t7)(Orientation);
    typedef int (QGroupBox::*m3_t9)()const;
    typedef int (QObject::*om3_t9)()const;
    typedef void (QGroupBox::*m3_t10)(int);
    typedef void (QObject::*om3_t10)(int);
    m3_t0 v3_0 = &QGroupBox::title;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QGroupBox::setTitle;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QGroupBox::alignment;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QGroupBox::setAlignment;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QGroupBox::orientation;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QGroupBox::setOrientation;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    m3_t9 v3_9 = &QGroupBox::columns;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t10 v3_10 = &QGroupBox::setColumns;
    om3_t10 ov3_10 = (om3_t10)v3_10;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 4 );
    props_tbl[0].t = "QString";
    props_tbl[0].n = "title";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Reference;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "Alignment";
    props_tbl[1].n = "alignment";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::UnresolvedSet|QMetaProperty::StdSet);
    props_tbl[2].t = "Orientation";
    props_tbl[2].n = "orientation";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Class;
    props_tbl[2].setFlags(QMetaProperty::UnresolvedEnum|QMetaProperty::NotDesignable|QMetaProperty::StdSet);
    props_tbl[3].t = "int";
    props_tbl[3].n = "columns";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = (QMember)ov3_10;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Class;
    props_tbl[3].setFlags(QMetaProperty::NotDesignable|QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QGroupBox::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    m1_t0 v1_0 = &QGroupBox::fixFocus;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    QMetaData *slot_tbl = QMetaObject::new_metadata(1);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(1);
    slot_tbl[0].name = "fixFocus()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    metaObj = QMetaObject::new_metaobject(
	"QGroupBox", "QFrame",
	slot_tbl, 1,
	0, 0,
#ifndef QT_NO_PROPERTIES
	props_tbl, 4,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
    metaObj->resolveProperty( &props_tbl[1] );
    metaObj->resolveProperty( &props_tbl[2] );
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QGrid::className() const
{
    return "QGrid";
}

QMetaObject *QGrid::metaObj = 0;

#ifdef QWS
static class QGrid_metaObj_Unloader {
public:
    ~QGrid_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QGrid" );
    }
} QGrid_metaObj_unloader;
#endif

void QGrid::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QFrame::className(), "QFrame") != 0 )
	badSuperclassWarning("QGrid","QFrame");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QGrid::tr(const char* s)
{
    return qApp->translate( "QGrid", s, 0 );
}

QString QGrid::tr(const char* s, const char * c)
{
    return qApp->translate( "QGrid", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QGrid::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QFrame::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QGrid", "QFrame",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QButtonGroup::className() const
{
    return "QButtonGroup";
}

QMetaObject *QButtonGroup::metaObj = 0;

#ifdef QWS
static class QButtonGroup_metaObj_Unloader {
public:
    ~QButtonGroup_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QButtonGroup" );
    }
} QButtonGroup_metaObj_unloader;
#endif

void QButtonGroup::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QGroupBox::className(), "QGroupBox") != 0 )
	badSuperclassWarning("QButtonGroup","QGroupBox");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QButtonGroup::tr(const char* s)
{
    return qApp->translate( "QButtonGroup", s, 0 );
}

QString QButtonGroup::tr(const char* s, const char * c)
{
    return qApp->translate( "QButtonGroup", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QButtonGroup::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QGroupBox::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef bool (QButtonGroup::*m3_t0)()const;
    typedef bool (QObject::*om3_t0)()const;
    typedef void (QButtonGroup::*m3_t1)(bool);
    typedef void (QObject::*om3_t1)(bool);
    typedef bool (QButtonGroup::*m3_t3)()const;
    typedef bool (QObject::*om3_t3)()const;
    typedef void (QButtonGroup::*m3_t4)(bool);
    typedef void (QObject::*om3_t4)(bool);
    m3_t0 v3_0 = &QButtonGroup::isExclusive;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QButtonGroup::setExclusive;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QButtonGroup::isRadioButtonExclusive;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QButtonGroup::setRadioButtonExclusive;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 2 );
    props_tbl[0].t = "bool";
    props_tbl[0].n = "exclusive";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "bool";
    props_tbl[1].n = "radioButtonExclusive";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QButtonGroup::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    typedef void (QButtonGroup::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    typedef void (QButtonGroup::*m1_t2)();
    typedef void (QObject::*om1_t2)();
    typedef void (QButtonGroup::*m1_t3)(bool);
    typedef void (QObject::*om1_t3)(bool);
    m1_t0 v1_0 = &QButtonGroup::buttonPressed;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QButtonGroup::buttonReleased;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QButtonGroup::buttonClicked;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QButtonGroup::buttonToggled;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    QMetaData *slot_tbl = QMetaObject::new_metadata(4);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(4);
    slot_tbl[0].name = "buttonPressed()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Protected;
    slot_tbl[1].name = "buttonReleased()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Protected;
    slot_tbl[2].name = "buttonClicked()";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Protected;
    slot_tbl[3].name = "buttonToggled(bool)";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Protected;
    typedef void (QButtonGroup::*m2_t0)(int);
    typedef void (QObject::*om2_t0)(int);
    typedef void (QButtonGroup::*m2_t1)(int);
    typedef void (QObject::*om2_t1)(int);
    typedef void (QButtonGroup::*m2_t2)(int);
    typedef void (QObject::*om2_t2)(int);
    m2_t0 v2_0 = &QButtonGroup::pressed;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QButtonGroup::released;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QButtonGroup::clicked;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    QMetaData *signal_tbl = QMetaObject::new_metadata(3);
    signal_tbl[0].name = "pressed(int)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "released(int)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "clicked(int)";
    signal_tbl[2].ptr = (QMember)ov2_2;
    metaObj = QMetaObject::new_metaobject(
	"QButtonGroup", "QGroupBox",
	slot_tbl, 4,
	signal_tbl, 3,
#ifndef QT_NO_PROPERTIES
	props_tbl, 2,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL pressed
void QButtonGroup::pressed( int t0 )
{
    activate_signal( "pressed(int)", t0 );
}

// SIGNAL released
void QButtonGroup::released( int t0 )
{
    activate_signal( "released(int)", t0 );
}

// SIGNAL clicked
void QButtonGroup::clicked( int t0 )
{
    activate_signal( "clicked(int)", t0 );
}


const char *QHBox::className() const
{
    return "QHBox";
}

QMetaObject *QHBox::metaObj = 0;

#ifdef QWS
static class QHBox_metaObj_Unloader {
public:
    ~QHBox_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QHBox" );
    }
} QHBox_metaObj_unloader;
#endif

void QHBox::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QFrame::className(), "QFrame") != 0 )
	badSuperclassWarning("QHBox","QFrame");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QHBox::tr(const char* s)
{
    return qApp->translate( "QHBox", s, 0 );
}

QString QHBox::tr(const char* s, const char * c)
{
    return qApp->translate( "QHBox", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QHBox::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QFrame::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QHBox", "QFrame",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QHButtonGroup::className() const
{
    return "QHButtonGroup";
}

QMetaObject *QHButtonGroup::metaObj = 0;

#ifdef QWS
static class QHButtonGroup_metaObj_Unloader {
public:
    ~QHButtonGroup_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QHButtonGroup" );
    }
} QHButtonGroup_metaObj_unloader;
#endif

void QHButtonGroup::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QButtonGroup::className(), "QButtonGroup") != 0 )
	badSuperclassWarning("QHButtonGroup","QButtonGroup");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QHButtonGroup::tr(const char* s)
{
    return qApp->translate( "QHButtonGroup", s, 0 );
}

QString QHButtonGroup::tr(const char* s, const char * c)
{
    return qApp->translate( "QHButtonGroup", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QHButtonGroup::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QButtonGroup::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QHButtonGroup", "QButtonGroup",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QHeader::className() const
{
    return "QHeader";
}

QMetaObject *QHeader::metaObj = 0;

#ifdef QWS
static class QHeader_metaObj_Unloader {
public:
    ~QHeader_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QHeader" );
    }
} QHeader_metaObj_unloader;
#endif

void QHeader::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QWidget::className(), "QWidget") != 0 )
	badSuperclassWarning("QHeader","QWidget");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QHeader::tr(const char* s)
{
    return qApp->translate( "QHeader", s, 0 );
}

QString QHeader::tr(const char* s, const char * c)
{
    return qApp->translate( "QHeader", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QHeader::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QWidget::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef Orientation (QHeader::*m3_t0)()const;
    typedef Orientation (QObject::*om3_t0)()const;
    typedef void (QHeader::*m3_t1)(Orientation);
    typedef void (QObject::*om3_t1)(Orientation);
    typedef bool (QHeader::*m3_t3)()const;
    typedef bool (QObject::*om3_t3)()const;
    typedef void (QHeader::*m3_t4)(bool);
    typedef void (QObject::*om3_t4)(bool);
    typedef int (QHeader::*m3_t6)()const;
    typedef int (QObject::*om3_t6)()const;
    typedef int (QHeader::*m3_t9)()const;
    typedef int (QObject::*om3_t9)()const;
    typedef void (QHeader::*m3_t10)(int);
    typedef void (QObject::*om3_t10)(int);
    typedef bool (QHeader::*m3_t12)()const;
    typedef bool (QObject::*om3_t12)()const;
    typedef void (QHeader::*m3_t13)(bool);
    typedef void (QObject::*om3_t13)(bool);
    m3_t0 v3_0 = &QHeader::orientation;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QHeader::setOrientation;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QHeader::tracking;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QHeader::setTracking;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QHeader::count;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t9 v3_9 = &QHeader::offset;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t10 v3_10 = &QHeader::setOffset;
    om3_t10 ov3_10 = (om3_t10)v3_10;
    m3_t12 v3_12 = &QHeader::isMovingEnabled;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t13 v3_13 = &QHeader::setMovingEnabled;
    om3_t13 ov3_13 = (om3_t13)v3_13;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 5 );
    props_tbl[0].t = "Orientation";
    props_tbl[0].n = "orientation";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].setFlags(QMetaProperty::UnresolvedEnum|QMetaProperty::StdSet);
    props_tbl[1].t = "bool";
    props_tbl[1].n = "tracking";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::StdSet);
    props_tbl[2].t = "int";
    props_tbl[2].n = "count";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = 0;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Unspecified;
    props_tbl[3].t = "int";
    props_tbl[3].n = "offset";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = (QMember)ov3_10;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Class;
    props_tbl[3].setFlags(QMetaProperty::StdSet);
    props_tbl[4].t = "bool";
    props_tbl[4].n = "moving";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = (QMember)ov3_13;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Class;
    props_tbl[4].sspec = QMetaProperty::Class;
#endif // QT_NO_PROPERTIES
    typedef void (QHeader::*m1_t0)(bool);
    typedef void (QObject::*om1_t0)(bool);
    typedef void (QHeader::*m1_t1)(int);
    typedef void (QObject::*om1_t1)(int);
    m1_t0 v1_0 = &QHeader::setUpdatesEnabled;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QHeader::setOffset;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    QMetaData *slot_tbl = QMetaObject::new_metadata(2);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(2);
    slot_tbl[0].name = "setUpdatesEnabled(bool)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "setOffset(int)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    typedef void (QHeader::*m2_t0)(int);
    typedef void (QObject::*om2_t0)(int);
    typedef void (QHeader::*m2_t1)(int);
    typedef void (QObject::*om2_t1)(int);
    typedef void (QHeader::*m2_t2)(int);
    typedef void (QObject::*om2_t2)(int);
    typedef void (QHeader::*m2_t3)(int,int,int);
    typedef void (QObject::*om2_t3)(int,int,int);
    typedef void (QHeader::*m2_t4)(int,int,int);
    typedef void (QObject::*om2_t4)(int,int,int);
    typedef void (QHeader::*m2_t5)(int);
    typedef void (QObject::*om2_t5)(int);
    typedef void (QHeader::*m2_t6)(int,int);
    typedef void (QObject::*om2_t6)(int,int);
    m2_t0 v2_0 = &QHeader::clicked;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QHeader::pressed;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QHeader::released;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    m2_t3 v2_3 = &QHeader::sizeChange;
    om2_t3 ov2_3 = (om2_t3)v2_3;
    m2_t4 v2_4 = &QHeader::indexChange;
    om2_t4 ov2_4 = (om2_t4)v2_4;
    m2_t5 v2_5 = &QHeader::sectionClicked;
    om2_t5 ov2_5 = (om2_t5)v2_5;
    m2_t6 v2_6 = &QHeader::moved;
    om2_t6 ov2_6 = (om2_t6)v2_6;
    QMetaData *signal_tbl = QMetaObject::new_metadata(7);
    signal_tbl[0].name = "clicked(int)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "pressed(int)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "released(int)";
    signal_tbl[2].ptr = (QMember)ov2_2;
    signal_tbl[3].name = "sizeChange(int,int,int)";
    signal_tbl[3].ptr = (QMember)ov2_3;
    signal_tbl[4].name = "indexChange(int,int,int)";
    signal_tbl[4].ptr = (QMember)ov2_4;
    signal_tbl[5].name = "sectionClicked(int)";
    signal_tbl[5].ptr = (QMember)ov2_5;
    signal_tbl[6].name = "moved(int,int)";
    signal_tbl[6].ptr = (QMember)ov2_6;
    metaObj = QMetaObject::new_metaobject(
	"QHeader", "QWidget",
	slot_tbl, 2,
	signal_tbl, 7,
#ifndef QT_NO_PROPERTIES
	props_tbl, 5,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
    metaObj->resolveProperty( &props_tbl[0] );
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL clicked
void QHeader::clicked( int t0 )
{
    activate_signal( "clicked(int)", t0 );
}

// SIGNAL pressed
void QHeader::pressed( int t0 )
{
    activate_signal( "pressed(int)", t0 );
}

// SIGNAL released
void QHeader::released( int t0 )
{
    activate_signal( "released(int)", t0 );
}

// SIGNAL sizeChange
void QHeader::sizeChange( int t0, int t1, int t2 )
{
    // No builtin function for signal parameter type int,int,int
    QConnectionList *clist = receivers("sizeChange(int,int,int)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,int);
    typedef void (QObject::*RT3)(int,int,int);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    RT3 r3;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	    case 3:
#ifdef Q_FP_CCAST_BROKEN
		r3 = reinterpret_cast<RT3>(*(c->member()));
#else
		r3 = (RT3)*(c->member());
#endif
		(object->*r3)(t0, t1, t2);
		break;
	}
    }
}

// SIGNAL indexChange
void QHeader::indexChange( int t0, int t1, int t2 )
{
    // No builtin function for signal parameter type int,int,int
    QConnectionList *clist = receivers("indexChange(int,int,int)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,int);
    typedef void (QObject::*RT3)(int,int,int);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    RT3 r3;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	    case 3:
#ifdef Q_FP_CCAST_BROKEN
		r3 = reinterpret_cast<RT3>(*(c->member()));
#else
		r3 = (RT3)*(c->member());
#endif
		(object->*r3)(t0, t1, t2);
		break;
	}
    }
}

// SIGNAL sectionClicked
void QHeader::sectionClicked( int t0 )
{
    activate_signal( "sectionClicked(int)", t0 );
}

// SIGNAL moved
void QHeader::moved( int t0, int t1 )
{
    // No builtin function for signal parameter type int,int
    QConnectionList *clist = receivers("moved(int,int)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,int);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}


const char *QHGroupBox::className() const
{
    return "QHGroupBox";
}

QMetaObject *QHGroupBox::metaObj = 0;

#ifdef QWS
static class QHGroupBox_metaObj_Unloader {
public:
    ~QHGroupBox_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QHGroupBox" );
    }
} QHGroupBox_metaObj_unloader;
#endif

void QHGroupBox::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QGroupBox::className(), "QGroupBox") != 0 )
	badSuperclassWarning("QHGroupBox","QGroupBox");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QHGroupBox::tr(const char* s)
{
    return qApp->translate( "QHGroupBox", s, 0 );
}

QString QHGroupBox::tr(const char* s, const char * c)
{
    return qApp->translate( "QHGroupBox", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QHGroupBox::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QGroupBox::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QHGroupBox", "QGroupBox",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QLabel::className() const
{
    return "QLabel";
}

QMetaObject *QLabel::metaObj = 0;

#ifdef QWS
static class QLabel_metaObj_Unloader {
public:
    ~QLabel_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QLabel" );
    }
} QLabel_metaObj_unloader;
#endif

void QLabel::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QFrame::className(), "QFrame") != 0 )
	badSuperclassWarning("QLabel","QFrame");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QLabel::tr(const char* s)
{
    return qApp->translate( "QLabel", s, 0 );
}

QString QLabel::tr(const char* s, const char * c)
{
    return qApp->translate( "QLabel", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QLabel::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QFrame::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef QString (QLabel::*m3_t0)()const;
    typedef QString (QObject::*om3_t0)()const;
    typedef void (QLabel::*m3_t1)(const QString&);
    typedef void (QObject::*om3_t1)(const QString&);
    typedef TextFormat (QLabel::*m3_t3)()const;
    typedef TextFormat (QObject::*om3_t3)()const;
    typedef void (QLabel::*m3_t4)(TextFormat);
    typedef void (QObject::*om3_t4)(TextFormat);
    typedef QPixmap *  (QLabel::*m3_t6)()const;
    typedef QPixmap *  (QObject::*om3_t6)()const;
    typedef void (QLabel::*m3_t7)(const QPixmap&);
    typedef void (QObject::*om3_t7)(const QPixmap&);
    typedef bool (QLabel::*m3_t9)()const;
    typedef bool (QObject::*om3_t9)()const;
    typedef void (QLabel::*m3_t10)(bool);
    typedef void (QObject::*om3_t10)(bool);
    typedef int (QLabel::*m3_t12)()const;
    typedef int (QObject::*om3_t12)()const;
    typedef void (QLabel::*m3_t13)(int);
    typedef void (QObject::*om3_t13)(int);
    typedef int (QLabel::*m3_t15)()const;
    typedef int (QObject::*om3_t15)()const;
    typedef void (QLabel::*m3_t16)(int);
    typedef void (QObject::*om3_t16)(int);
    m3_t0 v3_0 = &QLabel::text;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QLabel::setText;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QLabel::textFormat;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QLabel::setTextFormat;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QLabel::pixmap;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QLabel::setPixmap;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    m3_t9 v3_9 = &QLabel::hasScaledContents;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t10 v3_10 = &QLabel::setScaledContents;
    om3_t10 ov3_10 = (om3_t10)v3_10;
    m3_t12 v3_12 = &QLabel::alignment;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t13 v3_13 = &QLabel::setAlignment;
    om3_t13 ov3_13 = (om3_t13)v3_13;
    m3_t15 v3_15 = &QLabel::indent;
    om3_t15 ov3_15 = (om3_t15)v3_15;
    m3_t16 v3_16 = &QLabel::setIndent;
    om3_t16 ov3_16 = (om3_t16)v3_16;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 6 );
    props_tbl[0].t = "QString";
    props_tbl[0].n = "text";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Reference;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "TextFormat";
    props_tbl[1].n = "textFormat";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::UnresolvedEnum|QMetaProperty::StdSet);
    props_tbl[2].t = "QPixmap";
    props_tbl[2].n = "pixmap";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Pointer;
    props_tbl[2].sspec = QMetaProperty::Reference;
    props_tbl[2].setFlags(QMetaProperty::StdSet);
    props_tbl[3].t = "bool";
    props_tbl[3].n = "scaledContents";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = (QMember)ov3_10;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Class;
    props_tbl[3].setFlags(QMetaProperty::StdSet);
    props_tbl[4].t = "Alignment";
    props_tbl[4].n = "alignment";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = (QMember)ov3_13;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Class;
    props_tbl[4].sspec = QMetaProperty::Class;
    props_tbl[4].setFlags(QMetaProperty::UnresolvedSet|QMetaProperty::StdSet);
    props_tbl[5].t = "int";
    props_tbl[5].n = "indent";
    props_tbl[5].get = (QMember)ov3_15;
    props_tbl[5].set = (QMember)ov3_16;
    props_tbl[5].reset = 0;
    props_tbl[5].gspec = QMetaProperty::Class;
    props_tbl[5].sspec = QMetaProperty::Class;
    props_tbl[5].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QLabel::*m1_t0)(const QString&);
    typedef void (QObject::*om1_t0)(const QString&);
    typedef void (QLabel::*m1_t1)(const QPixmap&);
    typedef void (QObject::*om1_t1)(const QPixmap&);
    typedef void (QLabel::*m1_t2)(const QMovie&);
    typedef void (QObject::*om1_t2)(const QMovie&);
    typedef void (QLabel::*m1_t3)(int);
    typedef void (QObject::*om1_t3)(int);
    typedef void (QLabel::*m1_t4)(double);
    typedef void (QObject::*om1_t4)(double);
    typedef void (QLabel::*m1_t5)();
    typedef void (QObject::*om1_t5)();
    typedef void (QLabel::*m1_t6)();
    typedef void (QObject::*om1_t6)();
    typedef void (QLabel::*m1_t7)();
    typedef void (QObject::*om1_t7)();
    typedef void (QLabel::*m1_t8)(const QRect&);
    typedef void (QObject::*om1_t8)(const QRect&);
    typedef void (QLabel::*m1_t9)(const QSize&);
    typedef void (QObject::*om1_t9)(const QSize&);
    m1_t0 v1_0 = &QLabel::setText;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QLabel::setPixmap;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QLabel::setMovie;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QLabel::setNum;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QLabel::setNum;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QLabel::clear;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QLabel::acceleratorSlot;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    m1_t7 v1_7 = &QLabel::buddyDied;
    om1_t7 ov1_7 = (om1_t7)v1_7;
    m1_t8 v1_8 = &QLabel::movieUpdated;
    om1_t8 ov1_8 = (om1_t8)v1_8;
    m1_t9 v1_9 = &QLabel::movieResized;
    om1_t9 ov1_9 = (om1_t9)v1_9;
    QMetaData *slot_tbl = QMetaObject::new_metadata(10);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(10);
    slot_tbl[0].name = "setText(const QString&)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "setPixmap(const QPixmap&)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "setMovie(const QMovie&)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Public;
    slot_tbl[3].name = "setNum(int)";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Public;
    slot_tbl[4].name = "setNum(double)";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Public;
    slot_tbl[5].name = "clear()";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Public;
    slot_tbl[6].name = "acceleratorSlot()";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Private;
    slot_tbl[7].name = "buddyDied()";
    slot_tbl[7].ptr = (QMember)ov1_7;
    slot_tbl_access[7] = QMetaData::Private;
    slot_tbl[8].name = "movieUpdated(const QRect&)";
    slot_tbl[8].ptr = (QMember)ov1_8;
    slot_tbl_access[8] = QMetaData::Private;
    slot_tbl[9].name = "movieResized(const QSize&)";
    slot_tbl[9].ptr = (QMember)ov1_9;
    slot_tbl_access[9] = QMetaData::Private;
    metaObj = QMetaObject::new_metaobject(
	"QLabel", "QFrame",
	slot_tbl, 10,
	0, 0,
#ifndef QT_NO_PROPERTIES
	props_tbl, 6,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
    metaObj->resolveProperty( &props_tbl[1] );
    metaObj->resolveProperty( &props_tbl[4] );
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QLCDNumber::className() const
{
    return "QLCDNumber";
}

QMetaObject *QLCDNumber::metaObj = 0;

#ifdef QWS
static class QLCDNumber_metaObj_Unloader {
public:
    ~QLCDNumber_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QLCDNumber" );
    }
} QLCDNumber_metaObj_unloader;
#endif

void QLCDNumber::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QFrame::className(), "QFrame") != 0 )
	badSuperclassWarning("QLCDNumber","QFrame");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QLCDNumber::tr(const char* s)
{
    return qApp->translate( "QLCDNumber", s, 0 );
}

QString QLCDNumber::tr(const char* s, const char * c)
{
    return qApp->translate( "QLCDNumber", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QLCDNumber::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QFrame::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    QMetaEnum* enum_tbl = QMetaObject::new_metaenum( 2 );
    enum_tbl[0].name = "Mode";
    enum_tbl[0].count = 8;
    enum_tbl[0].items = QMetaObject::new_metaenum_item( 8 );
    enum_tbl[0].set = FALSE;
    enum_tbl[0].items[0].key = "Hex";
    enum_tbl[0].items[0].value = (int) QLCDNumber::Hex;
    enum_tbl[0].items[1].key = "HEX";
    enum_tbl[0].items[1].value = (int) QLCDNumber::HEX;
    enum_tbl[0].items[2].key = "Dec";
    enum_tbl[0].items[2].value = (int) QLCDNumber::Dec;
    enum_tbl[0].items[3].key = "DEC";
    enum_tbl[0].items[3].value = (int) QLCDNumber::DEC;
    enum_tbl[0].items[4].key = "Oct";
    enum_tbl[0].items[4].value = (int) QLCDNumber::Oct;
    enum_tbl[0].items[5].key = "OCT";
    enum_tbl[0].items[5].value = (int) QLCDNumber::OCT;
    enum_tbl[0].items[6].key = "Bin";
    enum_tbl[0].items[6].value = (int) QLCDNumber::Bin;
    enum_tbl[0].items[7].key = "BIN";
    enum_tbl[0].items[7].value = (int) QLCDNumber::BIN;
    enum_tbl[1].name = "SegmentStyle";
    enum_tbl[1].count = 3;
    enum_tbl[1].items = QMetaObject::new_metaenum_item( 3 );
    enum_tbl[1].set = FALSE;
    enum_tbl[1].items[0].key = "Outline";
    enum_tbl[1].items[0].value = (int) QLCDNumber::Outline;
    enum_tbl[1].items[1].key = "Filled";
    enum_tbl[1].items[1].value = (int) QLCDNumber::Filled;
    enum_tbl[1].items[2].key = "Flat";
    enum_tbl[1].items[2].value = (int) QLCDNumber::Flat;
#endif // QT_NO_PROPERTIES
#ifndef QT_NO_PROPERTIES
    typedef bool (QLCDNumber::*m3_t0)()const;
    typedef bool (QObject::*om3_t0)()const;
    typedef void (QLCDNumber::*m3_t1)(bool);
    typedef void (QObject::*om3_t1)(bool);
    typedef int (QLCDNumber::*m3_t3)()const;
    typedef int (QObject::*om3_t3)()const;
    typedef void (QLCDNumber::*m3_t4)(int);
    typedef void (QObject::*om3_t4)(int);
    typedef Mode (QLCDNumber::*m3_t6)()const;
    typedef Mode (QObject::*om3_t6)()const;
    typedef void (QLCDNumber::*m3_t7)(Mode);
    typedef void (QObject::*om3_t7)(Mode);
    typedef SegmentStyle (QLCDNumber::*m3_t9)()const;
    typedef SegmentStyle (QObject::*om3_t9)()const;
    typedef void (QLCDNumber::*m3_t10)(SegmentStyle);
    typedef void (QObject::*om3_t10)(SegmentStyle);
    typedef double (QLCDNumber::*m3_t12)()const;
    typedef double (QObject::*om3_t12)()const;
    typedef void (QLCDNumber::*m3_t13)(double);
    typedef void (QObject::*om3_t13)(double);
    typedef int (QLCDNumber::*m3_t15)()const;
    typedef int (QObject::*om3_t15)()const;
    typedef void (QLCDNumber::*m3_t16)(int);
    typedef void (QObject::*om3_t16)(int);
    m3_t0 v3_0 = &QLCDNumber::smallDecimalPoint;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QLCDNumber::setSmallDecimalPoint;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QLCDNumber::numDigits;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QLCDNumber::setNumDigits;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QLCDNumber::mode;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QLCDNumber::setMode;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    m3_t9 v3_9 = &QLCDNumber::segmentStyle;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t10 v3_10 = &QLCDNumber::setSegmentStyle;
    om3_t10 ov3_10 = (om3_t10)v3_10;
    m3_t12 v3_12 = &QLCDNumber::value;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t13 v3_13 = &QLCDNumber::display;
    om3_t13 ov3_13 = (om3_t13)v3_13;
    m3_t15 v3_15 = &QLCDNumber::intValue;
    om3_t15 ov3_15 = (om3_t15)v3_15;
    m3_t16 v3_16 = &QLCDNumber::display;
    om3_t16 ov3_16 = (om3_t16)v3_16;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 6 );
    props_tbl[0].t = "bool";
    props_tbl[0].n = "smallDecimalPoint";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "int";
    props_tbl[1].n = "numDigits";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::StdSet);
    props_tbl[2].t = "Mode";
    props_tbl[2].n = "mode";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Class;
    props_tbl[2].enumData = &enum_tbl[0];
    props_tbl[2].setFlags(QMetaProperty::StdSet);
    props_tbl[3].t = "SegmentStyle";
    props_tbl[3].n = "segmentStyle";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = (QMember)ov3_10;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Class;
    props_tbl[3].enumData = &enum_tbl[1];
    props_tbl[3].setFlags(QMetaProperty::StdSet);
    props_tbl[4].t = "double";
    props_tbl[4].n = "value";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = (QMember)ov3_13;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Class;
    props_tbl[4].sspec = QMetaProperty::Class;
    props_tbl[5].t = "int";
    props_tbl[5].n = "intValue";
    props_tbl[5].get = (QMember)ov3_15;
    props_tbl[5].set = (QMember)ov3_16;
    props_tbl[5].reset = 0;
    props_tbl[5].gspec = QMetaProperty::Class;
    props_tbl[5].sspec = QMetaProperty::Class;
#endif // QT_NO_PROPERTIES
    typedef void (QLCDNumber::*m1_t0)(int);
    typedef void (QObject::*om1_t0)(int);
    typedef void (QLCDNumber::*m1_t1)(double);
    typedef void (QObject::*om1_t1)(double);
    typedef void (QLCDNumber::*m1_t2)(const QString&);
    typedef void (QObject::*om1_t2)(const QString&);
    typedef void (QLCDNumber::*m1_t3)();
    typedef void (QObject::*om1_t3)();
    typedef void (QLCDNumber::*m1_t4)();
    typedef void (QObject::*om1_t4)();
    typedef void (QLCDNumber::*m1_t5)();
    typedef void (QObject::*om1_t5)();
    typedef void (QLCDNumber::*m1_t6)();
    typedef void (QObject::*om1_t6)();
    typedef void (QLCDNumber::*m1_t7)(bool);
    typedef void (QObject::*om1_t7)(bool);
    m1_t0 v1_0 = &QLCDNumber::display;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QLCDNumber::display;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QLCDNumber::display;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QLCDNumber::setHexMode;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QLCDNumber::setDecMode;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QLCDNumber::setOctMode;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QLCDNumber::setBinMode;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    m1_t7 v1_7 = &QLCDNumber::setSmallDecimalPoint;
    om1_t7 ov1_7 = (om1_t7)v1_7;
    QMetaData *slot_tbl = QMetaObject::new_metadata(8);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(8);
    slot_tbl[0].name = "display(int)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "display(double)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "display(const QString&)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Public;
    slot_tbl[3].name = "setHexMode()";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Public;
    slot_tbl[4].name = "setDecMode()";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Public;
    slot_tbl[5].name = "setOctMode()";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Public;
    slot_tbl[6].name = "setBinMode()";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Public;
    slot_tbl[7].name = "setSmallDecimalPoint(bool)";
    slot_tbl[7].ptr = (QMember)ov1_7;
    slot_tbl_access[7] = QMetaData::Public;
    typedef void (QLCDNumber::*m2_t0)();
    typedef void (QObject::*om2_t0)();
    m2_t0 v2_0 = &QLCDNumber::overflow;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    QMetaData *signal_tbl = QMetaObject::new_metadata(1);
    signal_tbl[0].name = "overflow()";
    signal_tbl[0].ptr = (QMember)ov2_0;
    metaObj = QMetaObject::new_metaobject(
	"QLCDNumber", "QFrame",
	slot_tbl, 8,
	signal_tbl, 1,
#ifndef QT_NO_PROPERTIES
	props_tbl, 6,
	enum_tbl, 2,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL overflow
void QLCDNumber::overflow()
{
    activate_signal( "overflow()" );
}


const char *QLineEdit::className() const
{
    return "QLineEdit";
}

QMetaObject *QLineEdit::metaObj = 0;

#ifdef QWS
static class QLineEdit_metaObj_Unloader {
public:
    ~QLineEdit_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QLineEdit" );
    }
} QLineEdit_metaObj_unloader;
#endif

void QLineEdit::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QWidget::className(), "QWidget") != 0 )
	badSuperclassWarning("QLineEdit","QWidget");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QLineEdit::tr(const char* s)
{
    return qApp->translate( "QLineEdit", s, 0 );
}

QString QLineEdit::tr(const char* s, const char * c)
{
    return qApp->translate( "QLineEdit", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QLineEdit::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QWidget::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    QMetaEnum* enum_tbl = QMetaObject::new_metaenum( 1 );
    enum_tbl[0].name = "EchoMode";
    enum_tbl[0].count = 3;
    enum_tbl[0].items = QMetaObject::new_metaenum_item( 3 );
    enum_tbl[0].set = FALSE;
    enum_tbl[0].items[0].key = "Normal";
    enum_tbl[0].items[0].value = (int) QLineEdit::Normal;
    enum_tbl[0].items[1].key = "NoEcho";
    enum_tbl[0].items[1].value = (int) QLineEdit::NoEcho;
    enum_tbl[0].items[2].key = "Password";
    enum_tbl[0].items[2].value = (int) QLineEdit::Password;
#endif // QT_NO_PROPERTIES
#ifndef QT_NO_PROPERTIES
    typedef QString (QLineEdit::*m3_t0)()const;
    typedef QString (QObject::*om3_t0)()const;
    typedef void (QLineEdit::*m3_t1)(const QString&);
    typedef void (QObject::*om3_t1)(const QString&);
    typedef int (QLineEdit::*m3_t3)()const;
    typedef int (QObject::*om3_t3)()const;
    typedef void (QLineEdit::*m3_t4)(int);
    typedef void (QObject::*om3_t4)(int);
    typedef bool (QLineEdit::*m3_t6)()const;
    typedef bool (QObject::*om3_t6)()const;
    typedef void (QLineEdit::*m3_t7)(bool);
    typedef void (QObject::*om3_t7)(bool);
    typedef EchoMode (QLineEdit::*m3_t9)()const;
    typedef EchoMode (QObject::*om3_t9)()const;
    typedef void (QLineEdit::*m3_t10)(EchoMode);
    typedef void (QObject::*om3_t10)(EchoMode);
    typedef QString (QLineEdit::*m3_t12)()const;
    typedef QString (QObject::*om3_t12)()const;
    typedef int (QLineEdit::*m3_t15)()const;
    typedef int (QObject::*om3_t15)()const;
    typedef void (QLineEdit::*m3_t16)(int);
    typedef void (QObject::*om3_t16)(int);
    typedef int (QLineEdit::*m3_t18)()const;
    typedef int (QObject::*om3_t18)()const;
    typedef void (QLineEdit::*m3_t19)(int);
    typedef void (QObject::*om3_t19)(int);
    typedef bool (QLineEdit::*m3_t21)()const;
    typedef bool (QObject::*om3_t21)()const;
    typedef void (QLineEdit::*m3_t22)(bool);
    typedef void (QObject::*om3_t22)(bool);
    typedef bool (QLineEdit::*m3_t24)()const;
    typedef bool (QObject::*om3_t24)()const;
    typedef QString (QLineEdit::*m3_t27)()const;
    typedef QString (QObject::*om3_t27)()const;
    m3_t0 v3_0 = &QLineEdit::text;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QLineEdit::setText;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QLineEdit::maxLength;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QLineEdit::setMaxLength;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QLineEdit::frame;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QLineEdit::setFrame;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    m3_t9 v3_9 = &QLineEdit::echoMode;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t10 v3_10 = &QLineEdit::setEchoMode;
    om3_t10 ov3_10 = (om3_t10)v3_10;
    m3_t12 v3_12 = &QLineEdit::displayText;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t15 v3_15 = &QLineEdit::cursorPosition;
    om3_t15 ov3_15 = (om3_t15)v3_15;
    m3_t16 v3_16 = &QLineEdit::setCursorPosition;
    om3_t16 ov3_16 = (om3_t16)v3_16;
    m3_t18 v3_18 = &QLineEdit::alignment;
    om3_t18 ov3_18 = (om3_t18)v3_18;
    m3_t19 v3_19 = &QLineEdit::setAlignment;
    om3_t19 ov3_19 = (om3_t19)v3_19;
    m3_t21 v3_21 = &QLineEdit::edited;
    om3_t21 ov3_21 = (om3_t21)v3_21;
    m3_t22 v3_22 = &QLineEdit::setEdited;
    om3_t22 ov3_22 = (om3_t22)v3_22;
    m3_t24 v3_24 = &QLineEdit::hasMarkedText;
    om3_t24 ov3_24 = (om3_t24)v3_24;
    m3_t27 v3_27 = &QLineEdit::markedText;
    om3_t27 ov3_27 = (om3_t27)v3_27;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 10 );
    props_tbl[0].t = "QString";
    props_tbl[0].n = "text";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Reference;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "int";
    props_tbl[1].n = "maxLength";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::StdSet);
    props_tbl[2].t = "bool";
    props_tbl[2].n = "frame";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Class;
    props_tbl[2].setFlags(QMetaProperty::StdSet);
    props_tbl[3].t = "EchoMode";
    props_tbl[3].n = "echoMode";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = (QMember)ov3_10;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Class;
    props_tbl[3].enumData = &enum_tbl[0];
    props_tbl[3].setFlags(QMetaProperty::StdSet);
    props_tbl[4].t = "QString";
    props_tbl[4].n = "displayText";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = 0;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Class;
    props_tbl[4].sspec = QMetaProperty::Unspecified;
    props_tbl[5].t = "int";
    props_tbl[5].n = "cursorPosition";
    props_tbl[5].get = (QMember)ov3_15;
    props_tbl[5].set = (QMember)ov3_16;
    props_tbl[5].reset = 0;
    props_tbl[5].gspec = QMetaProperty::Class;
    props_tbl[5].sspec = QMetaProperty::Class;
    props_tbl[5].setFlags(QMetaProperty::StdSet);
    props_tbl[6].t = "Alignment";
    props_tbl[6].n = "alignment";
    props_tbl[6].get = (QMember)ov3_18;
    props_tbl[6].set = (QMember)ov3_19;
    props_tbl[6].reset = 0;
    props_tbl[6].gspec = QMetaProperty::Class;
    props_tbl[6].sspec = QMetaProperty::Class;
    props_tbl[6].setFlags(QMetaProperty::UnresolvedSet|QMetaProperty::StdSet);
    props_tbl[7].t = "bool";
    props_tbl[7].n = "edited";
    props_tbl[7].get = (QMember)ov3_21;
    props_tbl[7].set = (QMember)ov3_22;
    props_tbl[7].reset = 0;
    props_tbl[7].gspec = QMetaProperty::Class;
    props_tbl[7].sspec = QMetaProperty::Class;
    props_tbl[7].setFlags(QMetaProperty::StdSet);
    props_tbl[8].t = "bool";
    props_tbl[8].n = "hasMarkedText";
    props_tbl[8].get = (QMember)ov3_24;
    props_tbl[8].set = 0;
    props_tbl[8].reset = 0;
    props_tbl[8].gspec = QMetaProperty::Class;
    props_tbl[8].sspec = QMetaProperty::Unspecified;
    props_tbl[9].t = "QString";
    props_tbl[9].n = "markedText";
    props_tbl[9].get = (QMember)ov3_27;
    props_tbl[9].set = 0;
    props_tbl[9].reset = 0;
    props_tbl[9].gspec = QMetaProperty::Class;
    props_tbl[9].sspec = QMetaProperty::Unspecified;
#endif // QT_NO_PROPERTIES
    typedef void (QLineEdit::*m1_t0)(const QString&);
    typedef void (QObject::*om1_t0)(const QString&);
    typedef void (QLineEdit::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    typedef void (QLineEdit::*m1_t2)();
    typedef void (QObject::*om1_t2)();
    typedef void (QLineEdit::*m1_t3)();
    typedef void (QObject::*om1_t3)();
    typedef void (QLineEdit::*m1_t4)(const QString&);
    typedef void (QObject::*om1_t4)(const QString&);
    typedef void (QLineEdit::*m1_t5)();
    typedef void (QObject::*om1_t5)();
    typedef void (QLineEdit::*m1_t6)();
    typedef void (QObject::*om1_t6)();
    typedef void (QLineEdit::*m1_t7)();
    typedef void (QObject::*om1_t7)();
    typedef void (QLineEdit::*m1_t8)();
    typedef void (QObject::*om1_t8)();
    typedef void (QLineEdit::*m1_t9)();
    typedef void (QObject::*om1_t9)();
    m1_t0 v1_0 = &QLineEdit::setText;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QLineEdit::selectAll;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QLineEdit::deselect;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QLineEdit::clearValidator;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QLineEdit::insert;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QLineEdit::clear;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QLineEdit::clipboardChanged;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    m1_t7 v1_7 = &QLineEdit::blinkSlot;
    om1_t7 ov1_7 = (om1_t7)v1_7;
    m1_t8 v1_8 = &QLineEdit::dragScrollSlot;
    om1_t8 ov1_8 = (om1_t8)v1_8;
    m1_t9 v1_9 = &QLineEdit::doDrag;
    om1_t9 ov1_9 = (om1_t9)v1_9;
    QMetaData *slot_tbl = QMetaObject::new_metadata(10);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(10);
    slot_tbl[0].name = "setText(const QString&)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "selectAll()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "deselect()";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Public;
    slot_tbl[3].name = "clearValidator()";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Public;
    slot_tbl[4].name = "insert(const QString&)";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Public;
    slot_tbl[5].name = "clear()";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Public;
    slot_tbl[6].name = "clipboardChanged()";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Private;
    slot_tbl[7].name = "blinkSlot()";
    slot_tbl[7].ptr = (QMember)ov1_7;
    slot_tbl_access[7] = QMetaData::Private;
    slot_tbl[8].name = "dragScrollSlot()";
    slot_tbl[8].ptr = (QMember)ov1_8;
    slot_tbl_access[8] = QMetaData::Private;
    slot_tbl[9].name = "doDrag()";
    slot_tbl[9].ptr = (QMember)ov1_9;
    slot_tbl_access[9] = QMetaData::Private;
    typedef void (QLineEdit::*m2_t0)(const QString&);
    typedef void (QObject::*om2_t0)(const QString&);
    typedef void (QLineEdit::*m2_t1)();
    typedef void (QObject::*om2_t1)();
    m2_t0 v2_0 = &QLineEdit::textChanged;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QLineEdit::returnPressed;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    QMetaData *signal_tbl = QMetaObject::new_metadata(2);
    signal_tbl[0].name = "textChanged(const QString&)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "returnPressed()";
    signal_tbl[1].ptr = (QMember)ov2_1;
    metaObj = QMetaObject::new_metaobject(
	"QLineEdit", "QWidget",
	slot_tbl, 10,
	signal_tbl, 2,
#ifndef QT_NO_PROPERTIES
	props_tbl, 10,
	enum_tbl, 1,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
    metaObj->resolveProperty( &props_tbl[6] );
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL textChanged
void QLineEdit::textChanged( const QString& t0 )
{
    activate_signal_strref( "textChanged(const QString&)", t0 );
}

// SIGNAL returnPressed
void QLineEdit::returnPressed()
{
    activate_signal( "returnPressed()" );
}


const char *QScrollBar::className() const
{
    return "QScrollBar";
}

QMetaObject *QScrollBar::metaObj = 0;

#ifdef QWS
static class QScrollBar_metaObj_Unloader {
public:
    ~QScrollBar_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QScrollBar" );
    }
} QScrollBar_metaObj_unloader;
#endif

void QScrollBar::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QWidget::className(), "QWidget") != 0 )
	badSuperclassWarning("QScrollBar","QWidget");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QScrollBar::tr(const char* s)
{
    return qApp->translate( "QScrollBar", s, 0 );
}

QString QScrollBar::tr(const char* s, const char * c)
{
    return qApp->translate( "QScrollBar", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QScrollBar::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QWidget::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef int (QScrollBar::*m3_t0)()const;
    typedef int (QObject::*om3_t0)()const;
    typedef void (QScrollBar::*m3_t1)(int);
    typedef void (QObject::*om3_t1)(int);
    typedef int (QScrollBar::*m3_t3)()const;
    typedef int (QObject::*om3_t3)()const;
    typedef void (QScrollBar::*m3_t4)(int);
    typedef void (QObject::*om3_t4)(int);
    typedef int (QScrollBar::*m3_t6)()const;
    typedef int (QObject::*om3_t6)()const;
    typedef void (QScrollBar::*m3_t7)(int);
    typedef void (QObject::*om3_t7)(int);
    typedef int (QScrollBar::*m3_t9)()const;
    typedef int (QObject::*om3_t9)()const;
    typedef void (QScrollBar::*m3_t10)(int);
    typedef void (QObject::*om3_t10)(int);
    typedef int (QScrollBar::*m3_t12)()const;
    typedef int (QObject::*om3_t12)()const;
    typedef void (QScrollBar::*m3_t13)(int);
    typedef void (QObject::*om3_t13)(int);
    typedef bool (QScrollBar::*m3_t15)()const;
    typedef bool (QObject::*om3_t15)()const;
    typedef void (QScrollBar::*m3_t16)(bool);
    typedef void (QObject::*om3_t16)(bool);
    typedef bool (QScrollBar::*m3_t18)()const;
    typedef bool (QObject::*om3_t18)()const;
    typedef Orientation (QScrollBar::*m3_t21)()const;
    typedef Orientation (QObject::*om3_t21)()const;
    typedef void (QScrollBar::*m3_t22)(Orientation);
    typedef void (QObject::*om3_t22)(Orientation);
    m3_t0 v3_0 = &QScrollBar::minValue;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QScrollBar::setMinValue;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QScrollBar::maxValue;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QScrollBar::setMaxValue;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QScrollBar::lineStep;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QScrollBar::setLineStep;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    m3_t9 v3_9 = &QScrollBar::pageStep;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t10 v3_10 = &QScrollBar::setPageStep;
    om3_t10 ov3_10 = (om3_t10)v3_10;
    m3_t12 v3_12 = &QScrollBar::value;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t13 v3_13 = &QScrollBar::setValue;
    om3_t13 ov3_13 = (om3_t13)v3_13;
    m3_t15 v3_15 = &QScrollBar::tracking;
    om3_t15 ov3_15 = (om3_t15)v3_15;
    m3_t16 v3_16 = &QScrollBar::setTracking;
    om3_t16 ov3_16 = (om3_t16)v3_16;
    m3_t18 v3_18 = &QScrollBar::draggingSlider;
    om3_t18 ov3_18 = (om3_t18)v3_18;
    m3_t21 v3_21 = &QScrollBar::orientation;
    om3_t21 ov3_21 = (om3_t21)v3_21;
    m3_t22 v3_22 = &QScrollBar::setOrientation;
    om3_t22 ov3_22 = (om3_t22)v3_22;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 8 );
    props_tbl[0].t = "int";
    props_tbl[0].n = "minValue";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "int";
    props_tbl[1].n = "maxValue";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::StdSet);
    props_tbl[2].t = "int";
    props_tbl[2].n = "lineStep";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Class;
    props_tbl[2].setFlags(QMetaProperty::StdSet);
    props_tbl[3].t = "int";
    props_tbl[3].n = "pageStep";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = (QMember)ov3_10;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Class;
    props_tbl[3].setFlags(QMetaProperty::StdSet);
    props_tbl[4].t = "int";
    props_tbl[4].n = "value";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = (QMember)ov3_13;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Class;
    props_tbl[4].sspec = QMetaProperty::Class;
    props_tbl[4].setFlags(QMetaProperty::StdSet);
    props_tbl[5].t = "bool";
    props_tbl[5].n = "tracking";
    props_tbl[5].get = (QMember)ov3_15;
    props_tbl[5].set = (QMember)ov3_16;
    props_tbl[5].reset = 0;
    props_tbl[5].gspec = QMetaProperty::Class;
    props_tbl[5].sspec = QMetaProperty::Class;
    props_tbl[5].setFlags(QMetaProperty::StdSet);
    props_tbl[6].t = "bool";
    props_tbl[6].n = "draggingSlider";
    props_tbl[6].get = (QMember)ov3_18;
    props_tbl[6].set = 0;
    props_tbl[6].reset = 0;
    props_tbl[6].gspec = QMetaProperty::Class;
    props_tbl[6].sspec = QMetaProperty::Unspecified;
    props_tbl[7].t = "Orientation";
    props_tbl[7].n = "orientation";
    props_tbl[7].get = (QMember)ov3_21;
    props_tbl[7].set = (QMember)ov3_22;
    props_tbl[7].reset = 0;
    props_tbl[7].gspec = QMetaProperty::Class;
    props_tbl[7].sspec = QMetaProperty::Class;
    props_tbl[7].setFlags(QMetaProperty::UnresolvedEnum|QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QScrollBar::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    m1_t0 v1_0 = &QScrollBar::doAutoRepeat;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    QMetaData *slot_tbl = QMetaObject::new_metadata(1);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(1);
    slot_tbl[0].name = "doAutoRepeat()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    typedef void (QScrollBar::*m2_t0)(int);
    typedef void (QObject::*om2_t0)(int);
    typedef void (QScrollBar::*m2_t1)();
    typedef void (QObject::*om2_t1)();
    typedef void (QScrollBar::*m2_t2)(int);
    typedef void (QObject::*om2_t2)(int);
    typedef void (QScrollBar::*m2_t3)();
    typedef void (QObject::*om2_t3)();
    typedef void (QScrollBar::*m2_t4)();
    typedef void (QObject::*om2_t4)();
    typedef void (QScrollBar::*m2_t5)();
    typedef void (QObject::*om2_t5)();
    typedef void (QScrollBar::*m2_t6)();
    typedef void (QObject::*om2_t6)();
    typedef void (QScrollBar::*m2_t7)();
    typedef void (QObject::*om2_t7)();
    m2_t0 v2_0 = &QScrollBar::valueChanged;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QScrollBar::sliderPressed;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QScrollBar::sliderMoved;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    m2_t3 v2_3 = &QScrollBar::sliderReleased;
    om2_t3 ov2_3 = (om2_t3)v2_3;
    m2_t4 v2_4 = &QScrollBar::nextLine;
    om2_t4 ov2_4 = (om2_t4)v2_4;
    m2_t5 v2_5 = &QScrollBar::prevLine;
    om2_t5 ov2_5 = (om2_t5)v2_5;
    m2_t6 v2_6 = &QScrollBar::nextPage;
    om2_t6 ov2_6 = (om2_t6)v2_6;
    m2_t7 v2_7 = &QScrollBar::prevPage;
    om2_t7 ov2_7 = (om2_t7)v2_7;
    QMetaData *signal_tbl = QMetaObject::new_metadata(8);
    signal_tbl[0].name = "valueChanged(int)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "sliderPressed()";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "sliderMoved(int)";
    signal_tbl[2].ptr = (QMember)ov2_2;
    signal_tbl[3].name = "sliderReleased()";
    signal_tbl[3].ptr = (QMember)ov2_3;
    signal_tbl[4].name = "nextLine()";
    signal_tbl[4].ptr = (QMember)ov2_4;
    signal_tbl[5].name = "prevLine()";
    signal_tbl[5].ptr = (QMember)ov2_5;
    signal_tbl[6].name = "nextPage()";
    signal_tbl[6].ptr = (QMember)ov2_6;
    signal_tbl[7].name = "prevPage()";
    signal_tbl[7].ptr = (QMember)ov2_7;
    metaObj = QMetaObject::new_metaobject(
	"QScrollBar", "QWidget",
	slot_tbl, 1,
	signal_tbl, 8,
#ifndef QT_NO_PROPERTIES
	props_tbl, 8,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
    metaObj->resolveProperty( &props_tbl[7] );
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL valueChanged
void QScrollBar::valueChanged( int t0 )
{
    activate_signal( "valueChanged(int)", t0 );
}

// SIGNAL sliderPressed
void QScrollBar::sliderPressed()
{
    activate_signal( "sliderPressed()" );
}

// SIGNAL sliderMoved
void QScrollBar::sliderMoved( int t0 )
{
    activate_signal( "sliderMoved(int)", t0 );
}

// SIGNAL sliderReleased
void QScrollBar::sliderReleased()
{
    activate_signal( "sliderReleased()" );
}

// SIGNAL nextLine
void QScrollBar::nextLine()
{
    activate_signal( "nextLine()" );
}

// SIGNAL prevLine
void QScrollBar::prevLine()
{
    activate_signal( "prevLine()" );
}

// SIGNAL nextPage
void QScrollBar::nextPage()
{
    activate_signal( "nextPage()" );
}

// SIGNAL prevPage
void QScrollBar::prevPage()
{
    activate_signal( "prevPage()" );
}


const char *QScrollView::className() const
{
    return "QScrollView";
}

QMetaObject *QScrollView::metaObj = 0;

#ifdef QWS
static class QScrollView_metaObj_Unloader {
public:
    ~QScrollView_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QScrollView" );
    }
} QScrollView_metaObj_unloader;
#endif

void QScrollView::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QFrame::className(), "QFrame") != 0 )
	badSuperclassWarning("QScrollView","QFrame");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QScrollView::tr(const char* s)
{
    return qApp->translate( "QScrollView", s, 0 );
}

QString QScrollView::tr(const char* s, const char * c)
{
    return qApp->translate( "QScrollView", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QScrollView::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QFrame::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    QMetaEnum* enum_tbl = QMetaObject::new_metaenum( 2 );
    enum_tbl[0].name = "ResizePolicy";
    enum_tbl[0].count = 4;
    enum_tbl[0].items = QMetaObject::new_metaenum_item( 4 );
    enum_tbl[0].set = FALSE;
    enum_tbl[0].items[0].key = "Default";
    enum_tbl[0].items[0].value = (int) QScrollView::Default;
    enum_tbl[0].items[1].key = "Manual";
    enum_tbl[0].items[1].value = (int) QScrollView::Manual;
    enum_tbl[0].items[2].key = "AutoOne";
    enum_tbl[0].items[2].value = (int) QScrollView::AutoOne;
    enum_tbl[0].items[3].key = "AutoOneFit";
    enum_tbl[0].items[3].value = (int) QScrollView::AutoOneFit;
    enum_tbl[1].name = "ScrollBarMode";
    enum_tbl[1].count = 3;
    enum_tbl[1].items = QMetaObject::new_metaenum_item( 3 );
    enum_tbl[1].set = FALSE;
    enum_tbl[1].items[0].key = "Auto";
    enum_tbl[1].items[0].value = (int) QScrollView::Auto;
    enum_tbl[1].items[1].key = "AlwaysOff";
    enum_tbl[1].items[1].value = (int) QScrollView::AlwaysOff;
    enum_tbl[1].items[2].key = "AlwaysOn";
    enum_tbl[1].items[2].value = (int) QScrollView::AlwaysOn;
#endif // QT_NO_PROPERTIES
#ifndef QT_NO_PROPERTIES
    typedef ResizePolicy (QScrollView::*m3_t0)()const;
    typedef ResizePolicy (QObject::*om3_t0)()const;
    typedef void (QScrollView::*m3_t1)(ResizePolicy);
    typedef void (QObject::*om3_t1)(ResizePolicy);
    typedef ScrollBarMode (QScrollView::*m3_t3)()const;
    typedef ScrollBarMode (QObject::*om3_t3)()const;
    typedef void (QScrollView::*m3_t4)(ScrollBarMode);
    typedef void (QObject::*om3_t4)(ScrollBarMode);
    typedef ScrollBarMode (QScrollView::*m3_t6)()const;
    typedef ScrollBarMode (QObject::*om3_t6)()const;
    typedef void (QScrollView::*m3_t7)(ScrollBarMode);
    typedef void (QObject::*om3_t7)(ScrollBarMode);
    typedef int (QScrollView::*m3_t9)()const;
    typedef int (QObject::*om3_t9)()const;
    typedef int (QScrollView::*m3_t12)()const;
    typedef int (QObject::*om3_t12)()const;
    typedef int (QScrollView::*m3_t15)()const;
    typedef int (QObject::*om3_t15)()const;
    typedef int (QScrollView::*m3_t18)()const;
    typedef int (QObject::*om3_t18)()const;
    typedef int (QScrollView::*m3_t21)()const;
    typedef int (QObject::*om3_t21)()const;
    typedef int (QScrollView::*m3_t24)()const;
    typedef int (QObject::*om3_t24)()const;
    typedef bool (QScrollView::*m3_t27)()const;
    typedef bool (QObject::*om3_t27)()const;
    typedef void (QScrollView::*m3_t28)(bool);
    typedef void (QObject::*om3_t28)(bool);
    m3_t0 v3_0 = &QScrollView::resizePolicy;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QScrollView::setResizePolicy;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QScrollView::vScrollBarMode;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QScrollView::setVScrollBarMode;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QScrollView::hScrollBarMode;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QScrollView::setHScrollBarMode;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    m3_t9 v3_9 = &QScrollView::visibleWidth;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t12 v3_12 = &QScrollView::visibleHeight;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t15 v3_15 = &QScrollView::contentsWidth;
    om3_t15 ov3_15 = (om3_t15)v3_15;
    m3_t18 v3_18 = &QScrollView::contentsHeight;
    om3_t18 ov3_18 = (om3_t18)v3_18;
    m3_t21 v3_21 = &QScrollView::contentsX;
    om3_t21 ov3_21 = (om3_t21)v3_21;
    m3_t24 v3_24 = &QScrollView::contentsY;
    om3_t24 ov3_24 = (om3_t24)v3_24;
    m3_t27 v3_27 = &QScrollView::dragAutoScroll;
    om3_t27 ov3_27 = (om3_t27)v3_27;
    m3_t28 v3_28 = &QScrollView::setDragAutoScroll;
    om3_t28 ov3_28 = (om3_t28)v3_28;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 10 );
    props_tbl[0].t = "ResizePolicy";
    props_tbl[0].n = "resizePolicy";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].enumData = &enum_tbl[0];
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "ScrollBarMode";
    props_tbl[1].n = "vScrollBarMode";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].enumData = &enum_tbl[1];
    props_tbl[1].setFlags(QMetaProperty::StdSet);
    props_tbl[2].t = "ScrollBarMode";
    props_tbl[2].n = "hScrollBarMode";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Class;
    props_tbl[2].enumData = &enum_tbl[1];
    props_tbl[2].setFlags(QMetaProperty::StdSet);
    props_tbl[3].t = "int";
    props_tbl[3].n = "visibleWidth";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = 0;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Unspecified;
    props_tbl[4].t = "int";
    props_tbl[4].n = "visibleHeight";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = 0;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Class;
    props_tbl[4].sspec = QMetaProperty::Unspecified;
    props_tbl[5].t = "int";
    props_tbl[5].n = "contentsWidth";
    props_tbl[5].get = (QMember)ov3_15;
    props_tbl[5].set = 0;
    props_tbl[5].reset = 0;
    props_tbl[5].gspec = QMetaProperty::Class;
    props_tbl[5].sspec = QMetaProperty::Unspecified;
    props_tbl[6].t = "int";
    props_tbl[6].n = "contentsHeight";
    props_tbl[6].get = (QMember)ov3_18;
    props_tbl[6].set = 0;
    props_tbl[6].reset = 0;
    props_tbl[6].gspec = QMetaProperty::Class;
    props_tbl[6].sspec = QMetaProperty::Unspecified;
    props_tbl[7].t = "int";
    props_tbl[7].n = "contentsX";
    props_tbl[7].get = (QMember)ov3_21;
    props_tbl[7].set = 0;
    props_tbl[7].reset = 0;
    props_tbl[7].gspec = QMetaProperty::Class;
    props_tbl[7].sspec = QMetaProperty::Unspecified;
    props_tbl[8].t = "int";
    props_tbl[8].n = "contentsY";
    props_tbl[8].get = (QMember)ov3_24;
    props_tbl[8].set = 0;
    props_tbl[8].reset = 0;
    props_tbl[8].gspec = QMetaProperty::Class;
    props_tbl[8].sspec = QMetaProperty::Unspecified;
    props_tbl[9].t = "bool";
    props_tbl[9].n = "dragAutoScroll";
    props_tbl[9].get = (QMember)ov3_27;
    props_tbl[9].set = (QMember)ov3_28;
    props_tbl[9].reset = 0;
    props_tbl[9].gspec = QMetaProperty::Class;
    props_tbl[9].sspec = QMetaProperty::Class;
    props_tbl[9].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QScrollView::*m1_t0)(int,int);
    typedef void (QObject::*om1_t0)(int,int);
    typedef void (QScrollView::*m1_t1)(int,int);
    typedef void (QObject::*om1_t1)(int,int);
    typedef void (QScrollView::*m1_t2)(int,int);
    typedef void (QObject::*om1_t2)(int,int);
    typedef void (QScrollView::*m1_t3)(int,int);
    typedef void (QObject::*om1_t3)(int,int);
    typedef void (QScrollView::*m1_t4)(int,int,int,int);
    typedef void (QObject::*om1_t4)(int,int,int,int);
    typedef void (QScrollView::*m1_t5)(int,int);
    typedef void (QObject::*om1_t5)(int,int);
    typedef void (QScrollView::*m1_t6)(int,int,float,float);
    typedef void (QObject::*om1_t6)(int,int,float,float);
    typedef void (QScrollView::*m1_t7)();
    typedef void (QObject::*om1_t7)();
    typedef void (QScrollView::*m1_t8)(bool);
    typedef void (QObject::*om1_t8)(bool);
    typedef void (QScrollView::*m1_t9)(int);
    typedef void (QObject::*om1_t9)(int);
    typedef void (QScrollView::*m1_t10)(int);
    typedef void (QObject::*om1_t10)(int);
    typedef void (QScrollView::*m1_t11)();
    typedef void (QObject::*om1_t11)();
    typedef void (QScrollView::*m1_t12)();
    typedef void (QObject::*om1_t12)();
    typedef void (QScrollView::*m1_t13)();
    typedef void (QObject::*om1_t13)();
    m1_t0 v1_0 = &QScrollView::resizeContents;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QScrollView::scrollBy;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QScrollView::setContentsPos;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QScrollView::ensureVisible;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QScrollView::ensureVisible;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QScrollView::center;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QScrollView::center;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    m1_t7 v1_7 = &QScrollView::updateScrollBars;
    om1_t7 ov1_7 = (om1_t7)v1_7;
    m1_t8 v1_8 = &QScrollView::setEnabled;
    om1_t8 ov1_8 = (om1_t8)v1_8;
    m1_t9 v1_9 = &QScrollView::hslide;
    om1_t9 ov1_9 = (om1_t9)v1_9;
    m1_t10 v1_10 = &QScrollView::vslide;
    om1_t10 ov1_10 = (om1_t10)v1_10;
    m1_t11 v1_11 = &QScrollView::doDragAutoScroll;
    om1_t11 ov1_11 = (om1_t11)v1_11;
    m1_t12 v1_12 = &QScrollView::startDragAutoScroll;
    om1_t12 ov1_12 = (om1_t12)v1_12;
    m1_t13 v1_13 = &QScrollView::stopDragAutoScroll;
    om1_t13 ov1_13 = (om1_t13)v1_13;
    QMetaData *slot_tbl = QMetaObject::new_metadata(14);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(14);
    slot_tbl[0].name = "resizeContents(int,int)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "scrollBy(int,int)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "setContentsPos(int,int)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Public;
    slot_tbl[3].name = "ensureVisible(int,int)";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Public;
    slot_tbl[4].name = "ensureVisible(int,int,int,int)";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Public;
    slot_tbl[5].name = "center(int,int)";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Public;
    slot_tbl[6].name = "center(int,int,float,float)";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Public;
    slot_tbl[7].name = "updateScrollBars()";
    slot_tbl[7].ptr = (QMember)ov1_7;
    slot_tbl_access[7] = QMetaData::Public;
    slot_tbl[8].name = "setEnabled(bool)";
    slot_tbl[8].ptr = (QMember)ov1_8;
    slot_tbl_access[8] = QMetaData::Public;
    slot_tbl[9].name = "hslide(int)";
    slot_tbl[9].ptr = (QMember)ov1_9;
    slot_tbl_access[9] = QMetaData::Private;
    slot_tbl[10].name = "vslide(int)";
    slot_tbl[10].ptr = (QMember)ov1_10;
    slot_tbl_access[10] = QMetaData::Private;
    slot_tbl[11].name = "doDragAutoScroll()";
    slot_tbl[11].ptr = (QMember)ov1_11;
    slot_tbl_access[11] = QMetaData::Private;
    slot_tbl[12].name = "startDragAutoScroll()";
    slot_tbl[12].ptr = (QMember)ov1_12;
    slot_tbl_access[12] = QMetaData::Private;
    slot_tbl[13].name = "stopDragAutoScroll()";
    slot_tbl[13].ptr = (QMember)ov1_13;
    slot_tbl_access[13] = QMetaData::Private;
    typedef void (QScrollView::*m2_t0)(int,int);
    typedef void (QObject::*om2_t0)(int,int);
    m2_t0 v2_0 = &QScrollView::contentsMoving;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    QMetaData *signal_tbl = QMetaObject::new_metadata(1);
    signal_tbl[0].name = "contentsMoving(int,int)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    metaObj = QMetaObject::new_metaobject(
	"QScrollView", "QFrame",
	slot_tbl, 14,
	signal_tbl, 1,
#ifndef QT_NO_PROPERTIES
	props_tbl, 10,
	enum_tbl, 2,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL contentsMoving
void QScrollView::contentsMoving( int t0, int t1 )
{
    // No builtin function for signal parameter type int,int
    QConnectionList *clist = receivers("contentsMoving(int,int)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,int);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}


const char *QMainWindow::className() const
{
    return "QMainWindow";
}

QMetaObject *QMainWindow::metaObj = 0;

#ifdef QWS
static class QMainWindow_metaObj_Unloader {
public:
    ~QMainWindow_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QMainWindow" );
    }
} QMainWindow_metaObj_unloader;
#endif

void QMainWindow::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QWidget::className(), "QWidget") != 0 )
	badSuperclassWarning("QMainWindow","QWidget");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QMainWindow::tr(const char* s)
{
    return qApp->translate( "QMainWindow", s, 0 );
}

QString QMainWindow::tr(const char* s, const char * c)
{
    return qApp->translate( "QMainWindow", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QMainWindow::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QWidget::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef bool (QMainWindow::*m3_t0)()const;
    typedef bool (QObject::*om3_t0)()const;
    typedef void (QMainWindow::*m3_t1)(bool);
    typedef void (QObject::*om3_t1)(bool);
    typedef bool (QMainWindow::*m3_t3)()const;
    typedef bool (QObject::*om3_t3)()const;
    typedef void (QMainWindow::*m3_t4)(bool);
    typedef void (QObject::*om3_t4)(bool);
    typedef bool (QMainWindow::*m3_t6)()const;
    typedef bool (QObject::*om3_t6)()const;
    typedef void (QMainWindow::*m3_t7)(bool);
    typedef void (QObject::*om3_t7)(bool);
    typedef bool (QMainWindow::*m3_t9)()const;
    typedef bool (QObject::*om3_t9)()const;
    typedef void (QMainWindow::*m3_t10)(bool);
    typedef void (QObject::*om3_t10)(bool);
    typedef bool (QMainWindow::*m3_t12)()const;
    typedef bool (QObject::*om3_t12)()const;
    typedef void (QMainWindow::*m3_t13)(bool);
    typedef void (QObject::*om3_t13)(bool);
    m3_t0 v3_0 = &QMainWindow::rightJustification;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QMainWindow::setRightJustification;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QMainWindow::usesBigPixmaps;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QMainWindow::setUsesBigPixmaps;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QMainWindow::usesTextLabel;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QMainWindow::setUsesTextLabel;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    m3_t9 v3_9 = &QMainWindow::toolBarsMovable;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t10 v3_10 = &QMainWindow::setToolBarsMovable;
    om3_t10 ov3_10 = (om3_t10)v3_10;
    m3_t12 v3_12 = &QMainWindow::opaqueMoving;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t13 v3_13 = &QMainWindow::setOpaqueMoving;
    om3_t13 ov3_13 = (om3_t13)v3_13;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 5 );
    props_tbl[0].t = "bool";
    props_tbl[0].n = "rightJustification";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "bool";
    props_tbl[1].n = "usesBigPixmaps";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::StdSet);
    props_tbl[2].t = "bool";
    props_tbl[2].n = "usesTextLabel";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Class;
    props_tbl[2].setFlags(QMetaProperty::StdSet);
    props_tbl[3].t = "bool";
    props_tbl[3].n = "toolBarsMovable";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = (QMember)ov3_10;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Class;
    props_tbl[3].setFlags(QMetaProperty::StdSet);
    props_tbl[4].t = "bool";
    props_tbl[4].n = "opaqueMoving";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = (QMember)ov3_13;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Class;
    props_tbl[4].sspec = QMetaProperty::Class;
    props_tbl[4].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QMainWindow::*m1_t0)(bool);
    typedef void (QObject::*om1_t0)(bool);
    typedef void (QMainWindow::*m1_t1)(bool);
    typedef void (QObject::*om1_t1)(bool);
    typedef void (QMainWindow::*m1_t2)(bool);
    typedef void (QObject::*om1_t2)(bool);
    typedef void (QMainWindow::*m1_t3)(bool);
    typedef void (QObject::*om1_t3)(bool);
    typedef void (QMainWindow::*m1_t4)(bool);
    typedef void (QObject::*om1_t4)(bool);
    typedef void (QMainWindow::*m1_t5)(bool);
    typedef void (QObject::*om1_t5)(bool);
    typedef void (QMainWindow::*m1_t6)();
    typedef void (QObject::*om1_t6)();
    typedef void (QMainWindow::*m1_t7)();
    typedef void (QObject::*om1_t7)();
    m1_t0 v1_0 = &QMainWindow::setRightJustification;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QMainWindow::setOpaqueMoving;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QMainWindow::setToolBarsMovable;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QMainWindow::setDockMenuEnabled;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QMainWindow::setUsesBigPixmaps;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QMainWindow::setUsesTextLabel;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QMainWindow::whatsThis;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    m1_t7 v1_7 = &QMainWindow::setUpLayout;
    om1_t7 ov1_7 = (om1_t7)v1_7;
    QMetaData *slot_tbl = QMetaObject::new_metadata(8);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(8);
    slot_tbl[0].name = "setRightJustification(bool)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "setOpaqueMoving(bool)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "setToolBarsMovable(bool)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Public;
    slot_tbl[3].name = "setDockMenuEnabled(bool)";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Public;
    slot_tbl[4].name = "setUsesBigPixmaps(bool)";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Public;
    slot_tbl[5].name = "setUsesTextLabel(bool)";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Public;
    slot_tbl[6].name = "whatsThis()";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Public;
    slot_tbl[7].name = "setUpLayout()";
    slot_tbl[7].ptr = (QMember)ov1_7;
    slot_tbl_access[7] = QMetaData::Protected;
    typedef void (QMainWindow::*m2_t0)(bool);
    typedef void (QObject::*om2_t0)(bool);
    typedef void (QMainWindow::*m2_t1)(bool);
    typedef void (QObject::*om2_t1)(bool);
    typedef void (QMainWindow::*m2_t2)(QToolBar*);
    typedef void (QObject::*om2_t2)(QToolBar*);
    typedef void (QMainWindow::*m2_t3)(QToolBar*);
    typedef void (QObject::*om2_t3)(QToolBar*);
    typedef void (QMainWindow::*m2_t4)(QToolBar*);
    typedef void (QObject::*om2_t4)(QToolBar*);
    m2_t0 v2_0 = &QMainWindow::pixmapSizeChanged;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QMainWindow::usesTextLabelChanged;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QMainWindow::startMovingToolBar;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    m2_t3 v2_3 = &QMainWindow::endMovingToolBar;
    om2_t3 ov2_3 = (om2_t3)v2_3;
    m2_t4 v2_4 = &QMainWindow::toolBarPositionChanged;
    om2_t4 ov2_4 = (om2_t4)v2_4;
    QMetaData *signal_tbl = QMetaObject::new_metadata(5);
    signal_tbl[0].name = "pixmapSizeChanged(bool)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "usesTextLabelChanged(bool)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "startMovingToolBar(QToolBar*)";
    signal_tbl[2].ptr = (QMember)ov2_2;
    signal_tbl[3].name = "endMovingToolBar(QToolBar*)";
    signal_tbl[3].ptr = (QMember)ov2_3;
    signal_tbl[4].name = "toolBarPositionChanged(QToolBar*)";
    signal_tbl[4].ptr = (QMember)ov2_4;
    metaObj = QMetaObject::new_metaobject(
	"QMainWindow", "QWidget",
	slot_tbl, 8,
	signal_tbl, 5,
#ifndef QT_NO_PROPERTIES
	props_tbl, 5,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL pixmapSizeChanged
void QMainWindow::pixmapSizeChanged( bool t0 )
{
    activate_signal_bool( "pixmapSizeChanged(bool)", t0 );
}

// SIGNAL usesTextLabelChanged
void QMainWindow::usesTextLabelChanged( bool t0 )
{
    activate_signal_bool( "usesTextLabelChanged(bool)", t0 );
}

// SIGNAL startMovingToolBar
void QMainWindow::startMovingToolBar( QToolBar* t0 )
{
    // No builtin function for signal parameter type QToolBar*
    QConnectionList *clist = receivers("startMovingToolBar(QToolBar*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QToolBar*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL endMovingToolBar
void QMainWindow::endMovingToolBar( QToolBar* t0 )
{
    // No builtin function for signal parameter type QToolBar*
    QConnectionList *clist = receivers("endMovingToolBar(QToolBar*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QToolBar*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL toolBarPositionChanged
void QMainWindow::toolBarPositionChanged( QToolBar* t0 )
{
    // No builtin function for signal parameter type QToolBar*
    QConnectionList *clist = receivers("toolBarPositionChanged(QToolBar*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QToolBar*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}


const char *QPopupMenu::className() const
{
    return "QPopupMenu";
}

QMetaObject *QPopupMenu::metaObj = 0;

#ifdef QWS
static class QPopupMenu_metaObj_Unloader {
public:
    ~QPopupMenu_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QPopupMenu" );
    }
} QPopupMenu_metaObj_unloader;
#endif

void QPopupMenu::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QFrame::className(), "QFrame") != 0 )
	badSuperclassWarning("QPopupMenu","QFrame");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QPopupMenu::tr(const char* s)
{
    return qApp->translate( "QPopupMenu", s, 0 );
}

QString QPopupMenu::tr(const char* s, const char * c)
{
    return qApp->translate( "QPopupMenu", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QPopupMenu::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QFrame::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef bool (QPopupMenu::*m3_t0)()const;
    typedef bool (QObject::*om3_t0)()const;
    typedef void (QPopupMenu::*m3_t1)(bool);
    typedef void (QObject::*om3_t1)(bool);
    m3_t0 v3_0 = &QPopupMenu::isCheckable;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QPopupMenu::setCheckable;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 1 );
    props_tbl[0].t = "bool";
    props_tbl[0].n = "checkable";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QPopupMenu::*m1_t0)(int);
    typedef void (QObject::*om1_t0)(int);
    typedef void (QPopupMenu::*m1_t1)(int);
    typedef void (QObject::*om1_t1)(int);
    typedef void (QPopupMenu::*m1_t2)(int);
    typedef void (QObject::*om1_t2)(int);
    typedef void (QPopupMenu::*m1_t3)();
    typedef void (QObject::*om1_t3)();
    typedef void (QPopupMenu::*m1_t4)(int);
    typedef void (QObject::*om1_t4)(int);
    typedef void (QPopupMenu::*m1_t5)();
    typedef void (QObject::*om1_t5)();
    typedef void (QPopupMenu::*m1_t6)();
    typedef void (QObject::*om1_t6)();
    typedef void (QPopupMenu::*m1_t7)();
    typedef void (QObject::*om1_t7)();
    m1_t0 v1_0 = &QPopupMenu::subActivated;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QPopupMenu::subHighlighted;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QPopupMenu::accelActivated;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QPopupMenu::accelDestroyed;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QPopupMenu::modalActivation;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QPopupMenu::subMenuTimer;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QPopupMenu::allowAnimation;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    m1_t7 v1_7 = &QPopupMenu::toggleTearOff;
    om1_t7 ov1_7 = (om1_t7)v1_7;
    QMetaData *slot_tbl = QMetaObject::new_metadata(8);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(8);
    slot_tbl[0].name = "subActivated(int)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    slot_tbl[1].name = "subHighlighted(int)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Private;
    slot_tbl[2].name = "accelActivated(int)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Private;
    slot_tbl[3].name = "accelDestroyed()";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Private;
    slot_tbl[4].name = "modalActivation(int)";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Private;
    slot_tbl[5].name = "subMenuTimer()";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Private;
    slot_tbl[6].name = "allowAnimation()";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Private;
    slot_tbl[7].name = "toggleTearOff()";
    slot_tbl[7].ptr = (QMember)ov1_7;
    slot_tbl_access[7] = QMetaData::Private;
    typedef void (QPopupMenu::*m2_t0)(int);
    typedef void (QObject::*om2_t0)(int);
    typedef void (QPopupMenu::*m2_t1)(int);
    typedef void (QObject::*om2_t1)(int);
    typedef void (QPopupMenu::*m2_t2)(int);
    typedef void (QObject::*om2_t2)(int);
    typedef void (QPopupMenu::*m2_t3)(int);
    typedef void (QObject::*om2_t3)(int);
    typedef void (QPopupMenu::*m2_t4)();
    typedef void (QObject::*om2_t4)();
    typedef void (QPopupMenu::*m2_t5)();
    typedef void (QObject::*om2_t5)();
    m2_t0 v2_0 = &QPopupMenu::activated;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QPopupMenu::highlighted;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QPopupMenu::activatedRedirect;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    m2_t3 v2_3 = &QPopupMenu::highlightedRedirect;
    om2_t3 ov2_3 = (om2_t3)v2_3;
    m2_t4 v2_4 = &QPopupMenu::aboutToShow;
    om2_t4 ov2_4 = (om2_t4)v2_4;
    m2_t5 v2_5 = &QPopupMenu::aboutToHide;
    om2_t5 ov2_5 = (om2_t5)v2_5;
    QMetaData *signal_tbl = QMetaObject::new_metadata(6);
    signal_tbl[0].name = "activated(int)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "highlighted(int)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "activatedRedirect(int)";
    signal_tbl[2].ptr = (QMember)ov2_2;
    signal_tbl[3].name = "highlightedRedirect(int)";
    signal_tbl[3].ptr = (QMember)ov2_3;
    signal_tbl[4].name = "aboutToShow()";
    signal_tbl[4].ptr = (QMember)ov2_4;
    signal_tbl[5].name = "aboutToHide()";
    signal_tbl[5].ptr = (QMember)ov2_5;
    metaObj = QMetaObject::new_metaobject(
	"QPopupMenu", "QFrame",
	slot_tbl, 8,
	signal_tbl, 6,
#ifndef QT_NO_PROPERTIES
	props_tbl, 1,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL activated
void QPopupMenu::activated( int t0 )
{
    activate_signal( "activated(int)", t0 );
}

// SIGNAL highlighted
void QPopupMenu::highlighted( int t0 )
{
    activate_signal( "highlighted(int)", t0 );
}

// SIGNAL activatedRedirect
void QPopupMenu::activatedRedirect( int t0 )
{
    activate_signal( "activatedRedirect(int)", t0 );
}

// SIGNAL highlightedRedirect
void QPopupMenu::highlightedRedirect( int t0 )
{
    activate_signal( "highlightedRedirect(int)", t0 );
}

// SIGNAL aboutToShow
void QPopupMenu::aboutToShow()
{
    activate_signal( "aboutToShow()" );
}

// SIGNAL aboutToHide
void QPopupMenu::aboutToHide()
{
    activate_signal( "aboutToHide()" );
}


const char *QMotifPlusStyle::className() const
{
    return "QMotifPlusStyle";
}

QMetaObject *QMotifPlusStyle::metaObj = 0;

#ifdef QWS
static class QMotifPlusStyle_metaObj_Unloader {
public:
    ~QMotifPlusStyle_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QMotifPlusStyle" );
    }
} QMotifPlusStyle_metaObj_unloader;
#endif

void QMotifPlusStyle::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QMotifStyle::className(), "QMotifStyle") != 0 )
	badSuperclassWarning("QMotifPlusStyle","QMotifStyle");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QMotifPlusStyle::tr(const char* s)
{
    return qApp->translate( "QMotifPlusStyle", s, 0 );
}

QString QMotifPlusStyle::tr(const char* s, const char * c)
{
    return qApp->translate( "QMotifPlusStyle", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QMotifPlusStyle::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QMotifStyle::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QMotifPlusStyle", "QMotifStyle",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QCDEStyle::className() const
{
    return "QCDEStyle";
}

QMetaObject *QCDEStyle::metaObj = 0;

#ifdef QWS
static class QCDEStyle_metaObj_Unloader {
public:
    ~QCDEStyle_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QCDEStyle" );
    }
} QCDEStyle_metaObj_unloader;
#endif

void QCDEStyle::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QMotifStyle::className(), "QMotifStyle") != 0 )
	badSuperclassWarning("QCDEStyle","QMotifStyle");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QCDEStyle::tr(const char* s)
{
    return qApp->translate( "QCDEStyle", s, 0 );
}

QString QCDEStyle::tr(const char* s, const char * c)
{
    return qApp->translate( "QCDEStyle", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QCDEStyle::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QMotifStyle::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QCDEStyle", "QMotifStyle",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QTableView::className() const
{
    return "QTableView";
}

QMetaObject *QTableView::metaObj = 0;

#ifdef QWS
static class QTableView_metaObj_Unloader {
public:
    ~QTableView_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QTableView" );
    }
} QTableView_metaObj_unloader;
#endif

void QTableView::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QFrame::className(), "QFrame") != 0 )
	badSuperclassWarning("QTableView","QFrame");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QTableView::tr(const char* s)
{
    return qApp->translate( "QTableView", s, 0 );
}

QString QTableView::tr(const char* s, const char * c)
{
    return qApp->translate( "QTableView", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QTableView::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QFrame::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QTableView::*m1_t0)(int);
    typedef void (QObject::*om1_t0)(int);
    typedef void (QTableView::*m1_t1)(int);
    typedef void (QObject::*om1_t1)(int);
    typedef void (QTableView::*m1_t2)();
    typedef void (QObject::*om1_t2)();
    typedef void (QTableView::*m1_t3)(int);
    typedef void (QObject::*om1_t3)(int);
    typedef void (QTableView::*m1_t4)(int);
    typedef void (QObject::*om1_t4)(int);
    typedef void (QTableView::*m1_t5)();
    typedef void (QObject::*om1_t5)();
    m1_t0 v1_0 = &QTableView::horSbValue;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QTableView::horSbSliding;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QTableView::horSbSlidingDone;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QTableView::verSbValue;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QTableView::verSbSliding;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QTableView::verSbSlidingDone;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    QMetaData *slot_tbl = QMetaObject::new_metadata(6);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(6);
    slot_tbl[0].name = "horSbValue(int)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    slot_tbl[1].name = "horSbSliding(int)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Private;
    slot_tbl[2].name = "horSbSlidingDone()";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Private;
    slot_tbl[3].name = "verSbValue(int)";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Private;
    slot_tbl[4].name = "verSbSliding(int)";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Private;
    slot_tbl[5].name = "verSbSlidingDone()";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Private;
    metaObj = QMetaObject::new_metaobject(
	"QTableView", "QFrame",
	slot_tbl, 6,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QPlatinumStyle::className() const
{
    return "QPlatinumStyle";
}

QMetaObject *QPlatinumStyle::metaObj = 0;

#ifdef QWS
static class QPlatinumStyle_metaObj_Unloader {
public:
    ~QPlatinumStyle_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QPlatinumStyle" );
    }
} QPlatinumStyle_metaObj_unloader;
#endif

void QPlatinumStyle::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QWindowsStyle::className(), "QWindowsStyle") != 0 )
	badSuperclassWarning("QPlatinumStyle","QWindowsStyle");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QPlatinumStyle::tr(const char* s)
{
    return qApp->translate( "QPlatinumStyle", s, 0 );
}

QString QPlatinumStyle::tr(const char* s, const char * c)
{
    return qApp->translate( "QPlatinumStyle", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QPlatinumStyle::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QWindowsStyle::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QPlatinumStyle", "QWindowsStyle",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QMenuBar::className() const
{
    return "QMenuBar";
}

QMetaObject *QMenuBar::metaObj = 0;

#ifdef QWS
static class QMenuBar_metaObj_Unloader {
public:
    ~QMenuBar_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QMenuBar" );
    }
} QMenuBar_metaObj_unloader;
#endif

void QMenuBar::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QFrame::className(), "QFrame") != 0 )
	badSuperclassWarning("QMenuBar","QFrame");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QMenuBar::tr(const char* s)
{
    return qApp->translate( "QMenuBar", s, 0 );
}

QString QMenuBar::tr(const char* s, const char * c)
{
    return qApp->translate( "QMenuBar", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QMenuBar::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QFrame::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    QMetaEnum* enum_tbl = QMetaObject::new_metaenum( 1 );
    enum_tbl[0].name = "Separator";
    enum_tbl[0].count = 2;
    enum_tbl[0].items = QMetaObject::new_metaenum_item( 2 );
    enum_tbl[0].set = FALSE;
    enum_tbl[0].items[0].key = "Never";
    enum_tbl[0].items[0].value = (int) QMenuBar::Never;
    enum_tbl[0].items[1].key = "InWindowsStyle";
    enum_tbl[0].items[1].value = (int) QMenuBar::InWindowsStyle;
#endif // QT_NO_PROPERTIES
#ifndef QT_NO_PROPERTIES
    typedef Separator (QMenuBar::*m3_t0)()const;
    typedef Separator (QObject::*om3_t0)()const;
    typedef void (QMenuBar::*m3_t1)(Separator);
    typedef void (QObject::*om3_t1)(Separator);
    typedef bool (QMenuBar::*m3_t3)()const;
    typedef bool (QObject::*om3_t3)()const;
    typedef void (QMenuBar::*m3_t4)(bool);
    typedef void (QObject::*om3_t4)(bool);
    m3_t0 v3_0 = &QMenuBar::separator;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QMenuBar::setSeparator;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QMenuBar::isDefaultUp;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QMenuBar::setDefaultUp;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 2 );
    props_tbl[0].t = "Separator";
    props_tbl[0].n = "separator";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].enumData = &enum_tbl[0];
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "bool";
    props_tbl[1].n = "defaultUp";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QMenuBar::*m1_t0)(int);
    typedef void (QObject::*om1_t0)(int);
    typedef void (QMenuBar::*m1_t1)(int);
    typedef void (QObject::*om1_t1)(int);
    typedef void (QMenuBar::*m1_t2)(int);
    typedef void (QObject::*om1_t2)(int);
    typedef void (QMenuBar::*m1_t3)();
    typedef void (QObject::*om1_t3)();
    m1_t0 v1_0 = &QMenuBar::subActivated;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QMenuBar::subHighlighted;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QMenuBar::accelActivated;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QMenuBar::accelDestroyed;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    QMetaData *slot_tbl = QMetaObject::new_metadata(4);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(4);
    slot_tbl[0].name = "subActivated(int)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    slot_tbl[1].name = "subHighlighted(int)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Private;
    slot_tbl[2].name = "accelActivated(int)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Private;
    slot_tbl[3].name = "accelDestroyed()";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Private;
    typedef void (QMenuBar::*m2_t0)(int);
    typedef void (QObject::*om2_t0)(int);
    typedef void (QMenuBar::*m2_t1)(int);
    typedef void (QObject::*om2_t1)(int);
    m2_t0 v2_0 = &QMenuBar::activated;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QMenuBar::highlighted;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    QMetaData *signal_tbl = QMetaObject::new_metadata(2);
    signal_tbl[0].name = "activated(int)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "highlighted(int)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    metaObj = QMetaObject::new_metaobject(
	"QMenuBar", "QFrame",
	slot_tbl, 4,
	signal_tbl, 2,
#ifndef QT_NO_PROPERTIES
	props_tbl, 2,
	enum_tbl, 1,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL activated
void QMenuBar::activated( int t0 )
{
    activate_signal( "activated(int)", t0 );
}

// SIGNAL highlighted
void QMenuBar::highlighted( int t0 )
{
    activate_signal( "highlighted(int)", t0 );
}


const char *QProgressBar::className() const
{
    return "QProgressBar";
}

QMetaObject *QProgressBar::metaObj = 0;

#ifdef QWS
static class QProgressBar_metaObj_Unloader {
public:
    ~QProgressBar_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QProgressBar" );
    }
} QProgressBar_metaObj_unloader;
#endif

void QProgressBar::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QFrame::className(), "QFrame") != 0 )
	badSuperclassWarning("QProgressBar","QFrame");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QProgressBar::tr(const char* s)
{
    return qApp->translate( "QProgressBar", s, 0 );
}

QString QProgressBar::tr(const char* s, const char * c)
{
    return qApp->translate( "QProgressBar", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QProgressBar::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QFrame::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef int (QProgressBar::*m3_t0)()const;
    typedef int (QObject::*om3_t0)()const;
    typedef void (QProgressBar::*m3_t1)(int);
    typedef void (QObject::*om3_t1)(int);
    typedef int (QProgressBar::*m3_t3)()const;
    typedef int (QObject::*om3_t3)()const;
    typedef void (QProgressBar::*m3_t4)(int);
    typedef void (QObject::*om3_t4)(int);
    typedef bool (QProgressBar::*m3_t6)()const;
    typedef bool (QObject::*om3_t6)()const;
    typedef void (QProgressBar::*m3_t7)(bool);
    typedef void (QObject::*om3_t7)(bool);
    typedef bool (QProgressBar::*m3_t9)()const;
    typedef bool (QObject::*om3_t9)()const;
    typedef void (QProgressBar::*m3_t10)(bool);
    typedef void (QObject::*om3_t10)(bool);
    m3_t0 v3_0 = &QProgressBar::totalSteps;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QProgressBar::setTotalSteps;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QProgressBar::progress;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QProgressBar::setProgress;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QProgressBar::centerIndicator;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QProgressBar::setCenterIndicator;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    m3_t9 v3_9 = &QProgressBar::indicatorFollowsStyle;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t10 v3_10 = &QProgressBar::setIndicatorFollowsStyle;
    om3_t10 ov3_10 = (om3_t10)v3_10;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 4 );
    props_tbl[0].t = "int";
    props_tbl[0].n = "totalSteps";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "int";
    props_tbl[1].n = "progress";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::StdSet);
    props_tbl[2].t = "bool";
    props_tbl[2].n = "centerIndicator";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Class;
    props_tbl[2].setFlags(QMetaProperty::StdSet);
    props_tbl[3].t = "bool";
    props_tbl[3].n = "indicatorFollowsStyle";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = (QMember)ov3_10;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Class;
    props_tbl[3].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QProgressBar::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    typedef void (QProgressBar::*m1_t1)(int);
    typedef void (QObject::*om1_t1)(int);
    typedef void (QProgressBar::*m1_t2)(int);
    typedef void (QObject::*om1_t2)(int);
    m1_t0 v1_0 = &QProgressBar::reset;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QProgressBar::setTotalSteps;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QProgressBar::setProgress;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    QMetaData *slot_tbl = QMetaObject::new_metadata(3);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(3);
    slot_tbl[0].name = "reset()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "setTotalSteps(int)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "setProgress(int)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Public;
    metaObj = QMetaObject::new_metaobject(
	"QProgressBar", "QFrame",
	slot_tbl, 3,
	0, 0,
#ifndef QT_NO_PROPERTIES
	props_tbl, 4,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QPushButton::className() const
{
    return "QPushButton";
}

QMetaObject *QPushButton::metaObj = 0;

#ifdef QWS
static class QPushButton_metaObj_Unloader {
public:
    ~QPushButton_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QPushButton" );
    }
} QPushButton_metaObj_unloader;
#endif

void QPushButton::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QButton::className(), "QButton") != 0 )
	badSuperclassWarning("QPushButton","QButton");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QPushButton::tr(const char* s)
{
    return qApp->translate( "QPushButton", s, 0 );
}

QString QPushButton::tr(const char* s, const char * c)
{
    return qApp->translate( "QPushButton", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QPushButton::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QButton::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef bool (QPushButton::*m3_t0)()const;
    typedef bool (QObject::*om3_t0)()const;
    typedef void (QPushButton::*m3_t1)(bool);
    typedef void (QObject::*om3_t1)(bool);
    typedef bool (QPushButton::*m3_t3)()const;
    typedef bool (QObject::*om3_t3)()const;
    typedef void (QPushButton::*m3_t4)(bool);
    typedef void (QObject::*om3_t4)(bool);
    typedef bool (QPushButton::*m3_t6)()const;
    typedef bool (QObject::*om3_t6)()const;
    typedef QIconSet *  (QPushButton::*m3_t9)()const;
    typedef QIconSet *  (QObject::*om3_t9)()const;
    typedef void (QPushButton::*m3_t10)(const QIconSet&);
    typedef void (QObject::*om3_t10)(const QIconSet&);
    typedef void (QPushButton::*m3_t13)(bool);
    typedef void (QObject::*om3_t13)(bool);
    typedef void (QPushButton::*m3_t16)(bool);
    typedef void (QObject::*om3_t16)(bool);
    typedef bool (QPushButton::*m3_t18)()const;
    typedef bool (QObject::*om3_t18)()const;
    typedef void (QPushButton::*m3_t19)(bool);
    typedef void (QObject::*om3_t19)(bool);
    m3_t0 v3_0 = &QPushButton::autoDefault;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QPushButton::setAutoDefault;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QPushButton::isDefault;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QPushButton::setDefault;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QPushButton::isMenuButton;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t9 v3_9 = &QPushButton::iconSet;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t10 v3_10 = &QPushButton::setIconSet;
    om3_t10 ov3_10 = (om3_t10)v3_10;
    m3_t13 v3_13 = &QPushButton::setToggleButton;
    om3_t13 ov3_13 = (om3_t13)v3_13;
    m3_t16 v3_16 = &QPushButton::setOn;
    om3_t16 ov3_16 = (om3_t16)v3_16;
    m3_t18 v3_18 = &QPushButton::isFlat;
    om3_t18 ov3_18 = (om3_t18)v3_18;
    m3_t19 v3_19 = &QPushButton::setFlat;
    om3_t19 ov3_19 = (om3_t19)v3_19;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 7 );
    props_tbl[0].t = "bool";
    props_tbl[0].n = "autoDefault";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "bool";
    props_tbl[1].n = "default";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::StdSet);
    props_tbl[2].t = "bool";
    props_tbl[2].n = "menuButton";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = 0;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Unspecified;
    props_tbl[3].t = "QIconSet";
    props_tbl[3].n = "iconSet";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = (QMember)ov3_10;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Pointer;
    props_tbl[3].sspec = QMetaProperty::Reference;
    props_tbl[3].setFlags(QMetaProperty::StdSet);
    props_tbl[4].t = "bool";
    props_tbl[4].n = "toggleButton";
    props_tbl[4].get = 0;
    props_tbl[4].set = (QMember)ov3_13;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Unspecified;
    props_tbl[4].sspec = QMetaProperty::Class;
    props_tbl[4].setFlags(QMetaProperty::UnresolvedStored|QMetaProperty::UnresolvedDesignable|QMetaProperty::StdSet);
    props_tbl[5].t = "bool";
    props_tbl[5].n = "on";
    props_tbl[5].get = 0;
    props_tbl[5].set = (QMember)ov3_16;
    props_tbl[5].reset = 0;
    props_tbl[5].gspec = QMetaProperty::Unspecified;
    props_tbl[5].sspec = QMetaProperty::Class;
    props_tbl[5].setFlags(QMetaProperty::UnresolvedStored|QMetaProperty::UnresolvedDesignable|QMetaProperty::StdSet);
    props_tbl[6].t = "bool";
    props_tbl[6].n = "flat";
    props_tbl[6].get = (QMember)ov3_18;
    props_tbl[6].set = (QMember)ov3_19;
    props_tbl[6].reset = 0;
    props_tbl[6].gspec = QMetaProperty::Class;
    props_tbl[6].sspec = QMetaProperty::Class;
    props_tbl[6].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QPushButton::*m1_t0)(bool);
    typedef void (QObject::*om1_t0)(bool);
    typedef void (QPushButton::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    typedef void (QPushButton::*m1_t2)();
    typedef void (QObject::*om1_t2)();
    m1_t0 v1_0 = &QPushButton::setOn;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QPushButton::toggle;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QPushButton::popupPressed;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    QMetaData *slot_tbl = QMetaObject::new_metadata(3);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(3);
    slot_tbl[0].name = "setOn(bool)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "toggle()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "popupPressed()";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Private;
    metaObj = QMetaObject::new_metaobject(
	"QPushButton", "QButton",
	slot_tbl, 3,
	0, 0,
#ifndef QT_NO_PROPERTIES
	props_tbl, 7,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
    metaObj->resolveProperty( &props_tbl[4] );
    metaObj->resolveProperty( &props_tbl[5] );
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QRadioButton::className() const
{
    return "QRadioButton";
}

QMetaObject *QRadioButton::metaObj = 0;

#ifdef QWS
static class QRadioButton_metaObj_Unloader {
public:
    ~QRadioButton_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QRadioButton" );
    }
} QRadioButton_metaObj_unloader;
#endif

void QRadioButton::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QButton::className(), "QButton") != 0 )
	badSuperclassWarning("QRadioButton","QButton");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QRadioButton::tr(const char* s)
{
    return qApp->translate( "QRadioButton", s, 0 );
}

QString QRadioButton::tr(const char* s, const char * c)
{
    return qApp->translate( "QRadioButton", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QRadioButton::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QButton::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef bool (QRadioButton::*m3_t0)()const;
    typedef bool (QObject::*om3_t0)()const;
    typedef void (QRadioButton::*m3_t1)(bool);
    typedef void (QObject::*om3_t1)(bool);
    m3_t0 v3_0 = &QRadioButton::isChecked;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QRadioButton::setChecked;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 1 );
    props_tbl[0].t = "bool";
    props_tbl[0].n = "checked";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QRadioButton", "QButton",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	props_tbl, 1,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QDial::className() const
{
    return "QDial";
}

QMetaObject *QDial::metaObj = 0;

#ifdef QWS
static class QDial_metaObj_Unloader {
public:
    ~QDial_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QDial" );
    }
} QDial_metaObj_unloader;
#endif

void QDial::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QWidget::className(), "QWidget") != 0 )
	badSuperclassWarning("QDial","QWidget");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QDial::tr(const char* s)
{
    return qApp->translate( "QDial", s, 0 );
}

QString QDial::tr(const char* s, const char * c)
{
    return qApp->translate( "QDial", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QDial::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QWidget::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef bool (QDial::*m3_t0)()const;
    typedef bool (QObject::*om3_t0)()const;
    typedef void (QDial::*m3_t1)(bool);
    typedef void (QObject::*om3_t1)(bool);
    typedef bool (QDial::*m3_t3)()const;
    typedef bool (QObject::*om3_t3)()const;
    typedef void (QDial::*m3_t4)(bool);
    typedef void (QObject::*om3_t4)(bool);
    typedef int (QDial::*m3_t6)()const;
    typedef int (QObject::*om3_t6)()const;
    typedef double (QDial::*m3_t9)()const;
    typedef double (QObject::*om3_t9)()const;
    typedef void (QDial::*m3_t10)(double);
    typedef void (QObject::*om3_t10)(double);
    typedef bool (QDial::*m3_t12)()const;
    typedef bool (QObject::*om3_t12)()const;
    typedef void (QDial::*m3_t13)(bool);
    typedef void (QObject::*om3_t13)(bool);
    typedef int (QDial::*m3_t15)()const;
    typedef int (QObject::*om3_t15)()const;
    typedef void (QDial::*m3_t16)(int);
    typedef void (QObject::*om3_t16)(int);
    typedef int (QDial::*m3_t18)()const;
    typedef int (QObject::*om3_t18)()const;
    typedef void (QDial::*m3_t19)(int);
    typedef void (QObject::*om3_t19)(int);
    typedef int (QDial::*m3_t21)()const;
    typedef int (QObject::*om3_t21)()const;
    typedef void (QDial::*m3_t22)(int);
    typedef void (QObject::*om3_t22)(int);
    typedef int (QDial::*m3_t24)()const;
    typedef int (QObject::*om3_t24)()const;
    typedef void (QDial::*m3_t25)(int);
    typedef void (QObject::*om3_t25)(int);
    typedef int (QDial::*m3_t27)()const;
    typedef int (QObject::*om3_t27)()const;
    typedef void (QDial::*m3_t28)(int);
    typedef void (QObject::*om3_t28)(int);
    m3_t0 v3_0 = &QDial::tracking;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QDial::setTracking;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QDial::wrapping;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QDial::setWrapping;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QDial::notchSize;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t9 v3_9 = &QDial::notchTarget;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t10 v3_10 = &QDial::setNotchTarget;
    om3_t10 ov3_10 = (om3_t10)v3_10;
    m3_t12 v3_12 = &QDial::notchesVisible;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t13 v3_13 = &QDial::setNotchesVisible;
    om3_t13 ov3_13 = (om3_t13)v3_13;
    m3_t15 v3_15 = &QDial::minValue;
    om3_t15 ov3_15 = (om3_t15)v3_15;
    m3_t16 v3_16 = &QDial::setMinValue;
    om3_t16 ov3_16 = (om3_t16)v3_16;
    m3_t18 v3_18 = &QDial::maxValue;
    om3_t18 ov3_18 = (om3_t18)v3_18;
    m3_t19 v3_19 = &QDial::setMaxValue;
    om3_t19 ov3_19 = (om3_t19)v3_19;
    m3_t21 v3_21 = &QDial::lineStep;
    om3_t21 ov3_21 = (om3_t21)v3_21;
    m3_t22 v3_22 = &QDial::setLineStep;
    om3_t22 ov3_22 = (om3_t22)v3_22;
    m3_t24 v3_24 = &QDial::pageStep;
    om3_t24 ov3_24 = (om3_t24)v3_24;
    m3_t25 v3_25 = &QDial::setPageStep;
    om3_t25 ov3_25 = (om3_t25)v3_25;
    m3_t27 v3_27 = &QDial::value;
    om3_t27 ov3_27 = (om3_t27)v3_27;
    m3_t28 v3_28 = &QDial::setValue;
    om3_t28 ov3_28 = (om3_t28)v3_28;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 10 );
    props_tbl[0].t = "bool";
    props_tbl[0].n = "tracking";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "bool";
    props_tbl[1].n = "wrapping";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::StdSet);
    props_tbl[2].t = "int";
    props_tbl[2].n = "notchSize";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = 0;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Unspecified;
    props_tbl[3].t = "double";
    props_tbl[3].n = "notchTarget";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = (QMember)ov3_10;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Class;
    props_tbl[3].setFlags(QMetaProperty::StdSet);
    props_tbl[4].t = "bool";
    props_tbl[4].n = "notchesVisible";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = (QMember)ov3_13;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Class;
    props_tbl[4].sspec = QMetaProperty::Class;
    props_tbl[4].setFlags(QMetaProperty::StdSet);
    props_tbl[5].t = "int";
    props_tbl[5].n = "minValue";
    props_tbl[5].get = (QMember)ov3_15;
    props_tbl[5].set = (QMember)ov3_16;
    props_tbl[5].reset = 0;
    props_tbl[5].gspec = QMetaProperty::Class;
    props_tbl[5].sspec = QMetaProperty::Class;
    props_tbl[5].setFlags(QMetaProperty::StdSet);
    props_tbl[6].t = "int";
    props_tbl[6].n = "maxValue";
    props_tbl[6].get = (QMember)ov3_18;
    props_tbl[6].set = (QMember)ov3_19;
    props_tbl[6].reset = 0;
    props_tbl[6].gspec = QMetaProperty::Class;
    props_tbl[6].sspec = QMetaProperty::Class;
    props_tbl[6].setFlags(QMetaProperty::StdSet);
    props_tbl[7].t = "int";
    props_tbl[7].n = "lineStep";
    props_tbl[7].get = (QMember)ov3_21;
    props_tbl[7].set = (QMember)ov3_22;
    props_tbl[7].reset = 0;
    props_tbl[7].gspec = QMetaProperty::Class;
    props_tbl[7].sspec = QMetaProperty::Class;
    props_tbl[7].setFlags(QMetaProperty::StdSet);
    props_tbl[8].t = "int";
    props_tbl[8].n = "pageStep";
    props_tbl[8].get = (QMember)ov3_24;
    props_tbl[8].set = (QMember)ov3_25;
    props_tbl[8].reset = 0;
    props_tbl[8].gspec = QMetaProperty::Class;
    props_tbl[8].sspec = QMetaProperty::Class;
    props_tbl[8].setFlags(QMetaProperty::StdSet);
    props_tbl[9].t = "int";
    props_tbl[9].n = "value";
    props_tbl[9].get = (QMember)ov3_27;
    props_tbl[9].set = (QMember)ov3_28;
    props_tbl[9].reset = 0;
    props_tbl[9].gspec = QMetaProperty::Class;
    props_tbl[9].sspec = QMetaProperty::Class;
    props_tbl[9].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QDial::*m1_t0)(int);
    typedef void (QObject::*om1_t0)(int);
    typedef void (QDial::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    typedef void (QDial::*m1_t2)();
    typedef void (QObject::*om1_t2)();
    typedef void (QDial::*m1_t3)();
    typedef void (QObject::*om1_t3)();
    typedef void (QDial::*m1_t4)();
    typedef void (QObject::*om1_t4)();
    typedef void (QDial::*m1_t5)(bool);
    typedef void (QObject::*om1_t5)(bool);
    typedef void (QDial::*m1_t6)(bool);
    typedef void (QObject::*om1_t6)(bool);
    typedef void (QDial::*m1_t7)(bool);
    typedef void (QObject::*om1_t7)(bool);
    m1_t0 v1_0 = &QDial::setValue;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QDial::addLine;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QDial::subtractLine;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QDial::addPage;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QDial::subtractPage;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QDial::setNotchesVisible;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QDial::setWrapping;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    m1_t7 v1_7 = &QDial::setTracking;
    om1_t7 ov1_7 = (om1_t7)v1_7;
    QMetaData *slot_tbl = QMetaObject::new_metadata(8);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(8);
    slot_tbl[0].name = "setValue(int)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "addLine()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "subtractLine()";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Public;
    slot_tbl[3].name = "addPage()";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Public;
    slot_tbl[4].name = "subtractPage()";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Public;
    slot_tbl[5].name = "setNotchesVisible(bool)";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Public;
    slot_tbl[6].name = "setWrapping(bool)";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Public;
    slot_tbl[7].name = "setTracking(bool)";
    slot_tbl[7].ptr = (QMember)ov1_7;
    slot_tbl_access[7] = QMetaData::Public;
    typedef void (QDial::*m2_t0)(int);
    typedef void (QObject::*om2_t0)(int);
    typedef void (QDial::*m2_t1)();
    typedef void (QObject::*om2_t1)();
    typedef void (QDial::*m2_t2)(int);
    typedef void (QObject::*om2_t2)(int);
    typedef void (QDial::*m2_t3)();
    typedef void (QObject::*om2_t3)();
    m2_t0 v2_0 = &QDial::valueChanged;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QDial::dialPressed;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QDial::dialMoved;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    m2_t3 v2_3 = &QDial::dialReleased;
    om2_t3 ov2_3 = (om2_t3)v2_3;
    QMetaData *signal_tbl = QMetaObject::new_metadata(4);
    signal_tbl[0].name = "valueChanged(int)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "dialPressed()";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "dialMoved(int)";
    signal_tbl[2].ptr = (QMember)ov2_2;
    signal_tbl[3].name = "dialReleased()";
    signal_tbl[3].ptr = (QMember)ov2_3;
    metaObj = QMetaObject::new_metaobject(
	"QDial", "QWidget",
	slot_tbl, 8,
	signal_tbl, 4,
#ifndef QT_NO_PROPERTIES
	props_tbl, 10,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL valueChanged
void QDial::valueChanged( int t0 )
{
    activate_signal( "valueChanged(int)", t0 );
}

// SIGNAL dialPressed
void QDial::dialPressed()
{
    activate_signal( "dialPressed()" );
}

// SIGNAL dialMoved
void QDial::dialMoved( int t0 )
{
    activate_signal( "dialMoved(int)", t0 );
}

// SIGNAL dialReleased
void QDial::dialReleased()
{
    activate_signal( "dialReleased()" );
}


const char *QListView::className() const
{
    return "QListView";
}

QMetaObject *QListView::metaObj = 0;

#ifdef QWS
static class QListView_metaObj_Unloader {
public:
    ~QListView_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QListView" );
    }
} QListView_metaObj_unloader;
#endif

void QListView::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QScrollView::className(), "QScrollView") != 0 )
	badSuperclassWarning("QListView","QScrollView");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QListView::tr(const char* s)
{
    return qApp->translate( "QListView", s, 0 );
}

QString QListView::tr(const char* s, const char * c)
{
    return qApp->translate( "QListView", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QListView::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QScrollView::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    QMetaEnum* enum_tbl = QMetaObject::new_metaenum( 1 );
    enum_tbl[0].name = "SelectionMode";
    enum_tbl[0].count = 4;
    enum_tbl[0].items = QMetaObject::new_metaenum_item( 4 );
    enum_tbl[0].set = FALSE;
    enum_tbl[0].items[0].key = "Single";
    enum_tbl[0].items[0].value = (int) QListView::Single;
    enum_tbl[0].items[1].key = "Multi";
    enum_tbl[0].items[1].value = (int) QListView::Multi;
    enum_tbl[0].items[2].key = "Extended";
    enum_tbl[0].items[2].value = (int) QListView::Extended;
    enum_tbl[0].items[3].key = "NoSelection";
    enum_tbl[0].items[3].value = (int) QListView::NoSelection;
#endif // QT_NO_PROPERTIES
#ifndef QT_NO_PROPERTIES
    typedef int (QListView::*m3_t0)()const;
    typedef int (QObject::*om3_t0)()const;
    typedef bool (QListView::*m3_t3)()const;
    typedef bool (QObject::*om3_t3)()const;
    typedef void (QListView::*m3_t4)(bool);
    typedef void (QObject::*om3_t4)(bool);
    typedef SelectionMode (QListView::*m3_t6)()const;
    typedef SelectionMode (QObject::*om3_t6)()const;
    typedef void (QListView::*m3_t7)(SelectionMode);
    typedef void (QObject::*om3_t7)(SelectionMode);
    typedef int (QListView::*m3_t9)()const;
    typedef int (QObject::*om3_t9)()const;
    typedef bool (QListView::*m3_t12)()const;
    typedef bool (QObject::*om3_t12)()const;
    typedef void (QListView::*m3_t13)(bool);
    typedef void (QObject::*om3_t13)(bool);
    typedef bool (QListView::*m3_t15)()const;
    typedef bool (QObject::*om3_t15)()const;
    typedef void (QListView::*m3_t16)(bool);
    typedef void (QObject::*om3_t16)(bool);
    typedef int (QListView::*m3_t18)()const;
    typedef int (QObject::*om3_t18)()const;
    typedef void (QListView::*m3_t19)(int);
    typedef void (QObject::*om3_t19)(int);
    typedef bool (QListView::*m3_t21)()const;
    typedef bool (QObject::*om3_t21)()const;
    typedef void (QListView::*m3_t22)(bool);
    typedef void (QObject::*om3_t22)(bool);
    m3_t0 v3_0 = &QListView::columns;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t3 v3_3 = &QListView::isMultiSelection;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QListView::setMultiSelection;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QListView::selectionMode;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QListView::setSelectionMode;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    m3_t9 v3_9 = &QListView::childCount;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t12 v3_12 = &QListView::allColumnsShowFocus;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t13 v3_13 = &QListView::setAllColumnsShowFocus;
    om3_t13 ov3_13 = (om3_t13)v3_13;
    m3_t15 v3_15 = &QListView::showSortIndicator;
    om3_t15 ov3_15 = (om3_t15)v3_15;
    m3_t16 v3_16 = &QListView::setShowSortIndicator;
    om3_t16 ov3_16 = (om3_t16)v3_16;
    m3_t18 v3_18 = &QListView::itemMargin;
    om3_t18 ov3_18 = (om3_t18)v3_18;
    m3_t19 v3_19 = &QListView::setItemMargin;
    om3_t19 ov3_19 = (om3_t19)v3_19;
    m3_t21 v3_21 = &QListView::rootIsDecorated;
    om3_t21 ov3_21 = (om3_t21)v3_21;
    m3_t22 v3_22 = &QListView::setRootIsDecorated;
    om3_t22 ov3_22 = (om3_t22)v3_22;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 8 );
    props_tbl[0].t = "int";
    props_tbl[0].n = "columns";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = 0;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Unspecified;
    props_tbl[1].t = "bool";
    props_tbl[1].n = "multiSelection";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::NotDesignable|QMetaProperty::StdSet);
    props_tbl[2].t = "SelectionMode";
    props_tbl[2].n = "selectionMode";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Class;
    props_tbl[2].enumData = &enum_tbl[0];
    props_tbl[2].setFlags(QMetaProperty::StdSet);
    props_tbl[3].t = "int";
    props_tbl[3].n = "childCount";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = 0;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Unspecified;
    props_tbl[4].t = "bool";
    props_tbl[4].n = "allColumnsShowFocus";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = (QMember)ov3_13;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Class;
    props_tbl[4].sspec = QMetaProperty::Class;
    props_tbl[4].setFlags(QMetaProperty::StdSet);
    props_tbl[5].t = "bool";
    props_tbl[5].n = "showSortIndicator";
    props_tbl[5].get = (QMember)ov3_15;
    props_tbl[5].set = (QMember)ov3_16;
    props_tbl[5].reset = 0;
    props_tbl[5].gspec = QMetaProperty::Class;
    props_tbl[5].sspec = QMetaProperty::Class;
    props_tbl[5].setFlags(QMetaProperty::StdSet);
    props_tbl[6].t = "int";
    props_tbl[6].n = "itemMargin";
    props_tbl[6].get = (QMember)ov3_18;
    props_tbl[6].set = (QMember)ov3_19;
    props_tbl[6].reset = 0;
    props_tbl[6].gspec = QMetaProperty::Class;
    props_tbl[6].sspec = QMetaProperty::Class;
    props_tbl[6].setFlags(QMetaProperty::StdSet);
    props_tbl[7].t = "bool";
    props_tbl[7].n = "rootIsDecorated";
    props_tbl[7].get = (QMember)ov3_21;
    props_tbl[7].set = (QMember)ov3_22;
    props_tbl[7].reset = 0;
    props_tbl[7].gspec = QMetaProperty::Class;
    props_tbl[7].sspec = QMetaProperty::Class;
    props_tbl[7].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QListView::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    typedef void (QListView::*m1_t1)(bool);
    typedef void (QObject::*om1_t1)(bool);
    typedef void (QListView::*m1_t2)();
    typedef void (QObject::*om1_t2)();
    typedef void (QListView::*m1_t3)(int,int);
    typedef void (QObject::*om1_t3)(int,int);
    typedef void (QListView::*m1_t4)();
    typedef void (QObject::*om1_t4)();
    typedef void (QListView::*m1_t5)();
    typedef void (QObject::*om1_t5)();
    typedef void (QListView::*m1_t6)(int);
    typedef void (QObject::*om1_t6)(int);
    typedef void (QListView::*m1_t7)();
    typedef void (QObject::*om1_t7)();
    typedef void (QListView::*m1_t8)();
    typedef void (QObject::*om1_t8)();
    typedef void (QListView::*m1_t9)(int,int,int);
    typedef void (QObject::*om1_t9)(int,int,int);
    m1_t0 v1_0 = &QListView::invertSelection;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QListView::selectAll;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QListView::triggerUpdate;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QListView::setContentsPos;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QListView::updateContents;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QListView::doAutoScroll;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QListView::changeSortColumn;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    m1_t7 v1_7 = &QListView::updateDirtyItems;
    om1_t7 ov1_7 = (om1_t7)v1_7;
    m1_t8 v1_8 = &QListView::makeVisible;
    om1_t8 ov1_8 = (om1_t8)v1_8;
    m1_t9 v1_9 = &QListView::handleSizeChange;
    om1_t9 ov1_9 = (om1_t9)v1_9;
    QMetaData *slot_tbl = QMetaObject::new_metadata(10);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(10);
    slot_tbl[0].name = "invertSelection()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "selectAll(bool)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "triggerUpdate()";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Public;
    slot_tbl[3].name = "setContentsPos(int,int)";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Public;
    slot_tbl[4].name = "updateContents()";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Protected;
    slot_tbl[5].name = "doAutoScroll()";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Protected;
    slot_tbl[6].name = "changeSortColumn(int)";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Private;
    slot_tbl[7].name = "updateDirtyItems()";
    slot_tbl[7].ptr = (QMember)ov1_7;
    slot_tbl_access[7] = QMetaData::Private;
    slot_tbl[8].name = "makeVisible()";
    slot_tbl[8].ptr = (QMember)ov1_8;
    slot_tbl_access[8] = QMetaData::Private;
    slot_tbl[9].name = "handleSizeChange(int,int,int)";
    slot_tbl[9].ptr = (QMember)ov1_9;
    slot_tbl_access[9] = QMetaData::Private;
    typedef void (QListView::*m2_t0)();
    typedef void (QObject::*om2_t0)();
    typedef void (QListView::*m2_t1)(QListViewItem*);
    typedef void (QObject::*om2_t1)(QListViewItem*);
    typedef void (QListView::*m2_t2)(QListViewItem*);
    typedef void (QObject::*om2_t2)(QListViewItem*);
    typedef void (QListView::*m2_t3)(QListViewItem*);
    typedef void (QObject::*om2_t3)(QListViewItem*);
    typedef void (QListView::*m2_t4)(QListViewItem*,const QPoint&,int);
    typedef void (QObject::*om2_t4)(QListViewItem*,const QPoint&,int);
    typedef void (QListView::*m2_t5)(QListViewItem*);
    typedef void (QObject::*om2_t5)(QListViewItem*);
    typedef void (QListView::*m2_t6)(QListViewItem*,const QPoint&,int);
    typedef void (QObject::*om2_t6)(QListViewItem*,const QPoint&,int);
    typedef void (QListView::*m2_t7)(QListViewItem*);
    typedef void (QObject::*om2_t7)(QListViewItem*);
    typedef void (QListView::*m2_t8)(QListViewItem*);
    typedef void (QObject::*om2_t8)(QListViewItem*);
    typedef void (QListView::*m2_t9)(QListViewItem*,const QPoint&,int);
    typedef void (QObject::*om2_t9)(QListViewItem*,const QPoint&,int);
    typedef void (QListView::*m2_t10)(QListViewItem*,const QPoint&,int);
    typedef void (QObject::*om2_t10)(QListViewItem*,const QPoint&,int);
    typedef void (QListView::*m2_t11)(int,QListViewItem*,const QPoint&,int);
    typedef void (QObject::*om2_t11)(int,QListViewItem*,const QPoint&,int);
    typedef void (QListView::*m2_t12)(int,QListViewItem*,const QPoint&,int);
    typedef void (QObject::*om2_t12)(int,QListViewItem*,const QPoint&,int);
    typedef void (QListView::*m2_t13)(QListViewItem*);
    typedef void (QObject::*om2_t13)(QListViewItem*);
    typedef void (QListView::*m2_t14)();
    typedef void (QObject::*om2_t14)();
    typedef void (QListView::*m2_t15)(QListViewItem*);
    typedef void (QObject::*om2_t15)(QListViewItem*);
    typedef void (QListView::*m2_t16)(QListViewItem*);
    typedef void (QObject::*om2_t16)(QListViewItem*);
    m2_t0 v2_0 = &QListView::selectionChanged;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QListView::selectionChanged;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QListView::currentChanged;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    m2_t3 v2_3 = &QListView::clicked;
    om2_t3 ov2_3 = (om2_t3)v2_3;
    m2_t4 v2_4 = &QListView::clicked;
    om2_t4 ov2_4 = (om2_t4)v2_4;
    m2_t5 v2_5 = &QListView::pressed;
    om2_t5 ov2_5 = (om2_t5)v2_5;
    m2_t6 v2_6 = &QListView::pressed;
    om2_t6 ov2_6 = (om2_t6)v2_6;
    m2_t7 v2_7 = &QListView::doubleClicked;
    om2_t7 ov2_7 = (om2_t7)v2_7;
    m2_t8 v2_8 = &QListView::returnPressed;
    om2_t8 ov2_8 = (om2_t8)v2_8;
    m2_t9 v2_9 = &QListView::rightButtonClicked;
    om2_t9 ov2_9 = (om2_t9)v2_9;
    m2_t10 v2_10 = &QListView::rightButtonPressed;
    om2_t10 ov2_10 = (om2_t10)v2_10;
    m2_t11 v2_11 = &QListView::mouseButtonPressed;
    om2_t11 ov2_11 = (om2_t11)v2_11;
    m2_t12 v2_12 = &QListView::mouseButtonClicked;
    om2_t12 ov2_12 = (om2_t12)v2_12;
    m2_t13 v2_13 = &QListView::onItem;
    om2_t13 ov2_13 = (om2_t13)v2_13;
    m2_t14 v2_14 = &QListView::onViewport;
    om2_t14 ov2_14 = (om2_t14)v2_14;
    m2_t15 v2_15 = &QListView::expanded;
    om2_t15 ov2_15 = (om2_t15)v2_15;
    m2_t16 v2_16 = &QListView::collapsed;
    om2_t16 ov2_16 = (om2_t16)v2_16;
    QMetaData *signal_tbl = QMetaObject::new_metadata(17);
    signal_tbl[0].name = "selectionChanged()";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "selectionChanged(QListViewItem*)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "currentChanged(QListViewItem*)";
    signal_tbl[2].ptr = (QMember)ov2_2;
    signal_tbl[3].name = "clicked(QListViewItem*)";
    signal_tbl[3].ptr = (QMember)ov2_3;
    signal_tbl[4].name = "clicked(QListViewItem*,const QPoint&,int)";
    signal_tbl[4].ptr = (QMember)ov2_4;
    signal_tbl[5].name = "pressed(QListViewItem*)";
    signal_tbl[5].ptr = (QMember)ov2_5;
    signal_tbl[6].name = "pressed(QListViewItem*,const QPoint&,int)";
    signal_tbl[6].ptr = (QMember)ov2_6;
    signal_tbl[7].name = "doubleClicked(QListViewItem*)";
    signal_tbl[7].ptr = (QMember)ov2_7;
    signal_tbl[8].name = "returnPressed(QListViewItem*)";
    signal_tbl[8].ptr = (QMember)ov2_8;
    signal_tbl[9].name = "rightButtonClicked(QListViewItem*,const QPoint&,int)";
    signal_tbl[9].ptr = (QMember)ov2_9;
    signal_tbl[10].name = "rightButtonPressed(QListViewItem*,const QPoint&,int)";
    signal_tbl[10].ptr = (QMember)ov2_10;
    signal_tbl[11].name = "mouseButtonPressed(int,QListViewItem*,const QPoint&,int)";
    signal_tbl[11].ptr = (QMember)ov2_11;
    signal_tbl[12].name = "mouseButtonClicked(int,QListViewItem*,const QPoint&,int)";
    signal_tbl[12].ptr = (QMember)ov2_12;
    signal_tbl[13].name = "onItem(QListViewItem*)";
    signal_tbl[13].ptr = (QMember)ov2_13;
    signal_tbl[14].name = "onViewport()";
    signal_tbl[14].ptr = (QMember)ov2_14;
    signal_tbl[15].name = "expanded(QListViewItem*)";
    signal_tbl[15].ptr = (QMember)ov2_15;
    signal_tbl[16].name = "collapsed(QListViewItem*)";
    signal_tbl[16].ptr = (QMember)ov2_16;
    metaObj = QMetaObject::new_metaobject(
	"QListView", "QScrollView",
	slot_tbl, 10,
	signal_tbl, 17,
#ifndef QT_NO_PROPERTIES
	props_tbl, 8,
	enum_tbl, 1,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL selectionChanged
void QListView::selectionChanged()
{
    activate_signal( "selectionChanged()" );
}

// SIGNAL selectionChanged
void QListView::selectionChanged( QListViewItem* t0 )
{
    // No builtin function for signal parameter type QListViewItem*
    QConnectionList *clist = receivers("selectionChanged(QListViewItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListViewItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL currentChanged
void QListView::currentChanged( QListViewItem* t0 )
{
    // No builtin function for signal parameter type QListViewItem*
    QConnectionList *clist = receivers("currentChanged(QListViewItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListViewItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL clicked
void QListView::clicked( QListViewItem* t0 )
{
    // No builtin function for signal parameter type QListViewItem*
    QConnectionList *clist = receivers("clicked(QListViewItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListViewItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL clicked
void QListView::clicked( QListViewItem* t0, const QPoint& t1, int t2 )
{
    // No builtin function for signal parameter type QListViewItem*,const QPoint&,int
    QConnectionList *clist = receivers("clicked(QListViewItem*,const QPoint&,int)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListViewItem*);
    typedef void (QObject::*RT2)(QListViewItem*,const QPoint&);
    typedef void (QObject::*RT3)(QListViewItem*,const QPoint&,int);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    RT3 r3;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	    case 3:
#ifdef Q_FP_CCAST_BROKEN
		r3 = reinterpret_cast<RT3>(*(c->member()));
#else
		r3 = (RT3)*(c->member());
#endif
		(object->*r3)(t0, t1, t2);
		break;
	}
    }
}

// SIGNAL pressed
void QListView::pressed( QListViewItem* t0 )
{
    // No builtin function for signal parameter type QListViewItem*
    QConnectionList *clist = receivers("pressed(QListViewItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListViewItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL pressed
void QListView::pressed( QListViewItem* t0, const QPoint& t1, int t2 )
{
    // No builtin function for signal parameter type QListViewItem*,const QPoint&,int
    QConnectionList *clist = receivers("pressed(QListViewItem*,const QPoint&,int)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListViewItem*);
    typedef void (QObject::*RT2)(QListViewItem*,const QPoint&);
    typedef void (QObject::*RT3)(QListViewItem*,const QPoint&,int);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    RT3 r3;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	    case 3:
#ifdef Q_FP_CCAST_BROKEN
		r3 = reinterpret_cast<RT3>(*(c->member()));
#else
		r3 = (RT3)*(c->member());
#endif
		(object->*r3)(t0, t1, t2);
		break;
	}
    }
}

// SIGNAL doubleClicked
void QListView::doubleClicked( QListViewItem* t0 )
{
    // No builtin function for signal parameter type QListViewItem*
    QConnectionList *clist = receivers("doubleClicked(QListViewItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListViewItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL returnPressed
void QListView::returnPressed( QListViewItem* t0 )
{
    // No builtin function for signal parameter type QListViewItem*
    QConnectionList *clist = receivers("returnPressed(QListViewItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListViewItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL rightButtonClicked
void QListView::rightButtonClicked( QListViewItem* t0, const QPoint& t1, int t2 )
{
    // No builtin function for signal parameter type QListViewItem*,const QPoint&,int
    QConnectionList *clist = receivers("rightButtonClicked(QListViewItem*,const QPoint&,int)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListViewItem*);
    typedef void (QObject::*RT2)(QListViewItem*,const QPoint&);
    typedef void (QObject::*RT3)(QListViewItem*,const QPoint&,int);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    RT3 r3;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	    case 3:
#ifdef Q_FP_CCAST_BROKEN
		r3 = reinterpret_cast<RT3>(*(c->member()));
#else
		r3 = (RT3)*(c->member());
#endif
		(object->*r3)(t0, t1, t2);
		break;
	}
    }
}

// SIGNAL rightButtonPressed
void QListView::rightButtonPressed( QListViewItem* t0, const QPoint& t1, int t2 )
{
    // No builtin function for signal parameter type QListViewItem*,const QPoint&,int
    QConnectionList *clist = receivers("rightButtonPressed(QListViewItem*,const QPoint&,int)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListViewItem*);
    typedef void (QObject::*RT2)(QListViewItem*,const QPoint&);
    typedef void (QObject::*RT3)(QListViewItem*,const QPoint&,int);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    RT3 r3;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	    case 3:
#ifdef Q_FP_CCAST_BROKEN
		r3 = reinterpret_cast<RT3>(*(c->member()));
#else
		r3 = (RT3)*(c->member());
#endif
		(object->*r3)(t0, t1, t2);
		break;
	}
    }
}

// SIGNAL mouseButtonPressed
void QListView::mouseButtonPressed( int t0, QListViewItem* t1, const QPoint& t2, int t3 )
{
    // No builtin function for signal parameter type int,QListViewItem*,const QPoint&,int
    QConnectionList *clist = receivers("mouseButtonPressed(int,QListViewItem*,const QPoint&,int)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,QListViewItem*);
    typedef void (QObject::*RT3)(int,QListViewItem*,const QPoint&);
    typedef void (QObject::*RT4)(int,QListViewItem*,const QPoint&,int);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    RT3 r3;
    RT4 r4;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	    case 3:
#ifdef Q_FP_CCAST_BROKEN
		r3 = reinterpret_cast<RT3>(*(c->member()));
#else
		r3 = (RT3)*(c->member());
#endif
		(object->*r3)(t0, t1, t2);
		break;
	    case 4:
#ifdef Q_FP_CCAST_BROKEN
		r4 = reinterpret_cast<RT4>(*(c->member()));
#else
		r4 = (RT4)*(c->member());
#endif
		(object->*r4)(t0, t1, t2, t3);
		break;
	}
    }
}

// SIGNAL mouseButtonClicked
void QListView::mouseButtonClicked( int t0, QListViewItem* t1, const QPoint& t2, int t3 )
{
    // No builtin function for signal parameter type int,QListViewItem*,const QPoint&,int
    QConnectionList *clist = receivers("mouseButtonClicked(int,QListViewItem*,const QPoint&,int)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,QListViewItem*);
    typedef void (QObject::*RT3)(int,QListViewItem*,const QPoint&);
    typedef void (QObject::*RT4)(int,QListViewItem*,const QPoint&,int);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    RT3 r3;
    RT4 r4;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	    case 3:
#ifdef Q_FP_CCAST_BROKEN
		r3 = reinterpret_cast<RT3>(*(c->member()));
#else
		r3 = (RT3)*(c->member());
#endif
		(object->*r3)(t0, t1, t2);
		break;
	    case 4:
#ifdef Q_FP_CCAST_BROKEN
		r4 = reinterpret_cast<RT4>(*(c->member()));
#else
		r4 = (RT4)*(c->member());
#endif
		(object->*r4)(t0, t1, t2, t3);
		break;
	}
    }
}

// SIGNAL onItem
void QListView::onItem( QListViewItem* t0 )
{
    // No builtin function for signal parameter type QListViewItem*
    QConnectionList *clist = receivers("onItem(QListViewItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListViewItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL onViewport
void QListView::onViewport()
{
    activate_signal( "onViewport()" );
}

// SIGNAL expanded
void QListView::expanded( QListViewItem* t0 )
{
    // No builtin function for signal parameter type QListViewItem*
    QConnectionList *clist = receivers("expanded(QListViewItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListViewItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL collapsed
void QListView::collapsed( QListViewItem* t0 )
{
    // No builtin function for signal parameter type QListViewItem*
    QConnectionList *clist = receivers("collapsed(QListViewItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListViewItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}


const char *QListBox::className() const
{
    return "QListBox";
}

QMetaObject *QListBox::metaObj = 0;

#ifdef QWS
static class QListBox_metaObj_Unloader {
public:
    ~QListBox_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QListBox" );
    }
} QListBox_metaObj_unloader;
#endif

void QListBox::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QScrollView::className(), "QScrollView") != 0 )
	badSuperclassWarning("QListBox","QScrollView");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QListBox::tr(const char* s)
{
    return qApp->translate( "QListBox", s, 0 );
}

QString QListBox::tr(const char* s, const char * c)
{
    return qApp->translate( "QListBox", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QListBox::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QScrollView::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    QMetaEnum* enum_tbl = QMetaObject::new_metaenum( 2 );
    enum_tbl[0].name = "SelectionMode";
    enum_tbl[0].count = 4;
    enum_tbl[0].items = QMetaObject::new_metaenum_item( 4 );
    enum_tbl[0].set = FALSE;
    enum_tbl[0].items[0].key = "Single";
    enum_tbl[0].items[0].value = (int) QListBox::Single;
    enum_tbl[0].items[1].key = "Multi";
    enum_tbl[0].items[1].value = (int) QListBox::Multi;
    enum_tbl[0].items[2].key = "Extended";
    enum_tbl[0].items[2].value = (int) QListBox::Extended;
    enum_tbl[0].items[3].key = "NoSelection";
    enum_tbl[0].items[3].value = (int) QListBox::NoSelection;
    enum_tbl[1].name = "LayoutMode";
    enum_tbl[1].count = 4;
    enum_tbl[1].items = QMetaObject::new_metaenum_item( 4 );
    enum_tbl[1].set = FALSE;
    enum_tbl[1].items[0].key = "FixedNumber";
    enum_tbl[1].items[0].value = (int) QListBox::FixedNumber;
    enum_tbl[1].items[1].key = "FitToWidth";
    enum_tbl[1].items[1].value = (int) QListBox::FitToWidth;
    enum_tbl[1].items[2].key = "FitToHeight";
    enum_tbl[1].items[2].value = (int) QListBox::FitToHeight;
    enum_tbl[1].items[3].key = "Variable";
    enum_tbl[1].items[3].value = (int) QListBox::Variable;
#endif // QT_NO_PROPERTIES
#ifndef QT_NO_PROPERTIES
    typedef uint (QListBox::*m3_t0)()const;
    typedef uint (QObject::*om3_t0)()const;
    typedef int (QListBox::*m3_t3)()const;
    typedef int (QObject::*om3_t3)()const;
    typedef int (QListBox::*m3_t6)()const;
    typedef int (QObject::*om3_t6)()const;
    typedef void (QListBox::*m3_t7)(int);
    typedef void (QObject::*om3_t7)(int);
    typedef QString (QListBox::*m3_t9)()const;
    typedef QString (QObject::*om3_t9)()const;
    typedef int (QListBox::*m3_t12)()const;
    typedef int (QObject::*om3_t12)()const;
    typedef void (QListBox::*m3_t13)(int);
    typedef void (QObject::*om3_t13)(int);
    typedef SelectionMode (QListBox::*m3_t15)()const;
    typedef SelectionMode (QObject::*om3_t15)()const;
    typedef void (QListBox::*m3_t16)(SelectionMode);
    typedef void (QObject::*om3_t16)(SelectionMode);
    typedef bool (QListBox::*m3_t18)()const;
    typedef bool (QObject::*om3_t18)()const;
    typedef void (QListBox::*m3_t19)(bool);
    typedef void (QObject::*om3_t19)(bool);
    typedef LayoutMode (QListBox::*m3_t21)()const;
    typedef LayoutMode (QObject::*om3_t21)()const;
    typedef void (QListBox::*m3_t22)(LayoutMode);
    typedef void (QObject::*om3_t22)(LayoutMode);
    typedef LayoutMode (QListBox::*m3_t24)()const;
    typedef LayoutMode (QObject::*om3_t24)()const;
    typedef void (QListBox::*m3_t25)(LayoutMode);
    typedef void (QObject::*om3_t25)(LayoutMode);
    typedef int (QListBox::*m3_t27)()const;
    typedef int (QObject::*om3_t27)()const;
    typedef int (QListBox::*m3_t30)()const;
    typedef int (QObject::*om3_t30)()const;
    typedef bool (QListBox::*m3_t33)()const;
    typedef bool (QObject::*om3_t33)()const;
    typedef void (QListBox::*m3_t34)(bool);
    typedef void (QObject::*om3_t34)(bool);
    typedef bool (QListBox::*m3_t36)()const;
    typedef bool (QObject::*om3_t36)()const;
    typedef void (QListBox::*m3_t37)(bool);
    typedef void (QObject::*om3_t37)(bool);
    m3_t0 v3_0 = &QListBox::count;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t3 v3_3 = &QListBox::numItemsVisible;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t6 v3_6 = &QListBox::currentItem;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QListBox::setCurrentItem;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    m3_t9 v3_9 = &QListBox::currentText;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t12 v3_12 = &QListBox::topItem;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t13 v3_13 = &QListBox::setTopItem;
    om3_t13 ov3_13 = (om3_t13)v3_13;
    m3_t15 v3_15 = &QListBox::selectionMode;
    om3_t15 ov3_15 = (om3_t15)v3_15;
    m3_t16 v3_16 = &QListBox::setSelectionMode;
    om3_t16 ov3_16 = (om3_t16)v3_16;
    m3_t18 v3_18 = &QListBox::isMultiSelection;
    om3_t18 ov3_18 = (om3_t18)v3_18;
    m3_t19 v3_19 = &QListBox::setMultiSelection;
    om3_t19 ov3_19 = (om3_t19)v3_19;
    m3_t21 v3_21 = &QListBox::columnMode;
    om3_t21 ov3_21 = (om3_t21)v3_21;
    m3_t22 v3_22 = &QListBox::setColumnMode;
    om3_t22 ov3_22 = (om3_t22)v3_22;
    m3_t24 v3_24 = &QListBox::rowMode;
    om3_t24 ov3_24 = (om3_t24)v3_24;
    m3_t25 v3_25 = &QListBox::setRowMode;
    om3_t25 ov3_25 = (om3_t25)v3_25;
    m3_t27 v3_27 = &QListBox::numColumns;
    om3_t27 ov3_27 = (om3_t27)v3_27;
    m3_t30 v3_30 = &QListBox::numRows;
    om3_t30 ov3_30 = (om3_t30)v3_30;
    m3_t33 v3_33 = &QListBox::variableWidth;
    om3_t33 ov3_33 = (om3_t33)v3_33;
    m3_t34 v3_34 = &QListBox::setVariableWidth;
    om3_t34 ov3_34 = (om3_t34)v3_34;
    m3_t36 v3_36 = &QListBox::variableHeight;
    om3_t36 ov3_36 = (om3_t36)v3_36;
    m3_t37 v3_37 = &QListBox::setVariableHeight;
    om3_t37 ov3_37 = (om3_t37)v3_37;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 13 );
    props_tbl[0].t = "uint";
    props_tbl[0].n = "count";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = 0;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Unspecified;
    props_tbl[1].t = "int";
    props_tbl[1].n = "numItemsVisible";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = 0;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Unspecified;
    props_tbl[2].t = "int";
    props_tbl[2].n = "currentItem";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Class;
    props_tbl[2].setFlags(QMetaProperty::NotDesignable|QMetaProperty::StdSet);
    props_tbl[3].t = "QString";
    props_tbl[3].n = "currentText";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = 0;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Unspecified;
    props_tbl[4].t = "int";
    props_tbl[4].n = "topItem";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = (QMember)ov3_13;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Class;
    props_tbl[4].sspec = QMetaProperty::Class;
    props_tbl[4].setFlags(QMetaProperty::NotDesignable|QMetaProperty::StdSet);
    props_tbl[5].t = "SelectionMode";
    props_tbl[5].n = "selectionMode";
    props_tbl[5].get = (QMember)ov3_15;
    props_tbl[5].set = (QMember)ov3_16;
    props_tbl[5].reset = 0;
    props_tbl[5].gspec = QMetaProperty::Class;
    props_tbl[5].sspec = QMetaProperty::Class;
    props_tbl[5].enumData = &enum_tbl[0];
    props_tbl[5].setFlags(QMetaProperty::StdSet);
    props_tbl[6].t = "bool";
    props_tbl[6].n = "multiSelection";
    props_tbl[6].get = (QMember)ov3_18;
    props_tbl[6].set = (QMember)ov3_19;
    props_tbl[6].reset = 0;
    props_tbl[6].gspec = QMetaProperty::Class;
    props_tbl[6].sspec = QMetaProperty::Class;
    props_tbl[6].setFlags(QMetaProperty::NotDesignable|QMetaProperty::StdSet);
    props_tbl[7].t = "LayoutMode";
    props_tbl[7].n = "columnMode";
    props_tbl[7].get = (QMember)ov3_21;
    props_tbl[7].set = (QMember)ov3_22;
    props_tbl[7].reset = 0;
    props_tbl[7].gspec = QMetaProperty::Class;
    props_tbl[7].sspec = QMetaProperty::Class;
    props_tbl[7].enumData = &enum_tbl[1];
    props_tbl[7].setFlags(QMetaProperty::StdSet);
    props_tbl[8].t = "LayoutMode";
    props_tbl[8].n = "rowMode";
    props_tbl[8].get = (QMember)ov3_24;
    props_tbl[8].set = (QMember)ov3_25;
    props_tbl[8].reset = 0;
    props_tbl[8].gspec = QMetaProperty::Class;
    props_tbl[8].sspec = QMetaProperty::Class;
    props_tbl[8].enumData = &enum_tbl[1];
    props_tbl[8].setFlags(QMetaProperty::StdSet);
    props_tbl[9].t = "int";
    props_tbl[9].n = "numColumns";
    props_tbl[9].get = (QMember)ov3_27;
    props_tbl[9].set = 0;
    props_tbl[9].reset = 0;
    props_tbl[9].gspec = QMetaProperty::Class;
    props_tbl[9].sspec = QMetaProperty::Unspecified;
    props_tbl[10].t = "int";
    props_tbl[10].n = "numRows";
    props_tbl[10].get = (QMember)ov3_30;
    props_tbl[10].set = 0;
    props_tbl[10].reset = 0;
    props_tbl[10].gspec = QMetaProperty::Class;
    props_tbl[10].sspec = QMetaProperty::Unspecified;
    props_tbl[11].t = "bool";
    props_tbl[11].n = "variableWidth";
    props_tbl[11].get = (QMember)ov3_33;
    props_tbl[11].set = (QMember)ov3_34;
    props_tbl[11].reset = 0;
    props_tbl[11].gspec = QMetaProperty::Class;
    props_tbl[11].sspec = QMetaProperty::Class;
    props_tbl[11].setFlags(QMetaProperty::StdSet);
    props_tbl[12].t = "bool";
    props_tbl[12].n = "variableHeight";
    props_tbl[12].get = (QMember)ov3_36;
    props_tbl[12].set = (QMember)ov3_37;
    props_tbl[12].reset = 0;
    props_tbl[12].gspec = QMetaProperty::Class;
    props_tbl[12].sspec = QMetaProperty::Class;
    props_tbl[12].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QListBox::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    typedef void (QListBox::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    typedef void (QListBox::*m1_t2)(bool);
    typedef void (QObject::*om1_t2)(bool);
    typedef void (QListBox::*m1_t3)();
    typedef void (QObject::*om1_t3)();
    typedef void (QListBox::*m1_t4)();
    typedef void (QObject::*om1_t4)();
    typedef void (QListBox::*m1_t5)();
    typedef void (QObject::*om1_t5)();
    typedef void (QListBox::*m1_t6)();
    typedef void (QObject::*om1_t6)();
    typedef void (QListBox::*m1_t7)();
    typedef void (QObject::*om1_t7)();
    m1_t0 v1_0 = &QListBox::ensureCurrentVisible;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QListBox::clearSelection;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QListBox::selectAll;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QListBox::invertSelection;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QListBox::clearInputString;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QListBox::refreshSlot;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QListBox::doAutoScroll;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    m1_t7 v1_7 = &QListBox::adjustItems;
    om1_t7 ov1_7 = (om1_t7)v1_7;
    QMetaData *slot_tbl = QMetaObject::new_metadata(8);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(8);
    slot_tbl[0].name = "ensureCurrentVisible()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "clearSelection()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "selectAll(bool)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Public;
    slot_tbl[3].name = "invertSelection()";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Public;
    slot_tbl[4].name = "clearInputString()";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Protected;
    slot_tbl[5].name = "refreshSlot()";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Private;
    slot_tbl[6].name = "doAutoScroll()";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Private;
    slot_tbl[7].name = "adjustItems()";
    slot_tbl[7].ptr = (QMember)ov1_7;
    slot_tbl_access[7] = QMetaData::Private;
    typedef void (QListBox::*m2_t0)(int);
    typedef void (QObject::*om2_t0)(int);
    typedef void (QListBox::*m2_t1)(int);
    typedef void (QObject::*om2_t1)(int);
    typedef void (QListBox::*m2_t2)(const QString&);
    typedef void (QObject::*om2_t2)(const QString&);
    typedef void (QListBox::*m2_t3)(const QString&);
    typedef void (QObject::*om2_t3)(const QString&);
    typedef void (QListBox::*m2_t4)(QListBoxItem*);
    typedef void (QObject::*om2_t4)(QListBoxItem*);
    typedef void (QListBox::*m2_t5)(QListBoxItem*);
    typedef void (QObject::*om2_t5)(QListBoxItem*);
    typedef void (QListBox::*m2_t6)();
    typedef void (QObject::*om2_t6)();
    typedef void (QListBox::*m2_t7)(QListBoxItem*);
    typedef void (QObject::*om2_t7)(QListBoxItem*);
    typedef void (QListBox::*m2_t8)(QListBoxItem*);
    typedef void (QObject::*om2_t8)(QListBoxItem*);
    typedef void (QListBox::*m2_t9)(QListBoxItem*);
    typedef void (QObject::*om2_t9)(QListBoxItem*);
    typedef void (QListBox::*m2_t10)(QListBoxItem*,const QPoint&);
    typedef void (QObject::*om2_t10)(QListBoxItem*,const QPoint&);
    typedef void (QListBox::*m2_t11)(QListBoxItem*);
    typedef void (QObject::*om2_t11)(QListBoxItem*);
    typedef void (QListBox::*m2_t12)(QListBoxItem*,const QPoint&);
    typedef void (QObject::*om2_t12)(QListBoxItem*,const QPoint&);
    typedef void (QListBox::*m2_t13)(QListBoxItem*);
    typedef void (QObject::*om2_t13)(QListBoxItem*);
    typedef void (QListBox::*m2_t14)(QListBoxItem*);
    typedef void (QObject::*om2_t14)(QListBoxItem*);
    typedef void (QListBox::*m2_t15)(QListBoxItem*,const QPoint&);
    typedef void (QObject::*om2_t15)(QListBoxItem*,const QPoint&);
    typedef void (QListBox::*m2_t16)(QListBoxItem*,const QPoint&);
    typedef void (QObject::*om2_t16)(QListBoxItem*,const QPoint&);
    typedef void (QListBox::*m2_t17)(int,QListBoxItem*,const QPoint&);
    typedef void (QObject::*om2_t17)(int,QListBoxItem*,const QPoint&);
    typedef void (QListBox::*m2_t18)(int,QListBoxItem*,const QPoint&);
    typedef void (QObject::*om2_t18)(int,QListBoxItem*,const QPoint&);
    typedef void (QListBox::*m2_t19)(QListBoxItem*);
    typedef void (QObject::*om2_t19)(QListBoxItem*);
    typedef void (QListBox::*m2_t20)();
    typedef void (QObject::*om2_t20)();
    m2_t0 v2_0 = &QListBox::highlighted;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QListBox::selected;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QListBox::highlighted;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    m2_t3 v2_3 = &QListBox::selected;
    om2_t3 ov2_3 = (om2_t3)v2_3;
    m2_t4 v2_4 = &QListBox::highlighted;
    om2_t4 ov2_4 = (om2_t4)v2_4;
    m2_t5 v2_5 = &QListBox::selected;
    om2_t5 ov2_5 = (om2_t5)v2_5;
    m2_t6 v2_6 = &QListBox::selectionChanged;
    om2_t6 ov2_6 = (om2_t6)v2_6;
    m2_t7 v2_7 = &QListBox::selectionChanged;
    om2_t7 ov2_7 = (om2_t7)v2_7;
    m2_t8 v2_8 = &QListBox::currentChanged;
    om2_t8 ov2_8 = (om2_t8)v2_8;
    m2_t9 v2_9 = &QListBox::clicked;
    om2_t9 ov2_9 = (om2_t9)v2_9;
    m2_t10 v2_10 = &QListBox::clicked;
    om2_t10 ov2_10 = (om2_t10)v2_10;
    m2_t11 v2_11 = &QListBox::pressed;
    om2_t11 ov2_11 = (om2_t11)v2_11;
    m2_t12 v2_12 = &QListBox::pressed;
    om2_t12 ov2_12 = (om2_t12)v2_12;
    m2_t13 v2_13 = &QListBox::doubleClicked;
    om2_t13 ov2_13 = (om2_t13)v2_13;
    m2_t14 v2_14 = &QListBox::returnPressed;
    om2_t14 ov2_14 = (om2_t14)v2_14;
    m2_t15 v2_15 = &QListBox::rightButtonClicked;
    om2_t15 ov2_15 = (om2_t15)v2_15;
    m2_t16 v2_16 = &QListBox::rightButtonPressed;
    om2_t16 ov2_16 = (om2_t16)v2_16;
    m2_t17 v2_17 = &QListBox::mouseButtonPressed;
    om2_t17 ov2_17 = (om2_t17)v2_17;
    m2_t18 v2_18 = &QListBox::mouseButtonClicked;
    om2_t18 ov2_18 = (om2_t18)v2_18;
    m2_t19 v2_19 = &QListBox::onItem;
    om2_t19 ov2_19 = (om2_t19)v2_19;
    m2_t20 v2_20 = &QListBox::onViewport;
    om2_t20 ov2_20 = (om2_t20)v2_20;
    QMetaData *signal_tbl = QMetaObject::new_metadata(21);
    signal_tbl[0].name = "highlighted(int)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "selected(int)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "highlighted(const QString&)";
    signal_tbl[2].ptr = (QMember)ov2_2;
    signal_tbl[3].name = "selected(const QString&)";
    signal_tbl[3].ptr = (QMember)ov2_3;
    signal_tbl[4].name = "highlighted(QListBoxItem*)";
    signal_tbl[4].ptr = (QMember)ov2_4;
    signal_tbl[5].name = "selected(QListBoxItem*)";
    signal_tbl[5].ptr = (QMember)ov2_5;
    signal_tbl[6].name = "selectionChanged()";
    signal_tbl[6].ptr = (QMember)ov2_6;
    signal_tbl[7].name = "selectionChanged(QListBoxItem*)";
    signal_tbl[7].ptr = (QMember)ov2_7;
    signal_tbl[8].name = "currentChanged(QListBoxItem*)";
    signal_tbl[8].ptr = (QMember)ov2_8;
    signal_tbl[9].name = "clicked(QListBoxItem*)";
    signal_tbl[9].ptr = (QMember)ov2_9;
    signal_tbl[10].name = "clicked(QListBoxItem*,const QPoint&)";
    signal_tbl[10].ptr = (QMember)ov2_10;
    signal_tbl[11].name = "pressed(QListBoxItem*)";
    signal_tbl[11].ptr = (QMember)ov2_11;
    signal_tbl[12].name = "pressed(QListBoxItem*,const QPoint&)";
    signal_tbl[12].ptr = (QMember)ov2_12;
    signal_tbl[13].name = "doubleClicked(QListBoxItem*)";
    signal_tbl[13].ptr = (QMember)ov2_13;
    signal_tbl[14].name = "returnPressed(QListBoxItem*)";
    signal_tbl[14].ptr = (QMember)ov2_14;
    signal_tbl[15].name = "rightButtonClicked(QListBoxItem*,const QPoint&)";
    signal_tbl[15].ptr = (QMember)ov2_15;
    signal_tbl[16].name = "rightButtonPressed(QListBoxItem*,const QPoint&)";
    signal_tbl[16].ptr = (QMember)ov2_16;
    signal_tbl[17].name = "mouseButtonPressed(int,QListBoxItem*,const QPoint&)";
    signal_tbl[17].ptr = (QMember)ov2_17;
    signal_tbl[18].name = "mouseButtonClicked(int,QListBoxItem*,const QPoint&)";
    signal_tbl[18].ptr = (QMember)ov2_18;
    signal_tbl[19].name = "onItem(QListBoxItem*)";
    signal_tbl[19].ptr = (QMember)ov2_19;
    signal_tbl[20].name = "onViewport()";
    signal_tbl[20].ptr = (QMember)ov2_20;
    metaObj = QMetaObject::new_metaobject(
	"QListBox", "QScrollView",
	slot_tbl, 8,
	signal_tbl, 21,
#ifndef QT_NO_PROPERTIES
	props_tbl, 13,
	enum_tbl, 2,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL highlighted
void QListBox::highlighted( int t0 )
{
    activate_signal( "highlighted(int)", t0 );
}

// SIGNAL selected
void QListBox::selected( int t0 )
{
    activate_signal( "selected(int)", t0 );
}

// SIGNAL highlighted
void QListBox::highlighted( const QString& t0 )
{
    activate_signal_strref( "highlighted(const QString&)", t0 );
}

// SIGNAL selected
void QListBox::selected( const QString& t0 )
{
    activate_signal_strref( "selected(const QString&)", t0 );
}

// SIGNAL highlighted
void QListBox::highlighted( QListBoxItem* t0 )
{
    // No builtin function for signal parameter type QListBoxItem*
    QConnectionList *clist = receivers("highlighted(QListBoxItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListBoxItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL selected
void QListBox::selected( QListBoxItem* t0 )
{
    // No builtin function for signal parameter type QListBoxItem*
    QConnectionList *clist = receivers("selected(QListBoxItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListBoxItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL selectionChanged
void QListBox::selectionChanged()
{
    activate_signal( "selectionChanged()" );
}

// SIGNAL selectionChanged
void QListBox::selectionChanged( QListBoxItem* t0 )
{
    // No builtin function for signal parameter type QListBoxItem*
    QConnectionList *clist = receivers("selectionChanged(QListBoxItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListBoxItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL currentChanged
void QListBox::currentChanged( QListBoxItem* t0 )
{
    // No builtin function for signal parameter type QListBoxItem*
    QConnectionList *clist = receivers("currentChanged(QListBoxItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListBoxItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL clicked
void QListBox::clicked( QListBoxItem* t0 )
{
    // No builtin function for signal parameter type QListBoxItem*
    QConnectionList *clist = receivers("clicked(QListBoxItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListBoxItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL clicked
void QListBox::clicked( QListBoxItem* t0, const QPoint& t1 )
{
    // No builtin function for signal parameter type QListBoxItem*,const QPoint&
    QConnectionList *clist = receivers("clicked(QListBoxItem*,const QPoint&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListBoxItem*);
    typedef void (QObject::*RT2)(QListBoxItem*,const QPoint&);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL pressed
void QListBox::pressed( QListBoxItem* t0 )
{
    // No builtin function for signal parameter type QListBoxItem*
    QConnectionList *clist = receivers("pressed(QListBoxItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListBoxItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL pressed
void QListBox::pressed( QListBoxItem* t0, const QPoint& t1 )
{
    // No builtin function for signal parameter type QListBoxItem*,const QPoint&
    QConnectionList *clist = receivers("pressed(QListBoxItem*,const QPoint&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListBoxItem*);
    typedef void (QObject::*RT2)(QListBoxItem*,const QPoint&);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL doubleClicked
void QListBox::doubleClicked( QListBoxItem* t0 )
{
    // No builtin function for signal parameter type QListBoxItem*
    QConnectionList *clist = receivers("doubleClicked(QListBoxItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListBoxItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL returnPressed
void QListBox::returnPressed( QListBoxItem* t0 )
{
    // No builtin function for signal parameter type QListBoxItem*
    QConnectionList *clist = receivers("returnPressed(QListBoxItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListBoxItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL rightButtonClicked
void QListBox::rightButtonClicked( QListBoxItem* t0, const QPoint& t1 )
{
    // No builtin function for signal parameter type QListBoxItem*,const QPoint&
    QConnectionList *clist = receivers("rightButtonClicked(QListBoxItem*,const QPoint&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListBoxItem*);
    typedef void (QObject::*RT2)(QListBoxItem*,const QPoint&);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL rightButtonPressed
void QListBox::rightButtonPressed( QListBoxItem* t0, const QPoint& t1 )
{
    // No builtin function for signal parameter type QListBoxItem*,const QPoint&
    QConnectionList *clist = receivers("rightButtonPressed(QListBoxItem*,const QPoint&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListBoxItem*);
    typedef void (QObject::*RT2)(QListBoxItem*,const QPoint&);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL mouseButtonPressed
void QListBox::mouseButtonPressed( int t0, QListBoxItem* t1, const QPoint& t2 )
{
    // No builtin function for signal parameter type int,QListBoxItem*,const QPoint&
    QConnectionList *clist = receivers("mouseButtonPressed(int,QListBoxItem*,const QPoint&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,QListBoxItem*);
    typedef void (QObject::*RT3)(int,QListBoxItem*,const QPoint&);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    RT3 r3;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	    case 3:
#ifdef Q_FP_CCAST_BROKEN
		r3 = reinterpret_cast<RT3>(*(c->member()));
#else
		r3 = (RT3)*(c->member());
#endif
		(object->*r3)(t0, t1, t2);
		break;
	}
    }
}

// SIGNAL mouseButtonClicked
void QListBox::mouseButtonClicked( int t0, QListBoxItem* t1, const QPoint& t2 )
{
    // No builtin function for signal parameter type int,QListBoxItem*,const QPoint&
    QConnectionList *clist = receivers("mouseButtonClicked(int,QListBoxItem*,const QPoint&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,QListBoxItem*);
    typedef void (QObject::*RT3)(int,QListBoxItem*,const QPoint&);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    RT3 r3;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	    case 3:
#ifdef Q_FP_CCAST_BROKEN
		r3 = reinterpret_cast<RT3>(*(c->member()));
#else
		r3 = (RT3)*(c->member());
#endif
		(object->*r3)(t0, t1, t2);
		break;
	}
    }
}

// SIGNAL onItem
void QListBox::onItem( QListBoxItem* t0 )
{
    // No builtin function for signal parameter type QListBoxItem*
    QConnectionList *clist = receivers("onItem(QListBoxItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QListBoxItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL onViewport
void QListBox::onViewport()
{
    activate_signal( "onViewport()" );
}


const char *QSGIStyle::className() const
{
    return "QSGIStyle";
}

QMetaObject *QSGIStyle::metaObj = 0;

#ifdef QWS
static class QSGIStyle_metaObj_Unloader {
public:
    ~QSGIStyle_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QSGIStyle" );
    }
} QSGIStyle_metaObj_unloader;
#endif

void QSGIStyle::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QMotifStyle::className(), "QMotifStyle") != 0 )
	badSuperclassWarning("QSGIStyle","QMotifStyle");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QSGIStyle::tr(const char* s)
{
    return qApp->translate( "QSGIStyle", s, 0 );
}

QString QSGIStyle::tr(const char* s, const char * c)
{
    return qApp->translate( "QSGIStyle", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QSGIStyle::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QMotifStyle::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QSGIStyle", "QMotifStyle",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QSlider::className() const
{
    return "QSlider";
}

QMetaObject *QSlider::metaObj = 0;

#ifdef QWS
static class QSlider_metaObj_Unloader {
public:
    ~QSlider_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QSlider" );
    }
} QSlider_metaObj_unloader;
#endif

void QSlider::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QWidget::className(), "QWidget") != 0 )
	badSuperclassWarning("QSlider","QWidget");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QSlider::tr(const char* s)
{
    return qApp->translate( "QSlider", s, 0 );
}

QString QSlider::tr(const char* s, const char * c)
{
    return qApp->translate( "QSlider", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QSlider::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QWidget::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    QMetaEnum* enum_tbl = QMetaObject::new_metaenum( 1 );
    enum_tbl[0].name = "TickSetting";
    enum_tbl[0].count = 6;
    enum_tbl[0].items = QMetaObject::new_metaenum_item( 6 );
    enum_tbl[0].set = FALSE;
    enum_tbl[0].items[0].key = "NoMarks";
    enum_tbl[0].items[0].value = (int) QSlider::NoMarks;
    enum_tbl[0].items[1].key = "Above";
    enum_tbl[0].items[1].value = (int) QSlider::Above;
    enum_tbl[0].items[2].key = "Left";
    enum_tbl[0].items[2].value = (int) QSlider::Left;
    enum_tbl[0].items[3].key = "Below";
    enum_tbl[0].items[3].value = (int) QSlider::Below;
    enum_tbl[0].items[4].key = "Right";
    enum_tbl[0].items[4].value = (int) QSlider::Right;
    enum_tbl[0].items[5].key = "Both";
    enum_tbl[0].items[5].value = (int) QSlider::Both;
#endif // QT_NO_PROPERTIES
#ifndef QT_NO_PROPERTIES
    typedef int (QSlider::*m3_t0)()const;
    typedef int (QObject::*om3_t0)()const;
    typedef void (QSlider::*m3_t1)(int);
    typedef void (QObject::*om3_t1)(int);
    typedef int (QSlider::*m3_t3)()const;
    typedef int (QObject::*om3_t3)()const;
    typedef void (QSlider::*m3_t4)(int);
    typedef void (QObject::*om3_t4)(int);
    typedef int (QSlider::*m3_t6)()const;
    typedef int (QObject::*om3_t6)()const;
    typedef void (QSlider::*m3_t7)(int);
    typedef void (QObject::*om3_t7)(int);
    typedef int (QSlider::*m3_t9)()const;
    typedef int (QObject::*om3_t9)()const;
    typedef void (QSlider::*m3_t10)(int);
    typedef void (QObject::*om3_t10)(int);
    typedef int (QSlider::*m3_t12)()const;
    typedef int (QObject::*om3_t12)()const;
    typedef void (QSlider::*m3_t13)(int);
    typedef void (QObject::*om3_t13)(int);
    typedef bool (QSlider::*m3_t15)()const;
    typedef bool (QObject::*om3_t15)()const;
    typedef void (QSlider::*m3_t16)(bool);
    typedef void (QObject::*om3_t16)(bool);
    typedef Orientation (QSlider::*m3_t18)()const;
    typedef Orientation (QObject::*om3_t18)()const;
    typedef void (QSlider::*m3_t19)(Orientation);
    typedef void (QObject::*om3_t19)(Orientation);
    typedef TickSetting (QSlider::*m3_t21)()const;
    typedef TickSetting (QObject::*om3_t21)()const;
    typedef void (QSlider::*m3_t22)(TickSetting);
    typedef void (QObject::*om3_t22)(TickSetting);
    typedef int (QSlider::*m3_t24)()const;
    typedef int (QObject::*om3_t24)()const;
    typedef void (QSlider::*m3_t25)(int);
    typedef void (QObject::*om3_t25)(int);
    m3_t0 v3_0 = &QSlider::minValue;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QSlider::setMinValue;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QSlider::maxValue;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QSlider::setMaxValue;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QSlider::lineStep;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QSlider::setLineStep;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    m3_t9 v3_9 = &QSlider::pageStep;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t10 v3_10 = &QSlider::setPageStep;
    om3_t10 ov3_10 = (om3_t10)v3_10;
    m3_t12 v3_12 = &QSlider::value;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t13 v3_13 = &QSlider::setValue;
    om3_t13 ov3_13 = (om3_t13)v3_13;
    m3_t15 v3_15 = &QSlider::tracking;
    om3_t15 ov3_15 = (om3_t15)v3_15;
    m3_t16 v3_16 = &QSlider::setTracking;
    om3_t16 ov3_16 = (om3_t16)v3_16;
    m3_t18 v3_18 = &QSlider::orientation;
    om3_t18 ov3_18 = (om3_t18)v3_18;
    m3_t19 v3_19 = &QSlider::setOrientation;
    om3_t19 ov3_19 = (om3_t19)v3_19;
    m3_t21 v3_21 = &QSlider::tickmarks;
    om3_t21 ov3_21 = (om3_t21)v3_21;
    m3_t22 v3_22 = &QSlider::setTickmarks;
    om3_t22 ov3_22 = (om3_t22)v3_22;
    m3_t24 v3_24 = &QSlider::tickInterval;
    om3_t24 ov3_24 = (om3_t24)v3_24;
    m3_t25 v3_25 = &QSlider::setTickInterval;
    om3_t25 ov3_25 = (om3_t25)v3_25;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 9 );
    props_tbl[0].t = "int";
    props_tbl[0].n = "minValue";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "int";
    props_tbl[1].n = "maxValue";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::StdSet);
    props_tbl[2].t = "int";
    props_tbl[2].n = "lineStep";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Class;
    props_tbl[2].setFlags(QMetaProperty::StdSet);
    props_tbl[3].t = "int";
    props_tbl[3].n = "pageStep";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = (QMember)ov3_10;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Class;
    props_tbl[3].setFlags(QMetaProperty::StdSet);
    props_tbl[4].t = "int";
    props_tbl[4].n = "value";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = (QMember)ov3_13;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Class;
    props_tbl[4].sspec = QMetaProperty::Class;
    props_tbl[4].setFlags(QMetaProperty::StdSet);
    props_tbl[5].t = "bool";
    props_tbl[5].n = "tracking";
    props_tbl[5].get = (QMember)ov3_15;
    props_tbl[5].set = (QMember)ov3_16;
    props_tbl[5].reset = 0;
    props_tbl[5].gspec = QMetaProperty::Class;
    props_tbl[5].sspec = QMetaProperty::Class;
    props_tbl[5].setFlags(QMetaProperty::StdSet);
    props_tbl[6].t = "Orientation";
    props_tbl[6].n = "orientation";
    props_tbl[6].get = (QMember)ov3_18;
    props_tbl[6].set = (QMember)ov3_19;
    props_tbl[6].reset = 0;
    props_tbl[6].gspec = QMetaProperty::Class;
    props_tbl[6].sspec = QMetaProperty::Class;
    props_tbl[6].setFlags(QMetaProperty::UnresolvedEnum|QMetaProperty::StdSet);
    props_tbl[7].t = "TickSetting";
    props_tbl[7].n = "tickmarks";
    props_tbl[7].get = (QMember)ov3_21;
    props_tbl[7].set = (QMember)ov3_22;
    props_tbl[7].reset = 0;
    props_tbl[7].gspec = QMetaProperty::Class;
    props_tbl[7].sspec = QMetaProperty::Class;
    props_tbl[7].enumData = &enum_tbl[0];
    props_tbl[7].setFlags(QMetaProperty::StdSet);
    props_tbl[8].t = "int";
    props_tbl[8].n = "tickInterval";
    props_tbl[8].get = (QMember)ov3_24;
    props_tbl[8].set = (QMember)ov3_25;
    props_tbl[8].reset = 0;
    props_tbl[8].gspec = QMetaProperty::Class;
    props_tbl[8].sspec = QMetaProperty::Class;
    props_tbl[8].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QSlider::*m1_t0)(int);
    typedef void (QObject::*om1_t0)(int);
    typedef void (QSlider::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    typedef void (QSlider::*m1_t2)();
    typedef void (QObject::*om1_t2)();
    typedef void (QSlider::*m1_t3)();
    typedef void (QObject::*om1_t3)();
    m1_t0 v1_0 = &QSlider::setValue;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QSlider::addStep;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QSlider::subtractStep;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QSlider::repeatTimeout;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    QMetaData *slot_tbl = QMetaObject::new_metadata(4);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(4);
    slot_tbl[0].name = "setValue(int)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "addStep()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "subtractStep()";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Public;
    slot_tbl[3].name = "repeatTimeout()";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Private;
    typedef void (QSlider::*m2_t0)(int);
    typedef void (QObject::*om2_t0)(int);
    typedef void (QSlider::*m2_t1)();
    typedef void (QObject::*om2_t1)();
    typedef void (QSlider::*m2_t2)(int);
    typedef void (QObject::*om2_t2)(int);
    typedef void (QSlider::*m2_t3)();
    typedef void (QObject::*om2_t3)();
    m2_t0 v2_0 = &QSlider::valueChanged;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QSlider::sliderPressed;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QSlider::sliderMoved;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    m2_t3 v2_3 = &QSlider::sliderReleased;
    om2_t3 ov2_3 = (om2_t3)v2_3;
    QMetaData *signal_tbl = QMetaObject::new_metadata(4);
    signal_tbl[0].name = "valueChanged(int)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "sliderPressed()";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "sliderMoved(int)";
    signal_tbl[2].ptr = (QMember)ov2_2;
    signal_tbl[3].name = "sliderReleased()";
    signal_tbl[3].ptr = (QMember)ov2_3;
    metaObj = QMetaObject::new_metaobject(
	"QSlider", "QWidget",
	slot_tbl, 4,
	signal_tbl, 4,
#ifndef QT_NO_PROPERTIES
	props_tbl, 9,
	enum_tbl, 1,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
    metaObj->resolveProperty( &props_tbl[6] );
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL valueChanged
void QSlider::valueChanged( int t0 )
{
    activate_signal( "valueChanged(int)", t0 );
}

// SIGNAL sliderPressed
void QSlider::sliderPressed()
{
    activate_signal( "sliderPressed()" );
}

// SIGNAL sliderMoved
void QSlider::sliderMoved( int t0 )
{
    activate_signal( "sliderMoved(int)", t0 );
}

// SIGNAL sliderReleased
void QSlider::sliderReleased()
{
    activate_signal( "sliderReleased()" );
}


const char *QSpinBox::className() const
{
    return "QSpinBox";
}

QMetaObject *QSpinBox::metaObj = 0;

#ifdef QWS
static class QSpinBox_metaObj_Unloader {
public:
    ~QSpinBox_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QSpinBox" );
    }
} QSpinBox_metaObj_unloader;
#endif

void QSpinBox::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QFrame::className(), "QFrame") != 0 )
	badSuperclassWarning("QSpinBox","QFrame");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QSpinBox::tr(const char* s)
{
    return qApp->translate( "QSpinBox", s, 0 );
}

QString QSpinBox::tr(const char* s, const char * c)
{
    return qApp->translate( "QSpinBox", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QSpinBox::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QFrame::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    QMetaEnum* enum_tbl = QMetaObject::new_metaenum( 1 );
    enum_tbl[0].name = "ButtonSymbols";
    enum_tbl[0].count = 2;
    enum_tbl[0].items = QMetaObject::new_metaenum_item( 2 );
    enum_tbl[0].set = FALSE;
    enum_tbl[0].items[0].key = "UpDownArrows";
    enum_tbl[0].items[0].value = (int) QSpinBox::UpDownArrows;
    enum_tbl[0].items[1].key = "PlusMinus";
    enum_tbl[0].items[1].value = (int) QSpinBox::PlusMinus;
#endif // QT_NO_PROPERTIES
#ifndef QT_NO_PROPERTIES
    typedef QString (QSpinBox::*m3_t0)()const;
    typedef QString (QObject::*om3_t0)()const;
    typedef QString (QSpinBox::*m3_t3)()const;
    typedef QString (QObject::*om3_t3)()const;
    typedef void (QSpinBox::*m3_t4)(const QString&);
    typedef void (QObject::*om3_t4)(const QString&);
    typedef QString (QSpinBox::*m3_t6)()const;
    typedef QString (QObject::*om3_t6)()const;
    typedef void (QSpinBox::*m3_t7)(const QString&);
    typedef void (QObject::*om3_t7)(const QString&);
    typedef QString (QSpinBox::*m3_t9)()const;
    typedef QString (QObject::*om3_t9)()const;
    typedef QString (QSpinBox::*m3_t12)()const;
    typedef QString (QObject::*om3_t12)()const;
    typedef void (QSpinBox::*m3_t13)(const QString&);
    typedef void (QObject::*om3_t13)(const QString&);
    typedef bool (QSpinBox::*m3_t15)()const;
    typedef bool (QObject::*om3_t15)()const;
    typedef void (QSpinBox::*m3_t16)(bool);
    typedef void (QObject::*om3_t16)(bool);
    typedef ButtonSymbols (QSpinBox::*m3_t18)()const;
    typedef ButtonSymbols (QObject::*om3_t18)()const;
    typedef void (QSpinBox::*m3_t19)(ButtonSymbols);
    typedef void (QObject::*om3_t19)(ButtonSymbols);
    typedef int (QSpinBox::*m3_t21)()const;
    typedef int (QObject::*om3_t21)()const;
    typedef void (QSpinBox::*m3_t22)(int);
    typedef void (QObject::*om3_t22)(int);
    typedef int (QSpinBox::*m3_t24)()const;
    typedef int (QObject::*om3_t24)()const;
    typedef void (QSpinBox::*m3_t25)(int);
    typedef void (QObject::*om3_t25)(int);
    typedef int (QSpinBox::*m3_t27)()const;
    typedef int (QObject::*om3_t27)()const;
    typedef void (QSpinBox::*m3_t28)(int);
    typedef void (QObject::*om3_t28)(int);
    typedef int (QSpinBox::*m3_t30)()const;
    typedef int (QObject::*om3_t30)()const;
    typedef void (QSpinBox::*m3_t31)(int);
    typedef void (QObject::*om3_t31)(int);
    m3_t0 v3_0 = &QSpinBox::text;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t3 v3_3 = &QSpinBox::prefix;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QSpinBox::setPrefix;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QSpinBox::suffix;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QSpinBox::setSuffix;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    m3_t9 v3_9 = &QSpinBox::cleanText;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t12 v3_12 = &QSpinBox::specialValueText;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t13 v3_13 = &QSpinBox::setSpecialValueText;
    om3_t13 ov3_13 = (om3_t13)v3_13;
    m3_t15 v3_15 = &QSpinBox::wrapping;
    om3_t15 ov3_15 = (om3_t15)v3_15;
    m3_t16 v3_16 = &QSpinBox::setWrapping;
    om3_t16 ov3_16 = (om3_t16)v3_16;
    m3_t18 v3_18 = &QSpinBox::buttonSymbols;
    om3_t18 ov3_18 = (om3_t18)v3_18;
    m3_t19 v3_19 = &QSpinBox::setButtonSymbols;
    om3_t19 ov3_19 = (om3_t19)v3_19;
    m3_t21 v3_21 = &QSpinBox::maxValue;
    om3_t21 ov3_21 = (om3_t21)v3_21;
    m3_t22 v3_22 = &QSpinBox::setMaxValue;
    om3_t22 ov3_22 = (om3_t22)v3_22;
    m3_t24 v3_24 = &QSpinBox::minValue;
    om3_t24 ov3_24 = (om3_t24)v3_24;
    m3_t25 v3_25 = &QSpinBox::setMinValue;
    om3_t25 ov3_25 = (om3_t25)v3_25;
    m3_t27 v3_27 = &QSpinBox::lineStep;
    om3_t27 ov3_27 = (om3_t27)v3_27;
    m3_t28 v3_28 = &QSpinBox::setLineStep;
    om3_t28 ov3_28 = (om3_t28)v3_28;
    m3_t30 v3_30 = &QSpinBox::value;
    om3_t30 ov3_30 = (om3_t30)v3_30;
    m3_t31 v3_31 = &QSpinBox::setValue;
    om3_t31 ov3_31 = (om3_t31)v3_31;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 11 );
    props_tbl[0].t = "QString";
    props_tbl[0].n = "text";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = 0;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Unspecified;
    props_tbl[1].t = "QString";
    props_tbl[1].n = "prefix";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Reference;
    props_tbl[1].setFlags(QMetaProperty::StdSet);
    props_tbl[2].t = "QString";
    props_tbl[2].n = "suffix";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Reference;
    props_tbl[2].setFlags(QMetaProperty::StdSet);
    props_tbl[3].t = "QString";
    props_tbl[3].n = "cleanText";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = 0;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Unspecified;
    props_tbl[4].t = "QString";
    props_tbl[4].n = "specialValueText";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = (QMember)ov3_13;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Class;
    props_tbl[4].sspec = QMetaProperty::Reference;
    props_tbl[4].setFlags(QMetaProperty::StdSet);
    props_tbl[5].t = "bool";
    props_tbl[5].n = "wrapping";
    props_tbl[5].get = (QMember)ov3_15;
    props_tbl[5].set = (QMember)ov3_16;
    props_tbl[5].reset = 0;
    props_tbl[5].gspec = QMetaProperty::Class;
    props_tbl[5].sspec = QMetaProperty::Class;
    props_tbl[5].setFlags(QMetaProperty::StdSet);
    props_tbl[6].t = "ButtonSymbols";
    props_tbl[6].n = "buttonSymbols";
    props_tbl[6].get = (QMember)ov3_18;
    props_tbl[6].set = (QMember)ov3_19;
    props_tbl[6].reset = 0;
    props_tbl[6].gspec = QMetaProperty::Class;
    props_tbl[6].sspec = QMetaProperty::Class;
    props_tbl[6].enumData = &enum_tbl[0];
    props_tbl[6].setFlags(QMetaProperty::StdSet);
    props_tbl[7].t = "int";
    props_tbl[7].n = "maxValue";
    props_tbl[7].get = (QMember)ov3_21;
    props_tbl[7].set = (QMember)ov3_22;
    props_tbl[7].reset = 0;
    props_tbl[7].gspec = QMetaProperty::Class;
    props_tbl[7].sspec = QMetaProperty::Class;
    props_tbl[7].setFlags(QMetaProperty::StdSet);
    props_tbl[8].t = "int";
    props_tbl[8].n = "minValue";
    props_tbl[8].get = (QMember)ov3_24;
    props_tbl[8].set = (QMember)ov3_25;
    props_tbl[8].reset = 0;
    props_tbl[8].gspec = QMetaProperty::Class;
    props_tbl[8].sspec = QMetaProperty::Class;
    props_tbl[8].setFlags(QMetaProperty::StdSet);
    props_tbl[9].t = "int";
    props_tbl[9].n = "lineStep";
    props_tbl[9].get = (QMember)ov3_27;
    props_tbl[9].set = (QMember)ov3_28;
    props_tbl[9].reset = 0;
    props_tbl[9].gspec = QMetaProperty::Class;
    props_tbl[9].sspec = QMetaProperty::Class;
    props_tbl[9].setFlags(QMetaProperty::StdSet);
    props_tbl[10].t = "int";
    props_tbl[10].n = "value";
    props_tbl[10].get = (QMember)ov3_30;
    props_tbl[10].set = (QMember)ov3_31;
    props_tbl[10].reset = 0;
    props_tbl[10].gspec = QMetaProperty::Class;
    props_tbl[10].sspec = QMetaProperty::Class;
    props_tbl[10].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QSpinBox::*m1_t0)(int);
    typedef void (QObject::*om1_t0)(int);
    typedef void (QSpinBox::*m1_t1)(const QString&);
    typedef void (QObject::*om1_t1)(const QString&);
    typedef void (QSpinBox::*m1_t2)(const QString&);
    typedef void (QObject::*om1_t2)(const QString&);
    typedef void (QSpinBox::*m1_t3)();
    typedef void (QObject::*om1_t3)();
    typedef void (QSpinBox::*m1_t4)();
    typedef void (QObject::*om1_t4)();
    typedef void (QSpinBox::*m1_t5)(bool);
    typedef void (QObject::*om1_t5)(bool);
    typedef void (QSpinBox::*m1_t6)();
    typedef void (QObject::*om1_t6)();
    m1_t0 v1_0 = &QSpinBox::setValue;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QSpinBox::setPrefix;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QSpinBox::setSuffix;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QSpinBox::stepUp;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QSpinBox::stepDown;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QSpinBox::setEnabled;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QSpinBox::textChanged;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    QMetaData *slot_tbl = QMetaObject::new_metadata(7);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(7);
    slot_tbl[0].name = "setValue(int)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "setPrefix(const QString&)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "setSuffix(const QString&)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Public;
    slot_tbl[3].name = "stepUp()";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Public;
    slot_tbl[4].name = "stepDown()";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Public;
    slot_tbl[5].name = "setEnabled(bool)";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Public;
    slot_tbl[6].name = "textChanged()";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Protected;
    typedef void (QSpinBox::*m2_t0)(int);
    typedef void (QObject::*om2_t0)(int);
    typedef void (QSpinBox::*m2_t1)(const QString&);
    typedef void (QObject::*om2_t1)(const QString&);
    m2_t0 v2_0 = &QSpinBox::valueChanged;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QSpinBox::valueChanged;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    QMetaData *signal_tbl = QMetaObject::new_metadata(2);
    signal_tbl[0].name = "valueChanged(int)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "valueChanged(const QString&)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    metaObj = QMetaObject::new_metaobject(
	"QSpinBox", "QFrame",
	slot_tbl, 7,
	signal_tbl, 2,
#ifndef QT_NO_PROPERTIES
	props_tbl, 11,
	enum_tbl, 1,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL valueChanged
void QSpinBox::valueChanged( int t0 )
{
    activate_signal( "valueChanged(int)", t0 );
}

// SIGNAL valueChanged
void QSpinBox::valueChanged( const QString& t0 )
{
    activate_signal_strref( "valueChanged(const QString&)", t0 );
}


const char *QSplitter::className() const
{
    return "QSplitter";
}

QMetaObject *QSplitter::metaObj = 0;

#ifdef QWS
static class QSplitter_metaObj_Unloader {
public:
    ~QSplitter_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QSplitter" );
    }
} QSplitter_metaObj_unloader;
#endif

void QSplitter::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QFrame::className(), "QFrame") != 0 )
	badSuperclassWarning("QSplitter","QFrame");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QSplitter::tr(const char* s)
{
    return qApp->translate( "QSplitter", s, 0 );
}

QString QSplitter::tr(const char* s, const char * c)
{
    return qApp->translate( "QSplitter", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QSplitter::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QFrame::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef Orientation (QSplitter::*m3_t0)()const;
    typedef Orientation (QObject::*om3_t0)()const;
    typedef void (QSplitter::*m3_t1)(Orientation);
    typedef void (QObject::*om3_t1)(Orientation);
    m3_t0 v3_0 = &QSplitter::orientation;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QSplitter::setOrientation;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 1 );
    props_tbl[0].t = "Orientation";
    props_tbl[0].n = "orientation";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].setFlags(QMetaProperty::UnresolvedEnum|QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QSplitter", "QFrame",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	props_tbl, 1,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
    metaObj->resolveProperty( &props_tbl[0] );
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QStatusBar::className() const
{
    return "QStatusBar";
}

QMetaObject *QStatusBar::metaObj = 0;

#ifdef QWS
static class QStatusBar_metaObj_Unloader {
public:
    ~QStatusBar_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QStatusBar" );
    }
} QStatusBar_metaObj_unloader;
#endif

void QStatusBar::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QWidget::className(), "QWidget") != 0 )
	badSuperclassWarning("QStatusBar","QWidget");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QStatusBar::tr(const char* s)
{
    return qApp->translate( "QStatusBar", s, 0 );
}

QString QStatusBar::tr(const char* s, const char * c)
{
    return qApp->translate( "QStatusBar", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QStatusBar::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QWidget::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef bool (QStatusBar::*m3_t0)()const;
    typedef bool (QObject::*om3_t0)()const;
    typedef void (QStatusBar::*m3_t1)(bool);
    typedef void (QObject::*om3_t1)(bool);
    m3_t0 v3_0 = &QStatusBar::isSizeGripEnabled;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QStatusBar::setSizeGripEnabled;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 1 );
    props_tbl[0].t = "bool";
    props_tbl[0].n = "sizeGripEnabled";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QStatusBar::*m1_t0)(const QString&);
    typedef void (QObject::*om1_t0)(const QString&);
    typedef void (QStatusBar::*m1_t1)(const QString&,int);
    typedef void (QObject::*om1_t1)(const QString&,int);
    typedef void (QStatusBar::*m1_t2)();
    typedef void (QObject::*om1_t2)();
    m1_t0 v1_0 = &QStatusBar::message;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QStatusBar::message;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QStatusBar::clear;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    QMetaData *slot_tbl = QMetaObject::new_metadata(3);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(3);
    slot_tbl[0].name = "message(const QString&)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "message(const QString&,int)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "clear()";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Public;
    metaObj = QMetaObject::new_metaobject(
	"QStatusBar", "QWidget",
	slot_tbl, 3,
	0, 0,
#ifndef QT_NO_PROPERTIES
	props_tbl, 1,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QTabBar::className() const
{
    return "QTabBar";
}

QMetaObject *QTabBar::metaObj = 0;

#ifdef QWS
static class QTabBar_metaObj_Unloader {
public:
    ~QTabBar_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QTabBar" );
    }
} QTabBar_metaObj_unloader;
#endif

void QTabBar::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QWidget::className(), "QWidget") != 0 )
	badSuperclassWarning("QTabBar","QWidget");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QTabBar::tr(const char* s)
{
    return qApp->translate( "QTabBar", s, 0 );
}

QString QTabBar::tr(const char* s, const char * c)
{
    return qApp->translate( "QTabBar", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QTabBar::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QWidget::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    QMetaEnum* enum_tbl = QMetaObject::new_metaenum( 1 );
    enum_tbl[0].name = "Shape";
    enum_tbl[0].count = 4;
    enum_tbl[0].items = QMetaObject::new_metaenum_item( 4 );
    enum_tbl[0].set = FALSE;
    enum_tbl[0].items[0].key = "RoundedAbove";
    enum_tbl[0].items[0].value = (int) QTabBar::RoundedAbove;
    enum_tbl[0].items[1].key = "RoundedBelow";
    enum_tbl[0].items[1].value = (int) QTabBar::RoundedBelow;
    enum_tbl[0].items[2].key = "TriangularAbove";
    enum_tbl[0].items[2].value = (int) QTabBar::TriangularAbove;
    enum_tbl[0].items[3].key = "TriangularBelow";
    enum_tbl[0].items[3].value = (int) QTabBar::TriangularBelow;
#endif // QT_NO_PROPERTIES
#ifndef QT_NO_PROPERTIES
    typedef Shape (QTabBar::*m3_t0)()const;
    typedef Shape (QObject::*om3_t0)()const;
    typedef void (QTabBar::*m3_t1)(Shape);
    typedef void (QObject::*om3_t1)(Shape);
    typedef int (QTabBar::*m3_t3)()const;
    typedef int (QObject::*om3_t3)()const;
    typedef void (QTabBar::*m3_t4)(int);
    typedef void (QObject::*om3_t4)(int);
    typedef int (QTabBar::*m3_t6)()const;
    typedef int (QObject::*om3_t6)()const;
    typedef int (QTabBar::*m3_t9)()const;
    typedef int (QObject::*om3_t9)()const;
    m3_t0 v3_0 = &QTabBar::shape;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QTabBar::setShape;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QTabBar::currentTab;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QTabBar::setCurrentTab;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QTabBar::count;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t9 v3_9 = &QTabBar::keyboardFocusTab;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 4 );
    props_tbl[0].t = "Shape";
    props_tbl[0].n = "shape";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].enumData = &enum_tbl[0];
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "int";
    props_tbl[1].n = "currentTab";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::StdSet);
    props_tbl[2].t = "int";
    props_tbl[2].n = "count";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = 0;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Unspecified;
    props_tbl[3].t = "int";
    props_tbl[3].n = "keyboardFocusTab";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = 0;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Unspecified;
#endif // QT_NO_PROPERTIES
    typedef void (QTabBar::*m1_t0)(int);
    typedef void (QObject::*om1_t0)(int);
    typedef void (QTabBar::*m1_t1)(QTab*);
    typedef void (QObject::*om1_t1)(QTab*);
    typedef void (QTabBar::*m1_t2)();
    typedef void (QObject::*om1_t2)();
    m1_t0 v1_0 = &QTabBar::setCurrentTab;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QTabBar::setCurrentTab;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QTabBar::scrollTabs;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    QMetaData *slot_tbl = QMetaObject::new_metadata(3);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(3);
    slot_tbl[0].name = "setCurrentTab(int)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "setCurrentTab(QTab*)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "scrollTabs()";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Private;
    typedef void (QTabBar::*m2_t0)(int);
    typedef void (QObject::*om2_t0)(int);
    m2_t0 v2_0 = &QTabBar::selected;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    QMetaData *signal_tbl = QMetaObject::new_metadata(1);
    signal_tbl[0].name = "selected(int)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    metaObj = QMetaObject::new_metaobject(
	"QTabBar", "QWidget",
	slot_tbl, 3,
	signal_tbl, 1,
#ifndef QT_NO_PROPERTIES
	props_tbl, 4,
	enum_tbl, 1,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL selected
void QTabBar::selected( int t0 )
{
    activate_signal( "selected(int)", t0 );
}


const char *QMultiLineEdit::className() const
{
    return "QMultiLineEdit";
}

QMetaObject *QMultiLineEdit::metaObj = 0;

#ifdef QWS
static class QMultiLineEdit_metaObj_Unloader {
public:
    ~QMultiLineEdit_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QMultiLineEdit" );
    }
} QMultiLineEdit_metaObj_unloader;
#endif

void QMultiLineEdit::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QTableView::className(), "QTableView") != 0 )
	badSuperclassWarning("QMultiLineEdit","QTableView");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QMultiLineEdit::tr(const char* s)
{
    return qApp->translate( "QMultiLineEdit", s, 0 );
}

QString QMultiLineEdit::tr(const char* s, const char * c)
{
    return qApp->translate( "QMultiLineEdit", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QMultiLineEdit::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QTableView::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    QMetaEnum* enum_tbl = QMetaObject::new_metaenum( 3 );
    enum_tbl[0].name = "EchoMode";
    enum_tbl[0].count = 3;
    enum_tbl[0].items = QMetaObject::new_metaenum_item( 3 );
    enum_tbl[0].set = FALSE;
    enum_tbl[0].items[0].key = "Normal";
    enum_tbl[0].items[0].value = (int) QMultiLineEdit::Normal;
    enum_tbl[0].items[1].key = "NoEcho";
    enum_tbl[0].items[1].value = (int) QMultiLineEdit::NoEcho;
    enum_tbl[0].items[2].key = "Password";
    enum_tbl[0].items[2].value = (int) QMultiLineEdit::Password;
    enum_tbl[1].name = "WordWrap";
    enum_tbl[1].count = 4;
    enum_tbl[1].items = QMetaObject::new_metaenum_item( 4 );
    enum_tbl[1].set = FALSE;
    enum_tbl[1].items[0].key = "NoWrap";
    enum_tbl[1].items[0].value = (int) QMultiLineEdit::NoWrap;
    enum_tbl[1].items[1].key = "WidgetWidth";
    enum_tbl[1].items[1].value = (int) QMultiLineEdit::WidgetWidth;
    enum_tbl[1].items[2].key = "FixedPixelWidth";
    enum_tbl[1].items[2].value = (int) QMultiLineEdit::FixedPixelWidth;
    enum_tbl[1].items[3].key = "FixedColumnWidth";
    enum_tbl[1].items[3].value = (int) QMultiLineEdit::FixedColumnWidth;
    enum_tbl[2].name = "WrapPolicy";
    enum_tbl[2].count = 2;
    enum_tbl[2].items = QMetaObject::new_metaenum_item( 2 );
    enum_tbl[2].set = FALSE;
    enum_tbl[2].items[0].key = "AtWhiteSpace";
    enum_tbl[2].items[0].value = (int) QMultiLineEdit::AtWhiteSpace;
    enum_tbl[2].items[1].key = "Anywhere";
    enum_tbl[2].items[1].value = (int) QMultiLineEdit::Anywhere;
#endif // QT_NO_PROPERTIES
#ifndef QT_NO_PROPERTIES
    typedef int (QMultiLineEdit::*m3_t0)()const;
    typedef int (QObject::*om3_t0)()const;
    typedef bool (QMultiLineEdit::*m3_t3)()const;
    typedef bool (QObject::*om3_t3)()const;
    typedef bool (QMultiLineEdit::*m3_t6)()const;
    typedef bool (QObject::*om3_t6)()const;
    typedef int (QMultiLineEdit::*m3_t9)()const;
    typedef int (QObject::*om3_t9)()const;
    typedef int (QMultiLineEdit::*m3_t12)()const;
    typedef int (QObject::*om3_t12)()const;
    typedef void (QMultiLineEdit::*m3_t13)(int);
    typedef void (QObject::*om3_t13)(int);
    typedef bool (QMultiLineEdit::*m3_t15)()const;
    typedef bool (QObject::*om3_t15)()const;
    typedef void (QMultiLineEdit::*m3_t16)(bool);
    typedef void (QObject::*om3_t16)(bool);
    typedef EchoMode (QMultiLineEdit::*m3_t18)()const;
    typedef EchoMode (QObject::*om3_t18)()const;
    typedef void (QMultiLineEdit::*m3_t19)(EchoMode);
    typedef void (QObject::*om3_t19)(EchoMode);
    typedef int (QMultiLineEdit::*m3_t21)()const;
    typedef int (QObject::*om3_t21)()const;
    typedef void (QMultiLineEdit::*m3_t22)(int);
    typedef void (QObject::*om3_t22)(int);
    typedef int (QMultiLineEdit::*m3_t24)()const;
    typedef int (QObject::*om3_t24)()const;
    typedef void (QMultiLineEdit::*m3_t25)(int);
    typedef void (QObject::*om3_t25)(int);
    typedef int (QMultiLineEdit::*m3_t27)()const;
    typedef int (QObject::*om3_t27)()const;
    typedef void (QMultiLineEdit::*m3_t28)(int);
    typedef void (QObject::*om3_t28)(int);
    typedef WordWrap (QMultiLineEdit::*m3_t30)()const;
    typedef WordWrap (QObject::*om3_t30)()const;
    typedef void (QMultiLineEdit::*m3_t31)(WordWrap);
    typedef void (QObject::*om3_t31)(WordWrap);
    typedef int (QMultiLineEdit::*m3_t33)()const;
    typedef int (QObject::*om3_t33)()const;
    typedef void (QMultiLineEdit::*m3_t34)(int);
    typedef void (QObject::*om3_t34)(int);
    typedef WrapPolicy (QMultiLineEdit::*m3_t36)()const;
    typedef WrapPolicy (QObject::*om3_t36)()const;
    typedef void (QMultiLineEdit::*m3_t37)(WrapPolicy);
    typedef void (QObject::*om3_t37)(WrapPolicy);
    typedef bool (QMultiLineEdit::*m3_t39)()const;
    typedef bool (QObject::*om3_t39)()const;
    typedef void (QMultiLineEdit::*m3_t40)(bool);
    typedef void (QObject::*om3_t40)(bool);
    typedef bool (QMultiLineEdit::*m3_t42)()const;
    typedef bool (QObject::*om3_t42)()const;
    typedef void (QMultiLineEdit::*m3_t43)(bool);
    typedef void (QObject::*om3_t43)(bool);
    typedef int (QMultiLineEdit::*m3_t45)()const;
    typedef int (QObject::*om3_t45)()const;
    typedef void (QMultiLineEdit::*m3_t46)(int);
    typedef void (QObject::*om3_t46)(int);
    typedef bool (QMultiLineEdit::*m3_t48)()const;
    typedef bool (QObject::*om3_t48)()const;
    typedef void (QMultiLineEdit::*m3_t49)(bool);
    typedef void (QObject::*om3_t49)(bool);
    typedef bool (QMultiLineEdit::*m3_t51)()const;
    typedef bool (QObject::*om3_t51)()const;
    typedef void (QMultiLineEdit::*m3_t52)(bool);
    typedef void (QObject::*om3_t52)(bool);
    typedef QString (QMultiLineEdit::*m3_t54)()const;
    typedef QString (QObject::*om3_t54)()const;
    typedef void (QMultiLineEdit::*m3_t55)(const QString&);
    typedef void (QObject::*om3_t55)(const QString&);
    typedef int (QMultiLineEdit::*m3_t57)()const;
    typedef int (QObject::*om3_t57)()const;
    m3_t0 v3_0 = &QMultiLineEdit::numLines;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t3 v3_3 = &QMultiLineEdit::atBeginning;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t6 v3_6 = &QMultiLineEdit::atEnd;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t9 v3_9 = &QMultiLineEdit::maxLineWidth;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t12 v3_12 = &QMultiLineEdit::alignment;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t13 v3_13 = &QMultiLineEdit::setAlignment;
    om3_t13 ov3_13 = (om3_t13)v3_13;
    m3_t15 v3_15 = &QMultiLineEdit::edited;
    om3_t15 ov3_15 = (om3_t15)v3_15;
    m3_t16 v3_16 = &QMultiLineEdit::setEdited;
    om3_t16 ov3_16 = (om3_t16)v3_16;
    m3_t18 v3_18 = &QMultiLineEdit::echoMode;
    om3_t18 ov3_18 = (om3_t18)v3_18;
    m3_t19 v3_19 = &QMultiLineEdit::setEchoMode;
    om3_t19 ov3_19 = (om3_t19)v3_19;
    m3_t21 v3_21 = &QMultiLineEdit::maxLength;
    om3_t21 ov3_21 = (om3_t21)v3_21;
    m3_t22 v3_22 = &QMultiLineEdit::setMaxLength;
    om3_t22 ov3_22 = (om3_t22)v3_22;
    m3_t24 v3_24 = &QMultiLineEdit::maxLines;
    om3_t24 ov3_24 = (om3_t24)v3_24;
    m3_t25 v3_25 = &QMultiLineEdit::setMaxLines;
    om3_t25 ov3_25 = (om3_t25)v3_25;
    m3_t27 v3_27 = &QMultiLineEdit::hMargin;
    om3_t27 ov3_27 = (om3_t27)v3_27;
    m3_t28 v3_28 = &QMultiLineEdit::setHMargin;
    om3_t28 ov3_28 = (om3_t28)v3_28;
    m3_t30 v3_30 = &QMultiLineEdit::wordWrap;
    om3_t30 ov3_30 = (om3_t30)v3_30;
    m3_t31 v3_31 = &QMultiLineEdit::setWordWrap;
    om3_t31 ov3_31 = (om3_t31)v3_31;
    m3_t33 v3_33 = &QMultiLineEdit::wrapColumnOrWidth;
    om3_t33 ov3_33 = (om3_t33)v3_33;
    m3_t34 v3_34 = &QMultiLineEdit::setWrapColumnOrWidth;
    om3_t34 ov3_34 = (om3_t34)v3_34;
    m3_t36 v3_36 = &QMultiLineEdit::wrapPolicy;
    om3_t36 ov3_36 = (om3_t36)v3_36;
    m3_t37 v3_37 = &QMultiLineEdit::setWrapPolicy;
    om3_t37 ov3_37 = (om3_t37)v3_37;
    m3_t39 v3_39 = &QMultiLineEdit::autoUpdate;
    om3_t39 ov3_39 = (om3_t39)v3_39;
    m3_t40 v3_40 = &QMultiLineEdit::setAutoUpdate;
    om3_t40 ov3_40 = (om3_t40)v3_40;
    m3_t42 v3_42 = &QMultiLineEdit::isUndoEnabled;
    om3_t42 ov3_42 = (om3_t42)v3_42;
    m3_t43 v3_43 = &QMultiLineEdit::setUndoEnabled;
    om3_t43 ov3_43 = (om3_t43)v3_43;
    m3_t45 v3_45 = &QMultiLineEdit::undoDepth;
    om3_t45 ov3_45 = (om3_t45)v3_45;
    m3_t46 v3_46 = &QMultiLineEdit::setUndoDepth;
    om3_t46 ov3_46 = (om3_t46)v3_46;
    m3_t48 v3_48 = &QMultiLineEdit::isReadOnly;
    om3_t48 ov3_48 = (om3_t48)v3_48;
    m3_t49 v3_49 = &QMultiLineEdit::setReadOnly;
    om3_t49 ov3_49 = (om3_t49)v3_49;
    m3_t51 v3_51 = &QMultiLineEdit::isOverwriteMode;
    om3_t51 ov3_51 = (om3_t51)v3_51;
    m3_t52 v3_52 = &QMultiLineEdit::setOverwriteMode;
    om3_t52 ov3_52 = (om3_t52)v3_52;
    m3_t54 v3_54 = &QMultiLineEdit::text;
    om3_t54 ov3_54 = (om3_t54)v3_54;
    m3_t55 v3_55 = &QMultiLineEdit::setText;
    om3_t55 ov3_55 = (om3_t55)v3_55;
    m3_t57 v3_57 = &QMultiLineEdit::length;
    om3_t57 ov3_57 = (om3_t57)v3_57;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 20 );
    props_tbl[0].t = "int";
    props_tbl[0].n = "numLines";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = 0;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Unspecified;
    props_tbl[1].t = "bool";
    props_tbl[1].n = "atBeginning";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = 0;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Unspecified;
    props_tbl[2].t = "bool";
    props_tbl[2].n = "atEnd";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = 0;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Unspecified;
    props_tbl[3].t = "int";
    props_tbl[3].n = "maxLineWidth";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = 0;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Unspecified;
    props_tbl[4].t = "Alignment";
    props_tbl[4].n = "alignment";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = (QMember)ov3_13;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Class;
    props_tbl[4].sspec = QMetaProperty::Class;
    props_tbl[4].setFlags(QMetaProperty::UnresolvedSet|QMetaProperty::StdSet);
    props_tbl[5].t = "bool";
    props_tbl[5].n = "edited";
    props_tbl[5].get = (QMember)ov3_15;
    props_tbl[5].set = (QMember)ov3_16;
    props_tbl[5].reset = 0;
    props_tbl[5].gspec = QMetaProperty::Class;
    props_tbl[5].sspec = QMetaProperty::Class;
    props_tbl[5].setFlags(QMetaProperty::NotDesignable|QMetaProperty::StdSet);
    props_tbl[6].t = "EchoMode";
    props_tbl[6].n = "echoMode";
    props_tbl[6].get = (QMember)ov3_18;
    props_tbl[6].set = (QMember)ov3_19;
    props_tbl[6].reset = 0;
    props_tbl[6].gspec = QMetaProperty::Class;
    props_tbl[6].sspec = QMetaProperty::Class;
    props_tbl[6].enumData = &enum_tbl[0];
    props_tbl[6].setFlags(QMetaProperty::StdSet);
    props_tbl[7].t = "int";
    props_tbl[7].n = "maxLength";
    props_tbl[7].get = (QMember)ov3_21;
    props_tbl[7].set = (QMember)ov3_22;
    props_tbl[7].reset = 0;
    props_tbl[7].gspec = QMetaProperty::Class;
    props_tbl[7].sspec = QMetaProperty::Class;
    props_tbl[7].setFlags(QMetaProperty::StdSet);
    props_tbl[8].t = "int";
    props_tbl[8].n = "maxLines";
    props_tbl[8].get = (QMember)ov3_24;
    props_tbl[8].set = (QMember)ov3_25;
    props_tbl[8].reset = 0;
    props_tbl[8].gspec = QMetaProperty::Class;
    props_tbl[8].sspec = QMetaProperty::Class;
    props_tbl[8].setFlags(QMetaProperty::StdSet);
    props_tbl[9].t = "int";
    props_tbl[9].n = "hMargin";
    props_tbl[9].get = (QMember)ov3_27;
    props_tbl[9].set = (QMember)ov3_28;
    props_tbl[9].reset = 0;
    props_tbl[9].gspec = QMetaProperty::Class;
    props_tbl[9].sspec = QMetaProperty::Class;
    props_tbl[9].setFlags(QMetaProperty::StdSet);
    props_tbl[10].t = "WordWrap";
    props_tbl[10].n = "wordWrap";
    props_tbl[10].get = (QMember)ov3_30;
    props_tbl[10].set = (QMember)ov3_31;
    props_tbl[10].reset = 0;
    props_tbl[10].gspec = QMetaProperty::Class;
    props_tbl[10].sspec = QMetaProperty::Class;
    props_tbl[10].enumData = &enum_tbl[1];
    props_tbl[10].setFlags(QMetaProperty::StdSet);
    props_tbl[11].t = "int";
    props_tbl[11].n = "wrapColumnOrWidth";
    props_tbl[11].get = (QMember)ov3_33;
    props_tbl[11].set = (QMember)ov3_34;
    props_tbl[11].reset = 0;
    props_tbl[11].gspec = QMetaProperty::Class;
    props_tbl[11].sspec = QMetaProperty::Class;
    props_tbl[11].setFlags(QMetaProperty::StdSet);
    props_tbl[12].t = "WrapPolicy";
    props_tbl[12].n = "wrapPolicy";
    props_tbl[12].get = (QMember)ov3_36;
    props_tbl[12].set = (QMember)ov3_37;
    props_tbl[12].reset = 0;
    props_tbl[12].gspec = QMetaProperty::Class;
    props_tbl[12].sspec = QMetaProperty::Class;
    props_tbl[12].enumData = &enum_tbl[2];
    props_tbl[12].setFlags(QMetaProperty::StdSet);
    props_tbl[13].t = "bool";
    props_tbl[13].n = "autoUpdate";
    props_tbl[13].get = (QMember)ov3_39;
    props_tbl[13].set = (QMember)ov3_40;
    props_tbl[13].reset = 0;
    props_tbl[13].gspec = QMetaProperty::Class;
    props_tbl[13].sspec = QMetaProperty::Class;
    props_tbl[13].setFlags(QMetaProperty::NotDesignable|QMetaProperty::StdSet);
    props_tbl[14].t = "bool";
    props_tbl[14].n = "undoEnabled";
    props_tbl[14].get = (QMember)ov3_42;
    props_tbl[14].set = (QMember)ov3_43;
    props_tbl[14].reset = 0;
    props_tbl[14].gspec = QMetaProperty::Class;
    props_tbl[14].sspec = QMetaProperty::Class;
    props_tbl[14].setFlags(QMetaProperty::StdSet);
    props_tbl[15].t = "int";
    props_tbl[15].n = "undoDepth";
    props_tbl[15].get = (QMember)ov3_45;
    props_tbl[15].set = (QMember)ov3_46;
    props_tbl[15].reset = 0;
    props_tbl[15].gspec = QMetaProperty::Class;
    props_tbl[15].sspec = QMetaProperty::Class;
    props_tbl[15].setFlags(QMetaProperty::StdSet);
    props_tbl[16].t = "bool";
    props_tbl[16].n = "readOnly";
    props_tbl[16].get = (QMember)ov3_48;
    props_tbl[16].set = (QMember)ov3_49;
    props_tbl[16].reset = 0;
    props_tbl[16].gspec = QMetaProperty::Class;
    props_tbl[16].sspec = QMetaProperty::Class;
    props_tbl[16].setFlags(QMetaProperty::StdSet);
    props_tbl[17].t = "bool";
    props_tbl[17].n = "overWriteMode";
    props_tbl[17].get = (QMember)ov3_51;
    props_tbl[17].set = (QMember)ov3_52;
    props_tbl[17].reset = 0;
    props_tbl[17].gspec = QMetaProperty::Class;
    props_tbl[17].sspec = QMetaProperty::Class;
    props_tbl[18].t = "QString";
    props_tbl[18].n = "text";
    props_tbl[18].get = (QMember)ov3_54;
    props_tbl[18].set = (QMember)ov3_55;
    props_tbl[18].reset = 0;
    props_tbl[18].gspec = QMetaProperty::Class;
    props_tbl[18].sspec = QMetaProperty::Reference;
    props_tbl[18].setFlags(QMetaProperty::StdSet);
    props_tbl[19].t = "int";
    props_tbl[19].n = "length";
    props_tbl[19].get = (QMember)ov3_57;
    props_tbl[19].set = 0;
    props_tbl[19].reset = 0;
    props_tbl[19].gspec = QMetaProperty::Class;
    props_tbl[19].sspec = QMetaProperty::Unspecified;
#endif // QT_NO_PROPERTIES
    typedef void (QMultiLineEdit::*m1_t0)(const QString&);
    typedef void (QObject::*om1_t0)(const QString&);
    typedef void (QMultiLineEdit::*m1_t1)(bool);
    typedef void (QObject::*om1_t1)(bool);
    typedef void (QMultiLineEdit::*m1_t2)(bool);
    typedef void (QObject::*om1_t2)(bool);
    typedef void (QMultiLineEdit::*m1_t3)();
    typedef void (QObject::*om1_t3)();
    typedef void (QMultiLineEdit::*m1_t4)(const QString&);
    typedef void (QObject::*om1_t4)(const QString&);
    typedef void (QMultiLineEdit::*m1_t5)();
    typedef void (QObject::*om1_t5)();
    typedef void (QMultiLineEdit::*m1_t6)();
    typedef void (QObject::*om1_t6)();
    typedef void (QMultiLineEdit::*m1_t7)();
    typedef void (QObject::*om1_t7)();
    typedef void (QMultiLineEdit::*m1_t8)(const QCString&);
    typedef void (QObject::*om1_t8)(const QCString&);
    typedef void (QMultiLineEdit::*m1_t9)()const;
    typedef void (QObject::*om1_t9)()const;
    typedef void (QMultiLineEdit::*m1_t10)()const;
    typedef void (QObject::*om1_t10)()const;
    typedef void (QMultiLineEdit::*m1_t11)();
    typedef void (QObject::*om1_t11)();
    typedef void (QMultiLineEdit::*m1_t12)(const QString&);
    typedef void (QObject::*om1_t12)(const QString&);
    typedef void (QMultiLineEdit::*m1_t13)();
    typedef void (QObject::*om1_t13)();
    typedef void (QMultiLineEdit::*m1_t14)();
    typedef void (QObject::*om1_t14)();
    typedef void (QMultiLineEdit::*m1_t15)();
    typedef void (QObject::*om1_t15)();
    typedef void (QMultiLineEdit::*m1_t16)();
    typedef void (QObject::*om1_t16)();
    typedef void (QMultiLineEdit::*m1_t17)();
    typedef void (QObject::*om1_t17)();
    typedef void (QMultiLineEdit::*m1_t18)();
    typedef void (QObject::*om1_t18)();
    m1_t0 v1_0 = &QMultiLineEdit::setText;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QMultiLineEdit::setReadOnly;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QMultiLineEdit::setOverwriteMode;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QMultiLineEdit::clear;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QMultiLineEdit::append;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QMultiLineEdit::deselect;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QMultiLineEdit::selectAll;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    m1_t7 v1_7 = &QMultiLineEdit::paste;
    om1_t7 ov1_7 = (om1_t7)v1_7;
    m1_t8 v1_8 = &QMultiLineEdit::pasteSubType;
    om1_t8 ov1_8 = (om1_t8)v1_8;
    m1_t9 v1_9 = &QMultiLineEdit::copyText;
    om1_t9 ov1_9 = (om1_t9)v1_9;
    m1_t10 v1_10 = &QMultiLineEdit::copy;
    om1_t10 ov1_10 = (om1_t10)v1_10;
    m1_t11 v1_11 = &QMultiLineEdit::cut;
    om1_t11 ov1_11 = (om1_t11)v1_11;
    m1_t12 v1_12 = &QMultiLineEdit::insert;
    om1_t12 ov1_12 = (om1_t12)v1_12;
    m1_t13 v1_13 = &QMultiLineEdit::undo;
    om1_t13 ov1_13 = (om1_t13)v1_13;
    m1_t14 v1_14 = &QMultiLineEdit::redo;
    om1_t14 ov1_14 = (om1_t14)v1_14;
    m1_t15 v1_15 = &QMultiLineEdit::clipboardChanged;
    om1_t15 ov1_15 = (om1_t15)v1_15;
    m1_t16 v1_16 = &QMultiLineEdit::blinkTimerTimeout;
    om1_t16 ov1_16 = (om1_t16)v1_16;
    m1_t17 v1_17 = &QMultiLineEdit::scrollTimerTimeout;
    om1_t17 ov1_17 = (om1_t17)v1_17;
    m1_t18 v1_18 = &QMultiLineEdit::dndTimeout;
    om1_t18 ov1_18 = (om1_t18)v1_18;
    QMetaData *slot_tbl = QMetaObject::new_metadata(19);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(19);
    slot_tbl[0].name = "setText(const QString&)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "setReadOnly(bool)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "setOverwriteMode(bool)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Public;
    slot_tbl[3].name = "clear()";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Public;
    slot_tbl[4].name = "append(const QString&)";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Public;
    slot_tbl[5].name = "deselect()";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Public;
    slot_tbl[6].name = "selectAll()";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Public;
    slot_tbl[7].name = "paste()";
    slot_tbl[7].ptr = (QMember)ov1_7;
    slot_tbl_access[7] = QMetaData::Public;
    slot_tbl[8].name = "pasteSubType(const QCString&)";
    slot_tbl[8].ptr = (QMember)ov1_8;
    slot_tbl_access[8] = QMetaData::Public;
    slot_tbl[9].name = "copyText()";
    slot_tbl[9].ptr = (QMember)ov1_9;
    slot_tbl_access[9] = QMetaData::Public;
    slot_tbl[10].name = "copy()";
    slot_tbl[10].ptr = (QMember)ov1_10;
    slot_tbl_access[10] = QMetaData::Public;
    slot_tbl[11].name = "cut()";
    slot_tbl[11].ptr = (QMember)ov1_11;
    slot_tbl_access[11] = QMetaData::Public;
    slot_tbl[12].name = "insert(const QString&)";
    slot_tbl[12].ptr = (QMember)ov1_12;
    slot_tbl_access[12] = QMetaData::Public;
    slot_tbl[13].name = "undo()";
    slot_tbl[13].ptr = (QMember)ov1_13;
    slot_tbl_access[13] = QMetaData::Public;
    slot_tbl[14].name = "redo()";
    slot_tbl[14].ptr = (QMember)ov1_14;
    slot_tbl_access[14] = QMetaData::Public;
    slot_tbl[15].name = "clipboardChanged()";
    slot_tbl[15].ptr = (QMember)ov1_15;
    slot_tbl_access[15] = QMetaData::Private;
    slot_tbl[16].name = "blinkTimerTimeout()";
    slot_tbl[16].ptr = (QMember)ov1_16;
    slot_tbl_access[16] = QMetaData::Private;
    slot_tbl[17].name = "scrollTimerTimeout()";
    slot_tbl[17].ptr = (QMember)ov1_17;
    slot_tbl_access[17] = QMetaData::Private;
    slot_tbl[18].name = "dndTimeout()";
    slot_tbl[18].ptr = (QMember)ov1_18;
    slot_tbl_access[18] = QMetaData::Private;
    typedef void (QMultiLineEdit::*m2_t0)();
    typedef void (QObject::*om2_t0)();
    typedef void (QMultiLineEdit::*m2_t1)();
    typedef void (QObject::*om2_t1)();
    typedef void (QMultiLineEdit::*m2_t2)(bool);
    typedef void (QObject::*om2_t2)(bool);
    typedef void (QMultiLineEdit::*m2_t3)(bool);
    typedef void (QObject::*om2_t3)(bool);
    typedef void (QMultiLineEdit::*m2_t4)(bool);
    typedef void (QObject::*om2_t4)(bool);
    m2_t0 v2_0 = &QMultiLineEdit::textChanged;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QMultiLineEdit::returnPressed;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QMultiLineEdit::undoAvailable;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    m2_t3 v2_3 = &QMultiLineEdit::redoAvailable;
    om2_t3 ov2_3 = (om2_t3)v2_3;
    m2_t4 v2_4 = &QMultiLineEdit::copyAvailable;
    om2_t4 ov2_4 = (om2_t4)v2_4;
    QMetaData *signal_tbl = QMetaObject::new_metadata(5);
    signal_tbl[0].name = "textChanged()";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "returnPressed()";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "undoAvailable(bool)";
    signal_tbl[2].ptr = (QMember)ov2_2;
    signal_tbl[3].name = "redoAvailable(bool)";
    signal_tbl[3].ptr = (QMember)ov2_3;
    signal_tbl[4].name = "copyAvailable(bool)";
    signal_tbl[4].ptr = (QMember)ov2_4;
    metaObj = QMetaObject::new_metaobject(
	"QMultiLineEdit", "QTableView",
	slot_tbl, 19,
	signal_tbl, 5,
#ifndef QT_NO_PROPERTIES
	props_tbl, 20,
	enum_tbl, 3,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
    metaObj->resolveProperty( &props_tbl[4] );
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL textChanged
void QMultiLineEdit::textChanged()
{
    activate_signal( "textChanged()" );
}

// SIGNAL returnPressed
void QMultiLineEdit::returnPressed()
{
    activate_signal( "returnPressed()" );
}

// SIGNAL undoAvailable
void QMultiLineEdit::undoAvailable( bool t0 )
{
    activate_signal_bool( "undoAvailable(bool)", t0 );
}

// SIGNAL redoAvailable
void QMultiLineEdit::redoAvailable( bool t0 )
{
    activate_signal_bool( "redoAvailable(bool)", t0 );
}

// SIGNAL copyAvailable
void QMultiLineEdit::copyAvailable( bool t0 )
{
    activate_signal_bool( "copyAvailable(bool)", t0 );
}


const char *QTabWidget::className() const
{
    return "QTabWidget";
}

QMetaObject *QTabWidget::metaObj = 0;

#ifdef QWS
static class QTabWidget_metaObj_Unloader {
public:
    ~QTabWidget_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QTabWidget" );
    }
} QTabWidget_metaObj_unloader;
#endif

void QTabWidget::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QWidget::className(), "QWidget") != 0 )
	badSuperclassWarning("QTabWidget","QWidget");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QTabWidget::tr(const char* s)
{
    return qApp->translate( "QTabWidget", s, 0 );
}

QString QTabWidget::tr(const char* s, const char * c)
{
    return qApp->translate( "QTabWidget", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QTabWidget::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QWidget::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    QMetaEnum* enum_tbl = QMetaObject::new_metaenum( 2 );
    enum_tbl[0].name = "TabPosition";
    enum_tbl[0].count = 2;
    enum_tbl[0].items = QMetaObject::new_metaenum_item( 2 );
    enum_tbl[0].set = FALSE;
    enum_tbl[0].items[0].key = "Top";
    enum_tbl[0].items[0].value = (int) QTabWidget::Top;
    enum_tbl[0].items[1].key = "Bottom";
    enum_tbl[0].items[1].value = (int) QTabWidget::Bottom;
    enum_tbl[1].name = "TabShape";
    enum_tbl[1].count = 2;
    enum_tbl[1].items = QMetaObject::new_metaenum_item( 2 );
    enum_tbl[1].set = FALSE;
    enum_tbl[1].items[0].key = "Rounded";
    enum_tbl[1].items[0].value = (int) QTabWidget::Rounded;
    enum_tbl[1].items[1].key = "Triangular";
    enum_tbl[1].items[1].value = (int) QTabWidget::Triangular;
#endif // QT_NO_PROPERTIES
#ifndef QT_NO_PROPERTIES
    typedef TabPosition (QTabWidget::*m3_t0)()const;
    typedef TabPosition (QObject::*om3_t0)()const;
    typedef void (QTabWidget::*m3_t1)(TabPosition);
    typedef void (QObject::*om3_t1)(TabPosition);
    typedef TabShape (QTabWidget::*m3_t3)()const;
    typedef TabShape (QObject::*om3_t3)()const;
    typedef void (QTabWidget::*m3_t4)(TabShape);
    typedef void (QObject::*om3_t4)(TabShape);
    typedef int (QTabWidget::*m3_t6)()const;
    typedef int (QObject::*om3_t6)()const;
    typedef void (QTabWidget::*m3_t7)(int);
    typedef void (QObject::*om3_t7)(int);
    typedef int (QTabWidget::*m3_t9)()const;
    typedef int (QObject::*om3_t9)()const;
    typedef void (QTabWidget::*m3_t10)(int);
    typedef void (QObject::*om3_t10)(int);
    m3_t0 v3_0 = &QTabWidget::tabPosition;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QTabWidget::setTabPosition;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QTabWidget::tabShape;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QTabWidget::setTabShape;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QTabWidget::margin;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QTabWidget::setMargin;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    m3_t9 v3_9 = &QTabWidget::currentPageIndex;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t10 v3_10 = &QTabWidget::setCurrentPage;
    om3_t10 ov3_10 = (om3_t10)v3_10;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 4 );
    props_tbl[0].t = "TabPosition";
    props_tbl[0].n = "tabPosition";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].enumData = &enum_tbl[0];
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "TabShape";
    props_tbl[1].n = "tabShape";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].enumData = &enum_tbl[1];
    props_tbl[1].setFlags(QMetaProperty::StdSet);
    props_tbl[2].t = "int";
    props_tbl[2].n = "margin";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Class;
    props_tbl[2].setFlags(QMetaProperty::StdSet);
    props_tbl[3].t = "int";
    props_tbl[3].n = "currentPage";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = (QMember)ov3_10;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Class;
    props_tbl[3].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QTabWidget::*m1_t0)(int);
    typedef void (QObject::*om1_t0)(int);
    m1_t0 v1_0 = &QTabWidget::showTab;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    QMetaData *slot_tbl = QMetaObject::new_metadata(1);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(1);
    slot_tbl[0].name = "showTab(int)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    typedef void (QTabWidget::*m2_t0)(QWidget*);
    typedef void (QObject::*om2_t0)(QWidget*);
    typedef void (QTabWidget::*m2_t1)(const QString&);
    typedef void (QObject::*om2_t1)(const QString&);
    m2_t0 v2_0 = &QTabWidget::currentChanged;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QTabWidget::selected;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    QMetaData *signal_tbl = QMetaObject::new_metadata(2);
    signal_tbl[0].name = "currentChanged(QWidget*)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "selected(const QString&)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    metaObj = QMetaObject::new_metaobject(
	"QTabWidget", "QWidget",
	slot_tbl, 1,
	signal_tbl, 2,
#ifndef QT_NO_PROPERTIES
	props_tbl, 4,
	enum_tbl, 2,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL currentChanged
void QTabWidget::currentChanged( QWidget* t0 )
{
    // No builtin function for signal parameter type QWidget*
    QConnectionList *clist = receivers("currentChanged(QWidget*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QWidget*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL selected
void QTabWidget::selected( const QString& t0 )
{
    activate_signal_strref( "selected(const QString&)", t0 );
}


const char *QTextView::className() const
{
    return "QTextView";
}

QMetaObject *QTextView::metaObj = 0;

#ifdef QWS
static class QTextView_metaObj_Unloader {
public:
    ~QTextView_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QTextView" );
    }
} QTextView_metaObj_unloader;
#endif

void QTextView::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QScrollView::className(), "QScrollView") != 0 )
	badSuperclassWarning("QTextView","QScrollView");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QTextView::tr(const char* s)
{
    return qApp->translate( "QTextView", s, 0 );
}

QString QTextView::tr(const char* s, const char * c)
{
    return qApp->translate( "QTextView", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QTextView::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QScrollView::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef QString (QTextView::*m3_t0)()const;
    typedef QString (QObject::*om3_t0)()const;
    typedef void (QTextView::*m3_t1)(const QString&);
    typedef void (QObject::*om3_t1)(const QString&);
    typedef TextFormat (QTextView::*m3_t3)()const;
    typedef TextFormat (QObject::*om3_t3)()const;
    typedef void (QTextView::*m3_t4)(TextFormat);
    typedef void (QObject::*om3_t4)(TextFormat);
    typedef const QBrush& (QTextView::*m3_t6)()const;
    typedef const QBrush& (QObject::*om3_t6)()const;
    typedef void (QTextView::*m3_t7)(const QBrush&);
    typedef void (QObject::*om3_t7)(const QBrush&);
    typedef const QColorGroup& (QTextView::*m3_t9)()const;
    typedef const QColorGroup& (QObject::*om3_t9)()const;
    typedef void (QTextView::*m3_t10)(const QColorGroup&);
    typedef void (QObject::*om3_t10)(const QColorGroup&);
    typedef const QColor& (QTextView::*m3_t12)()const;
    typedef const QColor& (QObject::*om3_t12)()const;
    typedef void (QTextView::*m3_t13)(const QColor&);
    typedef void (QObject::*om3_t13)(const QColor&);
    typedef bool (QTextView::*m3_t15)()const;
    typedef bool (QObject::*om3_t15)()const;
    typedef void (QTextView::*m3_t16)(bool);
    typedef void (QObject::*om3_t16)(bool);
    typedef QString (QTextView::*m3_t18)()const;
    typedef QString (QObject::*om3_t18)()const;
    m3_t0 v3_0 = &QTextView::text;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QTextView::setText;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QTextView::textFormat;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QTextView::setTextFormat;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QTextView::paper;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QTextView::setPaper;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    m3_t9 v3_9 = &QTextView::paperColorGroup;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t10 v3_10 = &QTextView::setPaperColorGroup;
    om3_t10 ov3_10 = (om3_t10)v3_10;
    m3_t12 v3_12 = &QTextView::linkColor;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t13 v3_13 = &QTextView::setLinkColor;
    om3_t13 ov3_13 = (om3_t13)v3_13;
    m3_t15 v3_15 = &QTextView::linkUnderline;
    om3_t15 ov3_15 = (om3_t15)v3_15;
    m3_t16 v3_16 = &QTextView::setLinkUnderline;
    om3_t16 ov3_16 = (om3_t16)v3_16;
    m3_t18 v3_18 = &QTextView::documentTitle;
    om3_t18 ov3_18 = (om3_t18)v3_18;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 7 );
    props_tbl[0].t = "QString";
    props_tbl[0].n = "text";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Reference;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "TextFormat";
    props_tbl[1].n = "textFormat";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::UnresolvedEnum|QMetaProperty::StdSet);
    props_tbl[2].t = "QBrush";
    props_tbl[2].n = "paper";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Reference;
    props_tbl[2].sspec = QMetaProperty::Reference;
    props_tbl[2].setFlags(QMetaProperty::StdSet);
    props_tbl[3].t = "QColorGroup";
    props_tbl[3].n = "paperColorGroup";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = (QMember)ov3_10;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Reference;
    props_tbl[3].sspec = QMetaProperty::Reference;
    props_tbl[3].setFlags(QMetaProperty::StdSet);
    props_tbl[4].t = "QColor";
    props_tbl[4].n = "linkColor";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = (QMember)ov3_13;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Reference;
    props_tbl[4].sspec = QMetaProperty::Reference;
    props_tbl[4].setFlags(QMetaProperty::StdSet);
    props_tbl[5].t = "bool";
    props_tbl[5].n = "linkUnderline";
    props_tbl[5].get = (QMember)ov3_15;
    props_tbl[5].set = (QMember)ov3_16;
    props_tbl[5].reset = 0;
    props_tbl[5].gspec = QMetaProperty::Class;
    props_tbl[5].sspec = QMetaProperty::Class;
    props_tbl[5].setFlags(QMetaProperty::StdSet);
    props_tbl[6].t = "QString";
    props_tbl[6].n = "documentTitle";
    props_tbl[6].get = (QMember)ov3_18;
    props_tbl[6].set = 0;
    props_tbl[6].reset = 0;
    props_tbl[6].gspec = QMetaProperty::Class;
    props_tbl[6].sspec = QMetaProperty::Unspecified;
#endif // QT_NO_PROPERTIES
    typedef void (QTextView::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    typedef void (QTextView::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    typedef void (QTextView::*m1_t2)();
    typedef void (QObject::*om1_t2)();
    typedef void (QTextView::*m1_t3)();
    typedef void (QObject::*om1_t3)();
    typedef void (QTextView::*m1_t4)();
    typedef void (QObject::*om1_t4)();
    typedef void (QTextView::*m1_t5)();
    typedef void (QObject::*om1_t5)();
    m1_t0 v1_0 = &QTextView::copy;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QTextView::selectAll;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QTextView::doResize;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QTextView::clipboardChanged;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QTextView::doStartDrag;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QTextView::doAutoScroll;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    QMetaData *slot_tbl = QMetaObject::new_metadata(6);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(6);
    slot_tbl[0].name = "copy()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "selectAll()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "doResize()";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Private;
    slot_tbl[3].name = "clipboardChanged()";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Private;
    slot_tbl[4].name = "doStartDrag()";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Private;
    slot_tbl[5].name = "doAutoScroll()";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Private;
    metaObj = QMetaObject::new_metaobject(
	"QTextView", "QScrollView",
	slot_tbl, 6,
	0, 0,
#ifndef QT_NO_PROPERTIES
	props_tbl, 7,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
    metaObj->resolveProperty( &props_tbl[1] );
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QTextBrowser::className() const
{
    return "QTextBrowser";
}

QMetaObject *QTextBrowser::metaObj = 0;

#ifdef QWS
static class QTextBrowser_metaObj_Unloader {
public:
    ~QTextBrowser_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QTextBrowser" );
    }
} QTextBrowser_metaObj_unloader;
#endif

void QTextBrowser::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QTextView::className(), "QTextView") != 0 )
	badSuperclassWarning("QTextBrowser","QTextView");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QTextBrowser::tr(const char* s)
{
    return qApp->translate( "QTextBrowser", s, 0 );
}

QString QTextBrowser::tr(const char* s, const char * c)
{
    return qApp->translate( "QTextBrowser", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QTextBrowser::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QTextView::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef QString (QTextBrowser::*m3_t0)()const;
    typedef QString (QObject::*om3_t0)()const;
    typedef void (QTextBrowser::*m3_t1)(const QString&);
    typedef void (QObject::*om3_t1)(const QString&);
    m3_t0 v3_0 = &QTextBrowser::source;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QTextBrowser::setSource;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 1 );
    props_tbl[0].t = "QString";
    props_tbl[0].n = "source";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Reference;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QTextBrowser::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    typedef void (QTextBrowser::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    typedef void (QTextBrowser::*m1_t2)();
    typedef void (QObject::*om1_t2)();
    m1_t0 v1_0 = &QTextBrowser::backward;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QTextBrowser::forward;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QTextBrowser::home;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    QMetaData *slot_tbl = QMetaObject::new_metadata(3);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(3);
    slot_tbl[0].name = "backward()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "forward()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "home()";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Public;
    typedef void (QTextBrowser::*m2_t0)(bool);
    typedef void (QObject::*om2_t0)(bool);
    typedef void (QTextBrowser::*m2_t1)(bool);
    typedef void (QObject::*om2_t1)(bool);
    typedef void (QTextBrowser::*m2_t2)(const QString&);
    typedef void (QObject::*om2_t2)(const QString&);
    typedef void (QTextBrowser::*m2_t3)();
    typedef void (QObject::*om2_t3)();
    m2_t0 v2_0 = &QTextBrowser::backwardAvailable;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QTextBrowser::forwardAvailable;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QTextBrowser::highlighted;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    m2_t3 v2_3 = &QTextBrowser::textChanged;
    om2_t3 ov2_3 = (om2_t3)v2_3;
    QMetaData *signal_tbl = QMetaObject::new_metadata(4);
    signal_tbl[0].name = "backwardAvailable(bool)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "forwardAvailable(bool)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "highlighted(const QString&)";
    signal_tbl[2].ptr = (QMember)ov2_2;
    signal_tbl[3].name = "textChanged()";
    signal_tbl[3].ptr = (QMember)ov2_3;
    metaObj = QMetaObject::new_metaobject(
	"QTextBrowser", "QTextView",
	slot_tbl, 3,
	signal_tbl, 4,
#ifndef QT_NO_PROPERTIES
	props_tbl, 1,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL backwardAvailable
void QTextBrowser::backwardAvailable( bool t0 )
{
    activate_signal_bool( "backwardAvailable(bool)", t0 );
}

// SIGNAL forwardAvailable
void QTextBrowser::forwardAvailable( bool t0 )
{
    activate_signal_bool( "forwardAvailable(bool)", t0 );
}

// SIGNAL highlighted
void QTextBrowser::highlighted( const QString& t0 )
{
    activate_signal_strref( "highlighted(const QString&)", t0 );
}

// SIGNAL textChanged
void QTextBrowser::textChanged()
{
    activate_signal( "textChanged()" );
}


const char *QToolBar::className() const
{
    return "QToolBar";
}

QMetaObject *QToolBar::metaObj = 0;

#ifdef QWS
static class QToolBar_metaObj_Unloader {
public:
    ~QToolBar_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QToolBar" );
    }
} QToolBar_metaObj_unloader;
#endif

void QToolBar::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QWidget::className(), "QWidget") != 0 )
	badSuperclassWarning("QToolBar","QWidget");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QToolBar::tr(const char* s)
{
    return qApp->translate( "QToolBar", s, 0 );
}

QString QToolBar::tr(const char* s, const char * c)
{
    return qApp->translate( "QToolBar", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QToolBar::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QWidget::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef QString (QToolBar::*m3_t0)()const;
    typedef QString (QObject::*om3_t0)()const;
    typedef void (QToolBar::*m3_t1)(const QString&);
    typedef void (QObject::*om3_t1)(const QString&);
    typedef bool (QToolBar::*m3_t3)()const;
    typedef bool (QObject::*om3_t3)()const;
    typedef void (QToolBar::*m3_t4)(bool);
    typedef void (QObject::*om3_t4)(bool);
    typedef bool (QToolBar::*m3_t6)()const;
    typedef bool (QObject::*om3_t6)()const;
    typedef void (QToolBar::*m3_t7)(bool);
    typedef void (QObject::*om3_t7)(bool);
    typedef Orientation (QToolBar::*m3_t9)()const;
    typedef Orientation (QObject::*om3_t9)()const;
    typedef void (QToolBar::*m3_t10)(Orientation);
    typedef void (QObject::*om3_t10)(Orientation);
    m3_t0 v3_0 = &QToolBar::label;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QToolBar::setLabel;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QToolBar::isHorizontalStretchable;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QToolBar::setHorizontalStretchable;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QToolBar::isVerticalStretchable;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QToolBar::setVerticalStretchable;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    m3_t9 v3_9 = &QToolBar::orientation;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t10 v3_10 = &QToolBar::setOrientation;
    om3_t10 ov3_10 = (om3_t10)v3_10;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 4 );
    props_tbl[0].t = "QString";
    props_tbl[0].n = "label";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Reference;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "bool";
    props_tbl[1].n = "hStretchable";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[2].t = "bool";
    props_tbl[2].n = "vStretchable";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Class;
    props_tbl[3].t = "Orientation";
    props_tbl[3].n = "orientation";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = (QMember)ov3_10;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Class;
    props_tbl[3].setFlags(QMetaProperty::UnresolvedEnum|QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QToolBar::*m1_t0)(QToolBar*);
    typedef void (QObject::*om1_t0)(QToolBar*);
    typedef void (QToolBar::*m1_t1)(QToolBar*);
    typedef void (QObject::*om1_t1)(QToolBar*);
    typedef void (QToolBar::*m1_t2)(int);
    typedef void (QObject::*om1_t2)(int);
    typedef void (QToolBar::*m1_t3)();
    typedef void (QObject::*om1_t3)();
    typedef void (QToolBar::*m1_t4)();
    typedef void (QObject::*om1_t4)();
    typedef void (QToolBar::*m1_t5)();
    typedef void (QObject::*om1_t5)();
    m1_t0 v1_0 = &QToolBar::startMoving;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QToolBar::endMoving;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QToolBar::popupSelected;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QToolBar::emulateButtonClicked;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QToolBar::updateArrowStuff;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QToolBar::setupArrowMenu;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    QMetaData *slot_tbl = QMetaObject::new_metadata(6);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(6);
    slot_tbl[0].name = "startMoving(QToolBar*)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    slot_tbl[1].name = "endMoving(QToolBar*)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Private;
    slot_tbl[2].name = "popupSelected(int)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Private;
    slot_tbl[3].name = "emulateButtonClicked()";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Private;
    slot_tbl[4].name = "updateArrowStuff()";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Private;
    slot_tbl[5].name = "setupArrowMenu()";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Private;
    typedef void (QToolBar::*m2_t0)(Orientation);
    typedef void (QObject::*om2_t0)(Orientation);
    m2_t0 v2_0 = &QToolBar::orientationChanged;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    QMetaData *signal_tbl = QMetaObject::new_metadata(1);
    signal_tbl[0].name = "orientationChanged(Orientation)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    metaObj = QMetaObject::new_metaobject(
	"QToolBar", "QWidget",
	slot_tbl, 6,
	signal_tbl, 1,
#ifndef QT_NO_PROPERTIES
	props_tbl, 4,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
    metaObj->resolveProperty( &props_tbl[3] );
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL orientationChanged
void QToolBar::orientationChanged( Orientation t0 )
{
    // No builtin function for signal parameter type Orientation
    QConnectionList *clist = receivers("orientationChanged(Orientation)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(Orientation);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}


const char *QToolButton::className() const
{
    return "QToolButton";
}

QMetaObject *QToolButton::metaObj = 0;

#ifdef QWS
static class QToolButton_metaObj_Unloader {
public:
    ~QToolButton_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QToolButton" );
    }
} QToolButton_metaObj_unloader;
#endif

void QToolButton::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QButton::className(), "QButton") != 0 )
	badSuperclassWarning("QToolButton","QButton");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QToolButton::tr(const char* s)
{
    return qApp->translate( "QToolButton", s, 0 );
}

QString QToolButton::tr(const char* s, const char * c)
{
    return qApp->translate( "QToolButton", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QToolButton::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QButton::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef QIconSet (QToolButton::*m3_t0)()const;
    typedef QIconSet (QObject::*om3_t0)()const;
    typedef void (QToolButton::*m3_t1)(const QIconSet&);
    typedef void (QObject::*om3_t1)(const QIconSet&);
    typedef QIconSet (QToolButton::*m3_t3)()const;
    typedef QIconSet (QObject::*om3_t3)()const;
    typedef void (QToolButton::*m3_t4)(const QIconSet&);
    typedef void (QObject::*om3_t4)(const QIconSet&);
    typedef bool (QToolButton::*m3_t6)()const;
    typedef bool (QObject::*om3_t6)()const;
    typedef void (QToolButton::*m3_t7)(bool);
    typedef void (QObject::*om3_t7)(bool);
    typedef bool (QToolButton::*m3_t9)()const;
    typedef bool (QObject::*om3_t9)()const;
    typedef void (QToolButton::*m3_t10)(bool);
    typedef void (QObject::*om3_t10)(bool);
    typedef QString (QToolButton::*m3_t12)()const;
    typedef QString (QObject::*om3_t12)()const;
    typedef void (QToolButton::*m3_t13)(const QString&);
    typedef void (QObject::*om3_t13)(const QString&);
    typedef int (QToolButton::*m3_t15)()const;
    typedef int (QObject::*om3_t15)()const;
    typedef void (QToolButton::*m3_t16)(int);
    typedef void (QObject::*om3_t16)(int);
    typedef bool (QToolButton::*m3_t18)()const;
    typedef bool (QObject::*om3_t18)()const;
    typedef void (QToolButton::*m3_t19)(bool);
    typedef void (QObject::*om3_t19)(bool);
    typedef void (QToolButton::*m3_t22)(bool);
    typedef void (QObject::*om3_t22)(bool);
    typedef void (QToolButton::*m3_t25)(bool);
    typedef void (QObject::*om3_t25)(bool);
    m3_t0 v3_0 = &QToolButton::onIconSet;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QToolButton::setOnIconSet;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QToolButton::offIconSet;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QToolButton::setOffIconSet;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QToolButton::usesBigPixmap;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QToolButton::setUsesBigPixmap;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    m3_t9 v3_9 = &QToolButton::usesTextLabel;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t10 v3_10 = &QToolButton::setUsesTextLabel;
    om3_t10 ov3_10 = (om3_t10)v3_10;
    m3_t12 v3_12 = &QToolButton::textLabel;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t13 v3_13 = &QToolButton::setTextLabel;
    om3_t13 ov3_13 = (om3_t13)v3_13;
    m3_t15 v3_15 = &QToolButton::popupDelay;
    om3_t15 ov3_15 = (om3_t15)v3_15;
    m3_t16 v3_16 = &QToolButton::setPopupDelay;
    om3_t16 ov3_16 = (om3_t16)v3_16;
    m3_t18 v3_18 = &QToolButton::autoRaise;
    om3_t18 ov3_18 = (om3_t18)v3_18;
    m3_t19 v3_19 = &QToolButton::setAutoRaise;
    om3_t19 ov3_19 = (om3_t19)v3_19;
    m3_t22 v3_22 = &QToolButton::setToggleButton;
    om3_t22 ov3_22 = (om3_t22)v3_22;
    m3_t25 v3_25 = &QToolButton::setOn;
    om3_t25 ov3_25 = (om3_t25)v3_25;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 9 );
    props_tbl[0].t = "QIconSet";
    props_tbl[0].n = "onIconSet";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Reference;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "QIconSet";
    props_tbl[1].n = "offIconSet";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Reference;
    props_tbl[1].setFlags(QMetaProperty::StdSet);
    props_tbl[2].t = "bool";
    props_tbl[2].n = "usesBigPixmap";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Class;
    props_tbl[2].setFlags(QMetaProperty::StdSet);
    props_tbl[3].t = "bool";
    props_tbl[3].n = "usesTextLabel";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = (QMember)ov3_10;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Class;
    props_tbl[3].setFlags(QMetaProperty::StdSet);
    props_tbl[4].t = "QString";
    props_tbl[4].n = "textLabel";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = (QMember)ov3_13;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Class;
    props_tbl[4].sspec = QMetaProperty::Reference;
    props_tbl[4].setFlags(QMetaProperty::StdSet);
    props_tbl[5].t = "int";
    props_tbl[5].n = "popupDelay";
    props_tbl[5].get = (QMember)ov3_15;
    props_tbl[5].set = (QMember)ov3_16;
    props_tbl[5].reset = 0;
    props_tbl[5].gspec = QMetaProperty::Class;
    props_tbl[5].sspec = QMetaProperty::Class;
    props_tbl[5].setFlags(QMetaProperty::StdSet);
    props_tbl[6].t = "bool";
    props_tbl[6].n = "autoRaise";
    props_tbl[6].get = (QMember)ov3_18;
    props_tbl[6].set = (QMember)ov3_19;
    props_tbl[6].reset = 0;
    props_tbl[6].gspec = QMetaProperty::Class;
    props_tbl[6].sspec = QMetaProperty::Class;
    props_tbl[6].setFlags(QMetaProperty::StdSet);
    props_tbl[7].t = "bool";
    props_tbl[7].n = "toggleButton";
    props_tbl[7].get = 0;
    props_tbl[7].set = (QMember)ov3_22;
    props_tbl[7].reset = 0;
    props_tbl[7].gspec = QMetaProperty::Unspecified;
    props_tbl[7].sspec = QMetaProperty::Class;
    props_tbl[7].setFlags(QMetaProperty::UnresolvedStored|QMetaProperty::UnresolvedDesignable|QMetaProperty::StdSet);
    props_tbl[8].t = "bool";
    props_tbl[8].n = "on";
    props_tbl[8].get = 0;
    props_tbl[8].set = (QMember)ov3_25;
    props_tbl[8].reset = 0;
    props_tbl[8].gspec = QMetaProperty::Unspecified;
    props_tbl[8].sspec = QMetaProperty::Class;
    props_tbl[8].setFlags(QMetaProperty::UnresolvedStored|QMetaProperty::UnresolvedDesignable|QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QToolButton::*m1_t0)(bool);
    typedef void (QObject::*om1_t0)(bool);
    typedef void (QToolButton::*m1_t1)(bool);
    typedef void (QObject::*om1_t1)(bool);
    typedef void (QToolButton::*m1_t2)(const QString&,bool);
    typedef void (QObject::*om1_t2)(const QString&,bool);
    typedef void (QToolButton::*m1_t3)(bool);
    typedef void (QObject::*om1_t3)(bool);
    typedef void (QToolButton::*m1_t4)(bool);
    typedef void (QObject::*om1_t4)(bool);
    typedef void (QToolButton::*m1_t5)();
    typedef void (QObject::*om1_t5)();
    typedef void (QToolButton::*m1_t6)(const QString&);
    typedef void (QObject::*om1_t6)(const QString&);
    typedef void (QToolButton::*m1_t7)();
    typedef void (QObject::*om1_t7)();
    typedef void (QToolButton::*m1_t8)();
    typedef void (QObject::*om1_t8)();
    m1_t0 v1_0 = &QToolButton::setUsesBigPixmap;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QToolButton::setUsesTextLabel;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QToolButton::setTextLabel;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QToolButton::setToggleButton;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QToolButton::setOn;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QToolButton::toggle;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QToolButton::setTextLabel;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    m1_t7 v1_7 = &QToolButton::popupTimerDone;
    om1_t7 ov1_7 = (om1_t7)v1_7;
    m1_t8 v1_8 = &QToolButton::popupPressed;
    om1_t8 ov1_8 = (om1_t8)v1_8;
    QMetaData *slot_tbl = QMetaObject::new_metadata(9);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(9);
    slot_tbl[0].name = "setUsesBigPixmap(bool)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "setUsesTextLabel(bool)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "setTextLabel(const QString&,bool)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Public;
    slot_tbl[3].name = "setToggleButton(bool)";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Public;
    slot_tbl[4].name = "setOn(bool)";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Public;
    slot_tbl[5].name = "toggle()";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Public;
    slot_tbl[6].name = "setTextLabel(const QString&)";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Public;
    slot_tbl[7].name = "popupTimerDone()";
    slot_tbl[7].ptr = (QMember)ov1_7;
    slot_tbl_access[7] = QMetaData::Private;
    slot_tbl[8].name = "popupPressed()";
    slot_tbl[8].ptr = (QMember)ov1_8;
    slot_tbl_access[8] = QMetaData::Private;
    metaObj = QMetaObject::new_metaobject(
	"QToolButton", "QButton",
	slot_tbl, 9,
	0, 0,
#ifndef QT_NO_PROPERTIES
	props_tbl, 9,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
    metaObj->resolveProperty( &props_tbl[7] );
    metaObj->resolveProperty( &props_tbl[8] );
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QToolTipGroup::className() const
{
    return "QToolTipGroup";
}

QMetaObject *QToolTipGroup::metaObj = 0;

#ifdef QWS
static class QToolTipGroup_metaObj_Unloader {
public:
    ~QToolTipGroup_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QToolTipGroup" );
    }
} QToolTipGroup_metaObj_unloader;
#endif

void QToolTipGroup::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QToolTipGroup","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QToolTipGroup::tr(const char* s)
{
    return qApp->translate( "QToolTipGroup", s, 0 );
}

QString QToolTipGroup::tr(const char* s, const char * c)
{
    return qApp->translate( "QToolTipGroup", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QToolTipGroup::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef bool (QToolTipGroup::*m3_t0)()const;
    typedef bool (QObject::*om3_t0)()const;
    typedef void (QToolTipGroup::*m3_t1)(bool);
    typedef void (QObject::*om3_t1)(bool);
    typedef bool (QToolTipGroup::*m3_t3)()const;
    typedef bool (QObject::*om3_t3)()const;
    typedef void (QToolTipGroup::*m3_t4)(bool);
    typedef void (QObject::*om3_t4)(bool);
    m3_t0 v3_0 = &QToolTipGroup::delay;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QToolTipGroup::setDelay;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QToolTipGroup::enabled;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QToolTipGroup::setEnabled;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 2 );
    props_tbl[0].t = "bool";
    props_tbl[0].n = "delay";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "bool";
    props_tbl[1].n = "enabled";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QToolTipGroup::*m1_t0)(bool);
    typedef void (QObject::*om1_t0)(bool);
    typedef void (QToolTipGroup::*m1_t1)(bool);
    typedef void (QObject::*om1_t1)(bool);
    m1_t0 v1_0 = &QToolTipGroup::setDelay;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QToolTipGroup::setEnabled;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    QMetaData *slot_tbl = QMetaObject::new_metadata(2);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(2);
    slot_tbl[0].name = "setDelay(bool)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "setEnabled(bool)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    typedef void (QToolTipGroup::*m2_t0)(const QString&);
    typedef void (QObject::*om2_t0)(const QString&);
    typedef void (QToolTipGroup::*m2_t1)();
    typedef void (QObject::*om2_t1)();
    m2_t0 v2_0 = &QToolTipGroup::showTip;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QToolTipGroup::removeTip;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    QMetaData *signal_tbl = QMetaObject::new_metadata(2);
    signal_tbl[0].name = "showTip(const QString&)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "removeTip()";
    signal_tbl[1].ptr = (QMember)ov2_1;
    metaObj = QMetaObject::new_metaobject(
	"QToolTipGroup", "QObject",
	slot_tbl, 2,
	signal_tbl, 2,
#ifndef QT_NO_PROPERTIES
	props_tbl, 2,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL showTip
void QToolTipGroup::showTip( const QString& t0 )
{
    activate_signal_strref( "showTip(const QString&)", t0 );
}

// SIGNAL removeTip
void QToolTipGroup::removeTip()
{
    activate_signal( "removeTip()" );
}


const char *QValidator::className() const
{
    return "QValidator";
}

QMetaObject *QValidator::metaObj = 0;

#ifdef QWS
static class QValidator_metaObj_Unloader {
public:
    ~QValidator_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QValidator" );
    }
} QValidator_metaObj_unloader;
#endif

void QValidator::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QValidator","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QValidator::tr(const char* s)
{
    return qApp->translate( "QValidator", s, 0 );
}

QString QValidator::tr(const char* s, const char * c)
{
    return qApp->translate( "QValidator", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QValidator::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QValidator", "QObject",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QIntValidator::className() const
{
    return "QIntValidator";
}

QMetaObject *QIntValidator::metaObj = 0;

#ifdef QWS
static class QIntValidator_metaObj_Unloader {
public:
    ~QIntValidator_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QIntValidator" );
    }
} QIntValidator_metaObj_unloader;
#endif

void QIntValidator::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QValidator::className(), "QValidator") != 0 )
	badSuperclassWarning("QIntValidator","QValidator");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QIntValidator::tr(const char* s)
{
    return qApp->translate( "QIntValidator", s, 0 );
}

QString QIntValidator::tr(const char* s, const char * c)
{
    return qApp->translate( "QIntValidator", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QIntValidator::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QValidator::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef int (QIntValidator::*m3_t0)()const;
    typedef int (QObject::*om3_t0)()const;
    typedef void (QIntValidator::*m3_t1)(int);
    typedef void (QObject::*om3_t1)(int);
    typedef int (QIntValidator::*m3_t3)()const;
    typedef int (QObject::*om3_t3)()const;
    typedef void (QIntValidator::*m3_t4)(int);
    typedef void (QObject::*om3_t4)(int);
    m3_t0 v3_0 = &QIntValidator::bottom;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QIntValidator::setBottom;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QIntValidator::top;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QIntValidator::setTop;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 2 );
    props_tbl[0].t = "int";
    props_tbl[0].n = "bottom";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "int";
    props_tbl[1].n = "top";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QIntValidator", "QValidator",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	props_tbl, 2,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QDoubleValidator::className() const
{
    return "QDoubleValidator";
}

QMetaObject *QDoubleValidator::metaObj = 0;

#ifdef QWS
static class QDoubleValidator_metaObj_Unloader {
public:
    ~QDoubleValidator_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QDoubleValidator" );
    }
} QDoubleValidator_metaObj_unloader;
#endif

void QDoubleValidator::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QValidator::className(), "QValidator") != 0 )
	badSuperclassWarning("QDoubleValidator","QValidator");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QDoubleValidator::tr(const char* s)
{
    return qApp->translate( "QDoubleValidator", s, 0 );
}

QString QDoubleValidator::tr(const char* s, const char * c)
{
    return qApp->translate( "QDoubleValidator", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QDoubleValidator::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QValidator::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef double (QDoubleValidator::*m3_t0)()const;
    typedef double (QObject::*om3_t0)()const;
    typedef void (QDoubleValidator::*m3_t1)(double);
    typedef void (QObject::*om3_t1)(double);
    typedef double (QDoubleValidator::*m3_t3)()const;
    typedef double (QObject::*om3_t3)()const;
    typedef void (QDoubleValidator::*m3_t4)(double);
    typedef void (QObject::*om3_t4)(double);
    typedef int (QDoubleValidator::*m3_t6)()const;
    typedef int (QObject::*om3_t6)()const;
    typedef void (QDoubleValidator::*m3_t7)(int);
    typedef void (QObject::*om3_t7)(int);
    m3_t0 v3_0 = &QDoubleValidator::bottom;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QDoubleValidator::setBottom;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QDoubleValidator::top;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QDoubleValidator::setTop;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QDoubleValidator::decimals;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QDoubleValidator::setDecimals;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 3 );
    props_tbl[0].t = "double";
    props_tbl[0].n = "bottom";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "double";
    props_tbl[1].n = "top";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::StdSet);
    props_tbl[2].t = "int";
    props_tbl[2].n = "decimals";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Class;
    props_tbl[2].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QDoubleValidator", "QValidator",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	props_tbl, 3,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QVBox::className() const
{
    return "QVBox";
}

QMetaObject *QVBox::metaObj = 0;

#ifdef QWS
static class QVBox_metaObj_Unloader {
public:
    ~QVBox_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QVBox" );
    }
} QVBox_metaObj_unloader;
#endif

void QVBox::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QHBox::className(), "QHBox") != 0 )
	badSuperclassWarning("QVBox","QHBox");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QVBox::tr(const char* s)
{
    return qApp->translate( "QVBox", s, 0 );
}

QString QVBox::tr(const char* s, const char * c)
{
    return qApp->translate( "QVBox", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QVBox::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QHBox::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QVBox", "QHBox",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QVButtonGroup::className() const
{
    return "QVButtonGroup";
}

QMetaObject *QVButtonGroup::metaObj = 0;

#ifdef QWS
static class QVButtonGroup_metaObj_Unloader {
public:
    ~QVButtonGroup_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QVButtonGroup" );
    }
} QVButtonGroup_metaObj_unloader;
#endif

void QVButtonGroup::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QButtonGroup::className(), "QButtonGroup") != 0 )
	badSuperclassWarning("QVButtonGroup","QButtonGroup");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QVButtonGroup::tr(const char* s)
{
    return qApp->translate( "QVButtonGroup", s, 0 );
}

QString QVButtonGroup::tr(const char* s, const char * c)
{
    return qApp->translate( "QVButtonGroup", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QVButtonGroup::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QButtonGroup::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QVButtonGroup", "QButtonGroup",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QVGroupBox::className() const
{
    return "QVGroupBox";
}

QMetaObject *QVGroupBox::metaObj = 0;

#ifdef QWS
static class QVGroupBox_metaObj_Unloader {
public:
    ~QVGroupBox_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QVGroupBox" );
    }
} QVGroupBox_metaObj_unloader;
#endif

void QVGroupBox::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QGroupBox::className(), "QGroupBox") != 0 )
	badSuperclassWarning("QVGroupBox","QGroupBox");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QVGroupBox::tr(const char* s)
{
    return qApp->translate( "QVGroupBox", s, 0 );
}

QString QVGroupBox::tr(const char* s, const char * c)
{
    return qApp->translate( "QVGroupBox", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QVGroupBox::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QGroupBox::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QVGroupBox", "QGroupBox",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QWidgetStack::className() const
{
    return "QWidgetStack";
}

QMetaObject *QWidgetStack::metaObj = 0;

#ifdef QWS
static class QWidgetStack_metaObj_Unloader {
public:
    ~QWidgetStack_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QWidgetStack" );
    }
} QWidgetStack_metaObj_unloader;
#endif

void QWidgetStack::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QFrame::className(), "QFrame") != 0 )
	badSuperclassWarning("QWidgetStack","QFrame");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QWidgetStack::tr(const char* s)
{
    return qApp->translate( "QWidgetStack", s, 0 );
}

QString QWidgetStack::tr(const char* s, const char * c)
{
    return qApp->translate( "QWidgetStack", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QWidgetStack::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QFrame::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QWidgetStack::*m1_t0)(int);
    typedef void (QObject::*om1_t0)(int);
    typedef void (QWidgetStack::*m1_t1)(QWidget*);
    typedef void (QObject::*om1_t1)(QWidget*);
    m1_t0 v1_0 = &QWidgetStack::raiseWidget;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QWidgetStack::raiseWidget;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    QMetaData *slot_tbl = QMetaObject::new_metadata(2);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(2);
    slot_tbl[0].name = "raiseWidget(int)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "raiseWidget(QWidget*)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    typedef void (QWidgetStack::*m2_t0)(int);
    typedef void (QObject::*om2_t0)(int);
    typedef void (QWidgetStack::*m2_t1)(QWidget*);
    typedef void (QObject::*om2_t1)(QWidget*);
    m2_t0 v2_0 = &QWidgetStack::aboutToShow;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QWidgetStack::aboutToShow;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    QMetaData *signal_tbl = QMetaObject::new_metadata(2);
    signal_tbl[0].name = "aboutToShow(int)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "aboutToShow(QWidget*)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    metaObj = QMetaObject::new_metaobject(
	"QWidgetStack", "QFrame",
	slot_tbl, 2,
	signal_tbl, 2,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL aboutToShow
void QWidgetStack::aboutToShow( int t0 )
{
    activate_signal( "aboutToShow(int)", t0 );
}

// SIGNAL aboutToShow
void QWidgetStack::aboutToShow( QWidget* t0 )
{
    // No builtin function for signal parameter type QWidget*
    QConnectionList *clist = receivers("aboutToShow(QWidget*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QWidget*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}


const char *QColorDialog::className() const
{
    return "QColorDialog";
}

QMetaObject *QColorDialog::metaObj = 0;

#ifdef QWS
static class QColorDialog_metaObj_Unloader {
public:
    ~QColorDialog_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QColorDialog" );
    }
} QColorDialog_metaObj_unloader;
#endif

void QColorDialog::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QDialog::className(), "QDialog") != 0 )
	badSuperclassWarning("QColorDialog","QDialog");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QColorDialog::tr(const char* s)
{
    return qApp->translate( "QColorDialog", s, 0 );
}

QString QColorDialog::tr(const char* s, const char * c)
{
    return qApp->translate( "QColorDialog", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QColorDialog::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QDialog::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QColorDialog", "QDialog",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QFileIconProvider::className() const
{
    return "QFileIconProvider";
}

QMetaObject *QFileIconProvider::metaObj = 0;

#ifdef QWS
static class QFileIconProvider_metaObj_Unloader {
public:
    ~QFileIconProvider_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QFileIconProvider" );
    }
} QFileIconProvider_metaObj_unloader;
#endif

void QFileIconProvider::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QFileIconProvider","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QFileIconProvider::tr(const char* s)
{
    return qApp->translate( "QFileIconProvider", s, 0 );
}

QString QFileIconProvider::tr(const char* s, const char * c)
{
    return qApp->translate( "QFileIconProvider", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QFileIconProvider::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QFileIconProvider", "QObject",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QFileDialog::className() const
{
    return "QFileDialog";
}

QMetaObject *QFileDialog::metaObj = 0;

#ifdef QWS
static class QFileDialog_metaObj_Unloader {
public:
    ~QFileDialog_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QFileDialog" );
    }
} QFileDialog_metaObj_unloader;
#endif

void QFileDialog::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QDialog::className(), "QDialog") != 0 )
	badSuperclassWarning("QFileDialog","QDialog");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QFileDialog::tr(const char* s)
{
    return qApp->translate( "QFileDialog", s, 0 );
}

QString QFileDialog::tr(const char* s, const char * c)
{
    return qApp->translate( "QFileDialog", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QFileDialog::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QDialog::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    QMetaEnum* enum_tbl = QMetaObject::new_metaenum( 3 );
    enum_tbl[0].name = "Mode";
    enum_tbl[0].count = 5;
    enum_tbl[0].items = QMetaObject::new_metaenum_item( 5 );
    enum_tbl[0].set = FALSE;
    enum_tbl[0].items[0].key = "AnyFile";
    enum_tbl[0].items[0].value = (int) QFileDialog::AnyFile;
    enum_tbl[0].items[1].key = "ExistingFile";
    enum_tbl[0].items[1].value = (int) QFileDialog::ExistingFile;
    enum_tbl[0].items[2].key = "Directory";
    enum_tbl[0].items[2].value = (int) QFileDialog::Directory;
    enum_tbl[0].items[3].key = "ExistingFiles";
    enum_tbl[0].items[3].value = (int) QFileDialog::ExistingFiles;
    enum_tbl[0].items[4].key = "DirectoryOnly";
    enum_tbl[0].items[4].value = (int) QFileDialog::DirectoryOnly;
    enum_tbl[1].name = "ViewMode";
    enum_tbl[1].count = 2;
    enum_tbl[1].items = QMetaObject::new_metaenum_item( 2 );
    enum_tbl[1].set = FALSE;
    enum_tbl[1].items[0].key = "Detail";
    enum_tbl[1].items[0].value = (int) QFileDialog::Detail;
    enum_tbl[1].items[1].key = "List";
    enum_tbl[1].items[1].value = (int) QFileDialog::List;
    enum_tbl[2].name = "PreviewMode";
    enum_tbl[2].count = 3;
    enum_tbl[2].items = QMetaObject::new_metaenum_item( 3 );
    enum_tbl[2].set = FALSE;
    enum_tbl[2].items[0].key = "NoPreview";
    enum_tbl[2].items[0].value = (int) QFileDialog::NoPreview;
    enum_tbl[2].items[1].key = "Contents";
    enum_tbl[2].items[1].value = (int) QFileDialog::Contents;
    enum_tbl[2].items[2].key = "Info";
    enum_tbl[2].items[2].value = (int) QFileDialog::Info;
#endif // QT_NO_PROPERTIES
#ifndef QT_NO_PROPERTIES
    typedef QString (QFileDialog::*m3_t0)()const;
    typedef QString (QObject::*om3_t0)()const;
    typedef QString (QFileDialog::*m3_t3)()const;
    typedef QString (QObject::*om3_t3)()const;
    typedef QStringList (QFileDialog::*m3_t6)()const;
    typedef QStringList (QObject::*om3_t6)()const;
    typedef QString (QFileDialog::*m3_t9)()const;
    typedef QString (QObject::*om3_t9)()const;
    typedef bool (QFileDialog::*m3_t12)()const;
    typedef bool (QObject::*om3_t12)()const;
    typedef void (QFileDialog::*m3_t13)(bool);
    typedef void (QObject::*om3_t13)(bool);
    typedef Mode (QFileDialog::*m3_t15)()const;
    typedef Mode (QObject::*om3_t15)()const;
    typedef void (QFileDialog::*m3_t16)(Mode);
    typedef void (QObject::*om3_t16)(Mode);
    typedef ViewMode (QFileDialog::*m3_t18)()const;
    typedef ViewMode (QObject::*om3_t18)()const;
    typedef void (QFileDialog::*m3_t19)(ViewMode);
    typedef void (QObject::*om3_t19)(ViewMode);
    typedef PreviewMode (QFileDialog::*m3_t21)()const;
    typedef PreviewMode (QObject::*om3_t21)()const;
    typedef void (QFileDialog::*m3_t22)(PreviewMode);
    typedef void (QObject::*om3_t22)(PreviewMode);
    typedef bool (QFileDialog::*m3_t24)()const;
    typedef bool (QObject::*om3_t24)()const;
    typedef void (QFileDialog::*m3_t25)(bool);
    typedef void (QObject::*om3_t25)(bool);
    typedef bool (QFileDialog::*m3_t27)()const;
    typedef bool (QObject::*om3_t27)()const;
    typedef void (QFileDialog::*m3_t28)(bool);
    typedef void (QObject::*om3_t28)(bool);
    m3_t0 v3_0 = &QFileDialog::selectedFile;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t3 v3_3 = &QFileDialog::selectedFilter;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t6 v3_6 = &QFileDialog::selectedFiles;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t9 v3_9 = &QFileDialog::dirPath;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t12 v3_12 = &QFileDialog::showHiddenFiles;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t13 v3_13 = &QFileDialog::setShowHiddenFiles;
    om3_t13 ov3_13 = (om3_t13)v3_13;
    m3_t15 v3_15 = &QFileDialog::mode;
    om3_t15 ov3_15 = (om3_t15)v3_15;
    m3_t16 v3_16 = &QFileDialog::setMode;
    om3_t16 ov3_16 = (om3_t16)v3_16;
    m3_t18 v3_18 = &QFileDialog::viewMode;
    om3_t18 ov3_18 = (om3_t18)v3_18;
    m3_t19 v3_19 = &QFileDialog::setViewMode;
    om3_t19 ov3_19 = (om3_t19)v3_19;
    m3_t21 v3_21 = &QFileDialog::previewMode;
    om3_t21 ov3_21 = (om3_t21)v3_21;
    m3_t22 v3_22 = &QFileDialog::setPreviewMode;
    om3_t22 ov3_22 = (om3_t22)v3_22;
    m3_t24 v3_24 = &QFileDialog::isInfoPreviewEnabled;
    om3_t24 ov3_24 = (om3_t24)v3_24;
    m3_t25 v3_25 = &QFileDialog::setInfoPreviewEnabled;
    om3_t25 ov3_25 = (om3_t25)v3_25;
    m3_t27 v3_27 = &QFileDialog::isContentsPreviewEnabled;
    om3_t27 ov3_27 = (om3_t27)v3_27;
    m3_t28 v3_28 = &QFileDialog::setContentsPreviewEnabled;
    om3_t28 ov3_28 = (om3_t28)v3_28;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 10 );
    props_tbl[0].t = "QString";
    props_tbl[0].n = "selectedFile";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = 0;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Unspecified;
    props_tbl[1].t = "QString";
    props_tbl[1].n = "selectedFilter";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = 0;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Unspecified;
    props_tbl[2].t = "QStringList";
    props_tbl[2].n = "selectedFiles";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = 0;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Unspecified;
    props_tbl[3].t = "QString";
    props_tbl[3].n = "dirPath";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = 0;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Unspecified;
    props_tbl[4].t = "bool";
    props_tbl[4].n = "showHiddenFiles";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = (QMember)ov3_13;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Class;
    props_tbl[4].sspec = QMetaProperty::Class;
    props_tbl[4].setFlags(QMetaProperty::StdSet);
    props_tbl[5].t = "Mode";
    props_tbl[5].n = "mode";
    props_tbl[5].get = (QMember)ov3_15;
    props_tbl[5].set = (QMember)ov3_16;
    props_tbl[5].reset = 0;
    props_tbl[5].gspec = QMetaProperty::Class;
    props_tbl[5].sspec = QMetaProperty::Class;
    props_tbl[5].enumData = &enum_tbl[0];
    props_tbl[5].setFlags(QMetaProperty::StdSet);
    props_tbl[6].t = "ViewMode";
    props_tbl[6].n = "viewMode";
    props_tbl[6].get = (QMember)ov3_18;
    props_tbl[6].set = (QMember)ov3_19;
    props_tbl[6].reset = 0;
    props_tbl[6].gspec = QMetaProperty::Class;
    props_tbl[6].sspec = QMetaProperty::Class;
    props_tbl[6].enumData = &enum_tbl[1];
    props_tbl[6].setFlags(QMetaProperty::StdSet);
    props_tbl[7].t = "PreviewMode";
    props_tbl[7].n = "previewMode";
    props_tbl[7].get = (QMember)ov3_21;
    props_tbl[7].set = (QMember)ov3_22;
    props_tbl[7].reset = 0;
    props_tbl[7].gspec = QMetaProperty::Class;
    props_tbl[7].sspec = QMetaProperty::Class;
    props_tbl[7].enumData = &enum_tbl[2];
    props_tbl[7].setFlags(QMetaProperty::StdSet);
    props_tbl[8].t = "bool";
    props_tbl[8].n = "infoPreview";
    props_tbl[8].get = (QMember)ov3_24;
    props_tbl[8].set = (QMember)ov3_25;
    props_tbl[8].reset = 0;
    props_tbl[8].gspec = QMetaProperty::Class;
    props_tbl[8].sspec = QMetaProperty::Class;
    props_tbl[9].t = "bool";
    props_tbl[9].n = "contentsPreview";
    props_tbl[9].get = (QMember)ov3_27;
    props_tbl[9].set = (QMember)ov3_28;
    props_tbl[9].reset = 0;
    props_tbl[9].gspec = QMetaProperty::Class;
    props_tbl[9].sspec = QMetaProperty::Class;
#endif // QT_NO_PROPERTIES
    typedef void (QFileDialog::*m1_t0)(int);
    typedef void (QObject::*om1_t0)(int);
    typedef void (QFileDialog::*m1_t1)(const QString&);
    typedef void (QObject::*om1_t1)(const QString&);
    typedef void (QFileDialog::*m1_t2)(const QUrlOperator&);
    typedef void (QObject::*om1_t2)(const QUrlOperator&);
    typedef void (QFileDialog::*m1_t3)(const QString&);
    typedef void (QObject::*om1_t3)(const QString&);
    typedef void (QFileDialog::*m1_t4)(const QString&);
    typedef void (QObject::*om1_t4)(const QString&);
    typedef void (QFileDialog::*m1_t5)(const char**);
    typedef void (QObject::*om1_t5)(const char**);
    typedef void (QFileDialog::*m1_t6)(const QStringList&);
    typedef void (QObject::*om1_t6)(const QStringList&);
    typedef void (QFileDialog::*m1_t7)();
    typedef void (QObject::*om1_t7)();
    typedef void (QFileDialog::*m1_t8)();
    typedef void (QObject::*om1_t8)();
    typedef void (QFileDialog::*m1_t9)(int);
    typedef void (QObject::*om1_t9)(int);
    typedef void (QFileDialog::*m1_t10)();
    typedef void (QObject::*om1_t10)();
    typedef void (QFileDialog::*m1_t11)();
    typedef void (QObject::*om1_t11)();
    typedef void (QFileDialog::*m1_t12)();
    typedef void (QObject::*om1_t12)();
    typedef void (QFileDialog::*m1_t13)(int);
    typedef void (QObject::*om1_t13)(int);
    typedef void (QFileDialog::*m1_t14)(int);
    typedef void (QObject::*om1_t14)(int);
    typedef void (QFileDialog::*m1_t15)(int);
    typedef void (QObject::*om1_t15)(int);
    typedef void (QFileDialog::*m1_t16)(int);
    typedef void (QObject::*om1_t16)(int);
    typedef void (QFileDialog::*m1_t17)(QListViewItem*);
    typedef void (QObject::*om1_t17)(QListViewItem*);
    typedef void (QFileDialog::*m1_t18)(QListViewItem*);
    typedef void (QObject::*om1_t18)(QListViewItem*);
    typedef void (QFileDialog::*m1_t19)(QListViewItem*,const QPoint&,int);
    typedef void (QObject::*om1_t19)(QListViewItem*,const QPoint&,int);
    typedef void (QFileDialog::*m1_t20)(QListBoxItem*,const QPoint&);
    typedef void (QObject::*om1_t20)(QListBoxItem*,const QPoint&);
    typedef void (QFileDialog::*m1_t21)(QListBoxItem*);
    typedef void (QObject::*om1_t21)(QListBoxItem*);
    typedef void (QFileDialog::*m1_t22)(QListBoxItem*);
    typedef void (QObject::*om1_t22)(QListBoxItem*);
    typedef void (QFileDialog::*m1_t23)();
    typedef void (QObject::*om1_t23)();
    typedef void (QFileDialog::*m1_t24)();
    typedef void (QObject::*om1_t24)();
    typedef void (QFileDialog::*m1_t25)();
    typedef void (QObject::*om1_t25)();
    typedef void (QFileDialog::*m1_t26)();
    typedef void (QObject::*om1_t26)();
    typedef void (QFileDialog::*m1_t27)();
    typedef void (QObject::*om1_t27)();
    typedef void (QFileDialog::*m1_t28)();
    typedef void (QObject::*om1_t28)();
    typedef void (QFileDialog::*m1_t29)();
    typedef void (QObject::*om1_t29)();
    typedef void (QFileDialog::*m1_t30)();
    typedef void (QObject::*om1_t30)();
    typedef void (QFileDialog::*m1_t31)();
    typedef void (QObject::*om1_t31)();
    typedef void (QFileDialog::*m1_t32)();
    typedef void (QObject::*om1_t32)();
    typedef void (QFileDialog::*m1_t33)(QNetworkOperation*);
    typedef void (QObject::*om1_t33)(QNetworkOperation*);
    typedef void (QFileDialog::*m1_t34)(QNetworkOperation*);
    typedef void (QObject::*om1_t34)(QNetworkOperation*);
    typedef void (QFileDialog::*m1_t35)(int,int,QNetworkOperation*);
    typedef void (QObject::*om1_t35)(int,int,QNetworkOperation*);
    typedef void (QFileDialog::*m1_t36)(const QValueList<QUrlInfo>&,QNetworkOperation*);
    typedef void (QObject::*om1_t36)(const QValueList<QUrlInfo>&,QNetworkOperation*);
    typedef void (QFileDialog::*m1_t37)(QNetworkOperation*);
    typedef void (QObject::*om1_t37)(QNetworkOperation*);
    typedef void (QFileDialog::*m1_t38)(const QUrlInfo&,QNetworkOperation*);
    typedef void (QObject::*om1_t38)(const QUrlInfo&,QNetworkOperation*);
    typedef void (QFileDialog::*m1_t39)(QNetworkOperation*);
    typedef void (QObject::*om1_t39)(QNetworkOperation*);
    typedef void (QFileDialog::*m1_t40)();
    typedef void (QObject::*om1_t40)();
    m1_t0 v1_0 = &QFileDialog::done;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QFileDialog::setDir;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QFileDialog::setUrl;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QFileDialog::setFilter;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QFileDialog::setFilters;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QFileDialog::setFilters;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QFileDialog::setFilters;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    m1_t7 v1_7 = &QFileDialog::detailViewSelectionChanged;
    om1_t7 ov1_7 = (om1_t7)v1_7;
    m1_t8 v1_8 = &QFileDialog::listBoxSelectionChanged;
    om1_t8 ov1_8 = (om1_t8)v1_8;
    m1_t9 v1_9 = &QFileDialog::changeMode;
    om1_t9 ov1_9 = (om1_t9)v1_9;
    m1_t10 v1_10 = &QFileDialog::fileNameEditReturnPressed;
    om1_t10 ov1_10 = (om1_t10)v1_10;
    m1_t11 v1_11 = &QFileDialog::stopCopy;
    om1_t11 ov1_11 = (om1_t11)v1_11;
    m1_t12 v1_12 = &QFileDialog::removeProgressDia;
    om1_t12 ov1_12 = (om1_t12)v1_12;
    m1_t13 v1_13 = &QFileDialog::fileSelected;
    om1_t13 ov1_13 = (om1_t13)v1_13;
    m1_t14 v1_14 = &QFileDialog::fileHighlighted;
    om1_t14 ov1_14 = (om1_t14)v1_14;
    m1_t15 v1_15 = &QFileDialog::dirSelected;
    om1_t15 ov1_15 = (om1_t15)v1_15;
    m1_t16 v1_16 = &QFileDialog::pathSelected;
    om1_t16 ov1_16 = (om1_t16)v1_16;
    m1_t17 v1_17 = &QFileDialog::updateFileNameEdit;
    om1_t17 ov1_17 = (om1_t17)v1_17;
    m1_t18 v1_18 = &QFileDialog::selectDirectoryOrFile;
    om1_t18 ov1_18 = (om1_t18)v1_18;
    m1_t19 v1_19 = &QFileDialog::popupContextMenu;
    om1_t19 ov1_19 = (om1_t19)v1_19;
    m1_t20 v1_20 = &QFileDialog::popupContextMenu;
    om1_t20 ov1_20 = (om1_t20)v1_20;
    m1_t21 v1_21 = &QFileDialog::updateFileNameEdit;
    om1_t21 ov1_21 = (om1_t21)v1_21;
    m1_t22 v1_22 = &QFileDialog::selectDirectoryOrFile;
    om1_t22 ov1_22 = (om1_t22)v1_22;
    m1_t23 v1_23 = &QFileDialog::fileNameEditDone;
    om1_t23 ov1_23 = (om1_t23)v1_23;
    m1_t24 v1_24 = &QFileDialog::okClicked;
    om1_t24 ov1_24 = (om1_t24)v1_24;
    m1_t25 v1_25 = &QFileDialog::filterClicked;
    om1_t25 ov1_25 = (om1_t25)v1_25;
    m1_t26 v1_26 = &QFileDialog::cancelClicked;
    om1_t26 ov1_26 = (om1_t26)v1_26;
    m1_t27 v1_27 = &QFileDialog::cdUpClicked;
    om1_t27 ov1_27 = (om1_t27)v1_27;
    m1_t28 v1_28 = &QFileDialog::newFolderClicked;
    om1_t28 ov1_28 = (om1_t28)v1_28;
    m1_t29 v1_29 = &QFileDialog::fixupNameEdit;
    om1_t29 ov1_29 = (om1_t29)v1_29;
    m1_t30 v1_30 = &QFileDialog::doMimeTypeLookup;
    om1_t30 ov1_30 = (om1_t30)v1_30;
    m1_t31 v1_31 = &QFileDialog::updateGeometries;
    om1_t31 ov1_31 = (om1_t31)v1_31;
    m1_t32 v1_32 = &QFileDialog::modeButtonsDestroyed;
    om1_t32 ov1_32 = (om1_t32)v1_32;
    m1_t33 v1_33 = &QFileDialog::urlStart;
    om1_t33 ov1_33 = (om1_t33)v1_33;
    m1_t34 v1_34 = &QFileDialog::urlFinished;
    om1_t34 ov1_34 = (om1_t34)v1_34;
    m1_t35 v1_35 = &QFileDialog::dataTransferProgress;
    om1_t35 ov1_35 = (om1_t35)v1_35;
    m1_t36 v1_36 = &QFileDialog::insertEntry;
    om1_t36 ov1_36 = (om1_t36)v1_36;
    m1_t37 v1_37 = &QFileDialog::removeEntry;
    om1_t37 ov1_37 = (om1_t37)v1_37;
    m1_t38 v1_38 = &QFileDialog::createdDirectory;
    om1_t38 ov1_38 = (om1_t38)v1_38;
    m1_t39 v1_39 = &QFileDialog::itemChanged;
    om1_t39 ov1_39 = (om1_t39)v1_39;
    m1_t40 v1_40 = &QFileDialog::goBack;
    om1_t40 ov1_40 = (om1_t40)v1_40;
    QMetaData *slot_tbl = QMetaObject::new_metadata(41);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(41);
    slot_tbl[0].name = "done(int)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "setDir(const QString&)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "setUrl(const QUrlOperator&)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Public;
    slot_tbl[3].name = "setFilter(const QString&)";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Public;
    slot_tbl[4].name = "setFilters(const QString&)";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Public;
    slot_tbl[5].name = "setFilters(const char**)";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Public;
    slot_tbl[6].name = "setFilters(const QStringList&)";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Public;
    slot_tbl[7].name = "detailViewSelectionChanged()";
    slot_tbl[7].ptr = (QMember)ov1_7;
    slot_tbl_access[7] = QMetaData::Private;
    slot_tbl[8].name = "listBoxSelectionChanged()";
    slot_tbl[8].ptr = (QMember)ov1_8;
    slot_tbl_access[8] = QMetaData::Private;
    slot_tbl[9].name = "changeMode(int)";
    slot_tbl[9].ptr = (QMember)ov1_9;
    slot_tbl_access[9] = QMetaData::Private;
    slot_tbl[10].name = "fileNameEditReturnPressed()";
    slot_tbl[10].ptr = (QMember)ov1_10;
    slot_tbl_access[10] = QMetaData::Private;
    slot_tbl[11].name = "stopCopy()";
    slot_tbl[11].ptr = (QMember)ov1_11;
    slot_tbl_access[11] = QMetaData::Private;
    slot_tbl[12].name = "removeProgressDia()";
    slot_tbl[12].ptr = (QMember)ov1_12;
    slot_tbl_access[12] = QMetaData::Private;
    slot_tbl[13].name = "fileSelected(int)";
    slot_tbl[13].ptr = (QMember)ov1_13;
    slot_tbl_access[13] = QMetaData::Private;
    slot_tbl[14].name = "fileHighlighted(int)";
    slot_tbl[14].ptr = (QMember)ov1_14;
    slot_tbl_access[14] = QMetaData::Private;
    slot_tbl[15].name = "dirSelected(int)";
    slot_tbl[15].ptr = (QMember)ov1_15;
    slot_tbl_access[15] = QMetaData::Private;
    slot_tbl[16].name = "pathSelected(int)";
    slot_tbl[16].ptr = (QMember)ov1_16;
    slot_tbl_access[16] = QMetaData::Private;
    slot_tbl[17].name = "updateFileNameEdit(QListViewItem*)";
    slot_tbl[17].ptr = (QMember)ov1_17;
    slot_tbl_access[17] = QMetaData::Private;
    slot_tbl[18].name = "selectDirectoryOrFile(QListViewItem*)";
    slot_tbl[18].ptr = (QMember)ov1_18;
    slot_tbl_access[18] = QMetaData::Private;
    slot_tbl[19].name = "popupContextMenu(QListViewItem*,const QPoint&,int)";
    slot_tbl[19].ptr = (QMember)ov1_19;
    slot_tbl_access[19] = QMetaData::Private;
    slot_tbl[20].name = "popupContextMenu(QListBoxItem*,const QPoint&)";
    slot_tbl[20].ptr = (QMember)ov1_20;
    slot_tbl_access[20] = QMetaData::Private;
    slot_tbl[21].name = "updateFileNameEdit(QListBoxItem*)";
    slot_tbl[21].ptr = (QMember)ov1_21;
    slot_tbl_access[21] = QMetaData::Private;
    slot_tbl[22].name = "selectDirectoryOrFile(QListBoxItem*)";
    slot_tbl[22].ptr = (QMember)ov1_22;
    slot_tbl_access[22] = QMetaData::Private;
    slot_tbl[23].name = "fileNameEditDone()";
    slot_tbl[23].ptr = (QMember)ov1_23;
    slot_tbl_access[23] = QMetaData::Private;
    slot_tbl[24].name = "okClicked()";
    slot_tbl[24].ptr = (QMember)ov1_24;
    slot_tbl_access[24] = QMetaData::Private;
    slot_tbl[25].name = "filterClicked()";
    slot_tbl[25].ptr = (QMember)ov1_25;
    slot_tbl_access[25] = QMetaData::Private;
    slot_tbl[26].name = "cancelClicked()";
    slot_tbl[26].ptr = (QMember)ov1_26;
    slot_tbl_access[26] = QMetaData::Private;
    slot_tbl[27].name = "cdUpClicked()";
    slot_tbl[27].ptr = (QMember)ov1_27;
    slot_tbl_access[27] = QMetaData::Private;
    slot_tbl[28].name = "newFolderClicked()";
    slot_tbl[28].ptr = (QMember)ov1_28;
    slot_tbl_access[28] = QMetaData::Private;
    slot_tbl[29].name = "fixupNameEdit()";
    slot_tbl[29].ptr = (QMember)ov1_29;
    slot_tbl_access[29] = QMetaData::Private;
    slot_tbl[30].name = "doMimeTypeLookup()";
    slot_tbl[30].ptr = (QMember)ov1_30;
    slot_tbl_access[30] = QMetaData::Private;
    slot_tbl[31].name = "updateGeometries()";
    slot_tbl[31].ptr = (QMember)ov1_31;
    slot_tbl_access[31] = QMetaData::Private;
    slot_tbl[32].name = "modeButtonsDestroyed()";
    slot_tbl[32].ptr = (QMember)ov1_32;
    slot_tbl_access[32] = QMetaData::Private;
    slot_tbl[33].name = "urlStart(QNetworkOperation*)";
    slot_tbl[33].ptr = (QMember)ov1_33;
    slot_tbl_access[33] = QMetaData::Private;
    slot_tbl[34].name = "urlFinished(QNetworkOperation*)";
    slot_tbl[34].ptr = (QMember)ov1_34;
    slot_tbl_access[34] = QMetaData::Private;
    slot_tbl[35].name = "dataTransferProgress(int,int,QNetworkOperation*)";
    slot_tbl[35].ptr = (QMember)ov1_35;
    slot_tbl_access[35] = QMetaData::Private;
    slot_tbl[36].name = "insertEntry(const QValueList<QUrlInfo>&,QNetworkOperation*)";
    slot_tbl[36].ptr = (QMember)ov1_36;
    slot_tbl_access[36] = QMetaData::Private;
    slot_tbl[37].name = "removeEntry(QNetworkOperation*)";
    slot_tbl[37].ptr = (QMember)ov1_37;
    slot_tbl_access[37] = QMetaData::Private;
    slot_tbl[38].name = "createdDirectory(const QUrlInfo&,QNetworkOperation*)";
    slot_tbl[38].ptr = (QMember)ov1_38;
    slot_tbl_access[38] = QMetaData::Private;
    slot_tbl[39].name = "itemChanged(QNetworkOperation*)";
    slot_tbl[39].ptr = (QMember)ov1_39;
    slot_tbl_access[39] = QMetaData::Private;
    slot_tbl[40].name = "goBack()";
    slot_tbl[40].ptr = (QMember)ov1_40;
    slot_tbl_access[40] = QMetaData::Private;
    typedef void (QFileDialog::*m2_t0)(const QString&);
    typedef void (QObject::*om2_t0)(const QString&);
    typedef void (QFileDialog::*m2_t1)(const QString&);
    typedef void (QObject::*om2_t1)(const QString&);
    typedef void (QFileDialog::*m2_t2)(const QString&);
    typedef void (QObject::*om2_t2)(const QString&);
    m2_t0 v2_0 = &QFileDialog::fileHighlighted;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QFileDialog::fileSelected;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QFileDialog::dirEntered;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    QMetaData *signal_tbl = QMetaObject::new_metadata(3);
    signal_tbl[0].name = "fileHighlighted(const QString&)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "fileSelected(const QString&)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "dirEntered(const QString&)";
    signal_tbl[2].ptr = (QMember)ov2_2;
    metaObj = QMetaObject::new_metaobject(
	"QFileDialog", "QDialog",
	slot_tbl, 41,
	signal_tbl, 3,
#ifndef QT_NO_PROPERTIES
	props_tbl, 10,
	enum_tbl, 3,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL fileHighlighted
void QFileDialog::fileHighlighted( const QString& t0 )
{
    activate_signal_strref( "fileHighlighted(const QString&)", t0 );
}

// SIGNAL fileSelected
void QFileDialog::fileSelected( const QString& t0 )
{
    activate_signal_strref( "fileSelected(const QString&)", t0 );
}

// SIGNAL dirEntered
void QFileDialog::dirEntered( const QString& t0 )
{
    activate_signal_strref( "dirEntered(const QString&)", t0 );
}


const char *QFontDialog::className() const
{
    return "QFontDialog";
}

QMetaObject *QFontDialog::metaObj = 0;

#ifdef QWS
static class QFontDialog_metaObj_Unloader {
public:
    ~QFontDialog_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QFontDialog" );
    }
} QFontDialog_metaObj_unloader;
#endif

void QFontDialog::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QDialog::className(), "QDialog") != 0 )
	badSuperclassWarning("QFontDialog","QDialog");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QFontDialog::tr(const char* s)
{
    return qApp->translate( "QFontDialog", s, 0 );
}

QString QFontDialog::tr(const char* s, const char * c)
{
    return qApp->translate( "QFontDialog", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QFontDialog::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QDialog::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QFontDialog::*m1_t0)(const QString&);
    typedef void (QObject::*om1_t0)(const QString&);
    typedef void (QFontDialog::*m1_t1)(const QString&);
    typedef void (QObject::*om1_t1)(const QString&);
    typedef void (QFontDialog::*m1_t2)(int);
    typedef void (QObject::*om1_t2)(int);
    typedef void (QFontDialog::*m1_t3)(const QString&);
    typedef void (QObject::*om1_t3)(const QString&);
    typedef void (QFontDialog::*m1_t4)(int);
    typedef void (QObject::*om1_t4)(int);
    typedef void (QFontDialog::*m1_t5)(const QString&);
    typedef void (QObject::*om1_t5)(const QString&);
    typedef void (QFontDialog::*m1_t6)(const QString&);
    typedef void (QObject::*om1_t6)(const QString&);
    typedef void (QFontDialog::*m1_t7)();
    typedef void (QObject::*om1_t7)();
    typedef void (QFontDialog::*m1_t8)();
    typedef void (QObject::*om1_t8)();
    m1_t0 v1_0 = &QFontDialog::sizeChanged;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QFontDialog::familyHighlighted;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QFontDialog::familyHighlighted;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QFontDialog::scriptHighlighted;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QFontDialog::scriptHighlighted;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QFontDialog::styleHighlighted;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QFontDialog::sizeHighlighted;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    m1_t7 v1_7 = &QFontDialog::updateSample;
    om1_t7 ov1_7 = (om1_t7)v1_7;
    m1_t8 v1_8 = &QFontDialog::emitSelectedFont;
    om1_t8 ov1_8 = (om1_t8)v1_8;
    QMetaData *slot_tbl = QMetaObject::new_metadata(9);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(9);
    slot_tbl[0].name = "sizeChanged(const QString&)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Protected;
    slot_tbl[1].name = "familyHighlighted(const QString&)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Private;
    slot_tbl[2].name = "familyHighlighted(int)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Private;
    slot_tbl[3].name = "scriptHighlighted(const QString&)";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Private;
    slot_tbl[4].name = "scriptHighlighted(int)";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Private;
    slot_tbl[5].name = "styleHighlighted(const QString&)";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Private;
    slot_tbl[6].name = "sizeHighlighted(const QString&)";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Private;
    slot_tbl[7].name = "updateSample()";
    slot_tbl[7].ptr = (QMember)ov1_7;
    slot_tbl_access[7] = QMetaData::Private;
    slot_tbl[8].name = "emitSelectedFont()";
    slot_tbl[8].ptr = (QMember)ov1_8;
    slot_tbl_access[8] = QMetaData::Private;
    typedef void (QFontDialog::*m2_t0)(const QFont&);
    typedef void (QObject::*om2_t0)(const QFont&);
    typedef void (QFontDialog::*m2_t1)(const QFont&);
    typedef void (QObject::*om2_t1)(const QFont&);
    m2_t0 v2_0 = &QFontDialog::fontSelected;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QFontDialog::fontHighlighted;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    QMetaData *signal_tbl = QMetaObject::new_metadata(2);
    signal_tbl[0].name = "fontSelected(const QFont&)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "fontHighlighted(const QFont&)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    metaObj = QMetaObject::new_metaobject(
	"QFontDialog", "QDialog",
	slot_tbl, 9,
	signal_tbl, 2,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL fontSelected
void QFontDialog::fontSelected( const QFont& t0 )
{
    // No builtin function for signal parameter type const QFont&
    QConnectionList *clist = receivers("fontSelected(const QFont&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(const QFont&);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL fontHighlighted
void QFontDialog::fontHighlighted( const QFont& t0 )
{
    // No builtin function for signal parameter type const QFont&
    QConnectionList *clist = receivers("fontHighlighted(const QFont&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(const QFont&);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}


const char *QInputDialog::className() const
{
    return "QInputDialog";
}

QMetaObject *QInputDialog::metaObj = 0;

#ifdef QWS
static class QInputDialog_metaObj_Unloader {
public:
    ~QInputDialog_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QInputDialog" );
    }
} QInputDialog_metaObj_unloader;
#endif

void QInputDialog::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QDialog::className(), "QDialog") != 0 )
	badSuperclassWarning("QInputDialog","QDialog");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QInputDialog::tr(const char* s)
{
    return qApp->translate( "QInputDialog", s, 0 );
}

QString QInputDialog::tr(const char* s, const char * c)
{
    return qApp->translate( "QInputDialog", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QInputDialog::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QDialog::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QInputDialog::*m1_t0)(const QString&);
    typedef void (QObject::*om1_t0)(const QString&);
    typedef void (QInputDialog::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    m1_t0 v1_0 = &QInputDialog::textChanged;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QInputDialog::tryAccept;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    QMetaData *slot_tbl = QMetaObject::new_metadata(2);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(2);
    slot_tbl[0].name = "textChanged(const QString&)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    slot_tbl[1].name = "tryAccept()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Private;
    metaObj = QMetaObject::new_metaobject(
	"QInputDialog", "QDialog",
	slot_tbl, 2,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QMessageBox::className() const
{
    return "QMessageBox";
}

QMetaObject *QMessageBox::metaObj = 0;

#ifdef QWS
static class QMessageBox_metaObj_Unloader {
public:
    ~QMessageBox_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QMessageBox" );
    }
} QMessageBox_metaObj_unloader;
#endif

void QMessageBox::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QDialog::className(), "QDialog") != 0 )
	badSuperclassWarning("QMessageBox","QDialog");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QMessageBox::tr(const char* s)
{
    return qApp->translate( "QMessageBox", s, 0 );
}

QString QMessageBox::tr(const char* s, const char * c)
{
    return qApp->translate( "QMessageBox", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QMessageBox::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QDialog::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    QMetaEnum* enum_tbl = QMetaObject::new_metaenum( 1 );
    enum_tbl[0].name = "Icon";
    enum_tbl[0].count = 4;
    enum_tbl[0].items = QMetaObject::new_metaenum_item( 4 );
    enum_tbl[0].set = FALSE;
    enum_tbl[0].items[0].key = "NoIcon";
    enum_tbl[0].items[0].value = (int) QMessageBox::NoIcon;
    enum_tbl[0].items[1].key = "Information";
    enum_tbl[0].items[1].value = (int) QMessageBox::Information;
    enum_tbl[0].items[2].key = "Warning";
    enum_tbl[0].items[2].value = (int) QMessageBox::Warning;
    enum_tbl[0].items[3].key = "Critical";
    enum_tbl[0].items[3].value = (int) QMessageBox::Critical;
#endif // QT_NO_PROPERTIES
#ifndef QT_NO_PROPERTIES
    typedef QString (QMessageBox::*m3_t0)()const;
    typedef QString (QObject::*om3_t0)()const;
    typedef void (QMessageBox::*m3_t1)(const QString&);
    typedef void (QObject::*om3_t1)(const QString&);
    typedef Icon (QMessageBox::*m3_t3)()const;
    typedef Icon (QObject::*om3_t3)()const;
    typedef void (QMessageBox::*m3_t4)(Icon);
    typedef void (QObject::*om3_t4)(Icon);
    typedef const QPixmap* (QMessageBox::*m3_t6)()const;
    typedef const QPixmap* (QObject::*om3_t6)()const;
    typedef void (QMessageBox::*m3_t7)(const QPixmap&);
    typedef void (QObject::*om3_t7)(const QPixmap&);
    typedef TextFormat (QMessageBox::*m3_t9)()const;
    typedef TextFormat (QObject::*om3_t9)()const;
    typedef void (QMessageBox::*m3_t10)(TextFormat);
    typedef void (QObject::*om3_t10)(TextFormat);
    m3_t0 v3_0 = &QMessageBox::text;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QMessageBox::setText;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QMessageBox::icon;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QMessageBox::setIcon;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QMessageBox::iconPixmap;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QMessageBox::setIconPixmap;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    m3_t9 v3_9 = &QMessageBox::textFormat;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t10 v3_10 = &QMessageBox::setTextFormat;
    om3_t10 ov3_10 = (om3_t10)v3_10;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 4 );
    props_tbl[0].t = "QString";
    props_tbl[0].n = "text";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Reference;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "Icon";
    props_tbl[1].n = "icon";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].enumData = &enum_tbl[0];
    props_tbl[1].setFlags(QMetaProperty::StdSet);
    props_tbl[2].t = "QPixmap";
    props_tbl[2].n = "iconPixmap";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Pointer;
    props_tbl[2].sspec = QMetaProperty::Reference;
    props_tbl[2].setFlags(QMetaProperty::StdSet);
    props_tbl[3].t = "TextFormat";
    props_tbl[3].n = "textFormat";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = (QMember)ov3_10;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Class;
    props_tbl[3].setFlags(QMetaProperty::UnresolvedEnum|QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QMessageBox::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    m1_t0 v1_0 = &QMessageBox::buttonClicked;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    QMetaData *slot_tbl = QMetaObject::new_metadata(1);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(1);
    slot_tbl[0].name = "buttonClicked()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    metaObj = QMetaObject::new_metaobject(
	"QMessageBox", "QDialog",
	slot_tbl, 1,
	0, 0,
#ifndef QT_NO_PROPERTIES
	props_tbl, 4,
	enum_tbl, 1,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
    metaObj->resolveProperty( &props_tbl[3] );
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QPrintDialog::className() const
{
    return "QPrintDialog";
}

QMetaObject *QPrintDialog::metaObj = 0;

#ifdef QWS
static class QPrintDialog_metaObj_Unloader {
public:
    ~QPrintDialog_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QPrintDialog" );
    }
} QPrintDialog_metaObj_unloader;
#endif

void QPrintDialog::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QDialog::className(), "QDialog") != 0 )
	badSuperclassWarning("QPrintDialog","QDialog");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QPrintDialog::tr(const char* s)
{
    return qApp->translate( "QPrintDialog", s, 0 );
}

QString QPrintDialog::tr(const char* s, const char * c)
{
    return qApp->translate( "QPrintDialog", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QPrintDialog::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QDialog::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QPrintDialog::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    typedef void (QPrintDialog::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    typedef void (QPrintDialog::*m1_t2)(int);
    typedef void (QObject::*om1_t2)(int);
    typedef void (QPrintDialog::*m1_t3)(int);
    typedef void (QObject::*om1_t3)(int);
    typedef void (QPrintDialog::*m1_t4)(int);
    typedef void (QObject::*om1_t4)(int);
    typedef void (QPrintDialog::*m1_t5)(int);
    typedef void (QObject::*om1_t5)(int);
    typedef void (QPrintDialog::*m1_t6)(int);
    typedef void (QObject::*om1_t6)(int);
    typedef void (QPrintDialog::*m1_t7)(int);
    typedef void (QObject::*om1_t7)(int);
    typedef void (QPrintDialog::*m1_t8)(int);
    typedef void (QObject::*om1_t8)(int);
    typedef void (QPrintDialog::*m1_t9)(int);
    typedef void (QObject::*om1_t9)(int);
    typedef void (QPrintDialog::*m1_t10)(int);
    typedef void (QObject::*om1_t10)(int);
    typedef void (QPrintDialog::*m1_t11)(int);
    typedef void (QObject::*om1_t11)(int);
    typedef void (QPrintDialog::*m1_t12)(const QString&);
    typedef void (QObject::*om1_t12)(const QString&);
    m1_t0 v1_0 = &QPrintDialog::browseClicked;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QPrintDialog::okClicked;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QPrintDialog::printerOrFileSelected;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QPrintDialog::landscapeSelected;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QPrintDialog::paperSizeSelected;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QPrintDialog::orientSelected;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QPrintDialog::pageOrderSelected;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    m1_t7 v1_7 = &QPrintDialog::colorModeSelected;
    om1_t7 ov1_7 = (om1_t7)v1_7;
    m1_t8 v1_8 = &QPrintDialog::setNumCopies;
    om1_t8 ov1_8 = (om1_t8)v1_8;
    m1_t9 v1_9 = &QPrintDialog::printRangeSelected;
    om1_t9 ov1_9 = (om1_t9)v1_9;
    m1_t10 v1_10 = &QPrintDialog::setFirstPage;
    om1_t10 ov1_10 = (om1_t10)v1_10;
    m1_t11 v1_11 = &QPrintDialog::setLastPage;
    om1_t11 ov1_11 = (om1_t11)v1_11;
    m1_t12 v1_12 = &QPrintDialog::fileNameEditChanged;
    om1_t12 ov1_12 = (om1_t12)v1_12;
    QMetaData *slot_tbl = QMetaObject::new_metadata(13);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(13);
    slot_tbl[0].name = "browseClicked()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    slot_tbl[1].name = "okClicked()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Private;
    slot_tbl[2].name = "printerOrFileSelected(int)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Private;
    slot_tbl[3].name = "landscapeSelected(int)";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Private;
    slot_tbl[4].name = "paperSizeSelected(int)";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Private;
    slot_tbl[5].name = "orientSelected(int)";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Private;
    slot_tbl[6].name = "pageOrderSelected(int)";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Private;
    slot_tbl[7].name = "colorModeSelected(int)";
    slot_tbl[7].ptr = (QMember)ov1_7;
    slot_tbl_access[7] = QMetaData::Private;
    slot_tbl[8].name = "setNumCopies(int)";
    slot_tbl[8].ptr = (QMember)ov1_8;
    slot_tbl_access[8] = QMetaData::Private;
    slot_tbl[9].name = "printRangeSelected(int)";
    slot_tbl[9].ptr = (QMember)ov1_9;
    slot_tbl_access[9] = QMetaData::Private;
    slot_tbl[10].name = "setFirstPage(int)";
    slot_tbl[10].ptr = (QMember)ov1_10;
    slot_tbl_access[10] = QMetaData::Private;
    slot_tbl[11].name = "setLastPage(int)";
    slot_tbl[11].ptr = (QMember)ov1_11;
    slot_tbl_access[11] = QMetaData::Private;
    slot_tbl[12].name = "fileNameEditChanged(const QString&)";
    slot_tbl[12].ptr = (QMember)ov1_12;
    slot_tbl_access[12] = QMetaData::Private;
    metaObj = QMetaObject::new_metaobject(
	"QPrintDialog", "QDialog",
	slot_tbl, 13,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QProgressDialog::className() const
{
    return "QProgressDialog";
}

QMetaObject *QProgressDialog::metaObj = 0;

#ifdef QWS
static class QProgressDialog_metaObj_Unloader {
public:
    ~QProgressDialog_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QProgressDialog" );
    }
} QProgressDialog_metaObj_unloader;
#endif

void QProgressDialog::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QSemiModal::className(), "QSemiModal") != 0 )
	badSuperclassWarning("QProgressDialog","QSemiModal");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QProgressDialog::tr(const char* s)
{
    return qApp->translate( "QProgressDialog", s, 0 );
}

QString QProgressDialog::tr(const char* s, const char * c)
{
    return qApp->translate( "QProgressDialog", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QProgressDialog::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QSemiModal::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef bool (QProgressDialog::*m3_t0)()const;
    typedef bool (QObject::*om3_t0)()const;
    typedef int (QProgressDialog::*m3_t3)()const;
    typedef int (QObject::*om3_t3)()const;
    typedef void (QProgressDialog::*m3_t4)(int);
    typedef void (QObject::*om3_t4)(int);
    typedef int (QProgressDialog::*m3_t6)()const;
    typedef int (QObject::*om3_t6)()const;
    typedef void (QProgressDialog::*m3_t7)(int);
    typedef void (QObject::*om3_t7)(int);
    typedef bool (QProgressDialog::*m3_t9)()const;
    typedef bool (QObject::*om3_t9)()const;
    typedef void (QProgressDialog::*m3_t10)(bool);
    typedef void (QObject::*om3_t10)(bool);
    typedef bool (QProgressDialog::*m3_t12)()const;
    typedef bool (QObject::*om3_t12)()const;
    typedef void (QProgressDialog::*m3_t13)(bool);
    typedef void (QObject::*om3_t13)(bool);
    typedef QString (QProgressDialog::*m3_t15)()const;
    typedef QString (QObject::*om3_t15)()const;
    typedef void (QProgressDialog::*m3_t16)(const QString&);
    typedef void (QObject::*om3_t16)(const QString&);
    m3_t0 v3_0 = &QProgressDialog::wasCancelled;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t3 v3_3 = &QProgressDialog::totalSteps;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QProgressDialog::setTotalSteps;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QProgressDialog::progress;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QProgressDialog::setProgress;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    m3_t9 v3_9 = &QProgressDialog::autoReset;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t10 v3_10 = &QProgressDialog::setAutoReset;
    om3_t10 ov3_10 = (om3_t10)v3_10;
    m3_t12 v3_12 = &QProgressDialog::autoClose;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t13 v3_13 = &QProgressDialog::setAutoClose;
    om3_t13 ov3_13 = (om3_t13)v3_13;
    m3_t15 v3_15 = &QProgressDialog::labelText;
    om3_t15 ov3_15 = (om3_t15)v3_15;
    m3_t16 v3_16 = &QProgressDialog::setLabelText;
    om3_t16 ov3_16 = (om3_t16)v3_16;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 6 );
    props_tbl[0].t = "bool";
    props_tbl[0].n = "wasCancelled";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = 0;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Unspecified;
    props_tbl[1].t = "int";
    props_tbl[1].n = "totalSteps";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::StdSet);
    props_tbl[2].t = "int";
    props_tbl[2].n = "progress";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Class;
    props_tbl[2].setFlags(QMetaProperty::StdSet);
    props_tbl[3].t = "bool";
    props_tbl[3].n = "autoReset";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = (QMember)ov3_10;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Class;
    props_tbl[3].setFlags(QMetaProperty::StdSet);
    props_tbl[4].t = "bool";
    props_tbl[4].n = "autoClose";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = (QMember)ov3_13;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Class;
    props_tbl[4].sspec = QMetaProperty::Class;
    props_tbl[4].setFlags(QMetaProperty::StdSet);
    props_tbl[5].t = "QString";
    props_tbl[5].n = "labelText";
    props_tbl[5].get = (QMember)ov3_15;
    props_tbl[5].set = (QMember)ov3_16;
    props_tbl[5].reset = 0;
    props_tbl[5].gspec = QMetaProperty::Class;
    props_tbl[5].sspec = QMetaProperty::Reference;
    props_tbl[5].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QProgressDialog::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    typedef void (QProgressDialog::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    typedef void (QProgressDialog::*m1_t2)(int);
    typedef void (QObject::*om1_t2)(int);
    typedef void (QProgressDialog::*m1_t3)(int);
    typedef void (QObject::*om1_t3)(int);
    typedef void (QProgressDialog::*m1_t4)(const QString&);
    typedef void (QObject::*om1_t4)(const QString&);
    typedef void (QProgressDialog::*m1_t5)(const QString&);
    typedef void (QObject::*om1_t5)(const QString&);
    typedef void (QProgressDialog::*m1_t6)(int);
    typedef void (QObject::*om1_t6)(int);
    typedef void (QProgressDialog::*m1_t7)();
    typedef void (QObject::*om1_t7)();
    m1_t0 v1_0 = &QProgressDialog::cancel;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QProgressDialog::reset;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QProgressDialog::setTotalSteps;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QProgressDialog::setProgress;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QProgressDialog::setLabelText;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QProgressDialog::setCancelButtonText;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QProgressDialog::setMinimumDuration;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    m1_t7 v1_7 = &QProgressDialog::forceShow;
    om1_t7 ov1_7 = (om1_t7)v1_7;
    QMetaData *slot_tbl = QMetaObject::new_metadata(8);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(8);
    slot_tbl[0].name = "cancel()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "reset()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "setTotalSteps(int)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Public;
    slot_tbl[3].name = "setProgress(int)";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Public;
    slot_tbl[4].name = "setLabelText(const QString&)";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Public;
    slot_tbl[5].name = "setCancelButtonText(const QString&)";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Public;
    slot_tbl[6].name = "setMinimumDuration(int)";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Public;
    slot_tbl[7].name = "forceShow()";
    slot_tbl[7].ptr = (QMember)ov1_7;
    slot_tbl_access[7] = QMetaData::Protected;
    typedef void (QProgressDialog::*m2_t0)();
    typedef void (QObject::*om2_t0)();
    m2_t0 v2_0 = &QProgressDialog::cancelled;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    QMetaData *signal_tbl = QMetaObject::new_metadata(1);
    signal_tbl[0].name = "cancelled()";
    signal_tbl[0].ptr = (QMember)ov2_0;
    metaObj = QMetaObject::new_metaobject(
	"QProgressDialog", "QSemiModal",
	slot_tbl, 8,
	signal_tbl, 1,
#ifndef QT_NO_PROPERTIES
	props_tbl, 6,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL cancelled
void QProgressDialog::cancelled()
{
    activate_signal( "cancelled()" );
}


const char *QTabDialog::className() const
{
    return "QTabDialog";
}

QMetaObject *QTabDialog::metaObj = 0;

#ifdef QWS
static class QTabDialog_metaObj_Unloader {
public:
    ~QTabDialog_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QTabDialog" );
    }
} QTabDialog_metaObj_unloader;
#endif

void QTabDialog::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QDialog::className(), "QDialog") != 0 )
	badSuperclassWarning("QTabDialog","QDialog");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QTabDialog::tr(const char* s)
{
    return qApp->translate( "QTabDialog", s, 0 );
}

QString QTabDialog::tr(const char* s, const char * c)
{
    return qApp->translate( "QTabDialog", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QTabDialog::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QDialog::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QTabDialog::*m1_t0)(int);
    typedef void (QObject::*om1_t0)(int);
    m1_t0 v1_0 = &QTabDialog::showTab;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    QMetaData *slot_tbl = QMetaObject::new_metadata(1);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(1);
    slot_tbl[0].name = "showTab(int)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    typedef void (QTabDialog::*m2_t0)();
    typedef void (QObject::*om2_t0)();
    typedef void (QTabDialog::*m2_t1)();
    typedef void (QObject::*om2_t1)();
    typedef void (QTabDialog::*m2_t2)();
    typedef void (QObject::*om2_t2)();
    typedef void (QTabDialog::*m2_t3)();
    typedef void (QObject::*om2_t3)();
    typedef void (QTabDialog::*m2_t4)();
    typedef void (QObject::*om2_t4)();
    typedef void (QTabDialog::*m2_t5)(QWidget*);
    typedef void (QObject::*om2_t5)(QWidget*);
    typedef void (QTabDialog::*m2_t6)(const QString&);
    typedef void (QObject::*om2_t6)(const QString&);
    m2_t0 v2_0 = &QTabDialog::aboutToShow;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QTabDialog::applyButtonPressed;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QTabDialog::cancelButtonPressed;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    m2_t3 v2_3 = &QTabDialog::defaultButtonPressed;
    om2_t3 ov2_3 = (om2_t3)v2_3;
    m2_t4 v2_4 = &QTabDialog::helpButtonPressed;
    om2_t4 ov2_4 = (om2_t4)v2_4;
    m2_t5 v2_5 = &QTabDialog::currentChanged;
    om2_t5 ov2_5 = (om2_t5)v2_5;
    m2_t6 v2_6 = &QTabDialog::selected;
    om2_t6 ov2_6 = (om2_t6)v2_6;
    QMetaData *signal_tbl = QMetaObject::new_metadata(7);
    signal_tbl[0].name = "aboutToShow()";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "applyButtonPressed()";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "cancelButtonPressed()";
    signal_tbl[2].ptr = (QMember)ov2_2;
    signal_tbl[3].name = "defaultButtonPressed()";
    signal_tbl[3].ptr = (QMember)ov2_3;
    signal_tbl[4].name = "helpButtonPressed()";
    signal_tbl[4].ptr = (QMember)ov2_4;
    signal_tbl[5].name = "currentChanged(QWidget*)";
    signal_tbl[5].ptr = (QMember)ov2_5;
    signal_tbl[6].name = "selected(const QString&)";
    signal_tbl[6].ptr = (QMember)ov2_6;
    metaObj = QMetaObject::new_metaobject(
	"QTabDialog", "QDialog",
	slot_tbl, 1,
	signal_tbl, 7,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL aboutToShow
void QTabDialog::aboutToShow()
{
    activate_signal( "aboutToShow()" );
}

// SIGNAL applyButtonPressed
void QTabDialog::applyButtonPressed()
{
    activate_signal( "applyButtonPressed()" );
}

// SIGNAL cancelButtonPressed
void QTabDialog::cancelButtonPressed()
{
    activate_signal( "cancelButtonPressed()" );
}

// SIGNAL defaultButtonPressed
void QTabDialog::defaultButtonPressed()
{
    activate_signal( "defaultButtonPressed()" );
}

// SIGNAL helpButtonPressed
void QTabDialog::helpButtonPressed()
{
    activate_signal( "helpButtonPressed()" );
}

// SIGNAL currentChanged
void QTabDialog::currentChanged( QWidget* t0 )
{
    // No builtin function for signal parameter type QWidget*
    QConnectionList *clist = receivers("currentChanged(QWidget*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QWidget*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL selected
void QTabDialog::selected( const QString& t0 )
{
    activate_signal_strref( "selected(const QString&)", t0 );
}


const char *QWizard::className() const
{
    return "QWizard";
}

QMetaObject *QWizard::metaObj = 0;

#ifdef QWS
static class QWizard_metaObj_Unloader {
public:
    ~QWizard_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QWizard" );
    }
} QWizard_metaObj_unloader;
#endif

void QWizard::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QDialog::className(), "QDialog") != 0 )
	badSuperclassWarning("QWizard","QDialog");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QWizard::tr(const char* s)
{
    return qApp->translate( "QWizard", s, 0 );
}

QString QWizard::tr(const char* s, const char * c)
{
    return qApp->translate( "QWizard", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QWizard::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QDialog::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QWizard::*m1_t0)(QWidget*,bool);
    typedef void (QObject::*om1_t0)(QWidget*,bool);
    typedef void (QWizard::*m1_t1)(QWidget*,bool);
    typedef void (QObject::*om1_t1)(QWidget*,bool);
    typedef void (QWizard::*m1_t2)(QWidget*,bool);
    typedef void (QObject::*om1_t2)(QWidget*,bool);
    typedef void (QWizard::*m1_t3)(QWidget*,bool);
    typedef void (QObject::*om1_t3)(QWidget*,bool);
    typedef void (QWizard::*m1_t4)(QWidget*,bool);
    typedef void (QObject::*om1_t4)(QWidget*,bool);
    typedef void (QWizard::*m1_t5)();
    typedef void (QObject::*om1_t5)();
    typedef void (QWizard::*m1_t6)();
    typedef void (QObject::*om1_t6)();
    typedef void (QWizard::*m1_t7)();
    typedef void (QObject::*om1_t7)();
    m1_t0 v1_0 = &QWizard::setBackEnabled;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QWizard::setNextEnabled;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QWizard::setFinishEnabled;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QWizard::setHelpEnabled;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QWizard::setFinish;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QWizard::back;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QWizard::next;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    m1_t7 v1_7 = &QWizard::help;
    om1_t7 ov1_7 = (om1_t7)v1_7;
    QMetaData *slot_tbl = QMetaObject::new_metadata(8);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(8);
    slot_tbl[0].name = "setBackEnabled(QWidget*,bool)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "setNextEnabled(QWidget*,bool)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "setFinishEnabled(QWidget*,bool)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Public;
    slot_tbl[3].name = "setHelpEnabled(QWidget*,bool)";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Public;
    slot_tbl[4].name = "setFinish(QWidget*,bool)";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Public;
    slot_tbl[5].name = "back()";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Protected;
    slot_tbl[6].name = "next()";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Protected;
    slot_tbl[7].name = "help()";
    slot_tbl[7].ptr = (QMember)ov1_7;
    slot_tbl_access[7] = QMetaData::Protected;
    typedef void (QWizard::*m2_t0)();
    typedef void (QObject::*om2_t0)();
    typedef void (QWizard::*m2_t1)(const QString&);
    typedef void (QObject::*om2_t1)(const QString&);
    m2_t0 v2_0 = &QWizard::helpClicked;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QWizard::selected;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    QMetaData *signal_tbl = QMetaObject::new_metadata(2);
    signal_tbl[0].name = "helpClicked()";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "selected(const QString&)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    metaObj = QMetaObject::new_metaobject(
	"QWizard", "QDialog",
	slot_tbl, 8,
	signal_tbl, 2,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL helpClicked
void QWizard::helpClicked()
{
    activate_signal( "helpClicked()" );
}

// SIGNAL selected
void QWizard::selected( const QString& t0 )
{
    activate_signal_strref( "selected(const QString&)", t0 );
}


const char *QCanvas::className() const
{
    return "QCanvas";
}

QMetaObject *QCanvas::metaObj = 0;

#ifdef QWS
static class QCanvas_metaObj_Unloader {
public:
    ~QCanvas_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QCanvas" );
    }
} QCanvas_metaObj_unloader;
#endif

void QCanvas::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QCanvas","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QCanvas::tr(const char* s)
{
    return qApp->translate( "QCanvas", s, 0 );
}

QString QCanvas::tr(const char* s, const char * c)
{
    return qApp->translate( "QCanvas", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QCanvas::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QCanvas::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    typedef void (QCanvas::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    m1_t0 v1_0 = &QCanvas::advance;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QCanvas::update;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    QMetaData *slot_tbl = QMetaObject::new_metadata(2);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(2);
    slot_tbl[0].name = "advance()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "update()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    typedef void (QCanvas::*m2_t0)();
    typedef void (QObject::*om2_t0)();
    m2_t0 v2_0 = &QCanvas::resized;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    QMetaData *signal_tbl = QMetaObject::new_metadata(1);
    signal_tbl[0].name = "resized()";
    signal_tbl[0].ptr = (QMember)ov2_0;
    metaObj = QMetaObject::new_metaobject(
	"QCanvas", "QObject",
	slot_tbl, 2,
	signal_tbl, 1,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL resized
void QCanvas::resized()
{
    activate_signal( "resized()" );
}


const char *QCanvasView::className() const
{
    return "QCanvasView";
}

QMetaObject *QCanvasView::metaObj = 0;

#ifdef QWS
static class QCanvasView_metaObj_Unloader {
public:
    ~QCanvasView_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QCanvasView" );
    }
} QCanvasView_metaObj_unloader;
#endif

void QCanvasView::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QScrollView::className(), "QScrollView") != 0 )
	badSuperclassWarning("QCanvasView","QScrollView");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QCanvasView::tr(const char* s)
{
    return qApp->translate( "QCanvasView", s, 0 );
}

QString QCanvasView::tr(const char* s, const char * c)
{
    return qApp->translate( "QCanvasView", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QCanvasView::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QScrollView::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QCanvasView::*m1_t0)(int,int);
    typedef void (QObject::*om1_t0)(int,int);
    typedef void (QCanvasView::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    m1_t0 v1_0 = &QCanvasView::cMoving;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QCanvasView::updateContentsSize;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    QMetaData *slot_tbl = QMetaObject::new_metadata(2);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(2);
    slot_tbl[0].name = "cMoving(int,int)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    slot_tbl[1].name = "updateContentsSize()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Private;
    metaObj = QMetaObject::new_metaobject(
	"QCanvasView", "QScrollView",
	slot_tbl, 2,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QIconDrag::className() const
{
    return "QIconDrag";
}

QMetaObject *QIconDrag::metaObj = 0;

#ifdef QWS
static class QIconDrag_metaObj_Unloader {
public:
    ~QIconDrag_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QIconDrag" );
    }
} QIconDrag_metaObj_unloader;
#endif

void QIconDrag::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QDragObject::className(), "QDragObject") != 0 )
	badSuperclassWarning("QIconDrag","QDragObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QIconDrag::tr(const char* s)
{
    return qApp->translate( "QIconDrag", s, 0 );
}

QString QIconDrag::tr(const char* s, const char * c)
{
    return qApp->translate( "QIconDrag", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QIconDrag::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QDragObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QIconDrag", "QDragObject",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QIconView::className() const
{
    return "QIconView";
}

QMetaObject *QIconView::metaObj = 0;

#ifdef QWS
static class QIconView_metaObj_Unloader {
public:
    ~QIconView_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QIconView" );
    }
} QIconView_metaObj_unloader;
#endif

void QIconView::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QScrollView::className(), "QScrollView") != 0 )
	badSuperclassWarning("QIconView","QScrollView");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QIconView::tr(const char* s)
{
    return qApp->translate( "QIconView", s, 0 );
}

QString QIconView::tr(const char* s, const char * c)
{
    return qApp->translate( "QIconView", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QIconView::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QScrollView::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    QMetaEnum* enum_tbl = QMetaObject::new_metaenum( 4 );
    enum_tbl[0].name = "SelectionMode";
    enum_tbl[0].count = 4;
    enum_tbl[0].items = QMetaObject::new_metaenum_item( 4 );
    enum_tbl[0].set = FALSE;
    enum_tbl[0].items[0].key = "Single";
    enum_tbl[0].items[0].value = (int) QIconView::Single;
    enum_tbl[0].items[1].key = "Multi";
    enum_tbl[0].items[1].value = (int) QIconView::Multi;
    enum_tbl[0].items[2].key = "Extended";
    enum_tbl[0].items[2].value = (int) QIconView::Extended;
    enum_tbl[0].items[3].key = "NoSelection";
    enum_tbl[0].items[3].value = (int) QIconView::NoSelection;
    enum_tbl[1].name = "Arrangement";
    enum_tbl[1].count = 2;
    enum_tbl[1].items = QMetaObject::new_metaenum_item( 2 );
    enum_tbl[1].set = FALSE;
    enum_tbl[1].items[0].key = "LeftToRight";
    enum_tbl[1].items[0].value = (int) QIconView::LeftToRight;
    enum_tbl[1].items[1].key = "TopToBottom";
    enum_tbl[1].items[1].value = (int) QIconView::TopToBottom;
    enum_tbl[2].name = "ResizeMode";
    enum_tbl[2].count = 2;
    enum_tbl[2].items = QMetaObject::new_metaenum_item( 2 );
    enum_tbl[2].set = FALSE;
    enum_tbl[2].items[0].key = "Fixed";
    enum_tbl[2].items[0].value = (int) QIconView::Fixed;
    enum_tbl[2].items[1].key = "Adjust";
    enum_tbl[2].items[1].value = (int) QIconView::Adjust;
    enum_tbl[3].name = "ItemTextPos";
    enum_tbl[3].count = 2;
    enum_tbl[3].items = QMetaObject::new_metaenum_item( 2 );
    enum_tbl[3].set = FALSE;
    enum_tbl[3].items[0].key = "Bottom";
    enum_tbl[3].items[0].value = (int) QIconView::Bottom;
    enum_tbl[3].items[1].key = "Right";
    enum_tbl[3].items[1].value = (int) QIconView::Right;
#endif // QT_NO_PROPERTIES
#ifndef QT_NO_PROPERTIES
    typedef bool (QIconView::*m3_t0)()const;
    typedef bool (QObject::*om3_t0)()const;
    typedef bool (QIconView::*m3_t3)()const;
    typedef bool (QObject::*om3_t3)()const;
    typedef SelectionMode (QIconView::*m3_t6)()const;
    typedef SelectionMode (QObject::*om3_t6)()const;
    typedef void (QIconView::*m3_t7)(SelectionMode);
    typedef void (QObject::*om3_t7)(SelectionMode);
    typedef int (QIconView::*m3_t9)()const;
    typedef int (QObject::*om3_t9)()const;
    typedef void (QIconView::*m3_t10)(int);
    typedef void (QObject::*om3_t10)(int);
    typedef int (QIconView::*m3_t12)()const;
    typedef int (QObject::*om3_t12)()const;
    typedef void (QIconView::*m3_t13)(int);
    typedef void (QObject::*om3_t13)(int);
    typedef int (QIconView::*m3_t15)()const;
    typedef int (QObject::*om3_t15)()const;
    typedef void (QIconView::*m3_t16)(int);
    typedef void (QObject::*om3_t16)(int);
    typedef ItemTextPos (QIconView::*m3_t18)()const;
    typedef ItemTextPos (QObject::*om3_t18)()const;
    typedef void (QIconView::*m3_t19)(ItemTextPos);
    typedef void (QObject::*om3_t19)(ItemTextPos);
    typedef QBrush (QIconView::*m3_t21)()const;
    typedef QBrush (QObject::*om3_t21)()const;
    typedef void (QIconView::*m3_t22)(const QBrush&);
    typedef void (QObject::*om3_t22)(const QBrush&);
    typedef Arrangement (QIconView::*m3_t24)()const;
    typedef Arrangement (QObject::*om3_t24)()const;
    typedef void (QIconView::*m3_t25)(Arrangement);
    typedef void (QObject::*om3_t25)(Arrangement);
    typedef ResizeMode (QIconView::*m3_t27)()const;
    typedef ResizeMode (QObject::*om3_t27)()const;
    typedef void (QIconView::*m3_t28)(ResizeMode);
    typedef void (QObject::*om3_t28)(ResizeMode);
    typedef int (QIconView::*m3_t30)()const;
    typedef int (QObject::*om3_t30)()const;
    typedef void (QIconView::*m3_t31)(int);
    typedef void (QObject::*om3_t31)(int);
    typedef int (QIconView::*m3_t33)()const;
    typedef int (QObject::*om3_t33)()const;
    typedef void (QIconView::*m3_t34)(int);
    typedef void (QObject::*om3_t34)(int);
    typedef bool (QIconView::*m3_t36)()const;
    typedef bool (QObject::*om3_t36)()const;
    typedef void (QIconView::*m3_t37)(bool);
    typedef void (QObject::*om3_t37)(bool);
    typedef bool (QIconView::*m3_t39)()const;
    typedef bool (QObject::*om3_t39)()const;
    typedef void (QIconView::*m3_t40)(bool);
    typedef void (QObject::*om3_t40)(bool);
    typedef bool (QIconView::*m3_t42)()const;
    typedef bool (QObject::*om3_t42)()const;
    typedef void (QIconView::*m3_t43)(bool);
    typedef void (QObject::*om3_t43)(bool);
    typedef bool (QIconView::*m3_t45)()const;
    typedef bool (QObject::*om3_t45)()const;
    typedef void (QIconView::*m3_t46)(bool);
    typedef void (QObject::*om3_t46)(bool);
    typedef uint (QIconView::*m3_t48)()const;
    typedef uint (QObject::*om3_t48)()const;
    m3_t0 v3_0 = &QIconView::sorting;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t3 v3_3 = &QIconView::sortDirection;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t6 v3_6 = &QIconView::selectionMode;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QIconView::setSelectionMode;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    m3_t9 v3_9 = &QIconView::gridX;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t10 v3_10 = &QIconView::setGridX;
    om3_t10 ov3_10 = (om3_t10)v3_10;
    m3_t12 v3_12 = &QIconView::gridY;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t13 v3_13 = &QIconView::setGridY;
    om3_t13 ov3_13 = (om3_t13)v3_13;
    m3_t15 v3_15 = &QIconView::spacing;
    om3_t15 ov3_15 = (om3_t15)v3_15;
    m3_t16 v3_16 = &QIconView::setSpacing;
    om3_t16 ov3_16 = (om3_t16)v3_16;
    m3_t18 v3_18 = &QIconView::itemTextPos;
    om3_t18 ov3_18 = (om3_t18)v3_18;
    m3_t19 v3_19 = &QIconView::setItemTextPos;
    om3_t19 ov3_19 = (om3_t19)v3_19;
    m3_t21 v3_21 = &QIconView::itemTextBackground;
    om3_t21 ov3_21 = (om3_t21)v3_21;
    m3_t22 v3_22 = &QIconView::setItemTextBackground;
    om3_t22 ov3_22 = (om3_t22)v3_22;
    m3_t24 v3_24 = &QIconView::arrangement;
    om3_t24 ov3_24 = (om3_t24)v3_24;
    m3_t25 v3_25 = &QIconView::setArrangement;
    om3_t25 ov3_25 = (om3_t25)v3_25;
    m3_t27 v3_27 = &QIconView::resizeMode;
    om3_t27 ov3_27 = (om3_t27)v3_27;
    m3_t28 v3_28 = &QIconView::setResizeMode;
    om3_t28 ov3_28 = (om3_t28)v3_28;
    m3_t30 v3_30 = &QIconView::maxItemWidth;
    om3_t30 ov3_30 = (om3_t30)v3_30;
    m3_t31 v3_31 = &QIconView::setMaxItemWidth;
    om3_t31 ov3_31 = (om3_t31)v3_31;
    m3_t33 v3_33 = &QIconView::maxItemTextLength;
    om3_t33 ov3_33 = (om3_t33)v3_33;
    m3_t34 v3_34 = &QIconView::setMaxItemTextLength;
    om3_t34 ov3_34 = (om3_t34)v3_34;
    m3_t36 v3_36 = &QIconView::autoArrange;
    om3_t36 ov3_36 = (om3_t36)v3_36;
    m3_t37 v3_37 = &QIconView::setAutoArrange;
    om3_t37 ov3_37 = (om3_t37)v3_37;
    m3_t39 v3_39 = &QIconView::itemsMovable;
    om3_t39 ov3_39 = (om3_t39)v3_39;
    m3_t40 v3_40 = &QIconView::setItemsMovable;
    om3_t40 ov3_40 = (om3_t40)v3_40;
    m3_t42 v3_42 = &QIconView::wordWrapIconText;
    om3_t42 ov3_42 = (om3_t42)v3_42;
    m3_t43 v3_43 = &QIconView::setWordWrapIconText;
    om3_t43 ov3_43 = (om3_t43)v3_43;
    m3_t45 v3_45 = &QIconView::showToolTips;
    om3_t45 ov3_45 = (om3_t45)v3_45;
    m3_t46 v3_46 = &QIconView::setShowToolTips;
    om3_t46 ov3_46 = (om3_t46)v3_46;
    m3_t48 v3_48 = &QIconView::count;
    om3_t48 ov3_48 = (om3_t48)v3_48;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 17 );
    props_tbl[0].t = "bool";
    props_tbl[0].n = "sorting";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = 0;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Unspecified;
    props_tbl[1].t = "bool";
    props_tbl[1].n = "sortDirection";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = 0;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Unspecified;
    props_tbl[2].t = "SelectionMode";
    props_tbl[2].n = "selectionMode";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Class;
    props_tbl[2].enumData = &enum_tbl[0];
    props_tbl[2].setFlags(QMetaProperty::StdSet);
    props_tbl[3].t = "int";
    props_tbl[3].n = "gridX";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = (QMember)ov3_10;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Class;
    props_tbl[3].setFlags(QMetaProperty::StdSet);
    props_tbl[4].t = "int";
    props_tbl[4].n = "gridY";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = (QMember)ov3_13;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Class;
    props_tbl[4].sspec = QMetaProperty::Class;
    props_tbl[4].setFlags(QMetaProperty::StdSet);
    props_tbl[5].t = "int";
    props_tbl[5].n = "spacing";
    props_tbl[5].get = (QMember)ov3_15;
    props_tbl[5].set = (QMember)ov3_16;
    props_tbl[5].reset = 0;
    props_tbl[5].gspec = QMetaProperty::Class;
    props_tbl[5].sspec = QMetaProperty::Class;
    props_tbl[5].setFlags(QMetaProperty::StdSet);
    props_tbl[6].t = "ItemTextPos";
    props_tbl[6].n = "itemTextPos";
    props_tbl[6].get = (QMember)ov3_18;
    props_tbl[6].set = (QMember)ov3_19;
    props_tbl[6].reset = 0;
    props_tbl[6].gspec = QMetaProperty::Class;
    props_tbl[6].sspec = QMetaProperty::Class;
    props_tbl[6].enumData = &enum_tbl[3];
    props_tbl[6].setFlags(QMetaProperty::StdSet);
    props_tbl[7].t = "QBrush";
    props_tbl[7].n = "itemTextBackground";
    props_tbl[7].get = (QMember)ov3_21;
    props_tbl[7].set = (QMember)ov3_22;
    props_tbl[7].reset = 0;
    props_tbl[7].gspec = QMetaProperty::Class;
    props_tbl[7].sspec = QMetaProperty::Reference;
    props_tbl[7].setFlags(QMetaProperty::StdSet);
    props_tbl[8].t = "Arrangement";
    props_tbl[8].n = "arrangement";
    props_tbl[8].get = (QMember)ov3_24;
    props_tbl[8].set = (QMember)ov3_25;
    props_tbl[8].reset = 0;
    props_tbl[8].gspec = QMetaProperty::Class;
    props_tbl[8].sspec = QMetaProperty::Class;
    props_tbl[8].enumData = &enum_tbl[1];
    props_tbl[8].setFlags(QMetaProperty::StdSet);
    props_tbl[9].t = "ResizeMode";
    props_tbl[9].n = "resizeMode";
    props_tbl[9].get = (QMember)ov3_27;
    props_tbl[9].set = (QMember)ov3_28;
    props_tbl[9].reset = 0;
    props_tbl[9].gspec = QMetaProperty::Class;
    props_tbl[9].sspec = QMetaProperty::Class;
    props_tbl[9].enumData = &enum_tbl[2];
    props_tbl[9].setFlags(QMetaProperty::StdSet);
    props_tbl[10].t = "int";
    props_tbl[10].n = "maxItemWidth";
    props_tbl[10].get = (QMember)ov3_30;
    props_tbl[10].set = (QMember)ov3_31;
    props_tbl[10].reset = 0;
    props_tbl[10].gspec = QMetaProperty::Class;
    props_tbl[10].sspec = QMetaProperty::Class;
    props_tbl[10].setFlags(QMetaProperty::StdSet);
    props_tbl[11].t = "int";
    props_tbl[11].n = "maxItemTextLength";
    props_tbl[11].get = (QMember)ov3_33;
    props_tbl[11].set = (QMember)ov3_34;
    props_tbl[11].reset = 0;
    props_tbl[11].gspec = QMetaProperty::Class;
    props_tbl[11].sspec = QMetaProperty::Class;
    props_tbl[11].setFlags(QMetaProperty::StdSet);
    props_tbl[12].t = "bool";
    props_tbl[12].n = "autoArrange";
    props_tbl[12].get = (QMember)ov3_36;
    props_tbl[12].set = (QMember)ov3_37;
    props_tbl[12].reset = 0;
    props_tbl[12].gspec = QMetaProperty::Class;
    props_tbl[12].sspec = QMetaProperty::Class;
    props_tbl[12].setFlags(QMetaProperty::StdSet);
    props_tbl[13].t = "bool";
    props_tbl[13].n = "itemsMovable";
    props_tbl[13].get = (QMember)ov3_39;
    props_tbl[13].set = (QMember)ov3_40;
    props_tbl[13].reset = 0;
    props_tbl[13].gspec = QMetaProperty::Class;
    props_tbl[13].sspec = QMetaProperty::Class;
    props_tbl[13].setFlags(QMetaProperty::StdSet);
    props_tbl[14].t = "bool";
    props_tbl[14].n = "wordWrapIconText";
    props_tbl[14].get = (QMember)ov3_42;
    props_tbl[14].set = (QMember)ov3_43;
    props_tbl[14].reset = 0;
    props_tbl[14].gspec = QMetaProperty::Class;
    props_tbl[14].sspec = QMetaProperty::Class;
    props_tbl[14].setFlags(QMetaProperty::StdSet);
    props_tbl[15].t = "bool";
    props_tbl[15].n = "showToolTips";
    props_tbl[15].get = (QMember)ov3_45;
    props_tbl[15].set = (QMember)ov3_46;
    props_tbl[15].reset = 0;
    props_tbl[15].gspec = QMetaProperty::Class;
    props_tbl[15].sspec = QMetaProperty::Class;
    props_tbl[15].setFlags(QMetaProperty::StdSet);
    props_tbl[16].t = "uint";
    props_tbl[16].n = "count";
    props_tbl[16].get = (QMember)ov3_48;
    props_tbl[16].set = 0;
    props_tbl[16].reset = 0;
    props_tbl[16].gspec = QMetaProperty::Class;
    props_tbl[16].sspec = QMetaProperty::Unspecified;
#endif // QT_NO_PROPERTIES
    typedef void (QIconView::*m1_t0)(const QSize&,bool);
    typedef void (QObject::*om1_t0)(const QSize&,bool);
    typedef void (QIconView::*m1_t1)(bool);
    typedef void (QObject::*om1_t1)(bool);
    typedef void (QIconView::*m1_t2)(int,int);
    typedef void (QObject::*om1_t2)(int,int);
    typedef void (QIconView::*m1_t3)();
    typedef void (QObject::*om1_t3)();
    typedef void (QIconView::*m1_t4)();
    typedef void (QObject::*om1_t4)();
    typedef void (QIconView::*m1_t5)();
    typedef void (QObject::*om1_t5)();
    typedef void (QIconView::*m1_t6)();
    typedef void (QObject::*om1_t6)();
    typedef void (QIconView::*m1_t7)();
    typedef void (QObject::*om1_t7)();
    typedef void (QIconView::*m1_t8)(int,int);
    typedef void (QObject::*om1_t8)(int,int);
    m1_t0 v1_0 = &QIconView::arrangeItemsInGrid;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QIconView::arrangeItemsInGrid;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QIconView::setContentsPos;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QIconView::updateContents;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QIconView::doAutoScroll;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QIconView::adjustItems;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QIconView::slotUpdate;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    m1_t7 v1_7 = &QIconView::clearInputString;
    om1_t7 ov1_7 = (om1_t7)v1_7;
    m1_t8 v1_8 = &QIconView::movedContents;
    om1_t8 ov1_8 = (om1_t8)v1_8;
    QMetaData *slot_tbl = QMetaObject::new_metadata(9);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(9);
    slot_tbl[0].name = "arrangeItemsInGrid(const QSize&,bool)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "arrangeItemsInGrid(bool)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "setContentsPos(int,int)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Public;
    slot_tbl[3].name = "updateContents()";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Public;
    slot_tbl[4].name = "doAutoScroll()";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Protected;
    slot_tbl[5].name = "adjustItems()";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Protected;
    slot_tbl[6].name = "slotUpdate()";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Protected;
    slot_tbl[7].name = "clearInputString()";
    slot_tbl[7].ptr = (QMember)ov1_7;
    slot_tbl_access[7] = QMetaData::Private;
    slot_tbl[8].name = "movedContents(int,int)";
    slot_tbl[8].ptr = (QMember)ov1_8;
    slot_tbl_access[8] = QMetaData::Private;
    typedef void (QIconView::*m2_t0)();
    typedef void (QObject::*om2_t0)();
    typedef void (QIconView::*m2_t1)(QIconViewItem*);
    typedef void (QObject::*om2_t1)(QIconViewItem*);
    typedef void (QIconView::*m2_t2)(QIconViewItem*);
    typedef void (QObject::*om2_t2)(QIconViewItem*);
    typedef void (QIconView::*m2_t3)(QIconViewItem*);
    typedef void (QObject::*om2_t3)(QIconViewItem*);
    typedef void (QIconView::*m2_t4)(QIconViewItem*,const QPoint&);
    typedef void (QObject::*om2_t4)(QIconViewItem*,const QPoint&);
    typedef void (QIconView::*m2_t5)(QIconViewItem*);
    typedef void (QObject::*om2_t5)(QIconViewItem*);
    typedef void (QIconView::*m2_t6)(QIconViewItem*,const QPoint&);
    typedef void (QObject::*om2_t6)(QIconViewItem*,const QPoint&);
    typedef void (QIconView::*m2_t7)(QIconViewItem*);
    typedef void (QObject::*om2_t7)(QIconViewItem*);
    typedef void (QIconView::*m2_t8)(QIconViewItem*);
    typedef void (QObject::*om2_t8)(QIconViewItem*);
    typedef void (QIconView::*m2_t9)(QIconViewItem*,const QPoint&);
    typedef void (QObject::*om2_t9)(QIconViewItem*,const QPoint&);
    typedef void (QIconView::*m2_t10)(QIconViewItem*,const QPoint&);
    typedef void (QObject::*om2_t10)(QIconViewItem*,const QPoint&);
    typedef void (QIconView::*m2_t11)(int,QIconViewItem*,const QPoint&);
    typedef void (QObject::*om2_t11)(int,QIconViewItem*,const QPoint&);
    typedef void (QIconView::*m2_t12)(int,QIconViewItem*,const QPoint&);
    typedef void (QObject::*om2_t12)(int,QIconViewItem*,const QPoint&);
    typedef void (QIconView::*m2_t13)(QDropEvent*,const QValueList<QIconDragItem>&);
    typedef void (QObject::*om2_t13)(QDropEvent*,const QValueList<QIconDragItem>&);
    typedef void (QIconView::*m2_t14)();
    typedef void (QObject::*om2_t14)();
    typedef void (QIconView::*m2_t15)(QIconViewItem*);
    typedef void (QObject::*om2_t15)(QIconViewItem*);
    typedef void (QIconView::*m2_t16)();
    typedef void (QObject::*om2_t16)();
    typedef void (QIconView::*m2_t17)(QIconViewItem*,const QString&);
    typedef void (QObject::*om2_t17)(QIconViewItem*,const QString&);
    typedef void (QIconView::*m2_t18)(QIconViewItem*);
    typedef void (QObject::*om2_t18)(QIconViewItem*);
    m2_t0 v2_0 = &QIconView::selectionChanged;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QIconView::selectionChanged;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QIconView::currentChanged;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    m2_t3 v2_3 = &QIconView::clicked;
    om2_t3 ov2_3 = (om2_t3)v2_3;
    m2_t4 v2_4 = &QIconView::clicked;
    om2_t4 ov2_4 = (om2_t4)v2_4;
    m2_t5 v2_5 = &QIconView::pressed;
    om2_t5 ov2_5 = (om2_t5)v2_5;
    m2_t6 v2_6 = &QIconView::pressed;
    om2_t6 ov2_6 = (om2_t6)v2_6;
    m2_t7 v2_7 = &QIconView::doubleClicked;
    om2_t7 ov2_7 = (om2_t7)v2_7;
    m2_t8 v2_8 = &QIconView::returnPressed;
    om2_t8 ov2_8 = (om2_t8)v2_8;
    m2_t9 v2_9 = &QIconView::rightButtonClicked;
    om2_t9 ov2_9 = (om2_t9)v2_9;
    m2_t10 v2_10 = &QIconView::rightButtonPressed;
    om2_t10 ov2_10 = (om2_t10)v2_10;
    m2_t11 v2_11 = &QIconView::mouseButtonPressed;
    om2_t11 ov2_11 = (om2_t11)v2_11;
    m2_t12 v2_12 = &QIconView::mouseButtonClicked;
    om2_t12 ov2_12 = (om2_t12)v2_12;
    m2_t13 v2_13 = &QIconView::dropped;
    om2_t13 ov2_13 = (om2_t13)v2_13;
    m2_t14 v2_14 = &QIconView::moved;
    om2_t14 ov2_14 = (om2_t14)v2_14;
    m2_t15 v2_15 = &QIconView::onItem;
    om2_t15 ov2_15 = (om2_t15)v2_15;
    m2_t16 v2_16 = &QIconView::onViewport;
    om2_t16 ov2_16 = (om2_t16)v2_16;
    m2_t17 v2_17 = &QIconView::itemRenamed;
    om2_t17 ov2_17 = (om2_t17)v2_17;
    m2_t18 v2_18 = &QIconView::itemRenamed;
    om2_t18 ov2_18 = (om2_t18)v2_18;
    QMetaData *signal_tbl = QMetaObject::new_metadata(19);
    signal_tbl[0].name = "selectionChanged()";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "selectionChanged(QIconViewItem*)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "currentChanged(QIconViewItem*)";
    signal_tbl[2].ptr = (QMember)ov2_2;
    signal_tbl[3].name = "clicked(QIconViewItem*)";
    signal_tbl[3].ptr = (QMember)ov2_3;
    signal_tbl[4].name = "clicked(QIconViewItem*,const QPoint&)";
    signal_tbl[4].ptr = (QMember)ov2_4;
    signal_tbl[5].name = "pressed(QIconViewItem*)";
    signal_tbl[5].ptr = (QMember)ov2_5;
    signal_tbl[6].name = "pressed(QIconViewItem*,const QPoint&)";
    signal_tbl[6].ptr = (QMember)ov2_6;
    signal_tbl[7].name = "doubleClicked(QIconViewItem*)";
    signal_tbl[7].ptr = (QMember)ov2_7;
    signal_tbl[8].name = "returnPressed(QIconViewItem*)";
    signal_tbl[8].ptr = (QMember)ov2_8;
    signal_tbl[9].name = "rightButtonClicked(QIconViewItem*,const QPoint&)";
    signal_tbl[9].ptr = (QMember)ov2_9;
    signal_tbl[10].name = "rightButtonPressed(QIconViewItem*,const QPoint&)";
    signal_tbl[10].ptr = (QMember)ov2_10;
    signal_tbl[11].name = "mouseButtonPressed(int,QIconViewItem*,const QPoint&)";
    signal_tbl[11].ptr = (QMember)ov2_11;
    signal_tbl[12].name = "mouseButtonClicked(int,QIconViewItem*,const QPoint&)";
    signal_tbl[12].ptr = (QMember)ov2_12;
    signal_tbl[13].name = "dropped(QDropEvent*,const QValueList<QIconDragItem>&)";
    signal_tbl[13].ptr = (QMember)ov2_13;
    signal_tbl[14].name = "moved()";
    signal_tbl[14].ptr = (QMember)ov2_14;
    signal_tbl[15].name = "onItem(QIconViewItem*)";
    signal_tbl[15].ptr = (QMember)ov2_15;
    signal_tbl[16].name = "onViewport()";
    signal_tbl[16].ptr = (QMember)ov2_16;
    signal_tbl[17].name = "itemRenamed(QIconViewItem*,const QString&)";
    signal_tbl[17].ptr = (QMember)ov2_17;
    signal_tbl[18].name = "itemRenamed(QIconViewItem*)";
    signal_tbl[18].ptr = (QMember)ov2_18;
    metaObj = QMetaObject::new_metaobject(
	"QIconView", "QScrollView",
	slot_tbl, 9,
	signal_tbl, 19,
#ifndef QT_NO_PROPERTIES
	props_tbl, 17,
	enum_tbl, 4,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL selectionChanged
void QIconView::selectionChanged()
{
    activate_signal( "selectionChanged()" );
}

// SIGNAL selectionChanged
void QIconView::selectionChanged( QIconViewItem* t0 )
{
    // No builtin function for signal parameter type QIconViewItem*
    QConnectionList *clist = receivers("selectionChanged(QIconViewItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QIconViewItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL currentChanged
void QIconView::currentChanged( QIconViewItem* t0 )
{
    // No builtin function for signal parameter type QIconViewItem*
    QConnectionList *clist = receivers("currentChanged(QIconViewItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QIconViewItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL clicked
void QIconView::clicked( QIconViewItem* t0 )
{
    // No builtin function for signal parameter type QIconViewItem*
    QConnectionList *clist = receivers("clicked(QIconViewItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QIconViewItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL clicked
void QIconView::clicked( QIconViewItem* t0, const QPoint& t1 )
{
    // No builtin function for signal parameter type QIconViewItem*,const QPoint&
    QConnectionList *clist = receivers("clicked(QIconViewItem*,const QPoint&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QIconViewItem*);
    typedef void (QObject::*RT2)(QIconViewItem*,const QPoint&);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL pressed
void QIconView::pressed( QIconViewItem* t0 )
{
    // No builtin function for signal parameter type QIconViewItem*
    QConnectionList *clist = receivers("pressed(QIconViewItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QIconViewItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL pressed
void QIconView::pressed( QIconViewItem* t0, const QPoint& t1 )
{
    // No builtin function for signal parameter type QIconViewItem*,const QPoint&
    QConnectionList *clist = receivers("pressed(QIconViewItem*,const QPoint&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QIconViewItem*);
    typedef void (QObject::*RT2)(QIconViewItem*,const QPoint&);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL doubleClicked
void QIconView::doubleClicked( QIconViewItem* t0 )
{
    // No builtin function for signal parameter type QIconViewItem*
    QConnectionList *clist = receivers("doubleClicked(QIconViewItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QIconViewItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL returnPressed
void QIconView::returnPressed( QIconViewItem* t0 )
{
    // No builtin function for signal parameter type QIconViewItem*
    QConnectionList *clist = receivers("returnPressed(QIconViewItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QIconViewItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL rightButtonClicked
void QIconView::rightButtonClicked( QIconViewItem* t0, const QPoint& t1 )
{
    // No builtin function for signal parameter type QIconViewItem*,const QPoint&
    QConnectionList *clist = receivers("rightButtonClicked(QIconViewItem*,const QPoint&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QIconViewItem*);
    typedef void (QObject::*RT2)(QIconViewItem*,const QPoint&);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL rightButtonPressed
void QIconView::rightButtonPressed( QIconViewItem* t0, const QPoint& t1 )
{
    // No builtin function for signal parameter type QIconViewItem*,const QPoint&
    QConnectionList *clist = receivers("rightButtonPressed(QIconViewItem*,const QPoint&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QIconViewItem*);
    typedef void (QObject::*RT2)(QIconViewItem*,const QPoint&);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL mouseButtonPressed
void QIconView::mouseButtonPressed( int t0, QIconViewItem* t1, const QPoint& t2 )
{
    // No builtin function for signal parameter type int,QIconViewItem*,const QPoint&
    QConnectionList *clist = receivers("mouseButtonPressed(int,QIconViewItem*,const QPoint&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,QIconViewItem*);
    typedef void (QObject::*RT3)(int,QIconViewItem*,const QPoint&);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    RT3 r3;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	    case 3:
#ifdef Q_FP_CCAST_BROKEN
		r3 = reinterpret_cast<RT3>(*(c->member()));
#else
		r3 = (RT3)*(c->member());
#endif
		(object->*r3)(t0, t1, t2);
		break;
	}
    }
}

// SIGNAL mouseButtonClicked
void QIconView::mouseButtonClicked( int t0, QIconViewItem* t1, const QPoint& t2 )
{
    // No builtin function for signal parameter type int,QIconViewItem*,const QPoint&
    QConnectionList *clist = receivers("mouseButtonClicked(int,QIconViewItem*,const QPoint&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,QIconViewItem*);
    typedef void (QObject::*RT3)(int,QIconViewItem*,const QPoint&);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    RT3 r3;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	    case 3:
#ifdef Q_FP_CCAST_BROKEN
		r3 = reinterpret_cast<RT3>(*(c->member()));
#else
		r3 = (RT3)*(c->member());
#endif
		(object->*r3)(t0, t1, t2);
		break;
	}
    }
}

// SIGNAL dropped
void QIconView::dropped( QDropEvent* t0, const QValueList<QIconDragItem>& t1 )
{
    // No builtin function for signal parameter type QDropEvent*,const QValueList<QIconDragItem>&
    QConnectionList *clist = receivers("dropped(QDropEvent*,const QValueList<QIconDragItem>&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QDropEvent*);
    typedef void (QObject::*RT2)(QDropEvent*,const QValueList<QIconDragItem>&);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL moved
void QIconView::moved()
{
    activate_signal( "moved()" );
}

// SIGNAL onItem
void QIconView::onItem( QIconViewItem* t0 )
{
    // No builtin function for signal parameter type QIconViewItem*
    QConnectionList *clist = receivers("onItem(QIconViewItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QIconViewItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}

// SIGNAL onViewport
void QIconView::onViewport()
{
    activate_signal( "onViewport()" );
}

// SIGNAL itemRenamed
void QIconView::itemRenamed( QIconViewItem* t0, const QString& t1 )
{
    // No builtin function for signal parameter type QIconViewItem*,const QString&
    QConnectionList *clist = receivers("itemRenamed(QIconViewItem*,const QString&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QIconViewItem*);
    typedef void (QObject::*RT2)(QIconViewItem*,const QString&);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL itemRenamed
void QIconView::itemRenamed( QIconViewItem* t0 )
{
    // No builtin function for signal parameter type QIconViewItem*
    QConnectionList *clist = receivers("itemRenamed(QIconViewItem*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QIconViewItem*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}


const char *QIconViewItemLineEdit::className() const
{
    return "QIconViewItemLineEdit";
}

QMetaObject *QIconViewItemLineEdit::metaObj = 0;

#ifdef QWS
static class QIconViewItemLineEdit_metaObj_Unloader {
public:
    ~QIconViewItemLineEdit_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QIconViewItemLineEdit" );
    }
} QIconViewItemLineEdit_metaObj_unloader;
#endif

void QIconViewItemLineEdit::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QMultiLineEdit::className(), "QMultiLineEdit") != 0 )
	badSuperclassWarning("QIconViewItemLineEdit","QMultiLineEdit");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QIconViewItemLineEdit::tr(const char* s)
{
    return qApp->translate( "QIconViewItemLineEdit", s, 0 );
}

QString QIconViewItemLineEdit::tr(const char* s, const char * c)
{
    return qApp->translate( "QIconViewItemLineEdit", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QIconViewItemLineEdit::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QMultiLineEdit::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QIconViewItemLineEdit", "QMultiLineEdit",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QSocket::className() const
{
    return "QSocket";
}

QMetaObject *QSocket::metaObj = 0;

#ifdef QWS
static class QSocket_metaObj_Unloader {
public:
    ~QSocket_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QSocket" );
    }
} QSocket_metaObj_unloader;
#endif

void QSocket::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QSocket","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QSocket::tr(const char* s)
{
    return qApp->translate( "QSocket", s, 0 );
}

QString QSocket::tr(const char* s, const char * c)
{
    return qApp->translate( "QSocket", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QSocket::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QSocket::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    typedef void (QSocket::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    typedef void (QSocket::*m1_t2)();
    typedef void (QObject::*om1_t2)();
    typedef void (QSocket::*m1_t3)();
    typedef void (QObject::*om1_t3)();
    m1_t0 v1_0 = &QSocket::sn_read;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QSocket::sn_write;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QSocket::tryConnecting;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QSocket::emitErrorConnectionRefused;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    QMetaData *slot_tbl = QMetaObject::new_metadata(4);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(4);
    slot_tbl[0].name = "sn_read()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Protected;
    slot_tbl[1].name = "sn_write()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Protected;
    slot_tbl[2].name = "tryConnecting()";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Private;
    slot_tbl[3].name = "emitErrorConnectionRefused()";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Private;
    typedef void (QSocket::*m2_t0)();
    typedef void (QObject::*om2_t0)();
    typedef void (QSocket::*m2_t1)();
    typedef void (QObject::*om2_t1)();
    typedef void (QSocket::*m2_t2)();
    typedef void (QObject::*om2_t2)();
    typedef void (QSocket::*m2_t3)();
    typedef void (QObject::*om2_t3)();
    typedef void (QSocket::*m2_t4)();
    typedef void (QObject::*om2_t4)();
    typedef void (QSocket::*m2_t5)(int);
    typedef void (QObject::*om2_t5)(int);
    typedef void (QSocket::*m2_t6)(int);
    typedef void (QObject::*om2_t6)(int);
    m2_t0 v2_0 = &QSocket::hostFound;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QSocket::connected;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QSocket::connectionClosed;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    m2_t3 v2_3 = &QSocket::delayedCloseFinished;
    om2_t3 ov2_3 = (om2_t3)v2_3;
    m2_t4 v2_4 = &QSocket::readyRead;
    om2_t4 ov2_4 = (om2_t4)v2_4;
    m2_t5 v2_5 = &QSocket::bytesWritten;
    om2_t5 ov2_5 = (om2_t5)v2_5;
    m2_t6 v2_6 = &QSocket::error;
    om2_t6 ov2_6 = (om2_t6)v2_6;
    QMetaData *signal_tbl = QMetaObject::new_metadata(7);
    signal_tbl[0].name = "hostFound()";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "connected()";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "connectionClosed()";
    signal_tbl[2].ptr = (QMember)ov2_2;
    signal_tbl[3].name = "delayedCloseFinished()";
    signal_tbl[3].ptr = (QMember)ov2_3;
    signal_tbl[4].name = "readyRead()";
    signal_tbl[4].ptr = (QMember)ov2_4;
    signal_tbl[5].name = "bytesWritten(int)";
    signal_tbl[5].ptr = (QMember)ov2_5;
    signal_tbl[6].name = "error(int)";
    signal_tbl[6].ptr = (QMember)ov2_6;
    metaObj = QMetaObject::new_metaobject(
	"QSocket", "QObject",
	slot_tbl, 4,
	signal_tbl, 7,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL hostFound
void QSocket::hostFound()
{
    activate_signal( "hostFound()" );
}

// SIGNAL connected
void QSocket::connected()
{
    activate_signal( "connected()" );
}

// SIGNAL connectionClosed
void QSocket::connectionClosed()
{
    activate_signal( "connectionClosed()" );
}

// SIGNAL delayedCloseFinished
void QSocket::delayedCloseFinished()
{
    activate_signal( "delayedCloseFinished()" );
}

// SIGNAL readyRead
void QSocket::readyRead()
{
    activate_signal( "readyRead()" );
}

// SIGNAL bytesWritten
void QSocket::bytesWritten( int t0 )
{
    activate_signal( "bytesWritten(int)", t0 );
}

// SIGNAL error
void QSocket::error( int t0 )
{
    activate_signal( "error(int)", t0 );
}


const char *QServerSocket::className() const
{
    return "QServerSocket";
}

QMetaObject *QServerSocket::metaObj = 0;

#ifdef QWS
static class QServerSocket_metaObj_Unloader {
public:
    ~QServerSocket_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QServerSocket" );
    }
} QServerSocket_metaObj_unloader;
#endif

void QServerSocket::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QServerSocket","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QServerSocket::tr(const char* s)
{
    return qApp->translate( "QServerSocket", s, 0 );
}

QString QServerSocket::tr(const char* s, const char * c)
{
    return qApp->translate( "QServerSocket", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QServerSocket::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QServerSocket::*m1_t0)(int);
    typedef void (QObject::*om1_t0)(int);
    m1_t0 v1_0 = &QServerSocket::incomingConnection;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    QMetaData *slot_tbl = QMetaObject::new_metadata(1);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(1);
    slot_tbl[0].name = "incomingConnection(int)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    metaObj = QMetaObject::new_metaobject(
	"QServerSocket", "QObject",
	slot_tbl, 1,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QDns::className() const
{
    return "QDns";
}

QMetaObject *QDns::metaObj = 0;

#ifdef QWS
static class QDns_metaObj_Unloader {
public:
    ~QDns_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QDns" );
    }
} QDns_metaObj_unloader;
#endif

void QDns::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QDns","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QDns::tr(const char* s)
{
    return qApp->translate( "QDns", s, 0 );
}

QString QDns::tr(const char* s, const char * c)
{
    return qApp->translate( "QDns", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QDns::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QDns::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    m1_t0 v1_0 = &QDns::startQuery;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    QMetaData *slot_tbl = QMetaObject::new_metadata(1);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(1);
    slot_tbl[0].name = "startQuery()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    typedef void (QDns::*m2_t0)();
    typedef void (QObject::*om2_t0)();
    m2_t0 v2_0 = &QDns::resultsReady;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    QMetaData *signal_tbl = QMetaObject::new_metadata(1);
    signal_tbl[0].name = "resultsReady()";
    signal_tbl[0].ptr = (QMember)ov2_0;
    metaObj = QMetaObject::new_metaobject(
	"QDns", "QObject",
	slot_tbl, 1,
	signal_tbl, 1,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL resultsReady
void QDns::resultsReady()
{
    activate_signal( "resultsReady()" );
}


const char *QDnsSocket::className() const
{
    return "QDnsSocket";
}

QMetaObject *QDnsSocket::metaObj = 0;

#ifdef QWS
static class QDnsSocket_metaObj_Unloader {
public:
    ~QDnsSocket_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QDnsSocket" );
    }
} QDnsSocket_metaObj_unloader;
#endif

void QDnsSocket::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QDnsSocket","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QDnsSocket::tr(const char* s)
{
    return qApp->translate( "QDnsSocket", s, 0 );
}

QString QDnsSocket::tr(const char* s, const char * c)
{
    return qApp->translate( "QDnsSocket", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QDnsSocket::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QDnsSocket::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    typedef void (QDnsSocket::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    typedef void (QDnsSocket::*m1_t2)();
    typedef void (QObject::*om1_t2)();
    m1_t0 v1_0 = &QDnsSocket::cleanCache;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QDnsSocket::retransmit;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QDnsSocket::answer;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    QMetaData *slot_tbl = QMetaObject::new_metadata(3);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(3);
    slot_tbl[0].name = "cleanCache()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    slot_tbl[1].name = "retransmit()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Private;
    slot_tbl[2].name = "answer()";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Private;
    metaObj = QMetaObject::new_metaobject(
	"QDnsSocket", "QObject",
	slot_tbl, 3,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QFtp::className() const
{
    return "QFtp";
}

QMetaObject *QFtp::metaObj = 0;

#ifdef QWS
static class QFtp_metaObj_Unloader {
public:
    ~QFtp_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QFtp" );
    }
} QFtp_metaObj_unloader;
#endif

void QFtp::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QNetworkProtocol::className(), "QNetworkProtocol") != 0 )
	badSuperclassWarning("QFtp","QNetworkProtocol");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QFtp::tr(const char* s)
{
    return qApp->translate( "QFtp", s, 0 );
}

QString QFtp::tr(const char* s, const char * c)
{
    return qApp->translate( "QFtp", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QFtp::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QNetworkProtocol::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QFtp::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    typedef void (QFtp::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    typedef void (QFtp::*m1_t2)();
    typedef void (QObject::*om1_t2)();
    typedef void (QFtp::*m1_t3)();
    typedef void (QObject::*om1_t3)();
    typedef void (QFtp::*m1_t4)();
    typedef void (QObject::*om1_t4)();
    typedef void (QFtp::*m1_t5)();
    typedef void (QObject::*om1_t5)();
    typedef void (QFtp::*m1_t6)();
    typedef void (QObject::*om1_t6)();
    typedef void (QFtp::*m1_t7)();
    typedef void (QObject::*om1_t7)();
    typedef void (QFtp::*m1_t8)(int);
    typedef void (QObject::*om1_t8)(int);
    typedef void (QFtp::*m1_t9)(int);
    typedef void (QObject::*om1_t9)(int);
    m1_t0 v1_0 = &QFtp::hostFound;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QFtp::connected;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QFtp::closed;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QFtp::readyRead;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QFtp::dataHostFound;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QFtp::dataConnected;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QFtp::dataClosed;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    m1_t7 v1_7 = &QFtp::dataReadyRead;
    om1_t7 ov1_7 = (om1_t7)v1_7;
    m1_t8 v1_8 = &QFtp::dataBytesWritten;
    om1_t8 ov1_8 = (om1_t8)v1_8;
    m1_t9 v1_9 = &QFtp::error;
    om1_t9 ov1_9 = (om1_t9)v1_9;
    QMetaData *slot_tbl = QMetaObject::new_metadata(10);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(10);
    slot_tbl[0].name = "hostFound()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Protected;
    slot_tbl[1].name = "connected()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Protected;
    slot_tbl[2].name = "closed()";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Protected;
    slot_tbl[3].name = "readyRead()";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Protected;
    slot_tbl[4].name = "dataHostFound()";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Protected;
    slot_tbl[5].name = "dataConnected()";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Protected;
    slot_tbl[6].name = "dataClosed()";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Protected;
    slot_tbl[7].name = "dataReadyRead()";
    slot_tbl[7].ptr = (QMember)ov1_7;
    slot_tbl_access[7] = QMetaData::Protected;
    slot_tbl[8].name = "dataBytesWritten(int)";
    slot_tbl[8].ptr = (QMember)ov1_8;
    slot_tbl_access[8] = QMetaData::Protected;
    slot_tbl[9].name = "error(int)";
    slot_tbl[9].ptr = (QMember)ov1_9;
    slot_tbl_access[9] = QMetaData::Protected;
    metaObj = QMetaObject::new_metaobject(
	"QFtp", "QNetworkProtocol",
	slot_tbl, 10,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QTable::className() const
{
    return "QTable";
}

QMetaObject *QTable::metaObj = 0;

#ifdef QWS
static class QTable_metaObj_Unloader {
public:
    ~QTable_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QTable" );
    }
} QTable_metaObj_unloader;
#endif

void QTable::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QScrollView::className(), "QScrollView") != 0 )
	badSuperclassWarning("QTable","QScrollView");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QTable::tr(const char* s)
{
    return qApp->translate( "QTable", s, 0 );
}

QString QTable::tr(const char* s, const char * c)
{
    return qApp->translate( "QTable", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QTable::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QScrollView::staticMetaObject();
#ifndef QT_NO_PROPERTIES
    typedef int (QTable::*m3_t0)()const;
    typedef int (QObject::*om3_t0)()const;
    typedef void (QTable::*m3_t1)(int);
    typedef void (QObject::*om3_t1)(int);
    typedef int (QTable::*m3_t3)()const;
    typedef int (QObject::*om3_t3)()const;
    typedef void (QTable::*m3_t4)(int);
    typedef void (QObject::*om3_t4)(int);
    typedef bool (QTable::*m3_t6)()const;
    typedef bool (QObject::*om3_t6)()const;
    typedef void (QTable::*m3_t7)(bool);
    typedef void (QObject::*om3_t7)(bool);
    typedef bool (QTable::*m3_t9)()const;
    typedef bool (QObject::*om3_t9)()const;
    typedef void (QTable::*m3_t10)(bool);
    typedef void (QObject::*om3_t10)(bool);
    typedef bool (QTable::*m3_t12)()const;
    typedef bool (QObject::*om3_t12)()const;
    typedef void (QTable::*m3_t13)(bool);
    typedef void (QObject::*om3_t13)(bool);
    m3_t0 v3_0 = &QTable::numRows;
    om3_t0 ov3_0 = (om3_t0)v3_0;
    m3_t1 v3_1 = &QTable::setNumRows;
    om3_t1 ov3_1 = (om3_t1)v3_1;
    m3_t3 v3_3 = &QTable::numCols;
    om3_t3 ov3_3 = (om3_t3)v3_3;
    m3_t4 v3_4 = &QTable::setNumCols;
    om3_t4 ov3_4 = (om3_t4)v3_4;
    m3_t6 v3_6 = &QTable::showGrid;
    om3_t6 ov3_6 = (om3_t6)v3_6;
    m3_t7 v3_7 = &QTable::setShowGrid;
    om3_t7 ov3_7 = (om3_t7)v3_7;
    m3_t9 v3_9 = &QTable::rowMovingEnabled;
    om3_t9 ov3_9 = (om3_t9)v3_9;
    m3_t10 v3_10 = &QTable::setRowMovingEnabled;
    om3_t10 ov3_10 = (om3_t10)v3_10;
    m3_t12 v3_12 = &QTable::columnMovingEnabled;
    om3_t12 ov3_12 = (om3_t12)v3_12;
    m3_t13 v3_13 = &QTable::setColumnMovingEnabled;
    om3_t13 ov3_13 = (om3_t13)v3_13;
    QMetaProperty *props_tbl = QMetaObject::new_metaproperty( 5 );
    props_tbl[0].t = "int";
    props_tbl[0].n = "numRows";
    props_tbl[0].get = (QMember)ov3_0;
    props_tbl[0].set = (QMember)ov3_1;
    props_tbl[0].reset = 0;
    props_tbl[0].gspec = QMetaProperty::Class;
    props_tbl[0].sspec = QMetaProperty::Class;
    props_tbl[0].setFlags(QMetaProperty::StdSet);
    props_tbl[1].t = "int";
    props_tbl[1].n = "numCols";
    props_tbl[1].get = (QMember)ov3_3;
    props_tbl[1].set = (QMember)ov3_4;
    props_tbl[1].reset = 0;
    props_tbl[1].gspec = QMetaProperty::Class;
    props_tbl[1].sspec = QMetaProperty::Class;
    props_tbl[1].setFlags(QMetaProperty::StdSet);
    props_tbl[2].t = "bool";
    props_tbl[2].n = "showGrid";
    props_tbl[2].get = (QMember)ov3_6;
    props_tbl[2].set = (QMember)ov3_7;
    props_tbl[2].reset = 0;
    props_tbl[2].gspec = QMetaProperty::Class;
    props_tbl[2].sspec = QMetaProperty::Class;
    props_tbl[2].setFlags(QMetaProperty::StdSet);
    props_tbl[3].t = "bool";
    props_tbl[3].n = "rowMovingEnabled";
    props_tbl[3].get = (QMember)ov3_9;
    props_tbl[3].set = (QMember)ov3_10;
    props_tbl[3].reset = 0;
    props_tbl[3].gspec = QMetaProperty::Class;
    props_tbl[3].sspec = QMetaProperty::Class;
    props_tbl[3].setFlags(QMetaProperty::StdSet);
    props_tbl[4].t = "bool";
    props_tbl[4].n = "columnMovingEnabled";
    props_tbl[4].get = (QMember)ov3_12;
    props_tbl[4].set = (QMember)ov3_13;
    props_tbl[4].reset = 0;
    props_tbl[4].gspec = QMetaProperty::Class;
    props_tbl[4].sspec = QMetaProperty::Class;
    props_tbl[4].setFlags(QMetaProperty::StdSet);
#endif // QT_NO_PROPERTIES
    typedef void (QTable::*m1_t0)(int);
    typedef void (QObject::*om1_t0)(int);
    typedef void (QTable::*m1_t1)(int);
    typedef void (QObject::*om1_t1)(int);
    typedef void (QTable::*m1_t2)(bool);
    typedef void (QObject::*om1_t2)(bool);
    typedef void (QTable::*m1_t3)(int);
    typedef void (QObject::*om1_t3)(int);
    typedef void (QTable::*m1_t4)(int);
    typedef void (QObject::*om1_t4)(int);
    typedef void (QTable::*m1_t5)(int);
    typedef void (QObject::*om1_t5)(int);
    typedef void (QTable::*m1_t6)(int);
    typedef void (QObject::*om1_t6)(int);
    typedef void (QTable::*m1_t7)(int,int);
    typedef void (QObject::*om1_t7)(int,int);
    typedef void (QTable::*m1_t8)(int,int);
    typedef void (QObject::*om1_t8)(int,int);
    typedef void (QTable::*m1_t9)(int);
    typedef void (QObject::*om1_t9)(int);
    typedef void (QTable::*m1_t10)(int);
    typedef void (QObject::*om1_t10)(int);
    typedef void (QTable::*m1_t11)(int,bool);
    typedef void (QObject::*om1_t11)(int,bool);
    typedef void (QTable::*m1_t12)(int,bool);
    typedef void (QObject::*om1_t12)(int,bool);
    typedef bool (QTable::*m1_t13)(int)const;
    typedef bool (QObject::*om1_t13)(int)const;
    typedef bool (QTable::*m1_t14)(int)const;
    typedef bool (QObject::*om1_t14)(int)const;
    typedef void (QTable::*m1_t15)(bool);
    typedef void (QObject::*om1_t15)(bool);
    typedef void (QTable::*m1_t16)(int,int);
    typedef void (QObject::*om1_t16)(int,int);
    typedef void (QTable::*m1_t17)(int,int);
    typedef void (QObject::*om1_t17)(int,int);
    typedef void (QTable::*m1_t18)(int,int,int,int);
    typedef void (QObject::*om1_t18)(int,int,int,int);
    typedef void (QTable::*m1_t19)(int);
    typedef void (QObject::*om1_t19)(int);
    typedef void (QTable::*m1_t20)(int);
    typedef void (QObject::*om1_t20)(int);
    typedef void (QTable::*m1_t21)(int,int);
    typedef void (QObject::*om1_t21)(int,int);
    typedef void (QTable::*m1_t22)(bool);
    typedef void (QObject::*om1_t22)(bool);
    typedef void (QTable::*m1_t23)(bool);
    typedef void (QObject::*om1_t23)(bool);
    typedef void (QTable::*m1_t24)(bool);
    typedef void (QObject::*om1_t24)(bool);
    typedef void (QTable::*m1_t25)(int);
    typedef void (QObject::*om1_t25)(int);
    typedef void (QTable::*m1_t26)(int);
    typedef void (QObject::*om1_t26)(int);
    typedef void (QTable::*m1_t27)(int,int,int);
    typedef void (QObject::*om1_t27)(int,int,int);
    typedef void (QTable::*m1_t28)(int,int,int);
    typedef void (QObject::*om1_t28)(int,int,int);
    typedef void (QTable::*m1_t29)(int);
    typedef void (QObject::*om1_t29)(int);
    typedef void (QTable::*m1_t30)();
    typedef void (QObject::*om1_t30)();
    m1_t0 v1_0 = &QTable::setNumRows;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QTable::setNumCols;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QTable::setShowGrid;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QTable::hideRow;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QTable::hideColumn;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QTable::showRow;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QTable::showColumn;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    m1_t7 v1_7 = &QTable::setColumnWidth;
    om1_t7 ov1_7 = (om1_t7)v1_7;
    m1_t8 v1_8 = &QTable::setRowHeight;
    om1_t8 ov1_8 = (om1_t8)v1_8;
    m1_t9 v1_9 = &QTable::adjustColumn;
    om1_t9 ov1_9 = (om1_t9)v1_9;
    m1_t10 v1_10 = &QTable::adjustRow;
    om1_t10 ov1_10 = (om1_t10)v1_10;
    m1_t11 v1_11 = &QTable::setColumnStretchable;
    om1_t11 ov1_11 = (om1_t11)v1_11;
    m1_t12 v1_12 = &QTable::setRowStretchable;
    om1_t12 ov1_12 = (om1_t12)v1_12;
    m1_t13 v1_13 = &QTable::isColumnStretchable;
    om1_t13 ov1_13 = (om1_t13)v1_13;
    m1_t14 v1_14 = &QTable::isRowStretchable;
    om1_t14 ov1_14 = (om1_t14)v1_14;
    m1_t15 v1_15 = &QTable::setSorting;
    om1_t15 ov1_15 = (om1_t15)v1_15;
    m1_t16 v1_16 = &QTable::swapRows;
    om1_t16 ov1_16 = (om1_t16)v1_16;
    m1_t17 v1_17 = &QTable::swapColumns;
    om1_t17 ov1_17 = (om1_t17)v1_17;
    m1_t18 v1_18 = &QTable::swapCells;
    om1_t18 ov1_18 = (om1_t18)v1_18;
    m1_t19 v1_19 = &QTable::setLeftMargin;
    om1_t19 ov1_19 = (om1_t19)v1_19;
    m1_t20 v1_20 = &QTable::setTopMargin;
    om1_t20 ov1_20 = (om1_t20)v1_20;
    m1_t21 v1_21 = &QTable::setCurrentCell;
    om1_t21 ov1_21 = (om1_t21)v1_21;
    m1_t22 v1_22 = &QTable::clearSelection;
    om1_t22 ov1_22 = (om1_t22)v1_22;
    m1_t23 v1_23 = &QTable::setColumnMovingEnabled;
    om1_t23 ov1_23 = (om1_t23)v1_23;
    m1_t24 v1_24 = &QTable::setRowMovingEnabled;
    om1_t24 ov1_24 = (om1_t24)v1_24;
    m1_t25 v1_25 = &QTable::columnWidthChanged;
    om1_t25 ov1_25 = (om1_t25)v1_25;
    m1_t26 v1_26 = &QTable::rowHeightChanged;
    om1_t26 ov1_26 = (om1_t26)v1_26;
    m1_t27 v1_27 = &QTable::columnIndexChanged;
    om1_t27 ov1_27 = (om1_t27)v1_27;
    m1_t28 v1_28 = &QTable::rowIndexChanged;
    om1_t28 ov1_28 = (om1_t28)v1_28;
    m1_t29 v1_29 = &QTable::columnClicked;
    om1_t29 ov1_29 = (om1_t29)v1_29;
    m1_t30 v1_30 = &QTable::doAutoScroll;
    om1_t30 ov1_30 = (om1_t30)v1_30;
    QMetaData *slot_tbl = QMetaObject::new_metadata(31);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(31);
    slot_tbl[0].name = "setNumRows(int)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "setNumCols(int)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "setShowGrid(bool)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Public;
    slot_tbl[3].name = "hideRow(int)";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Public;
    slot_tbl[4].name = "hideColumn(int)";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Public;
    slot_tbl[5].name = "showRow(int)";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Public;
    slot_tbl[6].name = "showColumn(int)";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Public;
    slot_tbl[7].name = "setColumnWidth(int,int)";
    slot_tbl[7].ptr = (QMember)ov1_7;
    slot_tbl_access[7] = QMetaData::Public;
    slot_tbl[8].name = "setRowHeight(int,int)";
    slot_tbl[8].ptr = (QMember)ov1_8;
    slot_tbl_access[8] = QMetaData::Public;
    slot_tbl[9].name = "adjustColumn(int)";
    slot_tbl[9].ptr = (QMember)ov1_9;
    slot_tbl_access[9] = QMetaData::Public;
    slot_tbl[10].name = "adjustRow(int)";
    slot_tbl[10].ptr = (QMember)ov1_10;
    slot_tbl_access[10] = QMetaData::Public;
    slot_tbl[11].name = "setColumnStretchable(int,bool)";
    slot_tbl[11].ptr = (QMember)ov1_11;
    slot_tbl_access[11] = QMetaData::Public;
    slot_tbl[12].name = "setRowStretchable(int,bool)";
    slot_tbl[12].ptr = (QMember)ov1_12;
    slot_tbl_access[12] = QMetaData::Public;
    slot_tbl[13].name = "isColumnStretchable(int)";
    slot_tbl[13].ptr = (QMember)ov1_13;
    slot_tbl_access[13] = QMetaData::Public;
    slot_tbl[14].name = "isRowStretchable(int)";
    slot_tbl[14].ptr = (QMember)ov1_14;
    slot_tbl_access[14] = QMetaData::Public;
    slot_tbl[15].name = "setSorting(bool)";
    slot_tbl[15].ptr = (QMember)ov1_15;
    slot_tbl_access[15] = QMetaData::Public;
    slot_tbl[16].name = "swapRows(int,int)";
    slot_tbl[16].ptr = (QMember)ov1_16;
    slot_tbl_access[16] = QMetaData::Public;
    slot_tbl[17].name = "swapColumns(int,int)";
    slot_tbl[17].ptr = (QMember)ov1_17;
    slot_tbl_access[17] = QMetaData::Public;
    slot_tbl[18].name = "swapCells(int,int,int,int)";
    slot_tbl[18].ptr = (QMember)ov1_18;
    slot_tbl_access[18] = QMetaData::Public;
    slot_tbl[19].name = "setLeftMargin(int)";
    slot_tbl[19].ptr = (QMember)ov1_19;
    slot_tbl_access[19] = QMetaData::Public;
    slot_tbl[20].name = "setTopMargin(int)";
    slot_tbl[20].ptr = (QMember)ov1_20;
    slot_tbl_access[20] = QMetaData::Public;
    slot_tbl[21].name = "setCurrentCell(int,int)";
    slot_tbl[21].ptr = (QMember)ov1_21;
    slot_tbl_access[21] = QMetaData::Public;
    slot_tbl[22].name = "clearSelection(bool)";
    slot_tbl[22].ptr = (QMember)ov1_22;
    slot_tbl_access[22] = QMetaData::Public;
    slot_tbl[23].name = "setColumnMovingEnabled(bool)";
    slot_tbl[23].ptr = (QMember)ov1_23;
    slot_tbl_access[23] = QMetaData::Public;
    slot_tbl[24].name = "setRowMovingEnabled(bool)";
    slot_tbl[24].ptr = (QMember)ov1_24;
    slot_tbl_access[24] = QMetaData::Public;
    slot_tbl[25].name = "columnWidthChanged(int)";
    slot_tbl[25].ptr = (QMember)ov1_25;
    slot_tbl_access[25] = QMetaData::Protected;
    slot_tbl[26].name = "rowHeightChanged(int)";
    slot_tbl[26].ptr = (QMember)ov1_26;
    slot_tbl_access[26] = QMetaData::Protected;
    slot_tbl[27].name = "columnIndexChanged(int,int,int)";
    slot_tbl[27].ptr = (QMember)ov1_27;
    slot_tbl_access[27] = QMetaData::Protected;
    slot_tbl[28].name = "rowIndexChanged(int,int,int)";
    slot_tbl[28].ptr = (QMember)ov1_28;
    slot_tbl_access[28] = QMetaData::Protected;
    slot_tbl[29].name = "columnClicked(int)";
    slot_tbl[29].ptr = (QMember)ov1_29;
    slot_tbl_access[29] = QMetaData::Protected;
    slot_tbl[30].name = "doAutoScroll()";
    slot_tbl[30].ptr = (QMember)ov1_30;
    slot_tbl_access[30] = QMetaData::Private;
    typedef void (QTable::*m2_t0)(int,int);
    typedef void (QObject::*om2_t0)(int,int);
    typedef void (QTable::*m2_t1)(int,int,int,const QPoint&);
    typedef void (QObject::*om2_t1)(int,int,int,const QPoint&);
    typedef void (QTable::*m2_t2)(int,int,int,const QPoint&);
    typedef void (QObject::*om2_t2)(int,int,int,const QPoint&);
    typedef void (QTable::*m2_t3)(int,int,int,const QPoint&);
    typedef void (QObject::*om2_t3)(int,int,int,const QPoint&);
    typedef void (QTable::*m2_t4)();
    typedef void (QObject::*om2_t4)();
    typedef void (QTable::*m2_t5)(int,int);
    typedef void (QObject::*om2_t5)(int,int);
    m2_t0 v2_0 = &QTable::currentChanged;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QTable::clicked;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QTable::doubleClicked;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    m2_t3 v2_3 = &QTable::pressed;
    om2_t3 ov2_3 = (om2_t3)v2_3;
    m2_t4 v2_4 = &QTable::selectionChanged;
    om2_t4 ov2_4 = (om2_t4)v2_4;
    m2_t5 v2_5 = &QTable::valueChanged;
    om2_t5 ov2_5 = (om2_t5)v2_5;
    QMetaData *signal_tbl = QMetaObject::new_metadata(6);
    signal_tbl[0].name = "currentChanged(int,int)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "clicked(int,int,int,const QPoint&)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "doubleClicked(int,int,int,const QPoint&)";
    signal_tbl[2].ptr = (QMember)ov2_2;
    signal_tbl[3].name = "pressed(int,int,int,const QPoint&)";
    signal_tbl[3].ptr = (QMember)ov2_3;
    signal_tbl[4].name = "selectionChanged()";
    signal_tbl[4].ptr = (QMember)ov2_4;
    signal_tbl[5].name = "valueChanged(int,int)";
    signal_tbl[5].ptr = (QMember)ov2_5;
    metaObj = QMetaObject::new_metaobject(
	"QTable", "QScrollView",
	slot_tbl, 31,
	signal_tbl, 6,
#ifndef QT_NO_PROPERTIES
	props_tbl, 5,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL currentChanged
void QTable::currentChanged( int t0, int t1 )
{
    // No builtin function for signal parameter type int,int
    QConnectionList *clist = receivers("currentChanged(int,int)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,int);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL clicked
void QTable::clicked( int t0, int t1, int t2, const QPoint& t3 )
{
    // No builtin function for signal parameter type int,int,int,const QPoint&
    QConnectionList *clist = receivers("clicked(int,int,int,const QPoint&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,int);
    typedef void (QObject::*RT3)(int,int,int);
    typedef void (QObject::*RT4)(int,int,int,const QPoint&);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    RT3 r3;
    RT4 r4;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	    case 3:
#ifdef Q_FP_CCAST_BROKEN
		r3 = reinterpret_cast<RT3>(*(c->member()));
#else
		r3 = (RT3)*(c->member());
#endif
		(object->*r3)(t0, t1, t2);
		break;
	    case 4:
#ifdef Q_FP_CCAST_BROKEN
		r4 = reinterpret_cast<RT4>(*(c->member()));
#else
		r4 = (RT4)*(c->member());
#endif
		(object->*r4)(t0, t1, t2, t3);
		break;
	}
    }
}

// SIGNAL doubleClicked
void QTable::doubleClicked( int t0, int t1, int t2, const QPoint& t3 )
{
    // No builtin function for signal parameter type int,int,int,const QPoint&
    QConnectionList *clist = receivers("doubleClicked(int,int,int,const QPoint&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,int);
    typedef void (QObject::*RT3)(int,int,int);
    typedef void (QObject::*RT4)(int,int,int,const QPoint&);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    RT3 r3;
    RT4 r4;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	    case 3:
#ifdef Q_FP_CCAST_BROKEN
		r3 = reinterpret_cast<RT3>(*(c->member()));
#else
		r3 = (RT3)*(c->member());
#endif
		(object->*r3)(t0, t1, t2);
		break;
	    case 4:
#ifdef Q_FP_CCAST_BROKEN
		r4 = reinterpret_cast<RT4>(*(c->member()));
#else
		r4 = (RT4)*(c->member());
#endif
		(object->*r4)(t0, t1, t2, t3);
		break;
	}
    }
}

// SIGNAL pressed
void QTable::pressed( int t0, int t1, int t2, const QPoint& t3 )
{
    // No builtin function for signal parameter type int,int,int,const QPoint&
    QConnectionList *clist = receivers("pressed(int,int,int,const QPoint&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,int);
    typedef void (QObject::*RT3)(int,int,int);
    typedef void (QObject::*RT4)(int,int,int,const QPoint&);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    RT3 r3;
    RT4 r4;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	    case 3:
#ifdef Q_FP_CCAST_BROKEN
		r3 = reinterpret_cast<RT3>(*(c->member()));
#else
		r3 = (RT3)*(c->member());
#endif
		(object->*r3)(t0, t1, t2);
		break;
	    case 4:
#ifdef Q_FP_CCAST_BROKEN
		r4 = reinterpret_cast<RT4>(*(c->member()));
#else
		r4 = (RT4)*(c->member());
#endif
		(object->*r4)(t0, t1, t2, t3);
		break;
	}
    }
}

// SIGNAL selectionChanged
void QTable::selectionChanged()
{
    activate_signal( "selectionChanged()" );
}

// SIGNAL valueChanged
void QTable::valueChanged( int t0, int t1 )
{
    // No builtin function for signal parameter type int,int
    QConnectionList *clist = receivers("valueChanged(int,int)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,int);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}


const char *QTableHeader::className() const
{
    return "QTableHeader";
}

QMetaObject *QTableHeader::metaObj = 0;

#ifdef QWS
static class QTableHeader_metaObj_Unloader {
public:
    ~QTableHeader_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QTableHeader" );
    }
} QTableHeader_metaObj_unloader;
#endif

void QTableHeader::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QHeader::className(), "QHeader") != 0 )
	badSuperclassWarning("QTableHeader","QHeader");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QTableHeader::tr(const char* s)
{
    return qApp->translate( "QTableHeader", s, 0 );
}

QString QTableHeader::tr(const char* s, const char * c)
{
    return qApp->translate( "QTableHeader", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QTableHeader::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QHeader::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QTableHeader::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    typedef void (QTableHeader::*m1_t1)(int,int,int);
    typedef void (QObject::*om1_t1)(int,int,int);
    typedef void (QTableHeader::*m1_t2)(int,int,int);
    typedef void (QObject::*om1_t2)(int,int,int);
    typedef void (QTableHeader::*m1_t3)();
    typedef void (QObject::*om1_t3)();
    typedef void (QTableHeader::*m1_t4)();
    typedef void (QObject::*om1_t4)();
    m1_t0 v1_0 = &QTableHeader::doAutoScroll;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QTableHeader::sectionWidthChanged;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QTableHeader::indexChanged;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QTableHeader::updateStretches;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QTableHeader::updateWidgetStretches;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    QMetaData *slot_tbl = QMetaObject::new_metadata(5);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(5);
    slot_tbl[0].name = "doAutoScroll()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    slot_tbl[1].name = "sectionWidthChanged(int,int,int)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Private;
    slot_tbl[2].name = "indexChanged(int,int,int)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Private;
    slot_tbl[3].name = "updateStretches()";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Private;
    slot_tbl[4].name = "updateWidgetStretches()";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Private;
    typedef void (QTableHeader::*m2_t0)(int);
    typedef void (QObject::*om2_t0)(int);
    m2_t0 v2_0 = &QTableHeader::sectionSizeChanged;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    QMetaData *signal_tbl = QMetaObject::new_metadata(1);
    signal_tbl[0].name = "sectionSizeChanged(int)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    metaObj = QMetaObject::new_metaobject(
	"QTableHeader", "QHeader",
	slot_tbl, 5,
	signal_tbl, 1,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL sectionSizeChanged
void QTableHeader::sectionSizeChanged( int t0 )
{
    activate_signal( "sectionSizeChanged(int)", t0 );
}


const char *QWorkspace::className() const
{
    return "QWorkspace";
}

QMetaObject *QWorkspace::metaObj = 0;

#ifdef QWS
static class QWorkspace_metaObj_Unloader {
public:
    ~QWorkspace_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QWorkspace" );
    }
} QWorkspace_metaObj_unloader;
#endif

void QWorkspace::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QWidget::className(), "QWidget") != 0 )
	badSuperclassWarning("QWorkspace","QWidget");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QWorkspace::tr(const char* s)
{
    return qApp->translate( "QWorkspace", s, 0 );
}

QString QWorkspace::tr(const char* s, const char * c)
{
    return qApp->translate( "QWorkspace", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QWorkspace::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QWidget::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QWorkspace::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    typedef void (QWorkspace::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    typedef void (QWorkspace::*m1_t2)();
    typedef void (QObject::*om1_t2)();
    typedef void (QWorkspace::*m1_t3)();
    typedef void (QObject::*om1_t3)();
    typedef void (QWorkspace::*m1_t4)();
    typedef void (QObject::*om1_t4)();
    typedef void (QWorkspace::*m1_t5)();
    typedef void (QObject::*om1_t5)();
    typedef void (QWorkspace::*m1_t6)();
    typedef void (QObject::*om1_t6)();
    typedef void (QWorkspace::*m1_t7)(const QPoint&);
    typedef void (QObject::*om1_t7)(const QPoint&);
    typedef void (QWorkspace::*m1_t8)(int);
    typedef void (QObject::*om1_t8)(int);
    typedef void (QWorkspace::*m1_t9)();
    typedef void (QObject::*om1_t9)();
    typedef void (QWorkspace::*m1_t10)();
    typedef void (QObject::*om1_t10)();
    typedef void (QWorkspace::*m1_t11)();
    typedef void (QObject::*om1_t11)();
    typedef void (QWorkspace::*m1_t12)();
    typedef void (QObject::*om1_t12)();
    m1_t0 v1_0 = &QWorkspace::cascade;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QWorkspace::tile;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QWorkspace::closeActiveWindow;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QWorkspace::closeAllWindows;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QWorkspace::normalizeActiveWindow;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QWorkspace::minimizeActiveWindow;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    m1_t6 v1_6 = &QWorkspace::showOperationMenu;
    om1_t6 ov1_6 = (om1_t6)v1_6;
    m1_t7 v1_7 = &QWorkspace::popupOperationMenu;
    om1_t7 ov1_7 = (om1_t7)v1_7;
    m1_t8 v1_8 = &QWorkspace::operationMenuActivated;
    om1_t8 ov1_8 = (om1_t8)v1_8;
    m1_t9 v1_9 = &QWorkspace::operationMenuAboutToShow;
    om1_t9 ov1_9 = (om1_t9)v1_9;
    m1_t10 v1_10 = &QWorkspace::toolMenuAboutToShow;
    om1_t10 ov1_10 = (om1_t10)v1_10;
    m1_t11 v1_11 = &QWorkspace::activateNextWindow;
    om1_t11 ov1_11 = (om1_t11)v1_11;
    m1_t12 v1_12 = &QWorkspace::activatePreviousWindow;
    om1_t12 ov1_12 = (om1_t12)v1_12;
    QMetaData *slot_tbl = QMetaObject::new_metadata(13);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(13);
    slot_tbl[0].name = "cascade()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Public;
    slot_tbl[1].name = "tile()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Public;
    slot_tbl[2].name = "closeActiveWindow()";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Private;
    slot_tbl[3].name = "closeAllWindows()";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Private;
    slot_tbl[4].name = "normalizeActiveWindow()";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Private;
    slot_tbl[5].name = "minimizeActiveWindow()";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Private;
    slot_tbl[6].name = "showOperationMenu()";
    slot_tbl[6].ptr = (QMember)ov1_6;
    slot_tbl_access[6] = QMetaData::Private;
    slot_tbl[7].name = "popupOperationMenu(const QPoint&)";
    slot_tbl[7].ptr = (QMember)ov1_7;
    slot_tbl_access[7] = QMetaData::Private;
    slot_tbl[8].name = "operationMenuActivated(int)";
    slot_tbl[8].ptr = (QMember)ov1_8;
    slot_tbl_access[8] = QMetaData::Private;
    slot_tbl[9].name = "operationMenuAboutToShow()";
    slot_tbl[9].ptr = (QMember)ov1_9;
    slot_tbl_access[9] = QMetaData::Private;
    slot_tbl[10].name = "toolMenuAboutToShow()";
    slot_tbl[10].ptr = (QMember)ov1_10;
    slot_tbl_access[10] = QMetaData::Private;
    slot_tbl[11].name = "activateNextWindow()";
    slot_tbl[11].ptr = (QMember)ov1_11;
    slot_tbl_access[11] = QMetaData::Private;
    slot_tbl[12].name = "activatePreviousWindow()";
    slot_tbl[12].ptr = (QMember)ov1_12;
    slot_tbl_access[12] = QMetaData::Private;
    typedef void (QWorkspace::*m2_t0)(QWidget*);
    typedef void (QObject::*om2_t0)(QWidget*);
    m2_t0 v2_0 = &QWorkspace::windowActivated;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    QMetaData *signal_tbl = QMetaObject::new_metadata(1);
    signal_tbl[0].name = "windowActivated(QWidget*)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    metaObj = QMetaObject::new_metaobject(
	"QWorkspace", "QWidget",
	slot_tbl, 13,
	signal_tbl, 1,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL windowActivated
void QWorkspace::windowActivated( QWidget* t0 )
{
    // No builtin function for signal parameter type QWidget*
    QConnectionList *clist = receivers("windowActivated(QWidget*)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QWidget*);
    RT0 r0;
    RT1 r1;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	}
    }
}


const char *QWSKeyboardHandler::className() const
{
    return "QWSKeyboardHandler";
}

QMetaObject *QWSKeyboardHandler::metaObj = 0;

#ifdef QWS
static class QWSKeyboardHandler_metaObj_Unloader {
public:
    ~QWSKeyboardHandler_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QWSKeyboardHandler" );
    }
} QWSKeyboardHandler_metaObj_unloader;
#endif

void QWSKeyboardHandler::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QWSKeyboardHandler","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QWSKeyboardHandler::tr(const char* s)
{
    return qApp->translate( "QWSKeyboardHandler", s, 0 );
}

QString QWSKeyboardHandler::tr(const char* s, const char * c)
{
    return qApp->translate( "QWSKeyboardHandler", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QWSKeyboardHandler::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QWSKeyboardHandler", "QObject",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QCopChannel::className() const
{
    return "QCopChannel";
}

QMetaObject *QCopChannel::metaObj = 0;

#ifdef QWS
static class QCopChannel_metaObj_Unloader {
public:
    ~QCopChannel_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QCopChannel" );
    }
} QCopChannel_metaObj_unloader;
#endif

void QCopChannel::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QCopChannel","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QCopChannel::tr(const char* s)
{
    return qApp->translate( "QCopChannel", s, 0 );
}

QString QCopChannel::tr(const char* s, const char * c)
{
    return qApp->translate( "QCopChannel", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QCopChannel::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    typedef void (QCopChannel::*m2_t0)(const QCString&,const QByteArray&);
    typedef void (QObject::*om2_t0)(const QCString&,const QByteArray&);
    m2_t0 v2_0 = &QCopChannel::received;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    QMetaData *signal_tbl = QMetaObject::new_metadata(1);
    signal_tbl[0].name = "received(const QCString&,const QByteArray&)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    metaObj = QMetaObject::new_metaobject(
	"QCopChannel", "QObject",
	0, 0,
	signal_tbl, 1,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL received
void QCopChannel::received( const QCString& t0, const QByteArray& t1 )
{
    // No builtin function for signal parameter type const QCString&,const QByteArray&
    QConnectionList *clist = receivers("received(const QCString&,const QByteArray&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(const QCString&);
    typedef void (QObject::*RT2)(const QCString&,const QByteArray&);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}


const char *QWSSocket::className() const
{
    return "QWSSocket";
}

QMetaObject *QWSSocket::metaObj = 0;

#ifdef QWS
static class QWSSocket_metaObj_Unloader {
public:
    ~QWSSocket_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QWSSocket" );
    }
} QWSSocket_metaObj_unloader;
#endif

void QWSSocket::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QSocket::className(), "QSocket") != 0 )
	badSuperclassWarning("QWSSocket","QSocket");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QWSSocket::tr(const char* s)
{
    return qApp->translate( "QWSSocket", s, 0 );
}

QString QWSSocket::tr(const char* s, const char * c)
{
    return qApp->translate( "QWSSocket", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QWSSocket::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QSocket::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QWSSocket", "QSocket",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QWSServerSocket::className() const
{
    return "QWSServerSocket";
}

QMetaObject *QWSServerSocket::metaObj = 0;

#ifdef QWS
static class QWSServerSocket_metaObj_Unloader {
public:
    ~QWSServerSocket_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QWSServerSocket" );
    }
} QWSServerSocket_metaObj_unloader;
#endif

void QWSServerSocket::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QServerSocket::className(), "QServerSocket") != 0 )
	badSuperclassWarning("QWSServerSocket","QServerSocket");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QWSServerSocket::tr(const char* s)
{
    return qApp->translate( "QWSServerSocket", s, 0 );
}

QString QWSServerSocket::tr(const char* s, const char * c)
{
    return qApp->translate( "QWSServerSocket", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QWSServerSocket::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QServerSocket::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QWSServerSocket", "QServerSocket",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QWSSoundServer::className() const
{
    return "QWSSoundServer";
}

QMetaObject *QWSSoundServer::metaObj = 0;

#ifdef QWS
static class QWSSoundServer_metaObj_Unloader {
public:
    ~QWSSoundServer_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QWSSoundServer" );
    }
} QWSSoundServer_metaObj_unloader;
#endif

void QWSSoundServer::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QWSSoundServer","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QWSSoundServer::tr(const char* s)
{
    return qApp->translate( "QWSSoundServer", s, 0 );
}

QString QWSSoundServer::tr(const char* s, const char * c)
{
    return qApp->translate( "QWSSoundServer", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QWSSoundServer::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QWSSoundServer", "QObject",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QWSSoundClient::className() const
{
    return "QWSSoundClient";
}

QMetaObject *QWSSoundClient::metaObj = 0;

#ifdef QWS
static class QWSSoundClient_metaObj_Unloader {
public:
    ~QWSSoundClient_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QWSSoundClient" );
    }
} QWSSoundClient_metaObj_unloader;
#endif

void QWSSoundClient::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QWSSocket::className(), "QWSSocket") != 0 )
	badSuperclassWarning("QWSSoundClient","QWSSocket");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QWSSoundClient::tr(const char* s)
{
    return qApp->translate( "QWSSoundClient", s, 0 );
}

QString QWSSoundClient::tr(const char* s, const char * c)
{
    return qApp->translate( "QWSSoundClient", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QWSSoundClient::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QWSSocket::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QWSSoundClient::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    typedef void (QWSSoundClient::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    m1_t0 v1_0 = &QWSSoundClient::tryReadCommand;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QWSSoundClient::emitConnectionRefused;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    QMetaData *slot_tbl = QMetaObject::new_metadata(2);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(2);
    slot_tbl[0].name = "tryReadCommand()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    slot_tbl[1].name = "emitConnectionRefused()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Private;
    typedef void (QWSSoundClient::*m2_t0)(int);
    typedef void (QObject::*om2_t0)(int);
    typedef void (QWSSoundClient::*m2_t1)(int);
    typedef void (QObject::*om2_t1)(int);
    typedef void (QWSSoundClient::*m2_t2)(int,QWSSoundClient::DeviceErrors);
    typedef void (QObject::*om2_t2)(int,QWSSoundClient::DeviceErrors);
    m2_t0 v2_0 = &QWSSoundClient::soundCompleted;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QWSSoundClient::deviceReady;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QWSSoundClient::deviceError;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    QMetaData *signal_tbl = QMetaObject::new_metadata(3);
    signal_tbl[0].name = "soundCompleted(int)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "deviceReady(int)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "deviceError(int,QWSSoundClient::DeviceErrors)";
    signal_tbl[2].ptr = (QMember)ov2_2;
    metaObj = QMetaObject::new_metaobject(
	"QWSSoundClient", "QWSSocket",
	slot_tbl, 2,
	signal_tbl, 3,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL soundCompleted
void QWSSoundClient::soundCompleted( int t0 )
{
    activate_signal( "soundCompleted(int)", t0 );
}

// SIGNAL deviceReady
void QWSSoundClient::deviceReady( int t0 )
{
    activate_signal( "deviceReady(int)", t0 );
}

// SIGNAL deviceError
void QWSSoundClient::deviceError( int t0, QWSSoundClient::DeviceErrors t1 )
{
    // No builtin function for signal parameter type int,QWSSoundClient::DeviceErrors
    QConnectionList *clist = receivers("deviceError(int,QWSSoundClient::DeviceErrors)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,QWSSoundClient::DeviceErrors);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}


const char *QWSSoundServerSocket::className() const
{
    return "QWSSoundServerSocket";
}

QMetaObject *QWSSoundServerSocket::metaObj = 0;

#ifdef QWS
static class QWSSoundServerSocket_metaObj_Unloader {
public:
    ~QWSSoundServerSocket_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QWSSoundServerSocket" );
    }
} QWSSoundServerSocket_metaObj_unloader;
#endif

void QWSSoundServerSocket::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QWSServerSocket::className(), "QWSServerSocket") != 0 )
	badSuperclassWarning("QWSSoundServerSocket","QWSServerSocket");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QWSSoundServerSocket::tr(const char* s)
{
    return qApp->translate( "QWSSoundServerSocket", s, 0 );
}

QString QWSSoundServerSocket::tr(const char* s, const char * c)
{
    return qApp->translate( "QWSSoundServerSocket", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QWSSoundServerSocket::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QWSServerSocket::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    typedef void (QWSSoundServerSocket::*m2_t0)(int,int,const QString&);
    typedef void (QObject::*om2_t0)(int,int,const QString&);
    typedef void (QWSSoundServerSocket::*m2_t1)(int,int,const QString&,int,int);
    typedef void (QObject::*om2_t1)(int,int,const QString&,int,int);
    typedef void (QWSSoundServerSocket::*m2_t2)(int,int,const QString&,int,int,int,int);
    typedef void (QObject::*om2_t2)(int,int,const QString&,int,int,int,int);
    typedef void (QWSSoundServerSocket::*m2_t3)(int,int);
    typedef void (QObject::*om2_t3)(int,int);
    typedef void (QWSSoundServerSocket::*m2_t4)(int,int);
    typedef void (QObject::*om2_t4)(int,int);
    typedef void (QWSSoundServerSocket::*m2_t5)(int,int);
    typedef void (QObject::*om2_t5)(int,int);
    typedef void (QWSSoundServerSocket::*m2_t6)(int,int,int,int);
    typedef void (QObject::*om2_t6)(int,int,int,int);
    typedef void (QWSSoundServerSocket::*m2_t7)(int,int,bool);
    typedef void (QObject::*om2_t7)(int,int,bool);
    typedef void (QWSSoundServerSocket::*m2_t8)(int);
    typedef void (QObject::*om2_t8)(int);
    typedef void (QWSSoundServerSocket::*m2_t9)(bool);
    typedef void (QObject::*om2_t9)(bool);
    typedef void (QWSSoundServerSocket::*m2_t10)(int,int);
    typedef void (QObject::*om2_t10)(int,int);
    typedef void (QWSSoundServerSocket::*m2_t11)(int,int);
    typedef void (QObject::*om2_t11)(int,int);
    typedef void (QWSSoundServerSocket::*m2_t12)(int,int,int);
    typedef void (QObject::*om2_t12)(int,int,int);
    m2_t0 v2_0 = &QWSSoundServerSocket::playFile;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QWSSoundServerSocket::playFile;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QWSSoundServerSocket::playRawFile;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    m2_t3 v2_3 = &QWSSoundServerSocket::pauseFile;
    om2_t3 ov2_3 = (om2_t3)v2_3;
    m2_t4 v2_4 = &QWSSoundServerSocket::stopFile;
    om2_t4 ov2_4 = (om2_t4)v2_4;
    m2_t5 v2_5 = &QWSSoundServerSocket::resumeFile;
    om2_t5 ov2_5 = (om2_t5)v2_5;
    m2_t6 v2_6 = &QWSSoundServerSocket::setVolume;
    om2_t6 ov2_6 = (om2_t6)v2_6;
    m2_t7 v2_7 = &QWSSoundServerSocket::setMute;
    om2_t7 ov2_7 = (om2_t7)v2_7;
    m2_t8 v2_8 = &QWSSoundServerSocket::stopAll;
    om2_t8 ov2_8 = (om2_t8)v2_8;
    m2_t9 v2_9 = &QWSSoundServerSocket::playPriorityOnly;
    om2_t9 ov2_9 = (om2_t9)v2_9;
    m2_t10 v2_10 = &QWSSoundServerSocket::soundFileCompleted;
    om2_t10 ov2_10 = (om2_t10)v2_10;
    m2_t11 v2_11 = &QWSSoundServerSocket::deviceReady;
    om2_t11 ov2_11 = (om2_t11)v2_11;
    m2_t12 v2_12 = &QWSSoundServerSocket::deviceError;
    om2_t12 ov2_12 = (om2_t12)v2_12;
    QMetaData *signal_tbl = QMetaObject::new_metadata(13);
    signal_tbl[0].name = "playFile(int,int,const QString&)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "playFile(int,int,const QString&,int,int)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "playRawFile(int,int,const QString&,int,int,int,int)";
    signal_tbl[2].ptr = (QMember)ov2_2;
    signal_tbl[3].name = "pauseFile(int,int)";
    signal_tbl[3].ptr = (QMember)ov2_3;
    signal_tbl[4].name = "stopFile(int,int)";
    signal_tbl[4].ptr = (QMember)ov2_4;
    signal_tbl[5].name = "resumeFile(int,int)";
    signal_tbl[5].ptr = (QMember)ov2_5;
    signal_tbl[6].name = "setVolume(int,int,int,int)";
    signal_tbl[6].ptr = (QMember)ov2_6;
    signal_tbl[7].name = "setMute(int,int,bool)";
    signal_tbl[7].ptr = (QMember)ov2_7;
    signal_tbl[8].name = "stopAll(int)";
    signal_tbl[8].ptr = (QMember)ov2_8;
    signal_tbl[9].name = "playPriorityOnly(bool)";
    signal_tbl[9].ptr = (QMember)ov2_9;
    signal_tbl[10].name = "soundFileCompleted(int,int)";
    signal_tbl[10].ptr = (QMember)ov2_10;
    signal_tbl[11].name = "deviceReady(int,int)";
    signal_tbl[11].ptr = (QMember)ov2_11;
    signal_tbl[12].name = "deviceError(int,int,int)";
    signal_tbl[12].ptr = (QMember)ov2_12;
    metaObj = QMetaObject::new_metaobject(
	"QWSSoundServerSocket", "QWSServerSocket",
	0, 0,
	signal_tbl, 13,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL playFile
void QWSSoundServerSocket::playFile( int t0, int t1, const QString& t2 )
{
    // No builtin function for signal parameter type int,int,const QString&
    QConnectionList *clist = receivers("playFile(int,int,const QString&)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,int);
    typedef void (QObject::*RT3)(int,int,const QString&);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    RT3 r3;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	    case 3:
#ifdef Q_FP_CCAST_BROKEN
		r3 = reinterpret_cast<RT3>(*(c->member()));
#else
		r3 = (RT3)*(c->member());
#endif
		(object->*r3)(t0, t1, t2);
		break;
	}
    }
}

// SIGNAL playFile
void QWSSoundServerSocket::playFile( int t0, int t1, const QString& t2, int t3, int t4 )
{
    // No builtin function for signal parameter type int,int,const QString&,int,int
    QConnectionList *clist = receivers("playFile(int,int,const QString&,int,int)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,int);
    typedef void (QObject::*RT3)(int,int,const QString&);
    typedef void (QObject::*RT4)(int,int,const QString&,int);
    typedef void (QObject::*RT5)(int,int,const QString&,int,int);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    RT3 r3;
    RT4 r4;
    RT5 r5;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	    case 3:
#ifdef Q_FP_CCAST_BROKEN
		r3 = reinterpret_cast<RT3>(*(c->member()));
#else
		r3 = (RT3)*(c->member());
#endif
		(object->*r3)(t0, t1, t2);
		break;
	    case 4:
#ifdef Q_FP_CCAST_BROKEN
		r4 = reinterpret_cast<RT4>(*(c->member()));
#else
		r4 = (RT4)*(c->member());
#endif
		(object->*r4)(t0, t1, t2, t3);
		break;
	    case 5:
#ifdef Q_FP_CCAST_BROKEN
		r5 = reinterpret_cast<RT5>(*(c->member()));
#else
		r5 = (RT5)*(c->member());
#endif
		(object->*r5)(t0, t1, t2, t3, t4);
		break;
	}
    }
}

// SIGNAL playRawFile
void QWSSoundServerSocket::playRawFile( int t0, int t1, const QString& t2, int t3, int t4, int t5, int t6 )
{
    // No builtin function for signal parameter type int,int,const QString&,int,int,int,int
    QConnectionList *clist = receivers("playRawFile(int,int,const QString&,int,int,int,int)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,int);
    typedef void (QObject::*RT3)(int,int,const QString&);
    typedef void (QObject::*RT4)(int,int,const QString&,int);
    typedef void (QObject::*RT5)(int,int,const QString&,int,int);
    typedef void (QObject::*RT6)(int,int,const QString&,int,int,int);
    typedef void (QObject::*RT7)(int,int,const QString&,int,int,int,int);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    RT3 r3;
    RT4 r4;
    RT5 r5;
    RT6 r6;
    RT7 r7;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	    case 3:
#ifdef Q_FP_CCAST_BROKEN
		r3 = reinterpret_cast<RT3>(*(c->member()));
#else
		r3 = (RT3)*(c->member());
#endif
		(object->*r3)(t0, t1, t2);
		break;
	    case 4:
#ifdef Q_FP_CCAST_BROKEN
		r4 = reinterpret_cast<RT4>(*(c->member()));
#else
		r4 = (RT4)*(c->member());
#endif
		(object->*r4)(t0, t1, t2, t3);
		break;
	    case 5:
#ifdef Q_FP_CCAST_BROKEN
		r5 = reinterpret_cast<RT5>(*(c->member()));
#else
		r5 = (RT5)*(c->member());
#endif
		(object->*r5)(t0, t1, t2, t3, t4);
		break;
	    case 6:
#ifdef Q_FP_CCAST_BROKEN
		r6 = reinterpret_cast<RT6>(*(c->member()));
#else
		r6 = (RT6)*(c->member());
#endif
		(object->*r6)(t0, t1, t2, t3, t4, t5);
		break;
	    case 7:
#ifdef Q_FP_CCAST_BROKEN
		r7 = reinterpret_cast<RT7>(*(c->member()));
#else
		r7 = (RT7)*(c->member());
#endif
		(object->*r7)(t0, t1, t2, t3, t4, t5, t6);
		break;
	}
    }
}

// SIGNAL pauseFile
void QWSSoundServerSocket::pauseFile( int t0, int t1 )
{
    // No builtin function for signal parameter type int,int
    QConnectionList *clist = receivers("pauseFile(int,int)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,int);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL stopFile
void QWSSoundServerSocket::stopFile( int t0, int t1 )
{
    // No builtin function for signal parameter type int,int
    QConnectionList *clist = receivers("stopFile(int,int)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,int);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL resumeFile
void QWSSoundServerSocket::resumeFile( int t0, int t1 )
{
    // No builtin function for signal parameter type int,int
    QConnectionList *clist = receivers("resumeFile(int,int)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,int);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL setVolume
void QWSSoundServerSocket::setVolume( int t0, int t1, int t2, int t3 )
{
    // No builtin function for signal parameter type int,int,int,int
    QConnectionList *clist = receivers("setVolume(int,int,int,int)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,int);
    typedef void (QObject::*RT3)(int,int,int);
    typedef void (QObject::*RT4)(int,int,int,int);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    RT3 r3;
    RT4 r4;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	    case 3:
#ifdef Q_FP_CCAST_BROKEN
		r3 = reinterpret_cast<RT3>(*(c->member()));
#else
		r3 = (RT3)*(c->member());
#endif
		(object->*r3)(t0, t1, t2);
		break;
	    case 4:
#ifdef Q_FP_CCAST_BROKEN
		r4 = reinterpret_cast<RT4>(*(c->member()));
#else
		r4 = (RT4)*(c->member());
#endif
		(object->*r4)(t0, t1, t2, t3);
		break;
	}
    }
}

// SIGNAL setMute
void QWSSoundServerSocket::setMute( int t0, int t1, bool t2 )
{
    // No builtin function for signal parameter type int,int,bool
    QConnectionList *clist = receivers("setMute(int,int,bool)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,int);
    typedef void (QObject::*RT3)(int,int,bool);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    RT3 r3;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	    case 3:
#ifdef Q_FP_CCAST_BROKEN
		r3 = reinterpret_cast<RT3>(*(c->member()));
#else
		r3 = (RT3)*(c->member());
#endif
		(object->*r3)(t0, t1, t2);
		break;
	}
    }
}

// SIGNAL stopAll
void QWSSoundServerSocket::stopAll( int t0 )
{
    activate_signal( "stopAll(int)", t0 );
}

// SIGNAL playPriorityOnly
void QWSSoundServerSocket::playPriorityOnly( bool t0 )
{
    activate_signal_bool( "playPriorityOnly(bool)", t0 );
}

// SIGNAL soundFileCompleted
void QWSSoundServerSocket::soundFileCompleted( int t0, int t1 )
{
    // No builtin function for signal parameter type int,int
    QConnectionList *clist = receivers("soundFileCompleted(int,int)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,int);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL deviceReady
void QWSSoundServerSocket::deviceReady( int t0, int t1 )
{
    // No builtin function for signal parameter type int,int
    QConnectionList *clist = receivers("deviceReady(int,int)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,int);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL deviceError
void QWSSoundServerSocket::deviceError( int t0, int t1, int t2 )
{
    // No builtin function for signal parameter type int,int,int
    QConnectionList *clist = receivers("deviceError(int,int,int)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(int);
    typedef void (QObject::*RT2)(int,int);
    typedef void (QObject::*RT3)(int,int,int);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    RT3 r3;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	    case 3:
#ifdef Q_FP_CCAST_BROKEN
		r3 = reinterpret_cast<RT3>(*(c->member()));
#else
		r3 = (RT3)*(c->member());
#endif
		(object->*r3)(t0, t1, t2);
		break;
	}
    }
}


const char *QWSManager::className() const
{
    return "QWSManager";
}

QMetaObject *QWSManager::metaObj = 0;

#ifdef QWS
static class QWSManager_metaObj_Unloader {
public:
    ~QWSManager_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QWSManager" );
    }
} QWSManager_metaObj_unloader;
#endif

void QWSManager::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QWSManager","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QWSManager::tr(const char* s)
{
    return qApp->translate( "QWSManager", s, 0 );
}

QString QWSManager::tr(const char* s, const char * c)
{
    return qApp->translate( "QWSManager", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QWSManager::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QWSManager::*m1_t0)(int);
    typedef void (QObject::*om1_t0)(int);
    typedef void (QWSManager::*m1_t1)(int);
    typedef void (QObject::*om1_t1)(int);
    m1_t0 v1_0 = &QWSManager::menuActivated;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QWSManager::styleMenuActivated;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    QMetaData *slot_tbl = QMetaObject::new_metadata(2);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(2);
    slot_tbl[0].name = "menuActivated(int)";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Protected;
    slot_tbl[1].name = "styleMenuActivated(int)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Protected;
    metaObj = QMetaObject::new_metaobject(
	"QWSManager", "QObject",
	slot_tbl, 2,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QWSMouseHandler::className() const
{
    return "QWSMouseHandler";
}

QMetaObject *QWSMouseHandler::metaObj = 0;

#ifdef QWS
static class QWSMouseHandler_metaObj_Unloader {
public:
    ~QWSMouseHandler_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QWSMouseHandler" );
    }
} QWSMouseHandler_metaObj_unloader;
#endif

void QWSMouseHandler::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QWSMouseHandler","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QWSMouseHandler::tr(const char* s)
{
    return qApp->translate( "QWSMouseHandler", s, 0 );
}

QString QWSMouseHandler::tr(const char* s, const char * c)
{
    return qApp->translate( "QWSMouseHandler", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QWSMouseHandler::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    typedef void (QWSMouseHandler::*m2_t0)(const QPoint&,int);
    typedef void (QObject::*om2_t0)(const QPoint&,int);
    m2_t0 v2_0 = &QWSMouseHandler::mouseChanged;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    QMetaData *signal_tbl = QMetaObject::new_metadata(1);
    signal_tbl[0].name = "mouseChanged(const QPoint&,int)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    metaObj = QMetaObject::new_metaobject(
	"QWSMouseHandler", "QObject",
	0, 0,
	signal_tbl, 1,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL mouseChanged
void QWSMouseHandler::mouseChanged( const QPoint& t0, int t1 )
{
    // No builtin function for signal parameter type const QPoint&,int
    QConnectionList *clist = receivers("mouseChanged(const QPoint&,int)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(const QPoint&);
    typedef void (QObject::*RT2)(const QPoint&,int);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}


const char *QCalibratedMouseHandler::className() const
{
    return "QCalibratedMouseHandler";
}

QMetaObject *QCalibratedMouseHandler::metaObj = 0;

#ifdef QWS
static class QCalibratedMouseHandler_metaObj_Unloader {
public:
    ~QCalibratedMouseHandler_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QCalibratedMouseHandler" );
    }
} QCalibratedMouseHandler_metaObj_unloader;
#endif

void QCalibratedMouseHandler::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QWSMouseHandler::className(), "QWSMouseHandler") != 0 )
	badSuperclassWarning("QCalibratedMouseHandler","QWSMouseHandler");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QCalibratedMouseHandler::tr(const char* s)
{
    return qApp->translate( "QCalibratedMouseHandler", s, 0 );
}

QString QCalibratedMouseHandler::tr(const char* s, const char * c)
{
    return qApp->translate( "QCalibratedMouseHandler", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QCalibratedMouseHandler::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QWSMouseHandler::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    QMetaData::Access *slot_tbl_access = 0;
    metaObj = QMetaObject::new_metaobject(
	"QCalibratedMouseHandler", "QWSMouseHandler",
	0, 0,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QVNCServer::className() const
{
    return "QVNCServer";
}

QMetaObject *QVNCServer::metaObj = 0;

#ifdef QWS
static class QVNCServer_metaObj_Unloader {
public:
    ~QVNCServer_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QVNCServer" );
    }
} QVNCServer_metaObj_unloader;
#endif

void QVNCServer::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QServerSocket::className(), "QServerSocket") != 0 )
	badSuperclassWarning("QVNCServer","QServerSocket");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QVNCServer::tr(const char* s)
{
    return qApp->translate( "QVNCServer", s, 0 );
}

QString QVNCServer::tr(const char* s, const char * c)
{
    return qApp->translate( "QVNCServer", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QVNCServer::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QServerSocket::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QVNCServer::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    typedef void (QVNCServer::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    typedef void (QVNCServer::*m1_t2)();
    typedef void (QObject::*om1_t2)();
    m1_t0 v1_0 = &QVNCServer::readClient;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QVNCServer::checkUpdate;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QVNCServer::discardClient;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    QMetaData *slot_tbl = QMetaObject::new_metadata(3);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(3);
    slot_tbl[0].name = "readClient()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    slot_tbl[1].name = "checkUpdate()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Private;
    slot_tbl[2].name = "discardClient()";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Private;
    metaObj = QMetaObject::new_metaobject(
	"QVNCServer", "QServerSocket",
	slot_tbl, 3,
	0, 0,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}


const char *QWSServer::className() const
{
    return "QWSServer";
}

QMetaObject *QWSServer::metaObj = 0;

#ifdef QWS
static class QWSServer_metaObj_Unloader {
public:
    ~QWSServer_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QWSServer" );
    }
} QWSServer_metaObj_unloader;
#endif

void QWSServer::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QWSServerSocket::className(), "QWSServerSocket") != 0 )
	badSuperclassWarning("QWSServer","QWSServerSocket");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QWSServer::tr(const char* s)
{
    return qApp->translate( "QWSServer", s, 0 );
}

QString QWSServer::tr(const char* s, const char * c)
{
    return qApp->translate( "QWSServer", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QWSServer::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QWSServerSocket::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QWSServer::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    typedef void (QWSServer::*m1_t1)();
    typedef void (QObject::*om1_t1)();
    typedef void (QWSServer::*m1_t2)(const QPoint&,int);
    typedef void (QObject::*om1_t2)(const QPoint&,int);
    typedef void (QWSServer::*m1_t3)();
    typedef void (QObject::*om1_t3)();
    typedef void (QWSServer::*m1_t4)();
    typedef void (QObject::*om1_t4)();
    typedef void (QWSServer::*m1_t5)();
    typedef void (QObject::*om1_t5)();
    m1_t0 v1_0 = &QWSServer::clientClosed;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QWSServer::doClient;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    m1_t2 v1_2 = &QWSServer::setMouse;
    om1_t2 ov1_2 = (om1_t2)v1_2;
    m1_t3 v1_3 = &QWSServer::screenSaverWake;
    om1_t3 ov1_3 = (om1_t3)v1_3;
    m1_t4 v1_4 = &QWSServer::screenSaverSleep;
    om1_t4 ov1_4 = (om1_t4)v1_4;
    m1_t5 v1_5 = &QWSServer::screenSaverTimeout;
    om1_t5 ov1_5 = (om1_t5)v1_5;
    QMetaData *slot_tbl = QMetaObject::new_metadata(6);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(6);
    slot_tbl[0].name = "clientClosed()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    slot_tbl[1].name = "doClient()";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Private;
    slot_tbl[2].name = "setMouse(const QPoint&,int)";
    slot_tbl[2].ptr = (QMember)ov1_2;
    slot_tbl_access[2] = QMetaData::Private;
    slot_tbl[3].name = "screenSaverWake()";
    slot_tbl[3].ptr = (QMember)ov1_3;
    slot_tbl_access[3] = QMetaData::Private;
    slot_tbl[4].name = "screenSaverSleep()";
    slot_tbl[4].ptr = (QMember)ov1_4;
    slot_tbl_access[4] = QMetaData::Private;
    slot_tbl[5].name = "screenSaverTimeout()";
    slot_tbl[5].ptr = (QMember)ov1_5;
    slot_tbl_access[5] = QMetaData::Private;
    typedef void (QWSServer::*m2_t0)(QWSWindow*,QWSServer::WindowEvent);
    typedef void (QObject::*om2_t0)(QWSWindow*,QWSServer::WindowEvent);
    typedef void (QWSServer::*m2_t1)(const QString&);
    typedef void (QObject::*om2_t1)(const QString&);
    typedef void (QWSServer::*m2_t2)(const QString&);
    typedef void (QObject::*om2_t2)(const QString&);
    typedef void (QWSServer::*m2_t3)(const QString&);
    typedef void (QObject::*om2_t3)(const QString&);
    m2_t0 v2_0 = &QWSServer::windowEvent;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QWSServer::newChannel;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    m2_t2 v2_2 = &QWSServer::removedChannel;
    om2_t2 ov2_2 = (om2_t2)v2_2;
    m2_t3 v2_3 = &QWSServer::markedText;
    om2_t3 ov2_3 = (om2_t3)v2_3;
    QMetaData *signal_tbl = QMetaObject::new_metadata(4);
    signal_tbl[0].name = "windowEvent(QWSWindow*,QWSServer::WindowEvent)";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "newChannel(const QString&)";
    signal_tbl[1].ptr = (QMember)ov2_1;
    signal_tbl[2].name = "removedChannel(const QString&)";
    signal_tbl[2].ptr = (QMember)ov2_2;
    signal_tbl[3].name = "markedText(const QString&)";
    signal_tbl[3].ptr = (QMember)ov2_3;
    metaObj = QMetaObject::new_metaobject(
	"QWSServer", "QWSServerSocket",
	slot_tbl, 6,
	signal_tbl, 4,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL windowEvent
void QWSServer::windowEvent( QWSWindow* t0, QWSServer::WindowEvent t1 )
{
    // No builtin function for signal parameter type QWSWindow*,QWSServer::WindowEvent
    QConnectionList *clist = receivers("windowEvent(QWSWindow*,QWSServer::WindowEvent)");
    if ( !clist || signalsBlocked() )
	return;
    typedef void (QObject::*RT0)();
    typedef void (QObject::*RT1)(QWSWindow*);
    typedef void (QObject::*RT2)(QWSWindow*,QWSServer::WindowEvent);
    RT0 r0;
    RT1 r1;
    RT2 r2;
    QConnectionListIt it(*clist);
    QConnection   *c;
    QSenderObject *object;
    while ( (c=it.current()) ) {
	++it;
	object = (QSenderObject*)c->object();
	object->setSender( this );
	switch ( c->numArgs() ) {
	    case 0:
#ifdef Q_FP_CCAST_BROKEN
		r0 = reinterpret_cast<RT0>(*(c->member()));
#else
		r0 = (RT0)*(c->member());
#endif
		(object->*r0)();
		break;
	    case 1:
#ifdef Q_FP_CCAST_BROKEN
		r1 = reinterpret_cast<RT1>(*(c->member()));
#else
		r1 = (RT1)*(c->member());
#endif
		(object->*r1)(t0);
		break;
	    case 2:
#ifdef Q_FP_CCAST_BROKEN
		r2 = reinterpret_cast<RT2>(*(c->member()));
#else
		r2 = (RT2)*(c->member());
#endif
		(object->*r2)(t0, t1);
		break;
	}
    }
}

// SIGNAL newChannel
void QWSServer::newChannel( const QString& t0 )
{
    activate_signal_strref( "newChannel(const QString&)", t0 );
}

// SIGNAL removedChannel
void QWSServer::removedChannel( const QString& t0 )
{
    activate_signal_strref( "removedChannel(const QString&)", t0 );
}

// SIGNAL markedText
void QWSServer::markedText( const QString& t0 )
{
    activate_signal_strref( "markedText(const QString&)", t0 );
}


const char *QWSClient::className() const
{
    return "QWSClient";
}

QMetaObject *QWSClient::metaObj = 0;

#ifdef QWS
static class QWSClient_metaObj_Unloader {
public:
    ~QWSClient_metaObj_Unloader()
    {
         if ( objectDict )
             objectDict->remove( "QWSClient" );
    }
} QWSClient_metaObj_unloader;
#endif

void QWSClient::initMetaObject()
{
    if ( metaObj )
	return;
    if ( qstrcmp(QObject::className(), "QObject") != 0 )
	badSuperclassWarning("QWSClient","QObject");
    (void) staticMetaObject();
}

#ifndef QT_NO_TRANSLATION

QString QWSClient::tr(const char* s)
{
    return qApp->translate( "QWSClient", s, 0 );
}

QString QWSClient::tr(const char* s, const char * c)
{
    return qApp->translate( "QWSClient", s, c );
}

#endif // QT_NO_TRANSLATION

QMetaObject* QWSClient::staticMetaObject()
{
    if ( metaObj )
	return metaObj;
    (void) QObject::staticMetaObject();
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    typedef void (QWSClient::*m1_t0)();
    typedef void (QObject::*om1_t0)();
    typedef void (QWSClient::*m1_t1)(int);
    typedef void (QObject::*om1_t1)(int);
    m1_t0 v1_0 = &QWSClient::closeHandler;
    om1_t0 ov1_0 = (om1_t0)v1_0;
    m1_t1 v1_1 = &QWSClient::errorHandler;
    om1_t1 ov1_1 = (om1_t1)v1_1;
    QMetaData *slot_tbl = QMetaObject::new_metadata(2);
    QMetaData::Access *slot_tbl_access = QMetaObject::new_metaaccess(2);
    slot_tbl[0].name = "closeHandler()";
    slot_tbl[0].ptr = (QMember)ov1_0;
    slot_tbl_access[0] = QMetaData::Private;
    slot_tbl[1].name = "errorHandler(int)";
    slot_tbl[1].ptr = (QMember)ov1_1;
    slot_tbl_access[1] = QMetaData::Private;
    typedef void (QWSClient::*m2_t0)();
    typedef void (QObject::*om2_t0)();
    typedef void (QWSClient::*m2_t1)();
    typedef void (QObject::*om2_t1)();
    m2_t0 v2_0 = &QWSClient::connectionClosed;
    om2_t0 ov2_0 = (om2_t0)v2_0;
    m2_t1 v2_1 = &QWSClient::readyRead;
    om2_t1 ov2_1 = (om2_t1)v2_1;
    QMetaData *signal_tbl = QMetaObject::new_metadata(2);
    signal_tbl[0].name = "connectionClosed()";
    signal_tbl[0].ptr = (QMember)ov2_0;
    signal_tbl[1].name = "readyRead()";
    signal_tbl[1].ptr = (QMember)ov2_1;
    metaObj = QMetaObject::new_metaobject(
	"QWSClient", "QObject",
	slot_tbl, 2,
	signal_tbl, 2,
#ifndef QT_NO_PROPERTIES
	0, 0,
	0, 0,
#endif // QT_NO_PROPERTIES
	0, 0 );
    metaObj->set_slot_access( slot_tbl_access );
#ifndef QT_NO_PROPERTIES
#endif // QT_NO_PROPERTIES
    return metaObj;
}

// SIGNAL connectionClosed
void QWSClient::connectionClosed()
{
    activate_signal( "connectionClosed()" );
}

// SIGNAL readyRead
void QWSClient::readyRead()
{
    activate_signal( "readyRead()" );
}
