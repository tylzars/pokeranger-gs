#include "main/code_0202ccb0.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203271c.h"
#include "mi_dma_itcm.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_0203068c.h"
#include "unk_virtuals.h"
#include "main/code_02023f64.h"
#include "main/code_02010000.h"
#include "registers.h"

struct Unk020a1e78_25 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ u8 pad_6c[0xc];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

const struct Unk0209bdb8 data_0209bf68 = {2, {0, 0}, 0x800, -256, 0};

CEnvEffectLenzFlare::~CEnvEffectLenzFlare() {}

struct Unk02009064_43 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_43 *mUnk_28;
    /* 2c */ struct Unk02009064_43 *mUnk_2c;
};

CEnvEffectRain::CEnvEffectRain() {
    mUnk_3dc = 0;
    mUnk_3e4 = 0;
}

struct Unk0202cd0cZ {
    /* 00 */ s32 pad_00[1];
};

struct Unk0202cd0cY {
    /* 000 */ struct Unk0202cd0cZ mUnk_00[22];
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 pad_5c[7];
    /* 078 */ s32 mUnk_78;
    /* 07c */ s32 pad_7c[61];
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 pad_178[152];
    /* 3d8 */ s32 mUnk_3d8;
    /* 3dc */ s32 mUnk_3dc;
    /* 3e0 */ u16 mUnk_3e0;
    /* 3e2 */ u16 mUnk_3e2;
    /* 3e4 */ s32 mUnk_3e4;
};

void CEnvEffectRain::func_v6() {
    struct Unk0202cd0cY *a0 = (struct Unk0202cd0cY *) this;
    s32 v1 __attribute__((aligned(4)));
    struct Unk0202cd0cZ *v2;

    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v6();
    v1 = 0;
    a0->mUnk_170 = v1;
    a0->mUnk_78 = v1;
    do {
        v2 = &a0->mUnk_00[v1];
        *(s32 *) ((u8 *) v2 + 0x104) = 0;
        v1++;
        *(s32 *) ((u8 *) v2 + 0x114) = 0;
    } while (v1 < 4);
    a0->mUnk_3e0 = 0;
    a0->mUnk_3e2 = 0;
    a0->mUnk_174 = 0x30;
    a0->mUnk_3d8 = 0x10;
    a0->mUnk_58 = a0->mUnk_174;
    a0->mUnk_3dc = (int) (func_020010ec(a0->mUnk_174 * 0x4c, 4));
    a0->mUnk_3e4 = (int) (func_020010ec(a0->mUnk_3d8 * 0x4c, 4));
}

struct Unk0202cd98 {
    /* 000 */ u8 pad_00[0xf0];
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ struct Unk02030ad0_4 *mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ u8 pad_100[0x4];
    /* 104 */ struct Unk0202cd98C_2 *mUnk_104[4];
    /* 114 */ s32 mUnk_114[28];
    /* 184 */ s32 mUnk_184;
    /* 188 */ u8 pad_188[0x18];
    /* 1a0 */ struct Unk02032f8cB *mUnk_1a0[5];
    /* 1b4 */ s32 mUnk_1b4[1];
};

struct Unk0202cd98B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk02030ad0_4 *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x14];
    /* 2c */ struct Unk0202cd98C_2 *mUnk_2c[4];
    /* 3c */ s32 mUnk_3c[5];
    /* 50 */ s32 mUnk_50[4];
    /* 60 */ s32 mUnk_60[1];
};

struct Unk02030ad0_4 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[0x1];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 pad_11[0x1];
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 pad_19[0x5];
    /* 1e */ s16 mUnk_1e;
    /* 20 */ s16 mUnk_20;
    /* 22 */ s16 mUnk_22;
    /* 24 */ s16 mUnk_24;
    /* 26 */ u8 mUnk_26;
    /* 27 */ u8 mUnk_27;
};

struct Unk0202cd98C_2 {
    /* 00 */ u8 pad_00[0xb];
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x5];
    /* 12 */ u8 mUnk_12;
};

