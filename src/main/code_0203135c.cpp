#include "main/code_0203135c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02012314.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "main/code_0203068c.h"
#include "main/code_02031c6c.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"

const struct Unk0209bdb8 data_0209c0bc = {2, {0, 0}, 0xf00, -64, 0};

CEnvEffectAvalanche::CEnvEffectAvalanche() {}

void CEnvEffectAvalanche::func_v27() {
    func_v6();
}

struct Unk02031390Z {
    /* 00 */ s32 pad_00[1];
};

struct Unk02031390Y {
    /* 000 */ struct Unk02031390Z mUnk_00[22];
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 pad_5c[7];
    /* 078 */ s32 mUnk_78;
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 pad_80[34];
    /* 108 */ s32 mUnk_108;
    /* 10c */ s32 pad_10c[52];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 pad_1e8[32];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
};

void CEnvEffectAvalanche::func_v6() {
    struct Unk02031390Y *a0 = (struct Unk02031390Y *) this;
    s32 v1;

    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v6();
    v1 = 0;
    a0->mUnk_7c = 0x32;
    a0->mUnk_78 = v1;
    a0->mUnk_108 = v1;
    for (; v1 < 4; v1++) {
        ((s32 *) ((u8 *) a0 + 0x10c))[v1] = 0;
        ((s32 *) ((u8 *) a0 + 0x11c))[v1] = 0;
    }
    a0->mUnk_268 = 0;
    a0->mUnk_26c = 0;
    a0->mUnk_58 = a0->mUnk_1dc = 0x40;
    a0->mUnk_1e0 = (int) (func_020010ec(a0->mUnk_1dc * 0x8c, 4));
    a0->mUnk_268 = (int) (func_020010ec(a0->mUnk_1dc * 0x8c, 4));
    a0->mUnk_1e4 = (int) (func_020010ec(a0->mUnk_1dc * 0x2c, 4));
    a0->mUnk_26c = (int) (func_020010ec(a0->mUnk_1dc * 0x2c, 4));
}

struct Unk02031444Z {
    /* 00 */ s32 pad_00[1];
};

struct Unk02031444Y {
    /* 00 */ u8 pad_00[0xb];
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
};

struct Unk02031444X {
    /* 000 */ struct Unk02031444Z mUnk_00[22];
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 pad_5c[9];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 pad_88[2];
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 pad_98[2];
    /* 0a0 */ s32 mUnk_a0;
    /* 0a4 */ s32 mUnk_a4;
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ u16 mUnk_c8;
    /* 0ca */ u8 pad_ca[0x2];
    /* 0cc */ u16 mUnk_cc;
    /* 0ce */ u16 mUnk_ce;
    /* 0d0 */ u16 mUnk_d0;
    /* 0d2 */ u8 pad_d2[0x2];
    /* 0d4 */ u16 mUnk_d4;
    /* 0d6 */ u16 mUnk_d6;
    /* 0d8 */ u16 mUnk_d8;
    /* 0da */ u16 mUnk_da;
    /* 0dc */ u16 mUnk_dc;
    /* 0de */ u16 mUnk_de;
    /* 0e0 */ s32 mUnk_e0;
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ s32 pad_e8[4];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 pad_100[3];
    /* 10c */ struct Unk02031444Y *mUnk_10c[4];
    /* 11c */ s32 mUnk_11c[4];
    /* 12c */ s32 mUnk_12c[4];
    /* 13c */ s32 mUnk_13c[4];
    /* 14c */ s32 pad_14c[16];
    /* 18c */ u8 mUnk_18c[0x5c];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 mUnk_1fc;
    /* 200 */ s32 mUnk_200;
    /* 204 */ s32 mUnk_204;
    /* 208 */ u16 mUnk_208;
    /* 20a */ u8 pad_20a[0x2];
    /* 20c */ u16 mUnk_20c;
    /* 20e */ u16 mUnk_20e;
    /* 210 */ u16 mUnk_210;
    /* 212 */ u8 pad_212[0x2];
    /* 214 */ u16 mUnk_214;
    /* 216 */ u16 mUnk_216;
    /* 218 */ u16 mUnk_218;
    /* 21a */ u16 mUnk_21a;
    /* 21c */ u16 mUnk_21c;
    /* 21e */ u16 mUnk_21e;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ s32 mUnk_234;
    /* 238 */ s32 mUnk_238;
    /* 23c */ s32 mUnk_23c;
    /* 240 */ s32 mUnk_240;
    /* 244 */ s32 mUnk_244;
    /* 248 */ u16 mUnk_248;
    /* 24a */ u8 pad_24a[0x2];
    /* 24c */ u8 mUnk_24c[0x2];
    /* 24e */ u16 mUnk_24e;
    /* 250 */ u16 mUnk_250;
    /* 252 */ u8 pad_252[0x2];
    /* 254 */ u16 mUnk_254;
    /* 256 */ u16 mUnk_256;
    /* 258 */ u16 mUnk_258;
    /* 25a */ u16 mUnk_25a;
    /* 25c */ u16 mUnk_25c;
    /* 25e */ u16 mUnk_25e;
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
};

