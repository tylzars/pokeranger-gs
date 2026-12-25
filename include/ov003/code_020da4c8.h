#pragma once

#include "types.h"
#include "main/code_0200910c.h"
#include "ov003/code_020d3f24.h"

struct Unkov003_020daef8X;
struct Unkov003_020daae4;
struct Unkov003_020daa50;
struct Unkov003_020da4c8;
struct Unkov003_020da83c;
struct Unk02052d68A;
class CCapturePichuSupport;
struct Unkov003_020da348;
struct Unkov003_020da888;
struct Unkov003_020daa18;
struct Unkov003_020dab1c;
struct Unkov003_020dab38;
struct Unkov003_020daff8W;
struct Unkov003_020daff8X;
struct Unkov003_020daff8Y;
struct Unkov003_020daff8Z;
struct Unkov003_0211e4dc;

struct Unkov003_020daa18 {
    /* 0000 */ u8 pad_00[0x17e8];
    /* 17e8 */ s32 mUnk_17e8;
    /* 17ec */ u8 pad_17ec[0x10];
    /* 17fc */ s32 mUnk_17fc;
};

struct Unkov003_020dab1c {
    /* 0000 */ u8 mUnk_00;
    /* 0001 */ u8 pad_01[0x17fb];
    /* 17fc */ s32 mUnk_17fc;
};

struct Unkov003_020dab38 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ u8 mUnk_04[0x17f8];
    /* 17fc */ s32 mUnk_17fc;
};

struct Unkov003_020daff8W {
    /* 0000 */ struct Unkov003_020daff8Z *mUnk_00;
    /* 0004 */ s32 pad_04[4];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 pad_18[120];
    /* 01f8 */ struct Unkov003_020daff8Y *mUnk_1f8;
    /* 01fc */ u8 mUnk_1fc[0x1238];
    /* 1434 */ struct Unkov003_020daff8X *mUnk_1434;
    /* 1438 */ s32 pad_1438[74];
    /* 1560 */ s32 mUnk_1560;
    /* 1564 */ s32 pad_1564[3];
    /* 1570 */ s32 mUnk_1570;
    /* 1574 */ s32 pad_1574[8];
    /* 1594 */ s32 mUnk_1594;
    /* 1598 */ s32 mUnk_1598;
    /* 159c */ u8 pad_159c[0x6a];
    /* 1606 */ u8 mUnk_1606;
    /* 1607 */ u8 pad_1607[0x1];
    /* 1608 */ s32 mUnk_1608;
};

struct Unkov003_020daff8X {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[3];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_020daff8Y {
    /* 00 */ u8 pad_00[0x4e];
    /* 4e */ u8 mUnk_4e;
};

struct Unkov003_020daff8Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[3];
    /* 24 */ s32 (*mUnk_24)(...);
};

extern CCaptureActorDataManage data_ov003_0211e4dc;

void func_ov003_020da4c8(struct Unkov003_020da348 *a0, s32 a1);
s32 func_ov003_020da83c(struct Unkov003_020da83c *a0);
void func_ov003_020da888(struct Unkov003_020da888 *a0, s32 a1);
s32 func_ov003_020da8bc(struct Unkov003_020da4c8 *a0);
s32 func_ov003_020daa18(struct Unkov003_020daa18 *a0);
s32 func_ov003_020daa50(struct Unkov003_020daa50 *a0);
void func_ov003_020daae4(struct Unkov003_020daae4 *a0);
void func_ov003_020dab1c(struct Unkov003_020dab1c *a0);
void func_ov003_020dab38(struct Unkov003_020dab38 *a0);
void func_ov003_020daef8(struct Unkov003_020daef8X *a0);
s32 func_ov003_020dafcc(s32 a0);
void func_ov003_020daff8(struct Unkov003_020daff8W *a0);
