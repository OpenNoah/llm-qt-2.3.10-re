#!/bin/sh
# build-mt.sh [make args...]: build the threaded library (libqte-mt) from
# this tree.
#
# The vendor built libqte and libqte-mt from the same source; only the make
# variables differ (they are the ones the stock src-mt.mk passes; this tree's
# configure does not generate that pass). Qt 2.3 puts objects next to the
# sources, so the threaded build runs in a mirror of this tree (sources,
# generated Makefiles, bin/moc), by default ../build/qt-2.3.10-mt (MTDIR=...
# to change). rsync keeps mtimes, so rebuilds are incremental. The result is
# copied into this tree's lib/ next to libqte.
#
# Extra arguments go to make, e.g. the link environment:
#   ./build-mt.sh SYSCONF_LFLAGS="-B<linkenv> -L<linkenv> -L<rootfs>/usr/lib -L<rootfs>/lib" -j8
set -e
QT=$(cd "$(dirname "$0")" && pwd)
MT=${MTDIR:-$QT/../build/qt-2.3.10-mt}
[ -f "$QT/src/Makefile" ] || { echo "run configure-noah.sh first" >&2; exit 1; }
mkdir -p "$MT"
MT=$(cd "$MT" && pwd)
rsync -a --delete --exclude=/.git --exclude='*.o' --exclude='/lib/lib*' "$QT/" "$MT/"
QTDIR=$MT make -C "$MT/src" QTDIR="$MT" \
    'QT_THREAD_SUFFIX=-mt' \
    'QT_LFLAGS_MT=$(SYSCONF_LFLAGS_THREAD) $(SYSCONF_LIBS_THREAD)' \
    'QT_CXX_MT=$(SYSCONF_CXXFLAGS_THREAD) -DQT_THREAD_SUPPORT' \
    'QT_C_MT=$(SYSCONF_CFLAGS_THREAD) -DQT_THREAD_SUPPORT' \
    "$@"
cp -P "$MT"/lib/libqte-mt.so* "$QT/lib/"
