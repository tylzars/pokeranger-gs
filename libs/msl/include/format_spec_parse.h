#pragma once

#include "number_text_format.h"

#define IS_DIGIT(c) (((c) < 0 || (c) >= 128) ? 0 : (gCharTypeMap[c] & 8))

#ifdef __cplusplus
extern "C" {
#endif

const char *ParseFormatSpec(const char *fmt, char **ap, FmtSpec *out);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern const u16 gCharTypeMap[];
#ifdef __cplusplus
}
#endif
