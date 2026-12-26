#pragma once

#include "types.h"

struct Unkov003_020f26f4B;
struct Unk020031ac {
    s32 func_020031ac();
    s32 func_ov003_020f4d64(Unk020031ac *a1, Unkov003_020f26f4B *a2, s32 a3, s32 a4, s32 a5);

    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk020031acB : public Unk020031ac {
    Unk020031acB(const Unk020031ac &a1) : Unk020031ac(a1) {}
    Unk020031acB(const Unk020031ac *a1) {
        mUnk_00 = a1->mUnk_00;
        mUnk_04 = a1->mUnk_04;
    }
    Unk020031acB(s32 a1, s32 a2) {
        mUnk_00 = a1;
        mUnk_04 = a2;
    }
};

class UnkStruct_020139a0 {
public:
    UnkStruct_020139a0();
    void func_02013760();
    void func_02013794(s32 a1);
    void func_020139a0(Unk020031ac *a1, s32 a2);
    void func_020139d8(Unk020031ac *a1, s32 a2);
    void func_02013a88(u16 a1, s32 a2);
    void func_02013af8(Unk020031ac *a1, s32 a2, s32 a3, u16 a4, s16 a5);

    void func_020139a0_inline() {
        mUnk_00 = 6;
        mUnk_3c = 0;
        mUnk_38 = 0;
    }

    void func_ov025_020d1a34_inline(const Unk020031ac *a1) {
        mUnk_00 = 1;
        mUnk_14 = a1->mUnk_00;
        mUnk_18 = a1->mUnk_04;
    }

    void CFieldPartyNpc_func_v2_inline(s32 a1, s32 a2) {
        mUnk_00 = 1;
        mUnk_14 = a1;
        mUnk_18 = a2;
    }

    /* 00 */ s32 mUnk_00;
    /* 04 */ Unk020031ac mUnk_04;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ s16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};
