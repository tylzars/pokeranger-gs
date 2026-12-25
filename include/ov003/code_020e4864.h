#pragma once

#include "types.h"
class CCapturePlayer;

struct Pt5_ {
    s32 x, y;
};
struct Sg5_ {
    struct Pt5_ a, b;
};
struct Unkov003_020e4cf4_2;
struct Unkov003_020e4cb0;
struct Unkov003_020e498cB;
struct Unkov003_0211e230_32;
struct Unk0205a3b0Y;
class CCaptureContext;
struct Unkov003_0211e230;
struct Unkov003_020df7d4Y;
struct Unkov003_020df7d4Z;
struct Unkov003_020dfd7cZ;
struct Unkov003_020e498cY;
struct Unkov003_020e49e8Z;
struct Unkov003_020e4d48Z;
struct Unkov003_020e4d58Z;
struct Unkov003_020e4d6c;
struct Unkov003_020e4d80Z;
struct Unkov003_020e4eccZ;
struct Unkov003_020e4f10Z;
struct Unkov003_020e4f88Z;
struct Unkov003_020e5000Z;
struct Unkov003_020e53e8Z;
struct Unkov003_020e54b8;
struct Unkov003_0211e230;

struct Unkov003_020df7d4Y {
    /* 0000 */ struct Unkov003_020df7d4Z *mUnk_00;
    /* 0004 */ u8 pad_04[0x155];
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 pad_15a[0x4362];
    /* 44bc */ struct Unk0205a3b0Y *mUnk_44bc;
};

struct Unkov003_020df7d4Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov003_020dfd7cZ {
    /* 0000 */ s32 pad_00[3308];
    /* 33b0 */ struct Unkov003_0211e230 *mUnk_33b0;
    /* 33b4 */ s32 pad_33b4[1093];
    /* 44c8 */ CCaptureContext *mUnk_44c8;
};

struct Unkov003_020e49e8Z {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

struct Unkov003_020e4d48Z {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
};

struct Unkov003_020e4eccZ {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

struct Unkov003_020e4f10Z {
    /* 000 */ s32 pad_00[37];
    /* 094 */ u16 mUnk_94;
    /* 096 */ u8 pad_96[0xc3];
    /* 159 */ u8 mUnk_159;
};

struct Unkov003_020e4f88Z {
    /* 000 */ s32 pad_00[37];
    /* 094 */ u16 mUnk_94;
    /* 096 */ u8 pad_96[0xc3];
    /* 159 */ u8 mUnk_159;
};

struct Unkov003_020e5000Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_020e53e8Z {
    /* 00 */ s32 pad_00[22];
    /* 58 */ s32 mUnk_58;
};

struct Unkov003_020e54b8 {
    /* 00 */ u8 pad_00[0x60];
    /* 60 */ s32 mUnk_60;
};

void func_ov003_020e4864(struct Unkov003_0211e230_32 *a0, s32 a1);
void func_ov003_020e498c(CCapturePlayer **a0, struct Unkov003_020e498cY *a1, s32 a2);
void func_ov003_020e4cf4(struct Unkov003_020e4cf4_2 *a0, s32 a1);
void func_ov003_020e49e8(struct Unkov003_020e49e8Z **a0, s32 a1, s32 a2, s32 a3);
void func_ov003_020e4a60(s32 *a0);
s32 func_ov003_020e4d48(struct Unkov003_020e4d48Z *a0, s32 a1);
s32 func_ov003_020e4d58(struct Unkov003_020e4d58Z *a0);
s32 func_ov003_020e4d6c(struct Unkov003_020e4d6c *a0);
s32 func_ov003_020e4d80(struct Unkov003_020e4d80Z **a0);
void func_ov003_020e4a34(struct Unkov003_0211e230_32 *a0);
s32 func_ov003_020e4ecc(struct Unkov003_020e4eccZ **a0);
s32 func_ov003_020e4f10(struct Unkov003_020e4f10Z **a0);
s32 func_ov003_020e4f88(struct Unkov003_020e4f88Z **a0);
s32 func_ov003_020e5000(struct Unkov003_020e5000Z a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
void func_ov003_020e53e8(struct Unkov003_020e53e8Z *a0, s32 a1);
void func_ov003_020e4948(struct Unkov003_0211e230_32 *a0);
void func_ov003_020e4a8c(s32 *a0);
void func_ov003_020e4abc(s32 *a0);
void func_ov003_020e4cb0(struct Unkov003_020e4cb0 *a0);
s32 func_ov003_020e4db0(struct Unkov003_0211e230_32 *a0);
s32 func_ov003_020e4e3c(struct Unkov003_0211e230_32 *a0);
s32 func_ov003_020e5194(struct Sg5_ a0, struct Sg5_ a1);

struct Unkov003_020de054C;

struct Unkov003_020e53e0 {
    /* 00 */ struct Unkov003_020de054C *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x3c];
    /* 48 */ u8 mUnk_48;
    /* 49 */ u8 pad_49[0x1];
    /* 4a */ u16 mUnk_4a;
    /* 4c */ u8 pad_4c[0x8];
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 pad_56[0x2];
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
};
