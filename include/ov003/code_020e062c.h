#pragma once

#include "types.h"

struct Unkov003_020e0934;
struct Unkov003_020dd790;
class UnkStruct_020dcb58;
class UnkStruct_0211d910;
struct Unkov003_020daa18;
struct Unkov003_020e0978Y;
struct Unkov003_020e0978Z;
struct Unkov003_020e0a24Z;
struct Unkov003_020e0a44;
struct Unkov003_020e0bc0Z;
struct Unkov003_020e0c80Y;
struct Unkov003_020e0c80Z;
struct Unkov003_020e4d58Z;
struct Unkov003_020e4d6c;

struct Unkov003_020e0978Y {
    /* 0000 */ s32 pad_00[3307];
    /* 33ac */ struct Unkov003_020e0978Z *mUnk_33ac;
};

struct Unkov003_020e0978Z {
    /* 000 */ s32 pad_00[948];
    /* ed0 */ s32 mUnk_ed0;
};

struct Unkov003_020e0a24Z {
    /* 0000 */ s32 pad_00[3308];
    /* 33b0 */ struct Unkov003_020daa18 *mUnk_33b0;
};

struct Unkov003_020e0bc0Z {
    /* 000 */ s32 pad_00[78];
    /* 138 */ s32 mUnk_138;
    /* 13c */ s32 pad_13c[1];
    /* 140 */ s32 mUnk_140;
};

struct Unkov003_020e0c80Y {
    /* 0000 */ u8 pad_00[0x159];
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 pad_15a[0x4366];
    /* 44c0 */ struct Unkov003_020e4d6c *mUnk_44c0;
    /* 44c4 */ s32 pad_44c4[1];
    /* 44c8 */ struct Unkov003_020e0c80Z *mUnk_44c8;
};

struct Unkov003_020e0c80Z {
    /* 00 */ u8 pad_00[0x2a];
    /* 2a */ u8 mUnk_2a;
};

struct Unkov003_020e4d58Z {
    /* 00 */ u8 pad_00[0x1a];
    /* 1a */ u16 mUnk_1a;
};

struct Unkov003_020e4d6c {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ u16 mUnk_18;
};

s32 func_ov003_020e062c(struct Unkov003_020dd790 *a0, s32 a1);
s32 func_ov003_020e0934(struct Unkov003_020e0934 *a0);
s32 func_ov003_020e0978(struct Unkov003_020e0978Y *a0);
s32 func_ov003_020e0a24(struct Unkov003_020e0a24Z *a0);
s32 func_ov003_020e0aa8(struct Unkov003_020dd790 *a0);
s32 func_ov003_020e0a44(struct Unkov003_020e0a44 *a0, s32 a1);
s32 func_ov003_020e0b88(UnkStruct_0211d910 *a0);
s32 func_ov003_020e0bc0(struct Unkov003_020e0bc0Z *a0);
s32 func_ov003_020e0c80(struct Unkov003_020e0c80Y *a0);
s32 func_ov003_020e0cdc(struct Unkov003_020dd790 *a0);
void func_ov003_020e0ebc(struct Unkov003_020dd790 *a0);
void func_ov003_020e0a64(UnkStruct_020dcb58 *a0);
UnkStruct_020dcb58 *func_ov003_020e0be4(UnkStruct_020dcb58 *a0, s32 a1);
