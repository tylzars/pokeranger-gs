#include "ov028/code_020d34e4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_02053fac.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d2854.h"
#include "ov028/code_020d41a8.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d7cac.h"
#include "ov028/code_020d9e90.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "main/code_02023f64.h"
#include "main/code_02003060.h"
#include "unk_virtuals.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200e724.h"
#include "code_02070dfc.h"

struct Unkov028_020d34e4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov028_020d82a0 data_ov028_020dddf8;

s32 func_ov028_020d34e4(Unkov028_020d34e4 *a0) {
    s32 v1;
    s32 v2;
    s32 v4;
    Unkov028_020d3228 *v5;
    Unk020031ac sp0;
    s32 t0;
    s32 t1;

    v2 = a0->mUnk_04 << 0xc;
    v1 = a0->mUnk_00;
    t0 = a0->mUnk_08 << 0xc;
    t1 = v2;
    sp0.mUnk_00 = t1;
    sp0.mUnk_04 = t0;
    s32 v3 = a0->mUnk_10;
    v4 = a0->mUnk_0c << 0xc;
    v5 = (Unkov028_020d3228 *) (func_ov028_020d3228(v1));
    if (v5) {
        ((CDemoObject *) v5)->func_ov028_020d4c90(&sp0, v4, v3);
    }
    return 0;
}

s32 func_ov028_020d353c(Unkov028_020d329c *a0) {
    u16 v1;
    s32 v2;
    struct Unkov028_020d3228 *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08 << 0xc;
    v3 = (Unkov028_020d3228 *) func_ov028_020d3228(a0->mUnk_00);
    if (v3) {
        ((CDemoObject *) v3)->func_ov028_020d4da8(v1, v2);
    }
    return 0;
}

s32 func_ov028_020d3570(s32 *a0) {
    CDemoActor *v1;

    v1 = (CDemoActor *) func_ov028_020d3228(*a0);
    if (v1 != 0) {
        ((CDemoActor *) v1)->func_ov028_020d548c(2);
    }
    return 0;
}

s32 func_ov028_020d3594(s32 *a0) {
    struct Unkov028_020d3228 *v1;

    v1 = (Unkov028_020d3228 *) func_ov028_020d3228(*a0);
    if (v1) {
        return v1->mUnk_1d4 != 1;
    }
    return -1;
}

s32 func_ov028_020d35c4(Unkov028_020d329c *a0) {
    s32 v1;
    struct Unkov028_020d3228 *v2;

    v1 = a0->mUnk_04;
    v2 = (Unkov028_020d3228 *) func_ov028_020d3228(a0->mUnk_00);
    if (v2) {
        v2->mUnk_1dc = v1;
    }
    return 0;
}

struct Unkov028_020d35e4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

s32 func_ov028_020d35e4(Unkov028_020d35e4 *a0) {
    s32 v1;
    s32 v2;
    CActor *v3;

    v1 = a0->mUnk_04 << 0xc;
    v2 = a0->mUnk_08 << 0xc;
    v3 = (CActor *) (func_ov028_020d3228(a0->mUnk_00));
    if (v3) {
        v3->func_v9(v1, v2);
    }
    return 0;
}

s32 func_ov028_020d3624(s32 *a0) {
    CActor *v1;
    Unk020031ac *v2;

    v1 = (CActor *) (func_ov028_020d3228(*a0));
    if (!v1) {
        return 0;
    }
    v2 = v1->func_v11();
    struct Unk020031ac w = *v2;
    return w.mUnk_00 >> 0xc;
}

s32 func_ov028_020d366c(s32 *a0) {
    CActor *v1;
    Unk020031ac *v2;

    v1 = (CActor *) (func_ov028_020d3228(*a0));
    if (!v1) {
        return 0;
    }
    v2 = v1->func_v11();
    struct Unk020031ac w = *v2;
    return w.mUnk_04 >> 0xc;
}

struct Unkov028_020d36b4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov028_020d36b4(Unkov028_020d36b4 *a0) {
    s32 v1;
    CActor *v2;

    v1 = a0->mUnk_04;
    v2 = (CActor *) (func_ov028_020d3228(a0->mUnk_00));
    if (v2) {
        v2->func_v5(v1, 0);
    }
    return 0;
}

