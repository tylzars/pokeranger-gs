#pragma once

#include "code_0208fc74.h"

#define ISDIGIT(c) (((c) < 0 || (c) >= 128) ? 0 : (data_020a1a6c[c] & 8))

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
extern const u16 data_020a1a6c[];
#ifdef __cplusplus
}
#endif
