#include "ov002/code_020f22d8.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020efe14.h"
#include "main/code_0204e55c.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205c000.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_020d6408.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02003060.h"
#include "ov002/code_020d2f50.h"
#include "main/code_020422a4.h"
#include "unk_plain_types.h"
#include "ov002/code_020f2f9c.h"
#include "ov002/code_020f3c80_ov002.h"
#include "main/code_02022000.h"
#include "ov002/code_020f88ac.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023108.h"

s32 func_02044134(s32 a0, s32 a1, s32 a2);

struct RPoint_175 {
    s32 x, y;
};

struct RRect_175 {
    s32 x, y, w, h;
    BOOL has(RPoint_175 *p) {
        if (p->x >= x && p->x < x + w && p->y >= y && p->y < y + h) {
            return TRUE;
        }
        return FALSE;
    }
};

CFieldTargetObjectElectricFloor::CFieldTargetObjectElectricFloor() {}

void CFieldTargetObjectElectricFloor::func_v2(s32 a1) {
    CActor::func_v2(a1);
    func_v30(a1);
}

s32 CFieldTargetObjectElectricFloor::func_v30(s32 a1) {
    return 0;
}

void CFieldTargetObjectElectricFloor::func_v50(void *a1, s32 a2, s32 a3) {}

void CFieldTargetObjectElectricFloor::func_v49(void *a1, s32 a2) {
    func_ov002_020f2fdc((CFieldContext *) a1);
}

void CFieldTargetObjectElectricFloor::func_ov002_020f2fdc(CFieldContext *a1) {
    s32 v1;
    u32 v2;

    v1 = mUnk_858;
    switch (v1) {
        case 0:
            v2 = data_020bd32c.func_0205c3a4_inline()->mUnk_1df4;
            if (v2 < mUnk_864) {
                return;
            }
            mUnk_924 = v2;
            func_ov002_020f331c(0x2c, 0x1e);
            func_v53(1, -1);
            break;
        case 1:
            if ((u32) func_ov002_020f3160() < 0x1e) {
                return;
            }
            func_ov002_020f331c(0x2d, mUnk_860);
            func_v53(2, -1);
            break;
        case 2:
            if ((u32) func_ov002_020f3160() < mUnk_928) {
                func_ov002_020f3188(a1, mUnk_928 - (u32) func_ov002_020f3160());
                return;
            }
            if (mUnk_930 == 1) {
                data_020b617c.func_020220ac(0x1df, 0);
            }
            func_v53(3, -1);
            break;
        case 3:
            if ((u32) func_ov002_020f3160() < mUnk_92c) {
                return;
            }
            mUnk_924 = data_020bd32c.func_0205c3a4_inline()->mUnk_1df4;
            func_ov002_020f331c(0x2c, 0x1e);
            func_v53(1, -1);
            break;
    }
}

s32 CFieldTargetObjectElectricFloor::func_ov002_020f3160() {
    return data_020bd32c.func_0205c3a4_inline()->mUnk_1df4 - mUnk_924;
}

void CFieldTargetObjectElectricFloor::func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6) {
    s32 v1;

    CFieldTargetObject::func_v48(a1, a2, a3, a4, a5, a6);
    v1 = mUnk_860 + 0x1e;
    mUnk_928 = v1;
    mUnk_92c = v1 + mUnk_85c;
    mUnk_930 = 0;
}

s32 CFieldTargetObjectElectricFloor::func_v53(s32 a1, s32 a2) {
    if (mUnk_858 != a1) {
        mUnk_858 = a1;
    }
    return 0;
}

struct RRect_150 {
    s32 x, y, w, h;
    BOOL has(Unk020fa76c *p) {
        if (p->x >= x && p->x < x + w && p->y >= y && p->y < y + h) {
            return TRUE;
        }
        return FALSE;
    }
};
s32 CFieldTargetObjectElectricFloor::func_ov002_020f3188(CFieldContext *a1, s32 a2) {
    s32 v1;
    CFieldPlayer *v2;
    Unk020031ac *v3;
    s32 v8;

    v1 = a2;
    v2 = a1->func_v11(-1);
    if (v2->mUnk_7f4 == 3) {
        return 0;
    }
    v3 = v2->func_v11();
    v8 = ((RRect_150 *) &mUnk_820)->has((Unk020fa76c *) v3);
    if (v8 != 0 && a1->mUnk_1f14 == 1) {
        if (v1 < 0x1e) {
            v1 = 0x1e;
        }
        if (v2->func_v34(0, 0, v1, 2, v1, 0x800) != 0) {
            if (a1->func_v22(-1) != 0) {
                func_ov002_020ee218(0x1df);
                mUnk_930 = 1;
            }
        }
        return 1;
    }
    return 0;
}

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

void CFieldTargetObjectElectricFloor::func_ov002_020f331c(s32 a1, s32 a2) {
    Unk020031ac *v1;
    s32 v2;
    struct Unkov002_020f331cY sp0;

    ((UnkStruct_02023088B *) &sp0)->func_02023088();
    v1 = func_v11();
    sp0.mUnk_34 = v1->mUnk_00;
    v2 = v1->mUnk_04;
    sp0.mUnk_02 = a1;
    sp0.mUnk_04 = a2;
    sp0.mUnk_38 = v2;
    sp0.mUnk_68 = mUnk_868;
    data_020b6468.func_02023a98((UnkStruct_02023088 *) &sp0);
}

s32 CFieldTargetObjectElectricFloor::func_v35(s32 a1) {
    func_ov002_020f33a4();
}

void CFieldTargetObjectElectricFloor::func_v39() {
    func_ov002_020f33a4();
}

void CFieldTargetObjectElectricFloor::func_v40() {
    func_ov002_020f33a4();
}

void CFieldTargetObjectElectricFloor::func_ov002_020f33a4() {
    u32 v1;
    u32 v2;
    u32 v3;
    u32 v4;

    v1 = mUnk_864;
    v2 = ((Unk020bd32cA *) ((data_020bd32c.mUnk_04 << 2) + (s32) data_020bd32c.mUnk_00))->mUnk_1df4;
    if (v2 > v1) {
        v3 = (u32) (v2 - v1) % mUnk_92c;
        mUnk_924 = v2 - v3;
        if (v3 < 0x1e) {
            func_ov002_020f331c(0x2c, 0x1e - v3);
            func_v53(1, -1);
            return;
        }
        v4 = mUnk_928;
        if (v3 < v4) {
            func_ov002_020f331c(0x2d, v4 - v3);
            func_v53(2, -1);
            return;
        }
        func_v53(3, -1);
        return;
    }
    func_v53(0, -1);
}

CFieldTargetObjectElectricFloor::~CFieldTargetObjectElectricFloor() {}