s32 func_ov028_020d36e8(s32 *a0) {
    CActor *v1;
    s32 v2;

    v1 = (CActor *) (func_ov028_020d3228(*a0));
    if (v1) {
        v2 = v1->mUnk_20.mUnk_04 == 0;
        return v2 != 1;
    }
    return 0;
}

s32 func_ov028_020d3724(s32 *a0) {
    s32 v1;
    void *v2;

    v1 = a0[2];
    v2 = ((CDemoObjectManage *) data_ov028_020dd700.mUnk_00->mUnk_1d8)->func_ov028_020d41a8(a0[0], a0[1], -1, 5);
    if (v2 != 0) {
        ((CActor *) v2)->mUnk_130 = v1;
    }
    return 0;
}

s32 func_ov028_020d376c(s32 *a0) {
    s32 v1;
    void *v2;

    v1 = a0[2];
    v2 = ((CDemoObjectManage *) data_ov028_020dd700.mUnk_00->mUnk_1d8)->func_ov028_020d41a8(a0[0], a0[1], a0[3], 0xc);
    if (v2 != 0) {
        ((CActor *) v2)->mUnk_130 = v1;
    }
    return 0;
}

s32 func_ov028_020d37b4(void) {
    return data_ov028_020dd700.mUnk_00->mUnk_1d8->mUnk_14;
}

s32 func_ov028_020d37cc(Unkov028_020d36b4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_04;
    v2 = (s32) func_ov028_020d3228(a0->mUnk_00);
    if (v2 != 0) {
        v3 = (s32) func_02021700((CScriptData *) ((*(s32 *) &data_ov028_020dd700) + 0x1e0));
        func_02065940((Unk02065940 *) (v2 + 0x22c), (u8 *) (v2 + 0x250), 0x80);
        ((ScriptRunner *) ((v2 + 0x22c)))->Reset();
        ((ScriptRunner *) (v2 + 0x22c))->StartNamedFunction((void *) v3, (void *) v1);
    }
    return 0;
}

s32 func_ov028_020d382c(s32 *a0) {
    struct Unkov028_020d3228 *v1;

    v1 = (Unkov028_020d3228 *) func_ov028_020d3228(*a0);
    if (v1) {
        v1->mUnk_1d8 = v1->mUnk_1d8 | 0x80000000;
    }
    return 0;
}

s32 func_ov028_020d3850(s32 *a0) {
    struct Unkov028_020d3228 *v1;

    v1 = (Unkov028_020d3228 *) func_ov028_020d3228(*a0);
    if (v1) {
        v1->mUnk_1d8 = v1->mUnk_1d8 & -0x80000001;
    }
    return 0;
}

s32 func_ov028_020d3874(s32 *a0) {
    struct Unkov028_020d3228 *v1;

    v1 = (Unkov028_020d3228 *) func_ov028_020d3228(*a0);
    if (v1) {
        v1->mUnk_00->mUnk_18(v1);
    }
    return 0;
}

s32 func_ov028_020d389c(s32 *a0) {
    struct Unkov028_020d3228 *v1;

    v1 = (Unkov028_020d3228 *) func_ov028_020d3228(*a0);
    if (v1) {
        v1->mUnk_00->mUnk_1c(v1);
    }
    return 0;
}

s32 func_ov028_020d38c4(Unkov028_020d38c4Z *a0) {
    u16 v1;
    void *v2;

    v1 = a0->mUnk_04;
    v2 = func_ov028_020d3228(a0->mUnk_00);
    if (v2 != 0) {
        ((CActor *) v2)->func_02010968(v1);
    }
    return 0;
}

s32 func_ov028_020d38f4(Unkov028_020d329c *a0) {
    s32 v1;
    s32 v2;
    struct Unkov028_020d3228 *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = (Unkov028_020d3228 *) func_ov028_020d3228(a0->mUnk_00);
    if (v3) {
        func_ov028_020d4dec(v3, v1, v2);
    }
    return 0;
}

s32 func_ov028_020d391c(s32 *a0) {
    func_ov028_020d3228(*a0);
    return 0;
}