void CEnvEffectRain::func_v7(struct Unk02033348B *a1) {
    struct Unk0202cd98 *a0 = (struct Unk0202cd98 *) this;
    struct Unk0202cd98B *p1 = (struct Unk0202cd98B *) a1;
    s32 v1 __attribute__((aligned(4)));
    struct Unk0202cd98C_2 *v2;
    s32 v3;

    a0->mUnk_f8 = p1->mUnk_10;
    a0->mUnk_fc = p1->mUnk_14;
    ::func_02029678((struct Unk02029678 *) a0, p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10->mUnk_0b, p1->mUnk_10->mUnk_0c, 0);
    ::func_02029624((struct Unk02029624 *) a0, (struct Unk02029624B *) p1->mUnk_00, p1->mUnk_04);
    func_02032e1c((struct Unk02032e1c *) a0, (struct Unk02030ad0_6 *) p1->mUnk_10);
    for (v1 = 0; v1 < 4; v1++) {
        v2 = p1->mUnk_2c[v1];
        if (v2) {
            a0->mUnk_104[v1] = v2;
            a0->mUnk_114[v1] = p1->mUnk_3c[v1];
            a0->mUnk_1a0[v1] = (Unk02032f8cB *) (p1->mUnk_50[v1]);
            a0->mUnk_1b4[v1] = p1->mUnk_60[v1];
            v3 = a0->mUnk_104[v1]->mUnk_12;
            func_02032ed8((CEnvEffectRain *) a0, v1, a0->mUnk_104[v1]->mUnk_0b, a0->mUnk_104[v1]->mUnk_0c, v3);
            func_02032f8c((CEnvEffectRain *) a0, v1, (struct Unk02032f8cB *) a0->mUnk_1a0[v1], a0->mUnk_1b4[v1]);
            ((CEnvEffMassPrimBase *) a0)->func_02032fe8(v1, (struct Unk0202cd98C *) a0->mUnk_104[v1]);
        }
    }
    a0->mUnk_184 = 1;
    a0->mUnk_f0 = 0;
    a0->mUnk_f4 = 0;
    func_02033214((s32) a0);
    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v18(0, -1);
}

struct Unk02029150_5 {
    /* 000 */ s32 mUnk_00[4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x8];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x28];
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 pad_54[0x1c];
    /* 070 */ s32 mUnk_70;
    /* 074 */ u8 pad_74[0xc];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ u8 pad_88[0x7c];
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 mUnk_108;
    /* 10c */ u8 pad_10c[0x4];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x80];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ s32 mUnk_1a0;
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ u8 pad_1a8[0x4];
    /* 1ac */ s32 mUnk_1ac;
    /* 1b0 */ s32 mUnk_1b0;
    /* 1b4 */ u8 pad_1b4[0x2c];
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x80];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x158];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ u8 pad_3d8[0x4];
    /* 3dc */ s32 mUnk_3dc;
    /* 3e0 */ u8 pad_3e0[0x4];
    /* 3e4 */ s32 mUnk_3e4;
    /* 3e8 */ u8 pad_3e8[0xe0];
    /* 4c8 */ s32 mUnk_4c8;
};

void CEnvEffectRain::func_v9() {
    struct Unk02029150_5 *a0 = (struct Unk02029150_5 *) this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v9();
    v1 = a0->mUnk_198;
    if (v1 != 0) {
        func_0200119c((void *) v1);
        a0->mUnk_198 = 0;
    }
    v2 = a0->mUnk_19c;
    if (v2 != 0) {
        func_0200119c((void *) v2);
        a0->mUnk_19c = 0;
    }
    v3 = a0->mUnk_3dc;
    if (v3 != 0) {
        func_0200119c((void *) v3);
        a0->mUnk_3dc = 0;
    }
    v4 = a0->mUnk_3e4;
    if (v4 != 0) {
        func_0200119c((void *) v4);
        a0->mUnk_3e4 = 0;
    }
    a0->mUnk_70 = 0;
}

struct Unk0202cf38B {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ s32 (*mUnk_74)(...);
};

