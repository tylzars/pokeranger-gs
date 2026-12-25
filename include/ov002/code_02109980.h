#pragma once

#include "main/code_02009000.h"
#include "main/code_02016000.h"
#include "main/code_0205c000.h"
#include "types.h"

struct Unk02109980B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02109980E {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk02109980B mUnk_04;
};

class UnkStruct_02109720 {
public:
    virtual ~UnkStruct_02109720();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual s32 func_ov002_02109980();
    void func_ov002_0210aa74(s32 a, s32 b, u16 c, u16 d, u16 e, u16 f, u16 g, u16 h);

    /* 0004 */ s32 mUnk_04;
    /* 0008 */ UnkStruct_02016094 mUnk_08;
    /* 2390 */ u8 pad_2390[0x14];
    /* 23a4 */ s32 mUnk_23a4;
    /* 23a8 */ struct Unk02018cb0 *mUnk_23a8;
    /* 23ac */ struct Unk02018cb0 *mUnk_23ac;
    /* 23b0 */ struct Unk02018cb0 *mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ s32 mUnk_23bc;
    /* 23c0 */ s32 mUnk_23c0;
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ s32 mUnk_23c8;
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ s32 mUnk_23d0;
    /* 23d4 */ s32 mUnk_23d4;
    /* 23d8 */ s32 mUnk_23d8;
    /* 23dc */ s32 mUnk_23dc;
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
};

extern const struct Unk02109980E data_ov002_0211fb88;