s32 func_ov028_020d3930(Unkov028_020d329c *a0) {
    s32 v1;
    s32 v2;
    struct Unkov028_020d3228 *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = (Unkov028_020d3228 *) func_ov028_020d3228(a0->mUnk_00);
    if (v3) {
        ((CDemoObject *) v3)->func_ov028_020d4e70(v1, v2);
    }
    return 0;
}

s32 func_ov028_020d3958(Unkov028_020d329c *a0) {
    s16 v1;
    s16 v2;
    struct Unkov028_020d3228 *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = (Unkov028_020d3228 *) func_ov028_020d3228(a0->mUnk_00);
    if (v3) {
        ((CDemoObject *) v3)->func_ov028_020d4efc(v1, v2);
    }
    return 0;
}

s32 func_ov028_020d3990(Unkov028_020d329c *a0) {
    s32 v1;
    struct Unkov028_020d3228 *v2;

    v1 = a0->mUnk_04;
    v2 = (Unkov028_020d3228 *) func_ov028_020d3228(a0->mUnk_00);
    if (v2) {
        v2->mUnk_128 = 1;
        v2->mUnk_130 = v1;
    }
    return 0;
}

s32 func_ov028_020d39b8(Unkov028_020d329c *a0) {
    u16 v1;
    struct Unkov028_020d3228 *v2;

    v1 = a0->mUnk_04;
    v2 = (Unkov028_020d3228 *) func_ov028_020d3228(a0->mUnk_00);
    if (v2) {
        v2->mUnk_00->mUnk_3c(v2, v1);
    }
    return 0;
}

s32 func_ov028_020d39f0(s32 *a0) {
    struct Unkov028_020d3228 *v1;

    v1 = (Unkov028_020d3228 *) func_ov028_020d3228(*a0);
    if (v1) {
        v1->mUnk_00->mUnk_40(v1);
    }
    return 0;
}

s32 func_ov028_020d3a18(Unkov028_020d329c *a0) {
    s32 v1;
    struct Unkov028_020d3228 *v2;

    v1 = a0->mUnk_04;
    v2 = (Unkov028_020d3228 *) func_ov028_020d3228(a0->mUnk_00);
    if (v2) {
        v2->mUnk_14 = v1;
    }
    return 0;
}

s32 func_ov028_020d3a38(Unkov028_020d3a38Z *a0) {
    s32 v1;
    CSkyCapturePokemon *v2;

    v1 = a0->mUnk_04;
    v2 = (CSkyCapturePokemon *) func_ov028_020d3228(a0->mUnk_00);
    if (v2 != 0) {
        v2->func_02010a04(v1, 0);
    }
    return 0;
}

void func_ov028_020d3a64(void) {
    func_ov028_020d4268((Unkov028_020d4268Y *) data_ov028_020dd700.mUnk_00->mUnk_1d8);
}

s32 func_ov028_020d3a80(Unkov028_020d329c *a0) {
    struct Unkov028_020d3228 *v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = (v1 << 0x10) / 0x168;
    v4 = (Unkov028_020d3228 *) func_ov028_020d3228(a0->mUnk_00);
    if (v4) {
        ((CDemoObject *) v4)->func_ov028_020d4f94(v3, v2);
    }
    return 0;
}

s32 func_ov028_020d3acc(s32 *a0) {
    ((CDemoObjectManage *) data_ov028_020dd700.mUnk_00->mUnk_1d8)
        ->func_ov028_020d4300(a0[0] << 0xc, a0[1] << 0xc, a0[2], -1);
    return 0;
}

s32 func_ov028_020d3b04(s32 *a0) {
    s32 v1;
    CSkyCapturePokemon *v2;

    v1 = a0[2];
    v2 = (CSkyCapturePokemon *) func_ov028_020d44ec((s32) data_ov028_020dd700.mUnk_00->mUnk_1d8, a0[0], a0[1]);
    if (v2 != 0) {
        ((CActor *) v2)->mUnk_130 = v1;
    }
    return 0;
}