void CEnvEffectRain::func_v8(u32 a1) {
    s32 v1 __attribute__((aligned(4)));

    v1 = 0;
    for (;;) {
        if (v1 == a1) {
            break;
        }
        func_v29();
        v1++;
    }
}

void func_0202d8d0(struct Unk0202cf6c *a0, s32 a1, s32 a2);
extern const struct Unk0209bdb8 data_0209bf68;

static inline s32 func_0202cf6c_inline() {
    u32 v = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020c20bc.mUnk_00 = v;
    return (u16) (v >> 0x10) & 0x7fff;
}

struct Unk02029298B_13 {
    /* 00 */ struct Unk020292c4B *mUnk_00;
    /* 04 */ struct Unk020292c4C *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
};

struct Unk020293ecB_9 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unk0202d274 {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x8];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0xc];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ u8 pad_44[0x5a];
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ u8 pad_a0[0x8];
    /* 0a8 */ struct Unk02029298B_13 mUnk_a8;
    /* 0cc */ u8 pad_cc[0xa8];
    /* 174 */ s32 mUnk_174;
    /* 178 */ u8 pad_178[0x128];
    /* 2a0 */ struct Unk02029298B_13 mUnk_2a0;
    /* 2c4 */ u8 pad_2c4[0x88];
    /* 34c */ struct Unk020293ecB_9 mUnk_34c;
    /* 368 */ u8 pad_368[0x70];
    /* 3d8 */ s32 mUnk_3d8;
    /* 3dc */ struct Unk0202d274C_2 *mUnk_3dc;
    /* 3e0 */ u8 pad_3e0[0x4];
    /* 3e4 */ struct Unk0202d274D_2 *mUnk_3e4;
};

struct Unk0202d274C_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x2c];
};

struct Unk0202d274D_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x20];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u8 pad_3c[0x10];
};

typedef s32 (*FN)(...);

