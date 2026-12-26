#include "ov003/code_02103d64.h"
#include "fixed_arctangent.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02010000.h"
#include "main/code_0200fbcc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_0210aa8c.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_0210dc60.h"
#include "ov003/code_021106e4.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "main/code_0205ea50.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "ov003/code_0210f230.h"
#include "code_02076ecc.h"
#include "ov002/code_0211ccb8.h"

CSkyContext *data_ov003_02123148;

struct Unkov003_02103d64Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_02103d64Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

extern u8 data_ov003_0211cd8c[];

u8 data_ov003_0211cd8c[10] = "enemy%03d";

s32 func_ov003_02103d64(Unkov003_02103d64Z *a0) {
    s32 v2;
    u16 v1;
    CSkyEnemyObjectManage *v3;
    s32 v4;
    struct Unkov003_02103d64Y *v5;
    Unkov003_0210a90c *v6;
    u8 sp10[12];

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_00;
    v4 = a0->mUnk_08 << 0xc;
    v3 = data_ov003_02123148->mUnk_e58;
    v5 = (Unkov003_02103d64Y *) func_0205f518((s32) &data_020bd494, (s32) v1);
    v6 = (Unkov003_0210a90c *) func_ov003_0210f810((Unk02012dd0Z *) v3, v2, v5->mUnk_00 + 0x6b7, v5->mUnk_08 << 0xc, v4,
                                                   v5->mUnk_0a << 0xc, 5, -1);
    v6->mUnk_9c6 = v5->mUnk_04;
    v6->mUnk_9c4 = v1;
    OS_SPrintf((char *) sp10, (const char *) data_ov003_0211cd8c, v5->mUnk_06);
    func_ov003_021119ec(v6, (void *) sp10);
    return 0;
}

s32 func_ov003_02103e28(Unkov003_02102e28 *a0) {
    s32 v1;
    struct Unkov003_0210a16c *v2;
    struct Vec3 b0;

    v1 = a0->mUnk_10;
    v2 = (Unkov003_0210a16c *) func_ov003_0210227c(a0->mUnk_00);
    if (v2) {
        b0.x = a0->mUnk_04 << 0xc;
        b0.y = a0->mUnk_08 << 0xc;
        b0.z = a0->mUnk_0c << 0xc;
        func_ov003_02111550((Unkov003_02111550 *) v2, &b0, v1);
    }
    return 0;
}

s32 func_ov003_02103e84(Unkov003_02102e28 *a0) {
    struct Unkov003_0210a16c *v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = (v1 << 0x10) / 0x168;
    v4 = (Unkov003_0210a16c *) func_ov003_0210227c(a0->mUnk_00);
    if (v4) {
        func_ov003_0211159c((Unkov003_0211159cZ *) v4, v3, v2);
    }
    return 0;
}

s32 func_ov003_02103ed0(Unkov003_02102e28 *a0, s32 a1) {
    struct Unkov003_0210a16c *v1;

    v1 = (Unkov003_0210a16c *) func_ov003_0210227c(a0->mUnk_00);
    if (!v1) {
        return 0;
    }
    return (s16) (FX_Atan2Idx(-(v1->mUnk_1dc.x - data_ov003_02122cd8[0].mUnk_24),
                              -(v1->mUnk_1dc.z - data_ov003_02122cd8[0].mUnk_2c)) -
                  data_ov003_02122cd8[0].mUnk_5c) *
               0x168 >>
           0x10;
}

s32 func_ov003_02103f30(Unkov003_02102e28 *a0, s32 a1) {
    struct Unkov003_0210a16c *v1;
    struct Unkov003_02103f30 *v2;

    v1 = (Unkov003_0210a16c *) func_ov003_0210227c(a0->mUnk_00);
    if (!v1) {
        return 0;
    }
    v2 = data_ov003_02122cd8[0].mUnk_104;
    return (s16) (FX_Atan2Idx(-(v1->mUnk_1dc.x - v2->mUnk_00.mUnk_00), -(v1->mUnk_1dc.z - v2->mUnk_00.mUnk_08)) -
                  data_ov003_02122cd8[0].mUnk_5c) *
               0x168 >>
           0x10;
}

s32 func_ov003_02103f94(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = (Unkov003_0210a16c *) func_ov003_0210227c(*a0);
    return v1 ? v1->mUnk_1e8 & 0x400000 : 0;
}

