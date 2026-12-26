#include "unk_plain_types.h"
#include "ov025/code_020d0d88.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020218b4.h"
#include "main/code_0204f230.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov025/code_020d00c0_ov025.h"
#include "ov025/code_020d1a34_ov025.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_0200e724.h"
#include "main/code_0204f000.h"
#include "code_02070dfc.h"
#include "ov003/code_020d9970.h"
#include "code_020793dc.h"
#include "main/code_02004774.h"
#include "main/code_0200b4c0.h"
#include "main/code_02011414.h"
#include "main/code_0205167c.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "main/code_0204e55c.h"
#include "main/code_02009e6c.h"
#include "main/code_0201ab68.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "graphics_hardware_startup.h"
#include "unk_virtuals.h"
#include "main/code_02003060.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"
#include "main/code_02012214.h"
#include "main/code_02010668.h"

class ScriptRunner;

s32 func_ov025_020d0d88(UnkS32x5 *a0) {
    u16 v1;
    s32 v2;
    CDoubleScreenObject *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08 << 0xc;
    v3 = func_ov025_020d0a98(a0->mUnk_00);
    if (v3) {
        (v3)->func_ov025_020d1d0c(v1, v2);
    }
    return 0;
}

s32 func_ov025_020d0dbc(s32 *a0) {
    CDoubleScreenObject *v1;

    v1 = func_ov025_020d0a98(*a0);
    if (v1 != 0) {
        (v1)->func_ov025_020d1f4c(2);
    }
    return 0;
}

s32 func_ov025_020d0de0(s32 *a0) {
    CDoubleScreenObject *v1;

    v1 = func_ov025_020d0a98(*a0);
    if (v1) {
        return v1->mUnk_1d4 != 1;
    }
    return -1;
}

s32 func_ov025_020d0e10(UnkS32x5 *a0) {
    s32 v1;
    CDoubleScreenObject *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov025_020d0a98(a0->mUnk_00);
    if (v2) {
        v2->mUnk_1dc = v1;
    }
    return 0;
}

struct Unkov025_020d0a98_3 {
    /* 000 */ struct Unkov025_020d0cdcB_2 *mUnk_00;
    /* 004 */ u8 pad_04[0x10];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0xc];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x88];
    /* 0b0 */ u8 mUnk_b0[0x78];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0xa0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
};

struct Unkov025_020d0e30 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov025_020d0cdcB_2 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ u8 pad_34[0x8];
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
};

s32 func_ov025_020d0e30(Unkov025_020d0e30 *a0) {
    s32 v1;
    s32 v2;
    CDoubleScreenObject *v3;

    v1 = a0->mUnk_04 << 0xc;
    v2 = a0->mUnk_08 << 0xc;
    v3 = (func_ov025_020d0a98(a0->mUnk_00));
    if (v3) {
        v3->func_v9(v1, v2);
    }
    return 0;
}

s32 func_ov025_020d0e70(s32 *a0) {
    struct Unkov025_020d0a98_3 *v1;
    Unk020031ac *v2;

    v1 = (Unkov025_020d0a98_3 *) (func_ov025_020d0a98(*a0));
    if (!v1) {
        return 0;
    }
    v2 = (Unk020031ac *) (v1->mUnk_00->mUnk_2c(v1));
    struct Unk020031ac w = *v2;
    return w.mUnk_00 >> 0xc;
}

s32 func_ov025_020d0eb8(s32 *a0) {
    struct Unkov025_020d0a98_3 *v1;
    Unk020031ac *v2;

    v1 = (Unkov025_020d0a98_3 *) (func_ov025_020d0a98(*a0));
    if (!v1) {
        return 0;
    }
    v2 = (Unk020031ac *) (v1->mUnk_00->mUnk_2c(v1));
    struct Unk020031ac w = *v2;
    return w.mUnk_04 >> 0xc;
}

struct Unkov025_020d0f00 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov025_020d0f00(Unkov025_020d0f00 *a0) {
    s32 v1;
    CDoubleScreenObject *v2;

    v1 = a0->mUnk_04;
    v2 = (func_ov025_020d0a98(a0->mUnk_00));
    if (v2) {
        v2->func_v5(v1, 0);
    }
    return 0;
}

s32 func_ov025_020d0f34(s32 *a0) {
    struct Unkov025_020d0a98_3 *v1;
    s32 v2;

    v1 = (Unkov025_020d0a98_3 *) (func_ov025_020d0a98(*a0));
    if (v1) {
        v2 = v1->mUnk_24 == 0;
        return v2 != 1;
    }
    return 0;
}

