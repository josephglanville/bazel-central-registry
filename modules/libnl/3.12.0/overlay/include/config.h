/* Generated for the Bazel Central Registry overlay. */
#ifndef LIBNL_CONFIG_H_
#define LIBNL_CONFIG_H_

#define HAVE_DECL_GETPROTOBYNAME_R 1
#define HAVE_DECL_GETPROTOBYNUMBER_R 1
#define HAVE_DLFCN_H 1
#define HAVE_INTTYPES_H 1
#define HAVE_LIBPTHREAD 1
#define HAVE_STDINT_H 1
#define HAVE_STDIO_H 1
#define HAVE_STDLIB_H 1
#define HAVE_STRERROR_L 1
#define HAVE_STRINGS_H 1
#define HAVE_STRING_H 1
#define HAVE_SYS_STAT_H 1
#define HAVE_SYS_TYPES_H 1
#define HAVE_UNISTD_H 1
#define HAVE_WCHAR_H 1
#define NL_DEBUG 0
#define PACKAGE "libnl"
#define PACKAGE_BUGREPORT ""
#define PACKAGE_NAME "libnl"
#define PACKAGE_STRING "libnl 3.12.0"
#define PACKAGE_TARNAME "libnl"
#define PACKAGE_URL "http://www.infradead.org/~tgr/libnl/"
#define PACKAGE_VERSION "3.12.0"
#define STDC_HEADERS 1
#define VERSION "3.12.0"

#define _GNU_SOURCE 1
#define _NETBSD_SOURCE 1

#if defined(__BYTE_ORDER__) && (__BYTE_ORDER__ == __ORDER_BIG_ENDIAN__)
#define HAVE_BIG_ENDIAN 1
#define HAVE_LITTLE_ENDIAN 0
#else
#define HAVE_BIG_ENDIAN 0
#define HAVE_LITTLE_ENDIAN 1
#endif

#endif /* LIBNL_CONFIG_H_ */
