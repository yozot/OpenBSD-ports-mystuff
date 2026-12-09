# unconditionally builds .cmxs files
ONLY_FOR_ARCHS =	${OCAML_NATIVE_DYNLINK_ARCHS}

COMMENT =		platform for deductive program verification

V =			1.8.2
DISTNAME =		why3-${V}

CATEGORIES =		math lang

HOMEPAGE =		https://www.why3.org/

# LGPLv2.1 with linking exception
PERMIT_PACKAGE =	Yes

WANTLIB += c gmp m pthread

SITES =			https://why3.gitlabpages.inria.fr/releases/

MODULES =		lang/ocaml

BUILD_DEPENDS =		devel/ocaml-menhir \
			math/ocaml-zarith \
			sysutils/findlib
RUN_DEPENDS =		math/ocaml-zarith
LIB_DEPENDS =		devel/gmp

USE_GMAKE =		Yes
CONFIGURE_STYLE =	gnu
CONFIGURE_ARGS =	--disable-coq-libs \
			--disable-doc \
			--disable-emacs-compilation \
			--disable-hypothesis-selection \
			--disable-ide \
			--disable-isabelle-libs \
			--disable-java \
			--disable-js-of-ocaml \
			--disable-mpfr \
			--disable-pvs-libs \
			--disable-re \
			--disable-sexp \
			--disable-stackify \
			--disable-web-ide \
			--disable-zip \
			--disable-web-ide

ALL_TARGET =		all
INSTALL_TARGET =	install install-lib

NO_TEST =		Yes

.include <bsd.port.mk>