s32 func_ov025_020d0f70(UnkS32x5 *a0) {
    s32 v1;
    CDoubleScreenObject *v2;

    v1 = a0->mUnk_08;
    v2 = data_ov025_020d2b10.mUnk_12c.mUnk_1c->func_ov025_020d1520((s32) a0->mUnk_00, (s32) a0->mUnk_04);
    if (v2 != 0) {
        v2->mUnk_130 = v1;
    }
    return 0;
}

s32 func_ov025_020d0f9c(void) {
    return data_ov025_020d2b10.mUnk_12c.mUnk_1c->mUnk_14;
}

s32 func_ov025_020d0fb0(Unkov025_020d0fb0Z *a0) {
    void *v1;
    CDoubleScreenObject *v2;
    struct ScriptBlock *v3;

    v1 = a0->mUnk_04;
    v2 = func_ov025_020d0a98(a0->mUnk_00);
    if (v2 != 0) {
        v3 = ((CScriptData *) &data_ov025_020d2b10.mUnk_150)->func_02021700();
        v2->mUnk_5e4.func_02065940(v2->mUnk_608, 0x80);
        v2->mUnk_5e4.Reset();
        v2->mUnk_5e4.StartNamedFunction(v3, v1);
    }
    return 0;
}

s32 func_ov025_020d1018(s32 *a0) {
    CDoubleScreenObject *v1;

    v1 = func_ov025_020d0a98(*a0);
    if (v1) {
        v1->mUnk_1d8 = v1->mUnk_1d8 | 0x20000000;
    }
    return 0;
}

s32 func_ov025_020d103c(s32 *a0) {
    CDoubleScreenObject *v1;

    v1 = func_ov025_020d0a98(*a0);
    if (v1) {
        v1->mUnk_1d8 = v1->mUnk_1d8 & ~0x20000000;
    }
    return 0;
}

s32 func_ov025_020d1060(s32 *a0) {
    CDoubleScreenObject *v1;

    v1 = func_ov025_020d0a98(*a0);
    if (v1) {
        v1->func_v6();
    }
    return 0;
}

s32 func_ov025_020d1088(s32 *a0) {
    CDoubleScreenObject *v1;

    v1 = func_ov025_020d0a98(*a0);
    if (v1) {
        v1->func_v7();
    }
    return 0;
}

s32 func_ov025_020d10b0(Unk020031ac *a0) {
    u16 v1;
    CDoubleScreenObject *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov025_020d0a98(a0->mUnk_00);
    if (v2 != 0) {
        v2->func_02010968(v1);
    }
    return 0;
}

s32 func_ov025_020d10e0(UnkS32x5 *a0) {
    s32 v1;
    s32 v2;
    CDoubleScreenObject *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = func_ov025_020d0a98(a0->mUnk_00);
    if (v3) {
        (v3)->func_ov025_020d1d50(v1, v2);
    }
    return 0;
}

s32 func_ov025_020d1108(s32 *a0) {
    func_ov025_020d0a98(*a0);
    return 0;
}

s32 func_ov025_020d111c(UnkS32x5 *a0) {
    s32 v1;
    s32 v2;
    CDoubleScreenObject *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = func_ov025_020d0a98(a0->mUnk_00);
    if (v3) {
        (v3)->func_ov025_020d1dd4(v1, v2);
    }
    return 0;
}

s32 func_ov025_020d1144(UnkS32x5 *a0) {
    s16 v1;
    s16 v2;
    CDoubleScreenObject *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = func_ov025_020d0a98(a0->mUnk_00);
    if (v3) {
        (v3)->func_ov025_020d1e60(v1, v2);
    }
    return 0;
}

s32 func_ov025_020d117c(UnkS32x5 *a0) {
    s32 v1;
    CDoubleScreenObject *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov025_020d0a98(a0->mUnk_00);
    if (v2) {
        v2->mUnk_128 = 1;
        v2->mUnk_130 = v1;
    }
    return 0;
}

s32 func_ov025_020d11a4(UnkS32x5 *a0) {
    u16 v1;
    CDoubleScreenObject *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov025_020d0a98(a0->mUnk_00);
    if (v2) {
        v2->func_v15(v1);
    }
    return 0;
}

s32 func_ov025_020d11dc(s32 *a0) {
    CDoubleScreenObject *v1;

    v1 = func_ov025_020d0a98(*a0);
    if (v1) {
        v1->func_v16();
    }
    return 0;
}

s32 func_ov025_020d1204(UnkS32x5 *a0) {
    s32 v1;
    CDoubleScreenObject *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov025_020d0a98(a0->mUnk_00);
    if (v2) {
        v2->mUnk_14 = v1;
    }
    return 0;
}

