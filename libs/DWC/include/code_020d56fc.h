#pragma once

#include "types.h"
#include "code_020d5524.h"
#include "code_02085794.h"
#include "code_020858dc.h"

struct Unkov027_020d63ec;

struct Unkov027_020d63ec {
    /* 0000 */ u8 mUnk_000[0xf00];
    /* 0f00 */ u8 pad_f00[0x20];
    /* 0f20 */ ParentParameter mUnk_f20;
    /* 0f58 */ u8 pad_f58[0x8];
    /* 0f60 */ u8 mUnk_f60[0xe0];
    /* 1040 */ u8 mUnk_1040[0x2e4];
    /* 1324 */ s32 mUnk_1324;
    /* 1328 */ s32 mUnk_1328;
    /* 132c */ u8 pad_132c[0x4];
    /* 1330 */ s32 mUnk_1330;
    /* 1334 */ s32 mUnk_1334;
    /* 1338 */ void (*mUnk_1338)();
    /* 133c */ s32 mUnk_133c;
    /* 1340 */ u8 pad_1340[0x4];
    /* 1344 */ s32 (*mUnk_1344)(...);
    /* 1348 */ u16 mUnk_1348;
    /* 134a */ u16 mUnk_134a;
    /* 134c */ s32 mUnk_134c;
    /* 1350 */ u8 mUnk_1350;
    /* 1351 */ u8 mUnk_1351;
    /* 1352 */ u8 pad_1352[0x2];
    /* 1354 */ u32 mUnk_1354;
    /* 1358 */ u16 mUnk_1358;
    /* 135a */ u16 mUnk_135a;
    /* 135c */ u16 mUnk_135c;
    /* 135e */ u8 mUnk_135e;
    /* 135f */ u8 mUnk_135f;
    /* 1360 */ u8 pad_1360;
    /* 1361 */ u8 mUnk_1361;
    /* 1362 */ u8 pad_1362[0x2];
};

struct Unkov027_020eacb4 {
    /* 0 */ struct Unkov027_020d63ec *mWork;
    /* 4 */ s32 mUnk_4;
};

#ifdef __cplusplus
extern "C" {
#endif

void func_ov027_020d56fc(s32 a0, s32 a1, u8 *a2);
s32 func_ov027_020d5738(void);
s32 func_ov027_020d5740(s32 a0);
s32 func_ov027_020d5758(s32 a0);
s32 func_ov027_020d577c(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unkov027_020eacb4 data_ov027_020eacb4;
#ifdef __cplusplus
}
#endif
