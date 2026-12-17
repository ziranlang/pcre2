/* Public interface of the 16-bit library linked into the Ziran runtime. */
#ifndef ZIRAN_PCRE2_H
#define ZIRAN_PCRE2_H

#ifndef PCRE2_CODE_UNIT_WIDTH
#define PCRE2_CODE_UNIT_WIDTH 16
#endif
#ifndef PCRE2_STATIC
#define PCRE2_STATIC 1
#endif

#include "../src/pcre2.h.generic"

#endif
