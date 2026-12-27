#pragma once

#include "types.h"
#include "unk_plain_types.h"

struct Unk02003040B;
struct Unk0200bb78;
struct Unk0200da64C;
struct Unk0200fe58C;
class CTextureBase;

struct Unk0200f448 {
    /* 0 */ CTextureBase *mUnk_00;
    /* 4 */ void *mUnk_04;
};

struct Unk0200f478 {
    void func_020102e8();
    /* 0 */ struct Unkov002_02113460Y *mUnk_00;
    /* 4 */ void *mUnk_04;
};

struct Unk02010668 {
    s32 func_0200ed34();
    struct Unk0200da64C *func_0200fe6c(s32 a1);
    struct Unk02010668 *func_0200eda4();
    void func_0200edb8(s32 *a1, struct Unk0200bb78 **a2);
    void func_0201006c();
    s32 func_0200ee10(struct Unk02003040B **a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9,
                      s32 a10);
    struct Unk0200fe58C *func_0200fe58(struct Unk0200da64C *a1);
    CTextureBase *func_ov003_0210a200_inline(u32 a1) {
        if (mUnk_20 != 0 && a1 < mUnk_0c) {
            return mUnk_20[a1].mUnk_00;
        }
        return 0;
    }

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ struct Unk0200f478 mUnk_18;
    /* 20 */ struct Unk0200f448 *mUnk_20;
    /* 24 */ struct Unk0200fe58C *mUnk_24;
    /* 28 */ struct Unk0200da64C *mUnk_28;
    /* 2c */ u32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};
