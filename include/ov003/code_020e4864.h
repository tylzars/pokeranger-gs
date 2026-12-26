#pragma once

#include "unk_plain_types.h"
#include "types.h"
class CCapturePlayer;

struct Pt5_ {
    s32 x, y;
};
struct Sg5_ {
    struct Pt5_ a, b;
};
struct Unkov003_020e498cB;
class CCaptureContext;
struct Unkov003_020df7d4Y;
struct Unkov003_020df7d4Z;
struct Unkov003_020e45d8;
struct Unkov003_020e45d8;
struct Unkov003_020e498cY;
struct Unkov003_020e4d48Z;
struct Unkov003_020e4f10Z;
struct Unkov003_020e4f88Z;
struct Unkov003_020e53e8Z;
struct Unkov003_020e45d8;

struct Unkov003_020e4d48Z {
    s32 func_ov003_020e4d48(s32 a1);
    /* 00 */ s32 pad_00[8];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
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

struct Unkov003_020e53e8Z {
    void func_ov003_020e53e8(s32 a1);
    /* 00 */ s32 pad_00[22];
    /* 58 */ s32 mUnk_58;
};

void func_ov003_020e498c(CCapturePlayer **a0, struct Unkov003_020e498cY *a1, s32 a2);
void func_ov003_020e49e8(CCapturePlayer **a0, s32 a1, s32 a2, s32 a3);
s32 func_ov003_020e4d80(CCapturePlayer **a0);
s32 func_ov003_020e4ecc(CCapturePlayer **a0);
s32 func_ov003_020e4f10(struct Unkov003_020e4f10Z **a0);
s32 func_ov003_020e4f88(struct Unkov003_020e4f88Z **a0);
s32 func_ov003_020e5000(struct Sg5_ a0, struct Pt5_ a1);
s32 func_ov003_020e509c(struct Sg5_ a0, struct Sg5_ a1);
s32 func_ov003_020e5194(struct Sg5_ a0, struct Sg5_ a1);

struct Unkov003_020de054C;
