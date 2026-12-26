#include "ov002/code_020f5544.h"
#include "ov002/code_020f3c80_ov002.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020d1cec.h"
#include "ov002/code_020ed988.h"
#include "main/code_02012314.h"
#include "main/code_0204e55c.h"
#include "ov002/code_02101bac.h"
#include "unk_virtuals.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_0201071c.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0205c000.h"

struct Unkov002_020f5544Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[507];
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ s32 pad_7f8[43];
    /* 8a4 */ s32 mUnk_8a4;
};

struct Unkov002_020f5670 {
    /* 00 */ struct Unkov002_020f5670B *mUnk_00;
    /* 04 */ u8 pad_04[0x20];
    /* 24 */ s32 mUnk_24;
};

struct Unkov002_020f5670B {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

extern s32 data_ov002_02123c90[];

CFieldTargetObjectFallVertical::CFieldTargetObjectFallVertical() : mUnk_924(0), mUnk_928(0) {}

s32 CFieldTargetObjectFallVertical::func_v30(s32 a1) {
    s32 v1;

    v1 = ((CFieldTargetObject *) this)->CFieldTargetObject::func_v30(a1);
    if (v1 == 0) {
        return v1;
    }
    if (mUnk_858 == 2) {
        mUnk_92c = 0;
    }
    return v1;
}

void CFieldTargetObjectFallVertical::func_v50(void *a1, s32 a2, s32 a3) {}

static inline BOOL func_ov002_020f5d08_inline(s32 a) {
    return (a & 2) != 0;
}

void CFieldTargetObjectFallVertical::func_v49(void *a0, s32 a2) {
    CFieldContext *a1 = (CFieldContext *) a0;
    s32 b = a1->mUnk_21bc;
    if (mUnk_928 > 0) {
        mUnk_928--;
    }
    switch (mUnk_858) {
        case 0: {
            if (mUnk_928 > 0) {
                return;
            }
            Unk020031ac *c = a1->func_v11(-1)->func_v11();
            if (func_02003108(c->mUnk_00 - mUnk_934.mUnk_00, c->mUnk_04 - mUnk_934.mUnk_04) > mUnk_86c << 12) {
                return;
            }
            mUnk_924 = mUnk_85c;
            mUnk_928 = mUnk_860;
            mUnk_93c = mUnk_864 << 12;
            func_v53(4, -1);
            break;
        }
        case 4: {
            if (mUnk_924 > 0) {
                mUnk_924--;
                return;
            }
            mUnk_92c = 1;
            func_v9(mUnk_934.mUnk_00, mUnk_934.mUnk_04 - mUnk_93c);
            func_v53(2, -1);
            Unk0200327cB d = mUnk_820;
            if (d.mUnk_08 == 0) {
                return;
            }
            mUnk_830 |= 2;
            func_ov002_020ee218(0xa1);
            break;
        }
        case 2: {
            mUnk_93c -= mUnk_868 * b << 12;
            func_v9(mUnk_934.mUnk_00, mUnk_934.mUnk_04 - mUnk_93c);
            Unk020031ac e = data_ov002_021260e0->mUnk_120;
            if (func_v11()->mUnk_04 - e.mUnk_04 > 0xa0000) {
                mUnk_92c = 0;
                mUnk_830 &= ~2;
                func_v53(0, -1);
                return;
            }
            if (!func_ov002_020f5d08_inline(mUnk_830)) {
                return;
            }
            CFieldPlayer *f = a1->func_v11(-1);
            if (f->mUnk_83c == 1 && f->mUnk_840 != 0) {
                return;
            }
            Unk020031ac g = *a1->func_v11(-1)->func_v11();
            Unk020031ac *h = func_v11();
            g.mUnk_00 -= h->mUnk_00;
            g.mUnk_04 -= h->mUnk_04;
            s32 i = func_02003108(g.mUnk_00, g.mUnk_04);
            Unk0200327cB j = mUnk_820;
            if (i > j.mUnk_08 >> 1) {
                return;
            }
            mUnk_830 &= ~2;
            if (a1->func_v11(-1)->func_v34(0, 0x1000, 0x14, 2, 0x1e, 0x10) == 0) {
                return;
            }
            func_ov002_020ee218(0x1d);
            break;
        }
    }
}

void CFieldTargetObjectFallVertical::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    Unk020031ac *v3;
    CActor *v4;

    if (a2 == 0xffff) {
        a2 = 0;
    }
    if (a3 == 0xffff) {
        a3 = 0x100;
    }
    if (a4 == 0xffff) {
        a4 = 0x180;
    }
    if (a5 == 0xffff) {
        a5 = 4;
    }
    if (a6 == 0xffff) {
        a6 = 0x40;
    }
    CFieldTargetObject::func_v48(a1, a2, a3, a4, a5, a6);
    v3 = (func_v11());
    mUnk_934.mUnk_00 = v3->mUnk_00;
    v4 = &mUnk_5e0;
    mUnk_934.mUnk_04 = v3->mUnk_04;
    v4->func_v7();
    if (mUnk_04_0 != 0) {
        mUnk_850 = mUnk_850 & ~2;
    }
    mUnk_874_1 = 0;
    mUnk_830 = mUnk_830 & ~2;
    mUnk_924 = 0;
    mUnk_928 = 0;
    mUnk_92c = 0;
}

void CFieldTargetObjectFallVertical::func_v3() {
    if (mUnk_92c == 0) {
        return;
    }
    CFieldTargetObject::func_v3();
}

void CFieldTargetObjectFallVertical::func_v39() {
    func_v53(0, -1);
}

void CFieldTargetObjectFallVertical::func_v40() {
    func_v53(0, -1);
}

s32 CFieldTargetObjectFallVertical::func_v53(s32 a1, s32 a2) {
    if (mUnk_858 != a1) {
        mUnk_858 = a1;
    }
    return 0;
}

CFieldTargetObjectFallVertical::~CFieldTargetObjectFallVertical() {}
