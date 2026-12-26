#pragma once

#include "types.h"
#include "code_02085794.h"
#include "code_020d1600.h"

struct Unk02067e0c;
struct Unkov027_020d00c0;
struct Unkov027_020d0234;
struct Unkov027_020d03acB;
struct Unkov027_020d0c50;
struct Unkov027_020d1530;
#ifdef __cplusplus
extern "C" {
#endif

struct Unk02067e0c {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ u8 mUnk_04;
};

struct Unkov027_020d00c0 {
    /* 000 */ u8 pad_00[0x48];
    /* 048 */ s32 mUnk_48;
    /* 04c */ struct Unk02067e0c mUnk_4c;
    /* 051 */ u8 pad_51[0xff];
    /* 150 */ s32 mUnk_150;
};

struct Unkov027_020d0234 {
    /* 0 */ u8 pad_00[0x1];
};

struct Unkov027_020d0c50 {
    /* 0 */ u8 pad_00[0x1];
};

struct Unkov027_020d03acB {
    /* 0000 */ u8 pad_00[0xf00];
    /* 0f00 */ struct Unkov027_020d0234 mUnk_f00;
    /* 0f01 */ u8 pad_f01[0xbf];
    /* 0fc0 */ struct Unkov027_020d0234 *mUnk_fc0;
    /* 0fc4 */ u16 mUnk_fc4;
    /* 0fc6 */ u16 mUnk_fc6;
    /* 0fc8 */ u16 mUnk_fc8;
    /* 0fca */ u16 mUnk_fca;
    /* 0fcc */ u16 mUnk_fcc;
    /* 0fce */ u8 pad_fce[0x12];
    /* 0fe0 */ struct Unkov027_020d0c50 mUnk_fe0;
    /* 0fe1 */ u8 pad_fe1[0x1f];
    /* 1000 */ struct Unkov027_020d00c0 mUnk_1000;
    /* 1154 */ s32 mUnk_1154;
    /* 1158 */ u16 mUnk_1158;
    /* 115a */ u16 mUnk_115a;
    /* 115c */ u16 mUnk_115c;
    /* 115e */ u16 mUnk_115e;
    /* 1160 */ s32 mUnk_1160;
    /* 1164 */ s32 mUnk_1164;
    /* 1168 */ u8 pad_1168[0x4];
    /* 116c */ s32 mUnk_116c;
    /* 1170 */ u8 mUnk_1170[6];
    /* 1176 */ u16 mUnk_1176;
    /* 1178 */ s32 mUnk_1178;
    /* 117c */ s32 (*mUnk_117c)(...);
    /* 1180 */ u8 mUnk_1180[1];
};

s32 WM_Initialize(void *workBuffer, WirelessMessageCallback callback, u16 dmaNo);
s32 func_02085864(struct Unkov027_020d03acB *a0, void (*a1)(...), u16 a2, s32 a3);
s32 func_0208587c(void *a0, s32 (*a1)(...), u16 a2, s32 a3);

#ifdef __cplusplus
}
#endif
