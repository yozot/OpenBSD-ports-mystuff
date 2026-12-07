# Other architectures not fully supported yet
ONLY_FOR_ARCHS = amd64 i386 powerpc mips64

PCCVER =	1.2.0.DEVEL

## ** pcc **
## commit 5793c3e8f6b28da38bc25f057796d7c2b983f93f
## Author: Anders Magnusson <ragge@tethuvudet.se>
## Date:   Mon Nov 23 18:48:17 2026 +0100
## 
##     If __COUNTER__ is given as arg to a macro, check so that it will not be
##     expanded multiple times.
##     Fixes Issue#59 by Aleksey Cheusov.

PKGVER.pcc =	${PCCVER}.20261123

## ** pcc-libs **
## commit f2155b9a3c1c930c3470afa9d896013e07d68927
## Author: Anders Magnusson <ragge@tethuvudet.se>
## Date:   Sun Feb 8 21:58:36 2026 +0100
## 
##     Add __dso_handle as a pointer in linux crtbegin; seems like glibc needs it.
##     Fixes Issue #35.

PKGVER.pcc-libs =	${PCCVER}.20260208

MAINTAINER =	Yozo TODA <yozo@v007.vaio.ne.jp>

CATEGORIES ?=	lang

# permissive BSD and ISC style
PERMIT_PACKAGE =	Yes

# do not include OSREV
CONFIG ?=		${MACHINE_ARCH:S/amd64/x86_64/}-unknown-openbsd

CONFIGURE_STYLE ?=	gnu
CONFIGURE_ARGS ?=	--build=${CONFIG}

NO_TEST ?=		Yes
