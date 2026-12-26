#include "ov002/code_020f2f9c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020efe14.h"
#include "ov002/code_020f3c80_ov002.h"
#include "main/code_02022000.h"
#include "main/code_0204e55c.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d6408.h"
#include "ov002/code_020f88ac.h"
#include "main/code_02003060.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020f22d8.h"
#include "main/code_02023108.h"

struct RPoint_150 {
    s32 x, y;
};
struct RRect_150 {
    s32 x, y, w, h;
    BOOL has(RPoint_150 *p) {
        if (p->x >= x && p->x < x + w && p->y >= y && p->y < y + h) {
            return TRUE;
        }
        return FALSE;
    }
};

struct Unkov002_020f331cY {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2e];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[11];
    /* 68 */ u16 mUnk_68;
    /* 6a */ u8 pad_6a[0x12];
};

CFieldTargetObjectThrowRock::CFieldTargetObjectThrowRock() : mUnk_924(0), mUnk_928(0) {}

void CFieldTargetObjectThrowRock::func_v2(s32 a1) {
    func_v30(a1);
}

s32 CFieldTargetObjectThrowRock::func_v30(s32 a1) {
    return 0;
}

void CFieldTargetObjectThrowRock::func_v50(void *a1, s32 a2, s32 a3) {}

void CFieldTargetObjectThrowRock::func_v49(void *a1, s32 a2) {
    CFieldContext *p1 = (CFieldContext *) a1;
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    CFieldPlayer *v5;
    Unk020031ac *v6;
    s32 v7;

    v1 = mUnk_858;
    v2 = p1->mUnk_21bc;
    switch (v1) {
        case 0:
            v3 = mUnk_928;
            switch (v3) {
                case 0:
                    v4 = mUnk_924 + v2;
                    mUnk_924 = v4;
                    if (v4 >= mUnk_85c) {
                        v5 = p1->func_v11(-1);
                        v6 = v5->func_v11();
                        mUnk_b0.func_02013a88(
                            FX_Atan2Idx(v6->mUnk_04 - mUnk_92c.mUnk_04, v6->mUnk_00 - mUnk_92c.mUnk_00),
                            mUnk_860 << 0xc);
                        data_020b617c.func_0202208c(0x1c2);
                        mUnk_928 = 1;
                    }
                    break;
                case 1:
                    if (func_ov002_020f3690(p1) == 1) {
                        mUnk_928 = 0;
                        mUnk_924 = 0;
                        func_v53(1, 0x1c3);
                    }
                    break;
            }
            break;
        case 1:
            v7 = mUnk_20.mUnk_04 == 0;
            if (v7 != 0) {
                func_v53(0, -1);
                func_v10(&mUnk_92c);
            }
            break;
    }
    func_0201046c(v2);
}

s32 CFieldTargetObjectThrowRock::func_ov002_020f3690(CFieldContext *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    Unk020031ac *v4;
    CFieldPlayer *v5;
    Unk020031ac *v6;
    Unk020031ac *v7;
    s32 v8;
    s32 v10;
    s32 v11;
    Unk020031ac *v12;
    Unk020031ac sp1c;
    Unk020031ac sp14;

    v1 = (s32) a1->mUnk_1df4;
    v2 = mUnk_820.mUnk_08;
    v3 = v2 / 2;
    if (v1 != 0) {
        v4 = func_v11();
        sp1c.mUnk_00 = v4->mUnk_00 + mUnk_134;
        sp1c.mUnk_04 = v4->mUnk_04 + mUnk_138;
        if ((s32) ((UnkStruct_020f8854 *) v1)->func_ov002_020f88ac(func_v11(), &sp1c, v3, 0, &sp14, 0, 0, 1) != 0) {
            func_v10(&sp14);
            return 1;
        }
    }
    v5 = a1->func_v11(-1);
    v6 = func_v11();
    v7 = v5->func_v11();
    v8 = v7->mUnk_00 - v6->mUnk_00;
    s32 v9 = v7->mUnk_04 - v6->mUnk_04;
    v10 = v3 + v5->mUnk_800;
    if (func_02003108(v8, v9) <= v10) {
        mUnk_b0.func_020139a0_inline();
        if (v5->mUnk_7f4 != 3) {
            v11 = mUnk_864;
            if (v5->func_v34(v8, v9, 0x14, v11, 0x1e, 0x10) != 0) {
                func_ov002_020ee218(0x1d);
            }
        }
        return 1;
    }
    v12 = func_v11();
    return func_02003108(v12->mUnk_00 - mUnk_92c.mUnk_00, v12->mUnk_04 - mUnk_92c.mUnk_04) > 0x200000;
}

void CFieldTargetObjectThrowRock::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    Unk020031ac *v1;

    CFieldTargetObject::func_v48(a1, a2, a3, a4, a5, a6);
    v1 = func_v11();
    mUnk_92c.mUnk_00 = v1->mUnk_00;
    mUnk_92c.mUnk_04 = v1->mUnk_04;
}

CFieldTargetObjectThrowRock::~CFieldTargetObjectThrowRock() {}

struct R39b0 {
    s32 x, y, w, h;
};
