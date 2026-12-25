#pragma once

#include "ov004/ap_scan.h"
#include "types.h"

struct Unkov004_022afd5c {
    /* 00 */ u32 mUnk_00[0x11];
};

extern const struct Unkov004_022afd5c data_ov004_022afd5c;
extern ApScan *gApScan;

extern "C" void ReleaseApScan(void);
s32 func_ov004_0228fe84(void);
