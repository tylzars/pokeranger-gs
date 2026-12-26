#pragma once

#include "types.h"
#include "code_02084568.h"
#include "code_02085794.h"
#include "multiboot_communication.h"

typedef struct Unk02085aec {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ void *mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a[6];
} Unk02085aec;

#ifdef __cplusplus
extern "C" {
#endif

int WM_EndParent(WirelessMessageCallback callback);
s32 WM_StartScan(WirelessMessageCallback callback, ScanParam *param);

#ifdef __cplusplus
}
#endif