s32 func_ov025_020d1224(UnkS32x5 *a0) {
    s32 v1;
    s32 v2;
    struct Unkov025_020d1fc8 *v3;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = &data_ov025_020d2b10.mUnk_40;
    if (v3) {
        v3->func_ov025_020d21f8(v1, v2, 0);
    }
    return 0;
}

s32 func_ov025_020d124c(UnkS32x5 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov025_020d1fc8 *v4;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = &data_ov025_020d2b10.mUnk_40;
    if (v4) {
        v4->func_ov025_020d2454(v1, v2, v3);
    }
    return 0;
}

s32 func_ov025_020d1270(UnkS32x5 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov025_020d1fc8 *v5;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08;
    v4 = a0->mUnk_0c;
    v5 = &data_ov025_020d2b10.mUnk_40;
    if (v5) {
        v5->func_ov025_020d2470(v1, v2, v3, v4);
    }
    return 0;
}

s32 func_ov025_020d1298(UnkS32x5 *a0) {
    data_020b617c.func_020219e4(a0->mUnk_00);
    return 0;
}

s32 func_ov025_020d12b4(UnkS32x5 *a0) {
    data_020b617c.func_02021b1c(a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov025_020d12d0(UnkS32x5 *a0) {
    data_020b617c.func_02021c30(a0->mUnk_00);
    return 0;
}

void func_ov025_020d12ec(UnkS32x5 *a0) {
    data_020b617c.func_02021c7c(a0->mUnk_00);
}

s32 func_ov025_020d1304(UnkS32x5 *a0) {
    data_020b617c.func_02021c40(a0->mUnk_00);
    return 0;
}

s32 func_ov025_020d1320(UnkS32x5 *a0) {
    data_020b617c.func_02021c50(a0->mUnk_00);
    return 0;
}

s32 func_ov025_020d133c(UnkS32x5 *a0) {
    data_020b617c.func_02021d6c(a0->mUnk_00);
    return 0;
}

s32 func_ov025_020d1358(UnkS32x5 *a0) {
    data_020b617c.func_0202208c(a0->mUnk_00);
    return 0;
}

s32 func_ov025_020d1374(UnkS32x5 *a0) {
    data_020b617c.func_0202209c(a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov025_020d1390(UnkS32x5 *a0) {
    data_020b617c.func_020220ac(a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov025_020d13ac(UnkS32x5 *a0) {
    data_020b617c.func_020220cc(a0->mUnk_00, 0x40);
    return 0;
}

s32 func_ov025_020d13cc(UnkS32x5 *a0) {
    data_020b617c.func_020220ec(a0->mUnk_00);
    return 0;
}

CActor *CDoubleScreenObjectManage::func_v8() {
    return new CDoubleScreenObject;
}

// non-matching: size
void CDoubleScreenObjectManage::func_ov025_020d1404() {
    u32 v2;
    CDoubleScreenObject *v3;

    if (mUnk_08 == 0) {
        return;
    }
    s32 v1 = 1;
    v2 = 0;
    while (v2 < mUnk_04) {
        v3 = (CDoubleScreenObject *) func_02012934(0, 1);
        v3->func_ov025_020d17a8();
        v3->func_v7();
        v3->mUnk_08 = 0;
        v3->mUnk_08 |= v2 | 0x10000000;
        v3->mUnk_148.mUnk_8a = v1;
        v3->mUnk_128 = 1;
        v1++;
        v2++;
        if (v1 >= 0x20) {
            v1 = 1;
        }
    }
}

void CDoubleScreenObjectManage::func_v6(s32 a1) {
    u32 v1;
    CActor *v2;
    CActor *v3;

    if (mUnk_08) {
        for (v1 = 0; v1 < mUnk_04; v1++) {
            v2 = mUnk_08[v1];
            if (v2 && v2->mUnk_04_0 != 0) {
                mUnk_14 = (u16) v2->mUnk_08;
                v3 = mUnk_08[v1];
                v3->func_v2(1);
            }
        }
    }
    mUnk_14 = -1;
}

struct Unk02010b3cB_6;

CDoubleScreenObject *CDoubleScreenObjectManage::func_ov025_020d1520(s32 a1, s32 a2) {
    CDoubleScreenObject *v1;

    v1 = (CDoubleScreenObject *) func_02012dd0(a1);
    if (v1) {
        v1->func_02010668(data_ov025_020d2b10.mUnk_f4.func_0200e724(a2, -1, 5, 0, 0, 0, 0, 0, 0), 0);
        v1->func_v6();
        v1->func_v5(1, 0);
        v1->mUnk_1d4 = 1;
        v1->mUnk_1d8 = 0;
        v1->func_02010a04(0, 0);
    }
    return v1;
}

CDoubleScreenObjectManage data_ov025_020d2f1c;

class ScriptRunner;
