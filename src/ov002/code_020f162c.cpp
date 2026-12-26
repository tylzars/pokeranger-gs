#include "ov002/code_020f162c.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020ee594.h"
#include "ov002/code_020efe14.h"
#include "main/code_0204e55c.h"
#include "unk_virtuals.h"
#include "main/code_02012314.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020fe19c.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "ov002/code_020f09e0.h"
#include "ov002/code_020f22d8.h"

static inline s32 func_ov002_020f162c_in(CFieldTargetObject *r, Unk020031ac *p) {
    s32 x0 = r->mUnk_840.mUnk_00;
    s32 x = p->mUnk_00;
    if (x >= x0 && x < x0 + r->mUnk_840.mUnk_08) {
        s32 y0 = r->mUnk_840.mUnk_04;
        s32 y = p->mUnk_04;
        if (y >= y0 && y < y0 + r->mUnk_840.mUnk_0c) {
            return 1;
        }
    }
    return 0;
}

void CFieldTargetObjectClumbleFloor::func_v49(void *a1, s32 a2) {
    CFieldContext *p1 = (CFieldContext *) a1;
    s32 v2;
    CFieldPlayer *v3;
    Unk020031ac *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    u32 v11;
    u32 v12;

    v2 = p1->mUnk_21bc;
    v3 = p1->func_v11(-1);
    if (v3->mUnk_83c != 0 || v3->mUnk_840 == 0) {
        v4 = v3->func_v11();
        v5 = mUnk_840.mUnk_00;
        v6 = v4->mUnk_00;
        v9 = func_ov002_020f162c_in(this, v4);
        if (v9 != 0) {
            if (func_v38() == 0) {
                if (func_v33(-1) != 0) {
                    mUnk_924 = 0;
                }
                return;
            }
            switch (mUnk_858) {
                case 2:
                    break;
                case 4:
                    return;
                default:
                    return;
            }
            v11 = mUnk_924 + v2;
            mUnk_924 = v11;
            v12 = mUnk_85c;
            if (v11 > v12) {
                func_v34(-1);
                p1->func_ov002_020d8568("sFallCrumbledFloor", 0, 0);
                p1->mUnk_1f18 = 7;
                p1->mUnk_1f1c = 0;
                mUnk_14 = 0x1000;
                return;
            }
            if (v11 > (u32) (v12 - 0x3c)) {
                mUnk_14 = 0x1000;
                return;
            }
            mUnk_14 = 0;
            return;
        }
    }
    mUnk_924 = 0;
    if (mUnk_858 == 2) {
        mUnk_14 = 0;
    } else {
        mUnk_14 = 0x1000;
    }
}

void CFieldTargetObjectClumbleFloor::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    if (a2 == 0xffff) {
        a2 = 0x78;
    }
    CFieldTargetObject::func_v48(a1, a2, a3, a4, a5, a6);
}

s32 CFieldTargetObjectClumbleFloor::func_v53(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    __typeof__(data_020b617c) *gp;

    v1 = CFieldTargetObject::func_v53(a1, a2);
    gp = &data_020b617c;
    if (v1 != 0) {
        v2 = mUnk_858;
        switch (v2) {
            case 1:
                gp->func_020220dc(0x1f5, 0x40);
                break;
            case 3:
                gp->func_020220dc(0x1f6, 0x40);
                break;
        }
    }
    return v1;
}

CFieldTargetObjectClumbleFloor::~CFieldTargetObjectClumbleFloor() {}

struct Unkov002_020edc20_3 {
    /* 000 */ struct Unkov002_020edc20B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x1c];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x104];
    /* 12c */ s32 mUnk_12c;
    /* 130 */ u8 pad_130[0x4b0];
    /* 5e0 */ struct Unkov002_020efc54B *mUnk_5e0;
    /* 5e4 */ u8 pad_5e4[0x220];
    /* 804 */ Unkov002_020ec880B mUnk_804;
    /* 814 */ u8 pad_814[0xc];
    /* 820 */ s32 mUnk_820;
    /* 824 */ s32 mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 mUnk_834;
    /* 838 */ u8 pad_838[0x8];
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 mUnk_85c[6];
    /* 874 */ u8 mUnk_874;
    /* 875 */ u8 mUnk_875;
    /* 876 */ u16 mUnk_876;
    /* 878 */ u8 pad_878[0xa8];
    /* 920 */ struct Unkov002_020edc20C *mUnk_920;
    /* 924 */ u8 pad_924[0x4];
    /* 928 */ s32 mUnk_928;
    /* 92c */ s32 mUnk_92c;
};

struct P020f1a {
    s32 x, y;
};