s32 func_ov003_02103fb4(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = (Unkov003_0210a16c *) func_ov003_0210227c(*a0);
    if (v1) {
        ((CSkyEnemyObject *) v1)->func_ov003_021105c4();
    }
    return 0;
}

s32 func_ov003_02103fd4(Unkov003_02102e28 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    if (func_ov003_0210227c(a0->mUnk_00) && func_ov003_021034c8(a0, a1) < v2) {
        v3 = func_ov003_02103f30(a0, a1);
        if (v3 < 0) {
            v3 = -v3;
        }
        if (v3 < v1) {
            return 0;
        }
    }
    return 1;
}

s32 func_ov003_0210402c(Unkov003_02102e28 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    if (func_ov003_0210227c(a0->mUnk_00) && func_ov003_021034c8(a0, a1) < v2) {
        v3 = func_ov003_02103ed0(a0, a1);
        if (v3 < 0) {
            v3 = -v3;
        }
        if (v3 < v1) {
            return 0;
        }
    }
    return 1;
}

s32 func_ov003_02104084(Unkov003_02102e28 *a0) {
    s32 v1;
    struct Unkov003_0210a16c *v2;

    v1 = a0->mUnk_00;
    func_ov003_02103758((Unkov003_021031a8 *) a0);
    v2 = (Unkov003_0210a16c *) func_ov003_0210227c(v1);
    if (v2) {
        struct Vec3 b0 = ((CSkyActor *) v2)->mUnk_1dc;

        v2->mUnk_740.x = b0.x;
        v2->mUnk_740.y = b0.y;
        v2->mUnk_740.z = b0.z;
    }
    return 0;
}

s32 func_ov003_021040d8(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = (Unkov003_0210a16c *) func_ov003_0210227c(*a0);
    if (v1) {
        func_ov003_0211099c((Unkov003_0211099c *) v1);
    }
    return 0;
}

s32 func_ov003_021040f8(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = (Unkov003_0210a16c *) func_ov003_0210227c(*a0);
    if (v1) {
        return (v1->mUnk_1e8 & 0x10000000) != 0;
    }
    return 0;
}

s32 func_ov003_02104128(s32 *a0) {
    struct Unkov003_0210a16c *v1;

    v1 = (Unkov003_0210a16c *) func_ov003_0210227c(*a0);
    if (v1) {
        v1->mUnk_1e8 = v1->mUnk_1e8 | 0x2000;
    }
    return 0;
}

s32 func_ov003_0210414c(Unkov003_02102e28 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov003_0210a16c *v5;
    struct Unkov003_0210414cZ b0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    b0.mUnk_00 = a0->mUnk_04 << 0xc;
    b0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = a0->mUnk_10;
    v5 = (Unkov003_0210a16c *) func_ov003_0210227c(v1);
    if (v5) {
        ((CSkyEnemyObject *) v5)->func_ov003_021112fc(&b0, v3, v4);
    }
    return 0;
}

s32 func_ov003_021041a0(s32 a0) {
    s32 *args = (s32 *) a0;

    ((CSkyShotObjectManage *) data_ov003_02123148->mUnk_e5c)
        ->func_ov003_02112084(args[0], args[1], args[2], (u32) args[3] >> 1 << 0xc, args[4], args[5], args[6]);
    return 0;
}

struct Unkov003_021041f8Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

s32 func_ov003_021041f8(Unkov003_021041f8Z *a0) {
    u16 v1;
    s32 v2;
    CSkyEnemyObject *v3;
    struct Unk020031ac sp4;

    sp4.mUnk_00 = a0->mUnk_04 * 0x1000;
    sp4.mUnk_04 = a0->mUnk_08 * 0x1000;
    v1 = a0->mUnk_0c;
    v2 = 0xb80;
    v3 = (CSkyEnemyObject *) (func_ov003_0210227c(a0->mUnk_00));
    if (v3) {
        v2 = v3->func_v21() + 1;
    }
    func_ov003_021120fc((s32) data_ov003_02123148->mUnk_e5c, sp4, v1, v2);
    return 0;
}

s32 CSkyEnemyObject::func_v21() {
    CActor::func_v21();
}

struct Unkov003_02104284Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

