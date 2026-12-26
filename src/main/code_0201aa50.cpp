#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0201ab68.h"
#include "main/code_02019218.h"
#include "code_02094ec4.h"
#include "unk_virtuals.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "registers.h"
#include "unk_plain_types.h"
#include "gx_obj_vram_mode.h"
#include "code_02069274.h"
#include "code_020744a4.h"
#include "main/code_02008470.h"
#include "main/code_02016d6c.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"

// non-matching: size

#pragma optimization_level 3

CMenuLabel::CMenuLabel() {
    mUnk_0c = 2;
    mUnk_34 = 0;
    mUnk_48 = 0;
}

CMenuLabel::~CMenuLabel() {}

void CMenuLabel::func_v2(s32 a1) {
    func_v3();
}

void CMenuLabel::func_v3() {
    s32 v1;
    s32 v2;

    if (mUnk_48 != 1) {
        return;
    }
    v1 = mUnk_68;
    if (v1 > 0) {
        mUnk_68 = v1 - 1;
        return;
    }
    mUnk_54 = mUnk_54 + mUnk_5c;
    mUnk_58 = mUnk_58 + mUnk_60;
    v2 = mUnk_64;
    if (v2 != 0) {
        mUnk_64 = v2 - 1;
    }
    if (mUnk_64 == 0) {
        mUnk_48 = 0;
        mUnk_54 = mUnk_4c;
        mUnk_58 = mUnk_50;
    }
    mUnk_44->func_02007228(mUnk_38, mUnk_54 >> 0xc, mUnk_58 >> 0xc);
}

void CMenuLabel::func_v4() {}

#pragma optimization_level 4

void CMenuLabel::func_v6() {
    UnkStruct_0201ac14 *v1;

    v1 = mUnk_34;
    if (!v1) {
        return;
    }
    v1->func_v10(mUnk_38);
}

void CMenuLabel::func_v8(s32 a1, s32 a2) {}

void CMenuLabel::func_0201ab94(s32 a1, s32 a2, s32 a3, s32 a4) {
    mUnk_38 = a1;
    s32 v2;
    if (a3 > -1 && (v2 = a4) > -1) {
        mUnk_14 = a3;
        mUnk_18 = v2;
    }
    if (mUnk_40 == 0) {
        mUnk_34 = (UnkStruct_0201ac14 *) mUnk_30->func_02018bdc(mUnk_2c->mUnk_2c, a1, (struct UnkS32x4 *) &mUnk_14, a2);
    } else {
        mUnk_34 = (UnkStruct_0201ac14 *) mUnk_30->func_02018a3c(mUnk_2c->mUnk_2c, a1, (struct UnkS32x4 *) &mUnk_14, a2);
    }
}

s32 CMenuLabel::func_0201ac14(void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    if (a6 != 0) {
        u8 b0[20];

        func_02006448((s8 *) a1, b0, -1);
        return mUnk_34->func_v3(mUnk_38, a2, a3, a4, b0, a5);
    }
    return mUnk_34->func_v3(mUnk_38, a2, a3, a4, a1, a5);
}

void CMenuLabel::func_0201acb0(void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    mUnk_34->func_v4(mUnk_38, a2, a3, a4, a1, a5, a6);
}

s8 *CMenuLabel::func_0201acf4(void *a1, s32 a2) {
    return mUnk_34->func_v5(mUnk_38, a1, a2);
}

void CMenuLabel::func_0201ad20(s32 a1) {
    mUnk_34->func_v7(mUnk_38, a1);
}

void CMenuLabel::func_0201ad44(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    mUnk_34->func_v8(mUnk_38, a1, a2, a3, a4, a5);
}

CMenuLabel *CMenuLabel::func_0201ad8c(s32 a1) {
    mUnk_40 = a1;
    mUnk_10 = 0;
    return this;
}

void CMenuLabel::func_0201ad9c(s32 a1, s32 a2) {
    mUnk_34->func_v11(a1, a2);
}

void CMenuLabel::func_0201adb4(struct Unk0201adb4B *a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;

    if (a4 <= 0) {
        a4 = 1;
    }
    mUnk_44 = (COBJText *) a1;
    mUnk_48 = 1;
    mUnk_4c = a2 << 0xc;
    mUnk_50 = a3 << 0xc;
    v1 = a4;
    mUnk_54 = ((struct Unk0201adb4B *) mUnk_44)->mUnk_08->mUnk_28[mUnk_38].mUnk_00 << 0xc;
    mUnk_58 = ((struct Unk0201adb4B *) mUnk_44)->mUnk_08->mUnk_28[mUnk_38].mUnk_04 << 0xc;
    mUnk_64 = v1;
    mUnk_68 = 0;
    mUnk_5c = (mUnk_4c - mUnk_54) / mUnk_64;
    mUnk_60 = (mUnk_50 - mUnk_58) / mUnk_64;
}

struct Unk0201b624Y {
    /* 00 */ struct UnkS32x2 mUnk_00[1];
    /* 08 */ s32 mUnk_08;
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
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 pad_6c[2];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 pad_78;
    /* 7c */ struct UnkS32x2 mUnk_7c[0x10];
    /* fc */ s32 mUnk_fc;
};
