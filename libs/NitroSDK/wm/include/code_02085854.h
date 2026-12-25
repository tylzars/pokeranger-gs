#pragma once

#include "types.h"
#include "code_020d1600.h"

struct Unk02067e0c;
struct Unkov027_020d00c0;
struct Unkov027_020d0234;
struct Unkov027_020d03acB;
struct Unkov027_020d0c50;
struct Unkov027_020d1530;
struct Unkov027_020d1e04;
struct Unkov027_020d5e0cB;
struct Unkov027_020eacb4B;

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

struct Unkov027_020d1e04 {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
};

struct Unkov027_020d5e0cB {
    /* 000 */ u8 pad_00[0x40];
    /* 040 */ u8 mUnk_40[0x2e4];
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ u8 pad_32c[0x4];
    /* 330 */ s32 mUnk_330;
    /* 334 */ s32 mUnk_334;
    /* 338 */ s32 (*mUnk_338)(...);
};

struct Unkov027_020eacb4B {
    /* 0000 */ s32 pad_00[968];
    /* 0f20 */ struct Unkov027_020d1530 *mUnk_f20;
    /* 0f24 */ u16 mUnk_f24;
    /* 0f26 */ u8 pad_f26[0x2];
    /* 0f28 */ s32 mUnk_f28;
    /* 0f2c */ u16 mUnk_f2c;
    /* 0f2e */ u16 mUnk_f2e;
    /* 0f30 */ u16 mUnk_f30;
    /* 0f32 */ u16 mUnk_f32;
    /* 0f34 */ u16 mUnk_f34;
    /* 0f36 */ u16 mUnk_f36;
    /* 0f38 */ u16 mUnk_f38;
    /* 0f3a */ u8 pad_f3a[0x18];
    /* 0f52 */ u16 mUnk_f52;
    /* 0f54 */ u16 mUnk_f54;
    /* 0f56 */ u16 mUnk_f56;
    /* 0f58 */ s32 pad_f58[2];
    /* 0f60 */ u8 mUnk_f60[0xa0];
    /* 1000 */ struct Unkov027_020d5e0cB mUnk_1000;
    /* 133c */ s32 mUnk_133c;
    /* 1340 */ s32 pad_1340[1];
    /* 1344 */ s32 (*mUnk_1344)(...);
    /* 1348 */ u16 mUnk_1348;
    /* 134a */ u16 mUnk_134a;
    /* 134c */ s32 mUnk_134c;
    /* 1350 */ u8 mUnk_1350;
    /* 1351 */ u8 mUnk_1351;
    /* 1352 */ u8 pad_1352[0x2];
    /* 1354 */ s32 mUnk_1354;
    /* 1358 */ u16 mUnk_1358;
    /* 135a */ u16 mUnk_135a;
    /* 135c */ u16 mUnk_135c;
    /* 135e */ u8 mUnk_135e;
    /* 135f */ u8 mUnk_135f;
    /* 1360 */ u8 pad_1360[0x1];
    /* 1361 */ u8 mUnk_1361;
};

s32 func_02085854(void *a0, s32 (*a1)(...), u16 a2);
s32 func_02085864(struct Unkov027_020d03acB *a0, void (*a1)(...), u16 a2, s32 a3);
s32 func_0208587c(void *a0, s32 (*a1)(...), u16 a2, s32 a3);

#ifdef __cplusplus
}
#endif
