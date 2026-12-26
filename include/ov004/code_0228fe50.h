#pragma once

#include "ov004/ap_scan.h"
#include "types.h"

typedef struct Unkov004_022afd5c {
    /* 00 */ u32 mUnk_00[0x11];
} Unkov004_022afd5c;

#ifdef __cplusplus
extern "C" {
#endif

extern const struct Unkov004_022afd5c data_ov004_022afd5c;

void ReleaseApScan(void);
s32 func_ov004_0228fe84(void);

#ifdef __cplusplus
}
#endif