void CEnvEffectRain::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    struct Unk0202d274 *a0 = (struct Unk0202d274 *) this;
    FN **p1 = (FN **) a1;
    FN **v1 __attribute__((aligned(4)));
    struct Unk0202d274C_2 *v2;
    u32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0202d274D_2 *v8;
    s32 v9;
    u32 v10;
    u32 v11;
    s32 v12;
    s32 v13;
    FN **v14;

    v1 = p1;
    if (a0->mUnk_3c != 0 && a0->mUnk_10 == 1) {
        *(volatile s32 *) 0x4000440 = 3;
        *(volatile s32 *) 0x4000454 = 0;
        *(volatile s32 *) 0x4000440 = 1;
        v2 = a0->mUnk_3dc;
        v4 = v2->mUnk_00;
        if (v4 > a0->mUnk_9e) {
            a0->mUnk_a8.mUnk_18 = a0->mUnk_9e;
        } else {
            a0->mUnk_a8.mUnk_18 = v4;
        }
        func_020292c4((struct Unk020292c4 *) a0, (struct Unk02029298B_15 *) &a0->mUnk_a8);
        a0->mUnk_a8.mUnk_18 = v2->mUnk_00;
        func_020292c4((struct Unk020292c4 *) a0, (struct Unk02029298B_15 *) &a0->mUnk_a8);
        MI_SendGXCommand(3, (const void *) a0->mUnk_1c, a0->mUnk_24);
        for (v5 = 0; v5 < a0->mUnk_174; v5++) {
            *(volatile s32 *) 0x4000444 = 0;
            v6 = v2->mUnk_0c;
            *(volatile s32 *) 0x4000470 = v2->mUnk_08;
            *(volatile s32 *) 0x4000470 = v6;
            *(volatile s32 *) 0x4000470 = 0;
            G3_RotZ(v2->mUnk_18, v2->mUnk_1c);
            v7 = v2->mUnk_14;
            *(volatile s32 *) 0x400046c = v2->mUnk_10;
            *(volatile s32 *) 0x400046c = v7;
            *(volatile s32 *) 0x400046c = 0x1000;
            MI_SendGXCommand(3, (const void *) a0->mUnk_28, a0->mUnk_3c);
            *(volatile s32 *) 0x4000448 = 1;
            v2++;
        }
        v8 = a0->mUnk_3e4;
        for (v9 = 0; v9 < a0->mUnk_3d8; v9++) {
            *(volatile s32 *) 0x4000444 = 0;
            if (v8->mUnk_04 != 0) {
                v10 = v8->mUnk_00;
                v11 = a0->mUnk_9e;
                if (v10 > v11) {
                    a0->mUnk_2a0.mUnk_18 = v11;
                } else {
                    a0->mUnk_2a0.mUnk_18 = v10;
                }
                func_020292c4((struct Unk020292c4 *) a0, (struct Unk02029298B_15 *) &a0->mUnk_2a0);
                MI_SendGXCommand(3, (const void *) a0->mUnk_1c, a0->mUnk_24);
                a0->mUnk_34c.mUnk_0a = v8->mUnk_38;
                a0->mUnk_34c.mUnk_08 = v8->mUnk_3a;
                ::func_02029424((struct Unk02029424 *) a0, (struct Unk020293ecB_11 *) &a0->mUnk_34c, 1);
                v12 = v8->mUnk_0c;
                *(volatile s32 *) 0x4000470 = v8->mUnk_08;
                *(volatile s32 *) 0x4000470 = v12;
                *(volatile s32 *) 0x4000470 = 0;
                v13 = v8->mUnk_14;
                *(volatile s32 *) 0x400046c = v8->mUnk_10;
                *(volatile s32 *) 0x400046c = v13;
                *(volatile s32 *) 0x400046c = 0x1000;
                MI_SendGXCommand(3, (const void *) a0->mUnk_2c, a0->mUnk_40);
            }
            *(volatile s32 *) 0x4000448 = 1;
            v8++;
        }
        *(volatile s32 *) 0x4000440 = 3;
        *(volatile s32 *) 0x4000454 = 0;
        *(volatile s32 *) 0x4000440 = 1;
    }
    v14 = v1;
    if (!v14) {
        return;
    }
    (*(*v14))(v14);
}

struct Unk0202d7c8 {
    /* 00 */ u8 pad_00[0x90];
    /* 90 */ s32 mUnk_90;
    /* 94 */ u8 pad_94[0x38];
    /* cc */ struct Unk020293ecB_9 mUnk_cc;
};

struct Unk020c20bc_13 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void CEnvEffectRain::func_v28() {
    struct Unk0202d7c8 *a0 = (struct Unk0202d7c8 *) this;
    u32 v1;
    s32 v2;

    a0->mUnk_cc.mUnk_08 = 0;
    v1 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    v2 = 0x7fff & (u16) (v1 >> 0x10);
    data_020c20bc.mUnk_00 = v1;
    a0->mUnk_cc.mUnk_0a = a0->mUnk_90 * (v2 % 2);
    ::func_02029424((struct Unk02029424 *) a0, (struct Unk020293ecB_11 *) &a0->mUnk_cc, 0);
}

