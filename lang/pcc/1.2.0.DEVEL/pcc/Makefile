COMMENT =	portable C compiler

COMMIT =	5793c3e8f6b28da38bc25f057796d7c2b983f93f
DIST_TUPLE +=	github PortableCC pcc ${COMMIT} .
PKGNAME =	pcc-${PKGVER.pcc}

WANTLIB += c m

RUN_DEPENDS =	lang/pcc/1.2.0.DEVEL/pcc-libs>=${PKGVER.pcc-libs}

DEBUG_PACKAGES =	${BUILD_PACKAGES}

.include <bsd.port.mk>
