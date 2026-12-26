#pragma once

#include "types.h"
#include "main/code_02013730.h"

struct Unk0200fe6cB;

struct UnkStruct_020126e4B {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
};

struct Unk020126e4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 *mUnk_04;
    /* 8 */ u16 *mUnk_08;
};

struct UnkStruct_020126e4 {
    UnkStruct_020126e4();
    void func_02011884(Unk0200fe6cB *a1);
    s32 func_02011948(s32 a1, s32 a2);
    void func_02012214(u32 a1);
    s32 func_02012314(u32 a1);
    s32 func_0201238c(u32 a1, s16 *a2);
    UnkStruct_020126e4B *func_020126e4(s32 a1);

    BOOL func_ov003_020efebc_inline() {
        return mUnk_04 == 0;
    }

    /* 00 */ u16 *mUnk_00;
    /* 04 */ u16 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 *mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ Unk020031ac mUnk_24;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ Unk020126e4Z mUnk_50[4];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
};
