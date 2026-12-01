#
# Copyright (C) 2026 Wind River Systems, Inc.
#

do_install:append() {
    if ${@bb.utils.contains('PACKAGECONFIG', 'libnftnl', 'true', 'false', d)} ; then
        ln -sf ${sbindir}/xtables-nft-multi ${D}${sbindir}/ip6tables
    fi
}