void CEnvEffectRain::func_v29() {
    s32 f = mUnk_184 % 8;
    struct Unk0202b3ecA *p;
    s32 i;
    s32 x;
    s32 y;

    x = mUnk_190;
    y = mUnk_194;
    p = mUnk_3dc;
    for (i = 0; i < mUnk_174; i++, p++) {
        s32 a = p->mUnk_20 + p->mUnk_28;
        s32 b = p->mUnk_24 + p->mUnk_2c;
        p->mUnk_20 = a;
        p->mUnk_24 = b;
        p->mUnk_08 = (p->mUnk_20 >> 12) - x;
        p->mUnk_0c = (p->mUnk_24 >> 12) - y;
        if (i % 8 == f) {
            if (p->mUnk_0c < -32) {
                p->mUnk_24 = (y + (func_0202cf6c_inline() % 16 + 200)) << 12;
            } else if (p->mUnk_0c > 224) {
                p->mUnk_24 = (y + (-8 - func_0202cf6c_inline() % 16)) << 12;
            }
            if (p->mUnk_08 < -32) {
                p->mUnk_20 = (x + (func_0202cf6c_inline() % 16 + 264)) << 12;
            } else if (p->mUnk_08 > 288) {
                p->mUnk_20 = (x + (-8 - func_0202cf6c_inline() % 16)) << 12;
            }
            if (p->mUnk_04 != 0) {
                p->mUnk_04--;
            } else {
                ::func_0202d8d0((struct Unk0202cf6c *) this, p->mUnk_08, p->mUnk_0c);
                p->mUnk_24 = (y + (-8 - func_0202cf6c_inline() % 16)) << 12;
                p->mUnk_04 = func_0202cf6c_inline() % 4 + 2;
            }
        }
    }
    p = mUnk_3e4;
    for (i = 0; i < mUnk_3d8; i++, p++) {
        if (p->mUnk_04 != 0) {
            p->mUnk_08 = (p->mUnk_20 >> 12) - x;
            p->mUnk_0c = (p->mUnk_24 >> 12) - y;
            if (func_02031148(&p->mUnk_30) == 1) {
                if (func_02030e3c(&p->mUnk_40, 0) == 1) {
                    p->mUnk_04 = 0;
                } else {
                    p->mUnk_00 = p->mUnk_40.mUnk_04;
                }
            }
        }
    }
    mUnk_9e = func_020331c4((struct Unk020331c4 *) this);
    mUnk_184++;
    mUnk_f4++;
}

void CEnvEffectRain::func_v27(s32 a1) {
    struct Unk0202b3ecA *p;
    s32 i;
    s32 j;
    s32 n;

    p = mUnk_3dc;
    i = 0;
    if (i < mUnk_174) {
        s16 c0 = FX_SinCosTable_[(0x471c >> 4) * 2 + 1];
        s16 s0 = FX_SinCosTable_[(0x471c >> 4) * 2];
        s16 s1 = FX_SinCosTable_[(0x71c >> 4) * 2];
        s16 c1 = FX_SinCosTable_[(0x71c >> 4) * 2 + 1];
        for (; i < mUnk_174; i++, p++) {
            s32 r;
            p->mUnk_00 = data_020c20bc_inline(4) + 8;
            p->mUnk_02 = 0x7fff;
            p->mUnk_08 = (i % 16) * 18 + (func_0202cf6c_inline() % 16 - 8);
            p->mUnk_0c = ((i & 0xfff0) >> 4) * 24;
            p->mUnk_20 = (p->mUnk_08 + mUnk_190) << 12;
            p->mUnk_24 = (p->mUnk_0c + mUnk_194) << 12;
            r = ((func_0202cf6c_inline() % 7) << 11) + 0x3400;
            p->mUnk_28 = MUL_FIXED12_ROUNDED(r, c0);
            p->mUnk_2c = MUL_FIXED12_ROUNDED(r, s0);
            p->mUnk_10 = 0x40;
            p->mUnk_14 = 0x2800;
            p->mUnk_18 = s1;
            p->mUnk_1c = c1;
            p->mUnk_04 = func_0202cf6c_inline() % 4 + 2;
        }
    }
    p = mUnk_3e4;
    for (j = 0; j < mUnk_3d8; p++, j++) {
        p->mUnk_04 = 0;
        p->mUnk_00 = 31;
        p->mUnk_02 = 0x7fff;
        p->mUnk_08 = j * 8 + 32;
        p->mUnk_0c = 128;
        p->mUnk_20 = (p->mUnk_08 + mUnk_190) << 12;
        p->mUnk_24 = (p->mUnk_0c + mUnk_194) << 12;
        p->mUnk_28 = p->mUnk_2c = 0;
        p->mUnk_10 = p->mUnk_14 = 0x1000;
        func_02030fe4((struct Unk02030ad0 *) mUnk_104[1], &p->mUnk_30);
        func_02030dc8((struct Unk0209bdb8 *) &data_0209bf68, &p->mUnk_40);
    }
    n = data_020c20bc_inline(16) + 0x80;
    for (i = 0; i < n; i++) {
        func_v29();
    }
    mUnk_170 = 1;
}