struct Unk02031444W {
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[7];
    /* 2c */ struct Unk02031444Y *mUnk_2c[4];
    /* 3c */ s32 mUnk_3c[5];
    /* 50 */ s32 mUnk_50[4];
    /* 60 */ s32 mUnk_60[4];
};

s32 func_02031c6c(...);

static inline s32 func_02031444_size(s32 count) {
    return ((count * 2 + 3) & ~3) + count * 8 + 0x20;
}

#pragma opt_propagation off
// non-matching: size
void CEnvEffectAvalanche::func_v7(struct Unk02033348B *a1) {
    struct Unk02031444X *a0 = (struct Unk02031444X *) this;
    struct Unk02031444W *p1 = (struct Unk02031444W *) a1;
    s32 i __attribute__((aligned(4)));
    i = 0;
    while (i < 2) {
        a0->mUnk_10c[i] = p1->mUnk_2c[i];
        a0->mUnk_11c[i] = p1->mUnk_3c[i];
        a0->mUnk_12c[i] = p1->mUnk_50[i];
        a0->mUnk_13c[i] = p1->mUnk_60[i];
        i++;
    }
    ::func_02029678((struct Unk02029678 *) a0, p1->mUnk_08, p1->mUnk_0c, a0->mUnk_10c[0]->mUnk_0b,
                    a0->mUnk_10c[0]->mUnk_0c, 0);
    func_02030fe4((struct Unk02030ad0 *) a0->mUnk_10c[0], (struct Unk02030fe4 *) a0->mUnk_18c);
    func_02031054((struct Unk02030fe4 *) a0->mUnk_18c, 0x100);
    ::func_02029624((struct Unk02029624 *) a0, (struct Unk02029624B *) p1->mUnk_00[0], p1->mUnk_04);
    a0->mUnk_58 = 4;
    u16 count = 0x10;
    a0->mUnk_a8 = a0->mUnk_a0;
    a0->mUnk_ac = a0->mUnk_a4;
    a0->mUnk_b0 = 0;
    a0->mUnk_bc = 0x30;
    a0->mUnk_b4 = 0;
    a0->mUnk_b8 = 0;
    a0->mUnk_c0 = 0x1e;
    a0->mUnk_c4 = 0;
    a0->mUnk_c8 = 0x7fff;
    ((CEnvEffectBase *) a0)->func_02029298((struct Unk02029298B *) &a0->mUnk_a8);
    a0->mUnk_cc = 0;
    a0->mUnk_ce = 2;
    a0->mUnk_d0 = func_02031444_size(count);
    a0->mUnk_d6 = 0;
    a0->mUnk_d4 = 0;
    a0->mUnk_e0 = 0;
    a0->mUnk_e4 = 0;
    a0->mUnk_d8 = a0->mUnk_90;
    a0->mUnk_da = a0->mUnk_94;
    a0->mUnk_dc = a0->mUnk_80;
    a0->mUnk_de = a0->mUnk_84;
    func_020293ec((struct Unk02029290 *) a0, (struct Unk020293ecB *) &a0->mUnk_cc, 0);
    a0->mUnk_1e8 = a0->mUnk_a8;
    a0->mUnk_1ec = a0->mUnk_ac;
    a0->mUnk_1f0 = a0->mUnk_b0;
    a0->mUnk_1f4 = a0->mUnk_b4;
    a0->mUnk_1f8 = a0->mUnk_b8;
    a0->mUnk_1fc = a0->mUnk_bc;
    a0->mUnk_200 = a0->mUnk_c0;
    a0->mUnk_204 = a0->mUnk_c4;
    a0->mUnk_208 = a0->mUnk_c8;
    a0->mUnk_1e8 = 0;
    a0->mUnk_1ec = 0;
    a0->mUnk_200 = 0x1f;
    a0->mUnk_208 = 0x7fff;
    a0->mUnk_bc = 0x20;
    a0->mUnk_20c = 0;
    a0->mUnk_20e = 2;
    a0->mUnk_210 = func_02031444_size(count);
    a0->mUnk_216 = 0;
    a0->mUnk_214 = 0;
    a0->mUnk_220 = 0;
    a0->mUnk_224 = 0;
    a0->mUnk_218 = 0x100;
    u16 edge = count;
    a0->mUnk_21c = edge;
    a0->mUnk_21a = 0xc0;
    a0->mUnk_21e = edge;
    func_020293ec((struct Unk02029290 *) a0, (struct Unk020293ecB *) &a0->mUnk_20c, 1);
    a0->mUnk_228 = a0->mUnk_a8;
    a0->mUnk_22c = a0->mUnk_ac;
    a0->mUnk_230 = a0->mUnk_b0;
    a0->mUnk_234 = a0->mUnk_b4;
    a0->mUnk_238 = a0->mUnk_b8;
    a0->mUnk_23c = a0->mUnk_bc;
    a0->mUnk_240 = a0->mUnk_c0;
    a0->mUnk_244 = a0->mUnk_c4;
    a0->mUnk_228 = a0->mUnk_12c[1];
    a0->mUnk_248 = a0->mUnk_c8;
    a0->mUnk_22c = a0->mUnk_13c[1];
    a0->mUnk_23c = 0x1f;
    a0->mUnk_248 = 0x7fff;
    a0->mUnk_20c = 0;
    a0->mUnk_24e = 2;
    a0->mUnk_250 = func_02031444_size(count);
    a0->mUnk_256 = 0;
    a0->mUnk_254 = 0;
    a0->mUnk_260 = 0;
    a0->mUnk_258 = 0x100;
    a0->mUnk_264 = 0;
    a0->mUnk_25a = 0x40;
    a0->mUnk_25c = 0x100;
    a0->mUnk_25e = 0x40;
    func_020293ec((struct Unk02029290 *) a0, (struct Unk020293ecB *) a0->mUnk_24c, 2);
    ((CEnvEffectAvalanche *) a0)->func_02031c6c();
    a0->mUnk_f8 = 0;
    a0->mUnk_fc = 0;
    ((CEnvEffectBase *) a0)->CEnvEffectBase::func_v18(0, -1);
}
#pragma opt_propagation reset