s32 func_ov028_020d3b34(Unkov028_020d329c *a0) {
    s32 v5;
    s32 v6;
    s32 v1;
    struct Unkov028_020d3228 *v7;
    s32 v4;
    s32 v3;
    s32 v2;

    v1 = (s32) a0->mUnk_08;
    v2 = a0->mUnk_0c;
    v3 = a0->mUnk_10;
    v4 = a0->mUnk_04 << 0xc;
    v5 = (v1 << 0x10) / 0x168;
    v6 = (v2 << 0x10) / 0x168;
    v7 = (Unkov028_020d3228 *) func_ov028_020d3228(a0->mUnk_00);
    if (v7) {
        ((CDemoObject *) v7)->func_ov028_020d5168(v4, v5, v6, v3);
    }
    return 0;
}

s32 func_ov028_020d3bb0(Unkov028_020d329c *a0) {
    data_ov028_020dddf8.func_ov028_020d82a0(a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_ov028_020d3bcc(Unkov028_020d329c *a0) {
    data_ov028_020dddf8.func_ov028_020d8324((s16) a0->mUnk_00, (s16) a0->mUnk_04);
    return 0;
}

s32 func_ov028_020d3bfc(void) {
    return data_ov028_020dd700.mUnk_00->mUnk_08;
}

s32 func_ov028_020d3c10(void) {
    return data_ov028_020dd700.mUnk_00->mUnk_0c;
}

s32 func_ov028_020d3c24(Unkov028_020d36b4 *a0) {
    Unkov028_020d233c *v1;
    s32 v2;

    v1 = (Unkov028_020d233c *) (data_ov028_020dd700.mUnk_00);
    v2 = a0->mUnk_04;
    v1->mUnk_08 = a0->mUnk_00;
    v1->mUnk_0c = v2;
    return 0;
}

s32 func_ov028_020d3c44(s32 *a0) {
    struct Unkov028_020ecde8 *v1;

    v1 = data_ov028_020dd700.mUnk_00->mUnk_178;
    func_ov028_020da88c((s32) v1, &v1->mUnk_1be8, v1->mUnk_8e4, a0[0], a0[1]);
    return 0;
}

s32 func_ov028_020d3c80(s32 *a0) {
    struct Unkov028_020ecde8 *v1;

    v1 = data_ov028_020dd700.mUnk_00->mUnk_178;
    func_ov028_020da88c((s32) v1, &v1->mUnk_1bf8, v1->mUnk_1c08, a0[0], a0[1]);
    return 0;
}

s32 func_ov028_020d3cc0(s32 *a0) {
    data_020b617c.func_020219e4(a0[0]);
    return 0;
}

s32 func_ov028_020d3cdc(s32 *a0) {
    data_020b617c.func_02021b1c(a0[0], a0[1]);
    return 0;
}

s32 func_ov028_020d3cf8(s32 *a0) {
    data_020b617c.func_02021c30(a0[0]);
    return 0;
}

void func_ov028_020d3d14(s32 *a0) {
    data_020b617c.func_02021c7c(a0[0]);
}

s32 func_ov028_020d3d2c(s32 *a0) {
    data_020b617c.func_02021c40(a0[0]);
    return 0;
}

s32 func_ov028_020d3d48(s32 *a0) {
    data_020b617c.func_02021c50(a0[0]);
    return 0;
}

s32 func_ov028_020d3d64(s32 *a0) {
    data_020b617c.func_02021d6c(a0[0]);
    return 0;
}

s32 func_ov028_020d3d80(s32 *a0) {
    data_020b617c.func_0202208c(a0[0]);
    return 0;
}

s32 func_ov028_020d3d9c(s32 *a0) {
    data_020b617c.func_0202209c(a0[0], a0[1]);
    return 0;
}

s32 func_ov028_020d3db8(s32 *a0) {
    data_020b617c.func_020220ac(a0[0], a0[1]);
    return 0;
}

s32 func_ov028_020d3dd4(s32 *a0) {
    data_020b617c.func_020220cc(a0[0], 0x40);
    return 0;
}

s32 func_ov028_020d3df4(s32 *a0) {
    data_020b617c.func_020220ec(a0[0]);
    return 0;
}

CActor *CDemoObjectManage::func_v8() {
    return new CDemoObject;
}

s32 CDemoObjectManage::func_ov028_020d3e2c() {
    s32 v1;
    u32 v2;
    u32 v3;
    CDemoObject *v4;
    u32 v5;

    v1 = (s32) mUnk_08;
    if (v1 == 0) {
        return v1;
    }
    v2 = mUnk_04;
    v3 = 0;
    if (v3 >= v2) {
        return v2;
    }
    do {
        v4 = (CDemoObject *) func_02012934(0, 1);
        ((CDemoObject *) v4)->func_ov028_020d4788();
        v4->func_v7();
        v4->mUnk_08 = v3 | 0x10000000;
        v4->mUnk_49c.mUnk_20 = 1;
        v4->mUnk_148.mUnk_8a = 1;
        v4->mUnk_128 = 1;
        v5 = mUnk_04;
        v3++;
    } while (v3 < v5);
    return v5;
}

void CDemoObjectManage::func_v6(s32 a1) {
    if (mUnk_08) {
        for (u32 v2 = 0; v2 < 0x20; v2++) {
            CActor *v3 = (mUnk_08)[v2];
            if (v3 && v3->mUnk_04_0) {
                mUnk_14 = (u16) v3->mUnk_08;
                (mUnk_08)[v2]->func_v2(1);
            }
        }
        Unkov028_020d233c *v6 = (*(Unkov028_020dd700 *) &data_ov028_020dd700).mUnk_00;
        Unk020031ac pos = *(Unk020031ac *) &v6->mUnk_08;
        s32 limit = pos.mUnk_04 - 0x60000;
        for (u32 v5 = 0x20; v5 < 0x44; v5 += 6) {
            CActor *v11 = (mUnk_08)[v5];
            if (v11 && v11->mUnk_04_0) {
                CActor *v12 = func_02012dd0(v5 + 5);
                if (v12->func_v11()->mUnk_04 < limit) {
                    s32 r = MATH_Rand16_i(&gRandContext, 0x100) - 0x80;
                    s32 x = pos.mUnk_00 + (r << 0xc);
                    func_ov028_020d4300(x, pos.mUnk_04 + 0x120000, v12->func_v21(), v5);
                } else {
                    for (s32 v17 = 0; v17 < 6; v17++) {
                        CActor *v18 = func_02012dd0(v5 + v17);
                        v18->func_v2(a1);
                        if (v18->func_v11()->mUnk_04 < limit) {
                            s32 r = MATH_Rand16_i(&gRandContext, 0x100) - 0x80;
                            s32 x = pos.mUnk_00 + (r << 0xc);
                            func_ov028_020d4300(x, pos.mUnk_04 + 0x120000, v18->func_v21(), -1);
                        }
                    }
                }
            }
        }
    }
    mUnk_14 = 0xffffffff;
}

s32 CDemoObject::func_v21() {
    CActor::func_v21();
}

void CDemoObjectManage::func_v3() {
    Unkov028_020d233c *v1;
    u32 v2;
    u32 v7;
    CActor *v8;

    if (!mUnk_08) {
        return;
    }
    v1 = (Unkov028_020d233c *) (data_ov028_020dd700.mUnk_00);
    v2 = mUnk_04;
    struct Unk020031ac w = *(Unk020031ac *) &v1->mUnk_08;
    for (v7 = 0; v7 < mUnk_04; v7++) {
        v8 = (mUnk_08)[v7];
        if (v8 && v8->mUnk_04_0 && func_02003228(w.mUnk_00 - v8->func_v11()->mUnk_00) < 0xc0000) {
            if (func_02003228(w.mUnk_04 - (mUnk_08)[v7]->func_v11()->mUnk_04) < 0xa0000) {
                (mUnk_08)[v7]->func_v3();
            }
        }
    }
}

void *CDemoObjectManage::func_ov028_020d41a8(s32 a1, s32 a2, s32 a3, s32 a4) {
    CDemoObject *v1;
    struct Unk02010668 *v2;

    v1 = (CDemoObject *) func_02012dd0(a1);
    if (v1) {
        v2 = func_0200e724((Unk0200e724Z *) data_ov028_020dd700.mUnk_00->mUnk_17c, a2, a3, a4, 0, 0, 0, 0, 0, 0);
        ((CDemoObject *) v1)->func_ov028_020d4788();
        v1->func_02010668(v2, 0);
        v1->func_v6();
        v1->func_v5(1, 0);
        v1->mUnk_1d4 = 1;
        v1->func_02010a04(0, 0);
    }
    return v1;
}

s32 func_ov028_020d4268(Unkov028_020d4268Y *p0) {
    CDemoObjectManage *a0 = (CDemoObjectManage *) p0;
    u32 v2;

    v2 = 0;
    for (; v2 < a0->mUnk_04; v2++) {
        if (((CActor **) a0->mUnk_08)[v2]->mUnk_04_0 == 0) {
            return v2;
        }
    }
    return -1;
}

void func_ov028_020d42a8(CDemoObjectManage *p0) {
    u32 v1;
    CActor *v2;

    v1 = 0;
    for (; v1 < p0->mUnk_04; v1++) {
        ((CActor **) p0->mUnk_08)[v1]->func_02010668(0, 0);
        v2 = ((CActor **) p0->mUnk_08)[v1];
        v2->func_v7();
    }
}

void CDemoObjectManage::func_ov028_020d4300(s32 a1, s32 a2, s32 a3, s32 a4) {
    CDemoObjectManage *a0 = this;
    if (a4 < 0) {
        for (u32 i = 0x20; i < 0x44; i += 6) {
            if (!((CActor **) a0->mUnk_08)[i]->mUnk_04_0) {
                a4 = i;
                break;
            }
        }
    }
    if (a4 < 0) {
        return;
    }
    s32 v1 = -0x1000;

    for (s32 i = 0; i < 6; i++) {
        CDemoObject *v2 = (CDemoObject *) this->func_ov028_020d41a8(a4 + i, 0x24e9, v1 >> 12, 5);

        v2->mUnk_130 = a3;
        a1 += (data_020c20bc_inline(17) - 8) << 12;
        a2 += (data_020c20bc_inline(8) + 8) << 12;
        v2->func_v9(a1, a2);
        v2->func_v5(1 << data_020c20bc_inline(3), 0);
        u16 v3 = data_020c20bc_inline(5);
        u16 v4 = data_020c20bc_inline(9);
        ((CDemoObject *) v2)->func_ov028_020d4da8((u16) ((v3 << 16) / 360), v4 << 12);
        v2->mUnk_14 = data_020c20bc_inline(0x1000) + 0x800;
        v2->mUnk_1dc = v1;
    }
}

CDemoObject *func_ov028_020d44ec(s32 a0, s32 a1, s32 a2) {
    CDemoObject *v1;
    s32 v2;
    s32 v3;

    v1 = (CDemoObject *) ((CDemoObjectManage *) a0)->func_02012dd0(a1);
    if (v1) {
        v2 = (s32) ((CDemoTextureDataManage *) (&((CDemoContext *) data_ov028_020dd700.mUnk_00)->mUnk_1b4))
                 ->func_ov028_020d57d8(a2);
        ((CDemoObject *) v1)->func_ov028_020d4788();
        v1->func_02010668(0, 0);
        v1->mUnk_49c.mUnk_18 = (Unkov028_020d5294D *) v2;
        v1->func_v6();
        v1->mUnk_1d4 = 1;
        v1->func_02010a04(0, 0);
        v1->mUnk_1d8 = v1->mUnk_1d8 | 0x40000000;
        v3 = (a1 & 0xf) + 3;
        v1->mUnk_49c.mUnk_20 = v3;
        v1->mUnk_148.mUnk_8a = v3;
    }
    return (CDemoObject *) v1;
}

extern u8 data_ov028_020dd06c[];
extern u8 data_ov028_020dd108[];

CDemoObject::CDemoObject() : mUnk_49c(this) {}

void CDemoObject::func_ov028_020d4788() {
    mUnk_454 = 0;
    mUnk_464 = 0;
    mUnk_472 = 0;
    mUnk_480 = 0;
    mUnk_148.mUnk_18 = 0x1000;
    mUnk_148.mUnk_1c = 0x1000;
    mUnk_13c = 0x1f;
    mUnk_478 = 0;
    mUnk_148.mUnk_22 = 0;
    mUnk_148.mUnk_24 = FX_SinCosTable_[mUnk_148.mUnk_22 >> 4 << 1];
    mUnk_148.mUnk_28 = FX_SinCosTable_[(mUnk_148.mUnk_22 >> 4 << 1) + 1];
    mUnk_1d8 = 0;
    mUnk_49c.mUnk_18 = 0;
}

void CDemoObject::func_v2(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((mUnk_1d8 & 0x80000000) != 0) {
        ((ScriptRunner *) pad_22c)->ExecInstructions(0xfffff);
    }
    v1 = mUnk_1d4;
    switch (v1) {
        case 4:
            v2 = 0;
            v3 = mUnk_b0.mUnk_00;
            if (v3 != 0 && v3 != 6) {
                v2 = 1;
            }
            if (v2 == 0) {
                mUnk_1d4 = 1;
            }
            break;
        case 9:
            func_ov028_020d4a50();
            break;
        case 7:
            func_ov028_020d48e4();
            break;
        case 8:
            func_ov028_020d4b58();
            break;
        case 0xa:
            func_ov028_020d50ac();
            break;
    }
    CActor::func_v2(a1);
    func_ov028_020d4e14();
    func_ov028_020d4e9c();
    func_ov028_020d4f28();
    func_ov028_020d5000();
}

struct Unkov028_020d48e4Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

static inline s32 CDemoObject_Mul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

static inline void CDemoObject_SetPosition(CDemoObject *a, s32 x, s32 y) {
    a->mUnk_b0.mUnk_00 = 1;
    a->mUnk_b0.mUnk_14 = x;
    a->mUnk_b0.mUnk_18 = y;
}

void CDemoObject::func_ov028_020d48e4() {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v14;
    s32 v15;
    struct Unkov028_020d48e4Y sp0;

    s32 v1 = mUnk_1ec + 1;
    mUnk_1ec = v1;
    v2 = mUnk_1e0;
    if (v1 >= v2) {
        mUnk_1ec = v2;
        mUnk_1d4 = 1;
    }
    v3 = (u16) ((mUnk_1ec << 0xf) / mUnk_1e0) >> 4 << 1;
    v4 = FX_SinCosTable_[v3 + 1];
    v5 = mUnk_220;
    v6 = FX_SinCosTable_[v3];
    v7 = mUnk_224;
    v8 = MUL_FIXED12_ROUNDED(v4, v5);
    v9 = MUL_FIXED12_ROUNDED(v6, v7);
    v10 = FX_Atan2Idx(mUnk_1fc - mUnk_1f4, mUnk_1f8 - mUnk_1f0) >> 4 << 1;
    func_02070dfc(&sp0, FX_SinCosTable_[v10], FX_SinCosTable_[v10 + 1]);
    v14 = mUnk_1f0;
    v15 = mUnk_1f4;
    v14 += (CDemoObject_Mul(sp0.mUnk_00, v8) + CDemoObject_Mul(sp0.mUnk_08, v9));
    v15 += (CDemoObject_Mul(sp0.mUnk_04, v8) + CDemoObject_Mul(sp0.mUnk_0c, v9));
    CDemoObject_SetPosition(this, v14, v15);
}

static inline Unk020031acB func_ov028_020d4a50_inline(const Unk020031ac &a, const Unk020031ac &b) {
    s32 x = a.mUnk_00 - b.mUnk_00;
    s32 y = a.mUnk_04 - b.mUnk_04;
    return Unk020031acB(x, y);
}

static inline s32 func_ov028_020d4a50_inline2(Unk020031ac v) {
    return func_02003108(v.mUnk_00, v.mUnk_04);
}

#pragma opt_propagation off
void CDemoObject::func_ov028_020d4a50() {
    Unk020031ac pos = *func_v11();
    Unk020031ac d;
    d = func_ov028_020d4a50_inline(*(Unk020031ac *) &mUnk_1e4, pos);
    if (func_ov028_020d4a50_inline2(d) <= mUnk_1dc) {
        pos = *(Unk020031ac *) &mUnk_1e4;
        mUnk_1d4 = 1;
    } else {
        s32 idx = FX_Atan2Idx(d.mUnk_04, d.mUnk_00) >> 4 << 1;
        pos.mUnk_00 += MUL_FIXED12_ROUNDED(mUnk_1dc, FX_SinCosTable_[idx + 1]);
        pos.mUnk_04 += MUL_FIXED12_ROUNDED(mUnk_1dc, FX_SinCosTable_[idx]);
    }
    mUnk_b0.mUnk_00 = 1;
    mUnk_b0.mUnk_14 = pos.mUnk_00;
    mUnk_b0.mUnk_18 = pos.mUnk_04;
}

void CDemoObject::func_ov028_020d4b58() {
    Unk020031ac v = *func_v11();

    mUnk_228 += mUnk_22a;
    v.mUnk_00 = mUnk_1f0 + MUL_FIXED12_ROUNDED(mUnk_220, FX_SinCosTable_[(mUnk_228 >> 4) << 1]);
    v.mUnk_04 += mUnk_1dc;
    mUnk_b0.mUnk_00 = 1;
    mUnk_b0.mUnk_14 = v.mUnk_00;
    mUnk_b0.mUnk_18 = v.mUnk_04;
}

void CDemoObject::func_v3() {
    s32 v3;
    s32 v4;
    Unk020031ac *v1;
    s32 v2;

    if ((mUnk_1d8 & 0x40000000) != 0) {
        if (mUnk_13c == 0) {
            return;
        }
        v1 = func_v11();
        v2 = mUnk_148.mUnk_18;
        v3 = v1->mUnk_00 >> 0xc;
        v4 = v1->mUnk_04 - (mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08) >> 0xc;
        func_ov028_020d5238(&mUnk_49c, v3, v4, v2, func_v21());
        func_0200ce9c(&data_020ab4a0, (Unk0200cef8 *) &mUnk_49c);
        return;
    }
    CDemoActor::func_v3();
}

void CDemoObject::func_ov028_020d4c90(Unk020031ac *a1, s32 a2, s32 a3) {
    Unk020031ac *v1;
    s32 v2;
    s32 v3;

    v1 = func_v11();
    v2 = a1->mUnk_00 - v1->mUnk_00;
    v3 = a1->mUnk_04 - v1->mUnk_04;
    mUnk_1f0 = func_v11()->mUnk_00 + (v2 >> 1);
    mUnk_1f4 = func_v11()->mUnk_04 + (v3 >> 1);
    mUnk_220 = -func_02003108(v2, v3) >> 1;
    mUnk_224 = -a2;
    mUnk_1f8 = a1->mUnk_00;
    mUnk_1fc = a1->mUnk_04;
    mUnk_1e0 = a3;
    mUnk_1ec = 0;
    mUnk_1d4 = 7;
}

void CDemoObject::func_v12(Unk020031ac *a1, s32 a2) {
    Unk020031ac *v1;
    u16 v2;

    mUnk_1e4 = a1->mUnk_00;
    mUnk_1e8 = a1->mUnk_04;
    v1 = func_v11();
    v2 = FX_Atan2Idx(a1->mUnk_04 - v1->mUnk_04, a1->mUnk_00 - v1->mUnk_00);
    mUnk_1dc = a2;
    mUnk_b0.func_02013a88(v2, a2);
    mUnk_1d4 = 9;
}

void CDemoObject::func_ov028_020d4da8(s32 a1, s32 a2) {
    Unk020031ac *v1;

    mUnk_228 = 0;
    mUnk_22a = a1;
    mUnk_220 = a2;
    v1 = func_v11();
    mUnk_1f0 = v1->mUnk_00;
    mUnk_1f4 = v1->mUnk_04;
    mUnk_1d4 = 8;
}

void func_ov028_020d4dec(Unkov028_020d3228 *p0, s32 a1, s32 a2) {
    CDemoObject *a0 = (CDemoObject *) p0;
    if (a2 == 0) {
        a0->mUnk_1dc = a1;
        return;
    }
    a0->mUnk_450 = 0;
    a0->mUnk_454 = a2;
    a0->mUnk_458 = a0->mUnk_1dc;
    a0->mUnk_45c = a1;
}

void CDemoObject::func_ov028_020d4e14() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_454 == 0) {
        return;
    }
    v1 = mUnk_450 + 1;
    mUnk_450 = v1;
    v2 = mUnk_454;
    if (v1 >= v2) {
        v3 = mUnk_45c;
        mUnk_454 = 0;
    } else {
        v4 = mUnk_458;
        v3 = v4 + v1 * (mUnk_45c - v4) / v2;
    }
    mUnk_1dc = v3;
}