static inline void func_0202d824_inline(s32 a, s32 b, s32 c) {
    reg_G3_MTX_TRANS = a;
    reg_G3_MTX_TRANS = b;
    reg_G3_MTX_TRANS = c;
}

s32 CEnvEffectRain::func_v2(s32 a1, struct Unk020291bcB *a2) {
    struct Unk02023f64 v __attribute__((aligned(4)));
    struct Unk02023f64 *a = (struct Unk02023f64 *) a2;
    s32 x;
    s32 y;

    reg_G3_MTX_RESTORE = 0;
    v.mUnk_00 = a->mUnk_00 >> 12;
    v.mUnk_04 = a->mUnk_04 >> 12;
    x = v.mUnk_00 - 128;
    mUnk_190 = x;
    y = v.mUnk_04 - 96;
    mUnk_194 = y;
    func_0202d824_inline(x, y, a1 + mUnk_58);
    v.mUnk_00 = x;
    v.mUnk_04 = y;
    if (mUnk_170 == 0) {
        if (mUnk_f4 <= 2) {
            mUnk_f4++;
        } else {
            CEnvEffectBase::func_v18(mUnk_e8, -1);
            func_v27(0);
        }
    }
    return mUnk_58;
}

struct Unk0202cf6c {
    /* 000 */ u8 pad_00[0x9e];
    /* 09e */ u16 mUnk_9e;
    /* 0a0 */ u8 pad_a0[0x54];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ u8 pad_f8[0x10];
    /* 108 */ struct Unk02030ad0 *mUnk_108;
    /* 10c */ u8 pad_10c[0x68];
    /* 174 */ s32 mUnk_174;
    /* 178 */ u8 pad_178[0xc];
    /* 184 */ s32 mUnk_184;
    /* 188 */ u8 pad_188[0x8];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 pad_198[0x240];
    /* 3d8 */ s32 mUnk_3d8;
    /* 3dc */ struct Unk0202cf6cB *mUnk_3dc;
    /* 3e0 */ u8 pad_3e0[0x4];
    /* 3e4 */ struct Unk0202cf6cC *mUnk_3e4;
};

struct Unk02030ad0B_11 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

struct Unk02030fe4_2 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

struct Unk0202cf6cC {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ struct Unk02030fe4_2 mUnk_30;
    /* 40 */ struct Unk02030ad0B_11 mUnk_40;
};

extern const struct Unk0209bdb8 data_0209bf68;

void func_0202d8d0(struct Unk0202cf6c *a0, s32 a1, s32 a2) {
    s32 v3 __attribute__((aligned(4)));
    struct Unk0202cf6cC *v2;
    s32 v1;

    v1 = a0->mUnk_3d8;
    v2 = a0->mUnk_3e4;
    v3 = 0;
    if (v1 <= 0) {
        return;
    }
    do {
        if (v2->mUnk_04 == 0) {
            v2->mUnk_20 = a1 + a0->mUnk_190 << 0xc;
            v2->mUnk_24 = a2 + a0->mUnk_194 << 0xc;
            v2->mUnk_08 = v2->mUnk_20 >> 0xc;
            v2->mUnk_0c = v2->mUnk_24 >> 0xc;
            func_02030fe4((struct Unk02030ad0 *) a0->mUnk_108, (struct Unk02030fe4 *) &v2->mUnk_30);
            func_02030dc8((struct Unk0209bdb8 *) &data_0209bf68, (struct Unk02030ad0B *) &v2->mUnk_40);
            v2->mUnk_00 = 0xf;
            v2->mUnk_04 = 1;
            return;
        }
        v3++;
        v2++;
    } while (v3 < v1);
    return;
}

void CEnvEffectRain::func_v24(s32 a1) {
    func_020330b8((struct Unk020292c4 *) this, 0, a1);
}