void func_ov003_02112160(CSkyShotObjectManage *a0, s32 a1, struct Unk020031ac a2, struct Unk020031ac a3, s32 a4, s32 a5,
                         s32 a6, s32 a7);

s32 func_ov003_02104284(Unkov003_02104284Z *a0) {
    s32 v1;
    s32 v2;
    u16 v5;
    s32 v6;
    CSkyEnemyObject *v7;
    struct Unk020031ac sp20;
    struct Unk020031ac sp18;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_1c;
    sp20.mUnk_00 = a0->mUnk_08 << 0xc;
    sp20.mUnk_04 = a0->mUnk_0c << 0xc;
    sp18.mUnk_00 = a0->mUnk_10 << 0xc;
    sp18.mUnk_04 = a0->mUnk_14 << 0xc;
    v5 = a0->mUnk_18;
    v6 = 0xb80;
    v7 = (CSkyEnemyObject *) (func_ov003_0210227c(a0->mUnk_00));
    if (v7) {
        v6 = v7->func_v21() + 1;
    }
    ((CSkyShotObjectManage *) data_ov003_02123148->mUnk_e5c)->func_ov003_02112160(v1, sp20, sp18, v5, v2, v6, 0);
    return 0;
}

struct Unkov003_02104340Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

s32 func_ov003_02104340(Unkov003_02104340Z *a0) {
    s32 v1;
    u16 v5;
    s32 v2;
    u16 v6;
    s32 v7;
    s32 v10;
    CSkyEnemyObject *v8;
    struct Unk020031ac sp20;
    struct Unk020031ac sp18;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_1c;
    sp20.mUnk_00 = a0->mUnk_08 << 0xc;
    sp20.mUnk_04 = a0->mUnk_0c << 0xc;
    sp18.mUnk_00 = a0->mUnk_10 << 0xc;
    sp18.mUnk_04 = a0->mUnk_14 << 0xc;
    v5 = a0->mUnk_18;
    v6 = a0->mUnk_20;
    v7 = 0xb80;
    v8 = (CSkyEnemyObject *) (func_ov003_0210227c(a0->mUnk_00));
    if (v8) {
        v7 = v8->func_v21() + 1;
    }
    v10 = (s32) data_ov003_02123148->mUnk_e5c;
    func_ov003_021120fc(v10, sp20, v6, v7);
    ((CSkyShotObjectManage *) v10)->func_ov003_02112160(v1, sp20, sp18, v5, v2, v7, v6);
    return 0;
}

s32 func_ov003_02104418(void) {
    CSkyContext *v1 = data_ov003_02123148;
    Unk020031ac b0 = *(Unk020031ac *) &v1->mUnk_18.mUnk_698;
    Unk020031ac b1 __attribute__((aligned(4))) = *(Unk020031ac *) &v1->mUnk_18.mUnk_6a0;

    v1->mUnk_18.func_ov003_0210cff4(b0, b1, -0x3c);
    return 0;
}

s32 func_ov003_02104480(void) {
    return data_ov003_02123148->mUnk_18.mUnk_258 != 3;
}

struct Unkov003_021044a0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_021044a0(Unkov003_021044a0 *a0) {
    CSkyContext *v1;
    CSkyPlayer *v2;

    v1 = data_ov003_02123148;
    v2 = &v1->mUnk_18;
    v2->func_v9(a0->mUnk_00 << 0xc, a0->mUnk_04 << 0xc);
    v1->mUnk_18.mUnk_214 = 0x1000;
    v1->mUnk_18.mUnk_22c = 0xa646e;
    return 0;
}

s32 func_ov003_021044ec(void) {
    CSkyContext *v1;
    CSkyPlayer *v2;

    v1 = data_ov003_02123148;
    v2 = &v1->mUnk_18;
    return v2->func_v11()->mUnk_00 >> 0xc;
}

s32 func_ov003_02104514(void) {
    CSkyContext *v1;
    CSkyPlayer *v2;

    v1 = data_ov003_02123148;
    v2 = &v1->mUnk_18;
    return v2->func_v11()->mUnk_04 >> 0xc;
}

