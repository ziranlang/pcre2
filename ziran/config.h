/* Build configuration for the 16-bit library linked into the Ziran runtime.
 * Values here override the defaults in the upstream config.h.generic. */
#ifndef ZIRAN_PCRE2_CONFIG_H
#define ZIRAN_PCRE2_CONFIG_H

#define PCRE2_CODE_UNIT_WIDTH 16
#define SUPPORT_PCRE2_16 1
#define SUPPORT_UNICODE 1
#define PCRE2_STATIC 1

#define HAVE_INTTYPES_H 1
#define HAVE_LIMITS_H 1
#define HAVE_STDINT_H 1
#define HAVE_STDIO_H 1
#define HAVE_STDLIB_H 1
#define HAVE_STRING_H 1

#define LINK_SIZE 2
#define NEWLINE_DEFAULT 2
#define MATCH_LIMIT 10000000
#define MATCH_LIMIT_DEPTH MATCH_LIMIT
#define HEAP_LIMIT 20000000
#define PARENS_NEST_LIMIT 250
#define MAX_VARLOOKBEHIND 255

#include "../src/config.h.generic"

#endif
