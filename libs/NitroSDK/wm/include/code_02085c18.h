#pragma once

#include "code_022ab20c.h"
#include "types.h"
#include "code_02085794.h"
#include "code_02084568.h"
#include "code_02085554.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WM_StartScanEx(WirelessMessageCallback a0, ScanExParam *a1);

#ifdef __cplusplus
}
#endif

struct Unk02071754B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ void *mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c[6];
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 mUnk_16[WIRELESS_SSID_MAX_LENGTH];
    /* 36 */ u16 mUnk_36;
    /* 38 */ u8 mUnk_38[4];
};

#ifdef __cplusplus
extern "C" {
#endif

#ifdef __cplusplus
}
#endif