s32 func_ov003_0210453c(void) {
    CSkyContext *v1;
    s32 v2;

    v1 = data_ov003_02123148;
    v2 = v1->mUnk_2250 == 1 ? 0xc : 1;
    v1->mUnk_18.mUnk_258 = v2;
    v1->mUnk_128c.mUnk_cd4 = v1->mUnk_128c.mUnk_cd4 | 0x80000000;
    return 0;
}

s32 func_ov003_02104578(void) {
    CSkyContext *v1;

    v1 = data_ov003_02123148;
    v1->mUnk_18.mUnk_258 = 0;
    v1->mUnk_128c.mUnk_cd4 = v1->mUnk_128c.mUnk_cd4 & -0x80000001;
    return 0;
}

s32 func_ov003_021045a0(Unkov003_02103d64Z *a0) {
    s32 v1;
    CSkyContext *v2;
    Vec3 sp0;

    v1 = a0->mUnk_08;
    sp0.x = a0->mUnk_00 << 0xc;
    sp0.y = a0->mUnk_04 << 0xc;
    v2 = data_ov003_02123148;
    sp0.z = v2->mUnk_18.mUnk_22c;
    v2->mUnk_18.func_ov003_0210d198((Unkov003_0210d198Y *) &sp0, v1);
    return 0;
}

s32 func_ov003_021045f0(s32 a0) {
    s32 *args = (s32 *) a0;

    struct Unkov003_0210d198Y b0;

    b0.mUnk_00 = args[0] << 0xc;
    b0.mUnk_04 = args[1] << 0xc;
    b0.mUnk_08 = (args[2] << 0xc) + 0xa646e;
    ((CSkyPlayer *) &data_ov003_02123148->mUnk_18)->func_ov003_0210d198(&b0, args[3]);
    return 0;
}

static inline void func_ov003_0210464c_inline_k(Unk020031ac *a0, s32 a1, s32 a2) {
    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2;
}

s32 func_ov003_0210464c(s32 *a0) {
    Unk020031ac b0;

    func_ov003_0210464c_inline_k(&b0, a0[0] << 0xc, a0[1] << 0xc);
    data_ov003_02123148->mUnk_18.func_ov003_0210d288((Unkov003_0210d288B *) &b0, a0[2] << 0xc, a0[3]);
    return 0;
}

s32 func_ov003_02104698(void) {
    return data_ov003_02123148->mUnk_18.mUnk_258 != 0;
}

s32 func_ov003_021046b8(void) {
    CSkyContext *v1;

    v1 = data_ov003_02123148;
    func_ov003_0210daac((Unkov003_0210daacY *) &v1->mUnk_18);
    v1->mUnk_128c.mUnk_cd4 = v1->mUnk_128c.mUnk_cd4 & -0x80000001;
    return 0;
}

s32 func_ov003_021046e8(s32 a0) {
    s32 *args = (s32 *) a0;

    s32 v1;

    v1 = args[0];
    func_ov003_0210dae4((Unkov003_0210dae4Y *) &data_ov003_02123148->mUnk_18, (v1 << 0x10) / 0x168, args[1]);
    return 0;
}

s32 func_ov003_0210472c(s32 a0) {
    s32 *args = (s32 *) a0;

    func_ov003_0210db94((Unkov003_0210db94 *) &data_ov003_02123148->mUnk_18, args[0] << 0xc, args[1] << 0xc);
    return 0;
}

s32 func_ov003_02104758(void) {
    struct Unk020bd508 *v1;
    s32 v2;
    s32 v3;

    v1 = &data_020bd508;
    v2 = v1->mUnk_02;
    return v2 == 1 || (v3 = v1->mUnk_02) == 3;
}

s32 func_ov003_0210477c(void) {
    CSkyContext *v1;

    v1 = (CSkyContext *) (data_ov003_02123148);
    v1->mUnk_e48 = v1->mUnk_e48 | 0x80;
    return 0;
}

s32 func_ov003_0210479c(void) {
    CSkyContext *v1;

    v1 = (CSkyContext *) (data_ov003_02123148);
    v1->mUnk_e48 = v1->mUnk_e48 & ~0x80;
    return 0;
}

s32 func_ov003_021047bc(s32 a0) {
    s32 *args = (s32 *) a0;

    func_ov003_0210dbcc((Unkov003_0210dbccZ *) &data_ov003_02123148->mUnk_18, args[0]);
    return 0;
}

