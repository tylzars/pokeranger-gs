#pragma once

#include "types.h"
#include "main/code_02006ae4.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "ov003/code_020ff7fc.h"
#include "ov003/code_02112084.h"
#include "main/code_0200ab40.h"

struct Unkov003_020d2284;
class UnkStruct_021082c8;
class UnkStruct_02109598;
class UnkStruct_0211dda0;
struct Unkov003_021062b0X;
struct Unkov003_02109744V;
struct Unkov003_02109744Z;

class UnkStruct_02109598 : public UnkStruct_0211cde4 {
public:
    UnkStruct_02109598();
    ~UnkStruct_02109598();
    void func_ov003_02109744_inline(u8 a1) {
        mUnk_17 = a1;
        mUnk_14 = 0;
    }
    virtual void func_v0(UnkStruct_0211dda0 *a1);
    virtual void func_v1(struct Unkov003_021062b0X *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();

    /* 04 */ void *mUnk_04;
    /* 08 */ struct Unkov003_02109744Z *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ UnkStruct_0200ab40 mUnk_18;
    /* 90 */ Unk0200b300 *mUnk_90;
    /* 94 */ UnkStruct_02006cf8 *mUnk_94;
};

struct Unkov003_02109744V {
    /* 0000 */ s32 pad_00[831];
    /* 0cfc */ u8 mUnk_cfc[0xf8];
    /* 0df4 */ struct Unkov003_02112b94Z mUnk_df4;
    /* 0e08 */ s32 pad_e08[15];
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ s32 pad_e48[1370];
    /* 23b0 */ struct Unkov003_020d2284 *mUnk_23b0;
};

struct Unkov003_02109c6cZ {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 (*mUnk_04)(...);
};

struct Unkov003_02109744Z {
    /* 00 */ s16 mUnk_00[16];
    /* 20 */ u8 mUnk_20;
};

struct Unkov003_02109598 {
    Unkov003_02109598();
    ~Unkov003_02109598();
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x14];
    /* 18 */ u8 mUnk_18[0x7c];
    /* 94 */ s32 mUnk_94;
};

s32 func_ov003_0210919c(UnkStruct_021082c8 *a0, s32 a1, s32 a2, s32 a3);
s32 func_ov003_021092d0(UnkStruct_021082c8 *a0, s32 a1, s32 a2, s32 a3);
void func_ov003_0210945c(s32 a0);
s32 func_ov003_02109744(UnkStruct_02109598 *a0, struct Unkov003_02109744V *a1, s32 a2, s32 a3, s32 a4);