void CEnvEffectAvalanche::func_v9() {
    void *v1;
    void *v2;
    void *v3;
    void *v4;

    CEnvEffectBase::func_v9();
    v1 = mUnk_1e0;
    if (v1 != 0) {
        func_0200119c(v1);
        mUnk_1e0 = 0;
    }
    v2 = mUnk_268;
    if (v2 != 0) {
        func_0200119c(v2);
        mUnk_268 = 0;
    }
    v3 = mUnk_1e4;
    if (v3 != 0) {
        func_0200119c(v3);
        mUnk_1e4 = 0;
    }
    v4 = mUnk_26c;
    if (v4 != 0) {
        func_0200119c(v4);
        mUnk_26c = 0;
    }
    mUnk_70 = 0;
}

void CEnvEffectAvalanche::func_v8(u32 a1) {
    s32 v1;
    s32 v2;
    struct Unk020320b8 *v3;
    s32 v4;

    v1 = mUnk_f8;
    switch (v1) {
        case 1:
            CEnvEffectBase::func_v18(1, -1);
            func_02030dc8((struct Unk0209bdb8 *) &data_0209c0bc, &mUnk_1cc);
            mUnk_ec = 0;
            mUnk_f0 = 0x800;
            mUnk_f8 = 2;
            break;
        case 2:
            if (mUnk_ec < 0x300000) {
                func_020320b8((struct Unk020317d4_2 *) this);
                mUnk_ec = mUnk_ec + mUnk_f0;
                v2 = mUnk_f0 + 0x40;
                mUnk_f0 = v2;
                if (v2 >= 0x2800) {
                    mUnk_f0 = 0x2800;
                }
            } else {
                mUnk_f8 = 3;
            }
            break;
        case 4:
            mUnk_f8 = 5;
        case 5:
            if (func_02030e3c(&mUnk_1cc, 0) == 1) {
                CEnvEffectBase::func_v18(0, -1);
                mUnk_f8 = 6;
            }
            break;
        case 6:
            break;
    }
    v3 = mUnk_1e0;
    v4 = 0;
    do {
        func_02031148(&v3->mUnk_30);
        v4++;
        v3++;
    } while (v4 < 0x40);
    mUnk_fc = mUnk_fc + 1;
}

