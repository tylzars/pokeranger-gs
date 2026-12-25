#pragma once

#include "code_0208fc74.h"
#include "code_02091614.h"
#include "code_02091d38.h"

#define XB ((unsigned char *) &x)

#ifdef __cplusplus
extern "C" {
#endif

char *FormatHexFloat(double x, char *end, FmtSpec spec);

#ifdef __cplusplus
}
#endif