s32 func_ov003_021047e0(void) {
    func_ov003_0210dc38((Unkov003_0210dc38Z *) &data_ov003_02123148->mUnk_18);
    return 0;
}

s32 func_ov003_02104800(void) {
    return (data_ov003_02123148->mUnk_128c.mUnk_cd0 & 1) != 0;
}

s32 func_ov003_02104824(void) {
    return data_ov003_02122cd8[0].mUnk_5c * 0x168 >> 0x10;
}

s32 func_ov003_02104840(Unkov003_021044a0 *a0) {
    CSkyContext *v3;

    struct Unk020031ac w0;

    w0.mUnk_00 = a0->mUnk_00 << 0xc;
    w0.mUnk_04 = a0->mUnk_04 << 0xc;
    struct Unk020031ac w1 = w0;
    v3 = data_ov003_02123148;
    v3->mUnk_18.mUnk_698 = w1.mUnk_00;
    v3->mUnk_18.mUnk_69c = w1.mUnk_04;
    return 0;
}

s32 func_ov003_02104884(Unkov003_021044a0 *a0) {
    CSkyContext *v3;

    struct Unk020031ac w0;

    w0.mUnk_00 = a0->mUnk_00 << 0xc;
    w0.mUnk_04 = a0->mUnk_04 << 0xc;
    struct Unk020031ac w1 = w0;
    v3 = data_ov003_02123148;
    v3->mUnk_18.mUnk_6a0 = w1.mUnk_00;
    v3->mUnk_18.mUnk_6a4 = w1.mUnk_04;
    return 0;
}

s32 func_ov003_021048c8(s32 a0) {
    s32 *args = (s32 *) a0;

    s32 v1;

    v1 = args[0];
    func_ov003_0210dce8((Unkov003_0210dce8 *) &data_ov003_02123148->mUnk_18, (v1 << 0x10) / 0x168, args[1]);
    return 0;
}

s32 func_ov003_0210490c(void) {
    return data_ov003_02123148->mUnk_18.mUnk_20c * 0x168 >> 0x10;
}

s32 func_ov003_0210492c(s32 a0) {
    s32 *args = (s32 *) a0;

    s32 v1;
    CSkyContext *v2;

    v1 = args[0];
    v2 = data_ov003_02123148;
    if (v2->mUnk_18.mUnk_8a0 != v1) {
        v2->mUnk_18.mUnk_8a4 = v1;
    }
    return 0;
}

s32 func_ov003_02104950(s32 *a0) {
    struct Unkov003_02104950Z *v1;
    s32 v2;

    v1 = (Unkov003_02104950Z *) data_ov003_02123148;
    v2 = 1;
    if (*a0 != v1->mUnk_8b8) {
        return v2;
    }
    if ((v1->mUnk_200 & 0x1000000) != 0) {
        v2 = 0;
    }
    return v2;
}

s32 func_ov003_02104980(void) {
    return data_ov003_02123148->mUnk_18.mUnk_8a0;
}

s32 func_ov003_02104994(void) {
    CSkyContext *v1;

    v1 = data_ov003_02123148;
    v1->mUnk_18.mUnk_1e8 = v1->mUnk_18.mUnk_1e8 | 0x80;
    return 0;
}

s32 func_ov003_021049b4(void) {
    CSkyContext *v1;

    v1 = data_ov003_02123148;
    v1->mUnk_18.mUnk_1e8 = v1->mUnk_18.mUnk_1e8 & ~0x80;
    return 0;
}

s32 func_ov003_021049d4(s32 a0) {
    s32 *args = (s32 *) a0;

    ((CSkyShadow *) &data_ov003_02123148->mUnk_18.mUnk_8b4)->func_ov003_0210b4e0(args[0]);
    return 0;
}

s32 func_ov003_021049fc(s32 a0) {
    s32 *args = (s32 *) a0;

    func_ov003_0210df34((Unkov003_0210df34 *) &data_ov003_02123148->mUnk_18, args[0] << 0xc, args[1]);
    return 0;
}

s32 func_ov003_02104a24(void) {
    CSkyContext *v1;

    v1 = data_ov003_02123148;
    v1->mUnk_18.mUnk_1e8 = v1->mUnk_18.mUnk_1e8 | 0x400000;
    return 0;
}