struct Unk02029298B_8 {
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

struct Unk020293ecB_6 {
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

struct Unk020318ec {
    /* 000 */ u8 pad_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x8];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x4];
    /* 030 */ s32 mUnk_30;
    /* 034 */ u8 pad_34[0x8];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x4];
    /* 044 */ s32 mUnk_44;
    /* 048 */ u8 pad_48[0x60];
    /* 0a8 */ struct Unk02029298B_8 mUnk_a8;
    /* 0cc */ struct Unk020293ecB_6 mUnk_cc;
    /* 0e8 */ u8 pad_e8[0xe8];
    /* 1d0 */ u16 mUnk_1d0;
    /* 1d2 */ u8 pad_1d2[0xa];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk02031afcB *mUnk_1e0;
    /* 1e4 */ struct Unk020318ecB_2 *mUnk_1e4;
    /* 1e8 */ struct Unk02029298B_8 mUnk_1e8;
    /* 20c */ struct Unk020293ecB_6 mUnk_20c;
    /* 228 */ struct Unk02029298B_8 mUnk_228;
    /* 24c */ struct Unk020293ecB_6 mUnk_24c;
    /* 268 */ u8 pad_268[0x4];
    /* 26c */ struct Unk020319ac *mUnk_26c;
};

struct Unk020318ecB_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
};

void func_020318ec(struct Unk020318ec *a0, s32 a1, s32 a2) {
    s32 v1;
    struct Unk020318ecB_2 *v2;
    s32 v3;
    s32 v4;

    v1 = a1;
    v2 = &a0->mUnk_1e4[v1];
    while (v1 < a2) {
        *(volatile s32 *) 0x4000444 = 0;
        MI_SendGXCommand(3, (const void *) a0->mUnk_1c, a0->mUnk_24);
        v3 = v2->mUnk_10;
        *(volatile s32 *) 0x4000470 = v2->mUnk_0c;
        *(volatile s32 *) 0x4000470 = v3;
        *(volatile s32 *) 0x4000470 = 0;
        v4 = v2->mUnk_18;
        *(volatile s32 *) 0x400046c = v2->mUnk_14;
        *(volatile s32 *) 0x400046c = v4;
        *(volatile s32 *) 0x400046c = 0x1000;
        MI_SendGXCommand(3, (const void *) a0->mUnk_28, a0->mUnk_3c);
        v2++;
        v1++;
        *(volatile s32 *) 0x4000448 = 1;
    }
    *(volatile s32 *) 0x4000440 = 3;
    *(volatile s32 *) 0x4000454 = 0;
    *(volatile s32 *) 0x4000440 = 1;
}

struct Unk020319ac_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
};

// non-matching: size
void func_020319ac(struct Unk020318ec *a0) {
    struct Unk020319ac_2 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = (Unk020319ac_2 *) (a0->mUnk_26c);
    func_02029424((struct Unk02029424 *) a0, (struct Unk020293ecB_11 *) &a0->mUnk_24c, 2);
    for (v2 = 0; v2 < a0->mUnk_1dc; v2++) {
        a0->mUnk_228.mUnk_18 = v1->mUnk_08;
        a0->mUnk_228.mUnk_14 = v1->mUnk_04;
        func_020292c4((struct Unk020292c4 *) a0, (struct Unk02029298B_15 *) &a0->mUnk_228);
        *(volatile s32 *) 0x4000444 = 0;
        if (v1->mUnk_00 == 1) {
            MI_SendGXCommand(3, (const void *) a0->mUnk_1c, a0->mUnk_24);
            v3 = v1->mUnk_14;
            v4 = v1->mUnk_18;
            v5 = v1->mUnk_10;
            *(volatile s32 *) 0x4000470 = v1->mUnk_0c;
            *(volatile s32 *) 0x4000470 = v5;
            *(volatile s32 *) 0x4000470 = 0;
            *(volatile s32 *) 0x4000470 = -((s32) (((s64) v3 * 0x80000 + 0x800) >> 12) >> 0xc);
            *(volatile s32 *) 0x4000470 = -((s32) (((s64) v4 * 0x20000 + 0x800) >> 12) >> 0xc);
            *(volatile s32 *) 0x4000470 = 0;
            v6 = v1->mUnk_18;
            *(volatile s32 *) 0x400046c = v1->mUnk_14;
            *(volatile s32 *) 0x400046c = v6;
            *(volatile s32 *) 0x400046c = 0x1000;
            MI_SendGXCommand(3, (const void *) a0->mUnk_30, a0->mUnk_44);
        }
        *(volatile s32 *) 0x4000448 = 1;
        v1++;
    }
    *(volatile s32 *) 0x4000440 = 3;
    *(volatile s32 *) 0x4000454 = 0;
    *(volatile s32 *) 0x4000440 = 1;
}

struct Unk02031afcB_2 {
    /* 00 */ u8 pad_00[0x38];
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
};

typedef s32 (*FN)(...);

void CEnvEffectAvalanche::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    struct Unk020318ec *a0 = (struct Unk020318ec *) this;
    FN **p1 = (FN **) a1;
    struct Unk02031afcB_2 *v1;
    s32 v2;

    v1 = (Unk02031afcB_2 *) (a0->mUnk_1e0);
    if (a0->mUnk_3c != 0 && a0->mUnk_10 == 1) {
        v2 = a0->mUnk_1d0;
        a0->mUnk_1e8.mUnk_18 = v2;
        a0->mUnk_a8.mUnk_18 = v2;
        func_020292c4((struct Unk020292c4 *) a0, (struct Unk02029298B_15 *) &a0->mUnk_1e8);
        ::func_02029424((struct Unk02029424 *) a0, (struct Unk020293ecB_11 *) &a0->mUnk_20c, 0);
        func_020318ec(a0, 8, 9);
        func_020292c4((struct Unk020292c4 *) a0, (struct Unk02029298B_15 *) &a0->mUnk_a8);
        a0->mUnk_cc.mUnk_0a = v1->mUnk_38;
        a0->mUnk_cc.mUnk_08 = v1->mUnk_3a;
        ::func_02029424((struct Unk02029424 *) a0, (struct Unk020293ecB_11 *) &a0->mUnk_cc, 0);
        func_020318ec(a0, 0, 8);
        func_020292c4((struct Unk020292c4 *) a0, (struct Unk02029298B_15 *) &a0->mUnk_a8);
        a0->mUnk_cc.mUnk_0a = v1->mUnk_38;
        a0->mUnk_cc.mUnk_08 = v1->mUnk_3a;
        ::func_02029424((struct Unk02029424 *) a0, (struct Unk020293ecB_11 *) &a0->mUnk_cc, 0);
        func_020318ec(a0, 0xa, 0x2a);
        func_020292c4((struct Unk020292c4 *) a0, (struct Unk02029298B_15 *) &a0->mUnk_228);
        func_020319ac(a0);
    }
    if (!p1) {
        return;
    }
    ((UnkVirtuals *) p1)->func_v0();
}

void CEnvEffectAvalanche::func_v19() {
    func_02031c6c();
    CEnvEffectBase::func_v18(1, -1);
    data_020b617c.func_0202208c(0x1e7);
    mUnk_f8 = 1;
}

void CEnvEffectAvalanche::func_v20() {
    data_020b617c.func_020220ac(0x1e7, 0x3c);
    mUnk_f8 = 4;
}
