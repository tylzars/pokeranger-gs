#include "main/code_02028e3c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02008470.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_02012314.h"
#include "main/code_02012fcc.h"
#include "main/code_0201f814.h"
#include "main/code_02022580.h"
#include "main/code_02024b24.h"
#include "main/code_02025fc4.h"
#include "main/code_02027504.h"
#include "main/code_02029ac4.h"
#include "mi_dma_itcm.h"
#include "code_0207638c.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "cache_flush_and_invalidate.h"
#include "unk_virtuals.h"
#include "main/code_02023f64.h"
#include "registers.h"
#include "main/code_02026a44.h"

struct Unk02028f20Z {
    /* 000 */ s32 pad_00[314];
    /* 4e8 */ u8 mUnk_4e8[0x38c];
    /* 874 */ s32 mUnk_874;
};

s32 UnkStruct_020287f4::func_02028e3c(s32 a1) {
    s32 r __attribute__((aligned(4)));
    struct Unk0209745cA *e;
    s32 i;

    r = -1;
    e = (struct Unk0209745cA *) data_0209745c;
    for (i = 0; i < 0x81; e++, i++) {
        if (e->mUnk_00 == a1) {
            Unk020268d4 f;
            f.mUnk_10 = &mUnk_874->mUnk_10[e->mUnk_04];
            f.mUnk_14 = &mUnk_87c->mUnk_10[f.mUnk_10->mUnk_11];
            r = func_020268d4((s32) this, &f, 1, 1);
            break;
        }
    }
    return r;
}

s32 func_02028f20(struct Unk02028f20Z *a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    struct Unk0209745cA *v3;
    s32 v4;

    v1 = 0;
    s32 v2 = 0;
    v3 = (struct Unk0209745cA *) data_0209745c;
    while (v2 < 0x81) {
        if (v3->mUnk_00 == a1) {
            v4 = func_02026a20((void *) a0, (struct Unk02026a20 *) (v3->mUnk_04 * 0x28 + (a0->mUnk_874 + 0x10)));
            if (((UnkStruct_02029a00 *) a0->mUnk_4e8)->func_02029a00(v4) != 0 &&
                ((UnkStruct_02029a00 *) a0->mUnk_4e8)->func_02029a30(v4 + 1) != 0) {
                v1 = 1;
                break;
            }
            break;
        }
        v3++;
        v2++;
    }
    return v1;
}

struct Unk02028fb4B_2 {
    /* 000 */ u8 pad_00[0x400];
    /* 400 */ u8 mUnk_400[0x1];
};

struct Unk02028fb4_2 {
    /* 000 */ u8 pad_00[0xe8];
    /* 0e8 */ struct Unk02028fb4B_2 mUnk_e8;
    /* 4e9 */ u8 pad_4e9[0x38b];
    /* 874 */ s32 mUnk_874;
};

struct Unk0209745c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x6];
};

void func_02028fb4(struct Unk02028fb4_2 *a0, s32 a1) {
    struct Unk0209745c *v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v4;

    v1 = ((struct Unk0209745c *) &data_0209745c);
    v2 = 0;
    while (v2 < 0x81) {
        if (v1->mUnk_00 == a1) {
            v4 = func_02026a20((void *) a0, (struct Unk02026a20 *) (v1->mUnk_04 * 0x28 + (a0->mUnk_874 + 0x10)));
            func_0202a130((struct Unk0202a34c *) (&a0->mUnk_e8)->mUnk_400, v4);
            func_0202a160((struct Unk0202a34c *) (&a0->mUnk_e8)->mUnk_400, v4 + 1);
        }
        v1++;
        v2++;
    }
}

CEnvEffectBase::CEnvEffectBase() {
    s32 i;
    mUnk_50 = 0;
    mUnk_0c = 0;
    mUnk_10 = 0;
    mUnk_18 = 0;
    for (i = 0; i < 5; i++) {
        mUnk_28[i] = 0;
        mUnk_3c[i] = 0;
    }
    mUnk_1c = 0;
    mUnk_24 = 0;
    mUnk_54 = 1;
    mUnk_58 = 1;
    mUnk_7c = 0x109;
    mUnk_9c = mUnk_9e = 0x1f;
    mUnk_20 = 0;
}

CEnvEffectBase::~CEnvEffectBase() {
    func_v9();
}

void CEnvEffectBase::func_v6() {
    func_v9();
    mUnk_58 = 1;
    mUnk_78 = 0;
}

void CEnvEffectBase::func_v9() {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;

    v1 = (s32) mUnk_1c;
    if (v1 != 0) {
        func_02001124((void *) v1);
        mUnk_1c = 0;
    }
    v2 = 0;
    mUnk_24 = v2;
    mUnk_50 = v2;
    mUnk_10 = v2;
    do {
        v3 = (s32) mUnk_28[v2];
        if (v3 != 0) {
            func_02001124((void *) v3);
            mUnk_28[v2] = 0;
        }
        mUnk_3c[v2] = 0;
        v2++;
    } while (v2 < 5);
}

static inline void func_020291bc_inline(s32 a, s32 b, s32 c) {
    reg_G3_MTX_TRANS = a;
    reg_G3_MTX_TRANS = b;
    reg_G3_MTX_TRANS = c;
}

s32 CEnvEffectBase::func_v2(s32 a1, struct Unk020291bcB *p2) {
    struct Unk02023f64 *a2 = (struct Unk02023f64 *) p2;
    struct Unk02023f64 v __attribute__((aligned(4)));

    reg_G3_MTX_RESTORE = 0;
    if (mUnk_18 == 1) {
        s32 y = a2->mUnk_04;
        v.mUnk_00 = (a2->mUnk_00 >> 12) - 128;
        v.mUnk_04 = (y >> 12) - 96;
        func_020291bc_inline(v.mUnk_00, v.mUnk_04, a1 + mUnk_58);
    } else {
        func_020291bc_inline(0, 0, a1 + mUnk_58);
    }
    return mUnk_58;
}

void func_02029238(CEnvEffectBase *a0, IDrawableListener *a1) {
    s32 v1;

    if (a0->mUnk_10 == 1) {
        v1 = a0->mUnk_3c[a0->mUnk_50];
        if (v1 != 0) {
            MI_SendGXCommand(3, a0->mUnk_28[a0->mUnk_50], v1);
        }
    }
    if (!a1) {
        return;
    }
    a1->func_v0();
}

void CEnvEffectBase::func_v18(s32 a1, s32 a2) {
    mUnk_10 = a1;
}

void CEnvEffectBase::func_02029290(s32 a1) {
    mUnk_18 = a1;
}

void CEnvEffectBase::func_02029298(struct Unk02029298B *a1) {
    mUnk_1c = func_020010ec(0x40, 4);
    func_020292c4(this, (struct Unk02029298B_15 *) a1);
}

struct Unk02029298B_15 {
    /* 00 */ struct Unk020292c4B_5 *mUnk_00;
    /* 04 */ struct Unk020292c4C_5 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 pad_22[0x2];
};

struct Unk020292c4B_5 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk020292c4C_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: frame, regs, order
void func_020292c4(CEnvEffectBase *a0, struct Unk02029298B_15 *a1) {
    struct Unk020292c4B_5 *v1;
    struct Unk020292c4C_5 *v2;
    u8 sp14[20];

    func_020765e4((struct Unk0207638cB *) sp14, a0->mUnk_1c, 0x40);
    func_02074cc8(sp14, a1->mUnk_20);
    v1 = a1->mUnk_00;
    if (v1) {
        func_02074e1c(sp14, v1->mUnk_04, 1, v1->mUnk_20, v1->mUnk_24, a1->mUnk_08, a1->mUnk_0c, 1,
                      (u16) v1->mUnk_0c * 0x8);
        v2 = a1->mUnk_04;
        func_02074e70(sp14, (a1->mUnk_10 * 0x10) + (((u32) (v2->mUnk_04 << 0x10) >> 0x10) << 3), v2->mUnk_00);
    } else {
        func_02074e1c(sp14, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    func_02074ddc(sp14, 0, 0, 3, a1->mUnk_14, a1->mUnk_18, a1->mUnk_1c);
    func_02074cc8(sp14, a1->mUnk_20);
    func_02074ecc(sp14);
    a0->mUnk_24 = func_02076604((struct Unk0207638cB *) sp14);
    DC_FlushRange(a0->mUnk_1c, 0x40);
}

void func_020293ec(CEnvEffectBase *a0, struct Unk020293ecB *a1, s32 a2) {
    a0->mUnk_28[a2] = func_020010ec(a1->mUnk_04, 4);
    a0->func_02029424(a1, a2);
}

struct Unk020293ecB_11 {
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

struct Unk02029424 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ struct Unk02029424B_2 *mUnk_20;
    /* 24 */ u8 pad_24[0x4];
    /* 28 */ s32 mUnk_28[5];
    /* 3c */ s32 mUnk_3c[1];
};

struct Unk02029424B_2 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
    /* 0c */ s16 mUnk_0c;
    /* 0e */ s16 mUnk_0e;
};

// non-matching: regs, order
void func_02029424(struct Unk02029424 *a0, struct Unk020293ecB_11 *a1, s32 a2) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unk02029424B_2 *v12;
    struct Unk02029424B_2 *v13;
    struct Unk02029424B_2 *v15;
    u8 sp0[20];

    func_020765e4((struct Unk0207638cB *) sp0, (void *) a0->mUnk_28[a2], a1->mUnk_04);
    v1 = a1->mUnk_0a;
    v2 = a1->mUnk_08;
    v3 = v1 << 0xc;
    v4 = v2 + a1->mUnk_0e;
    v5 = v3;
    v6 = v1 + a1->mUnk_0c << 0xc;
    if ((a1->mUnk_06 & 2) != 0) {
        v5 = v6;
        v6 = v3;
    }
    v7 = v2 << 0xc;
    v8 = v4 << 0xc;
    if ((a1->mUnk_06 & 4) != 0) {
        v9 = v7;
        v7 = v8;
        v8 = v9;
    }
    func_02074ea8(sp0, 1);
    v10 = v5;
    if (!a0->mUnk_20) {
        func_02074cec(sp0, v10, v7);
        func_02074d30(sp0, 0, 0, 0);
        func_02074cec(sp0, v5, v8);
        func_02074d6c(sp0, 0, a1->mUnk_0e);
        func_02074cec(sp0, v6, v8);
        func_02074d6c(sp0, a1->mUnk_0c, a1->mUnk_0e);
        func_02074cec(sp0, v6, v7);
        func_02074d6c(sp0, a1->mUnk_0c, 0);
    } else {
        func_02074cec(sp0, v10, v7);
        v12 = a0->mUnk_20;
        func_02074d6c(sp0, v12->mUnk_00, v12->mUnk_02);
        func_02074cec(sp0, v5, v8);
        v13 = a0->mUnk_20;
        func_02074d6c(sp0, v13->mUnk_04, (s16) (a1->mUnk_0e + v13->mUnk_06));
        func_02074cec(sp0, v6, v8);
        func_02074d6c(sp0, (s16) (a0->mUnk_20->mUnk_08 + a1->mUnk_0c), (s16) (a0->mUnk_20->mUnk_0a + a1->mUnk_0e));
        func_02074cec(sp0, v6, v7);
        v15 = a0->mUnk_20;
        func_02074d6c(sp0, (s16) (v15->mUnk_0c + a1->mUnk_0c), v15->mUnk_0e);
    }
    func_02074ecc(sp0);
    a0->mUnk_3c[a2] = func_02076604((struct Unk0207638cB *) sp0);
}

void func_02029624(CEnvEffectBase *a0, struct Unk020292c4B *a1, s32 a2) {
    if (a1) {
        a0->mUnk_a0 = a1;
        a0->mUnk_a4 = (struct Unk020292c4C *) a2;
        a0->mUnk_80 = 8 << a0->mUnk_a0->mUnk_20;
        a0->mUnk_84 = 8 << a0->mUnk_a0->mUnk_24;
        return;
    }
    a0->mUnk_a0 = 0;
    a0->mUnk_a4 = 0;
    a0->mUnk_80 = a0->mUnk_84 = 0x10;
}

void func_02029678(CEnvEffectBase *a0, s32 a1, s32 a2, s32 a3, s32 a4, u8 a5) {
    a0->mUnk_88 = a1;
    a0->mUnk_8c = a2;
    a0->mUnk_90 = a3;
    a0->mUnk_94 = a4;
    if (a5 == 2) {
        a0->mUnk_98 = a0->mUnk_90 / 2;
        a0->mUnk_9a = 0;
        return;
    }
    if (a5 == 1) {
        a0->mUnk_98 = a0->mUnk_90 / 2;
        a0->mUnk_9a = a0->mUnk_94;
        return;
    }
    a0->mUnk_98 = a0->mUnk_90 / 2;
    a0->mUnk_9a = a0->mUnk_94 / 2;
}

void CEnvEffectBase::func_v26(s32 a1, s32 a2, s32 a3) {
    struct Unk020296f4 *a0 = (struct Unk020296f4 *) this;
    if (a1 > 31 || a1 < 0) {
        a1 = 31;
    }
    if (a2 > 31 || a2 < 0) {
        a2 = 31;
    }
    if (a3 > 31 || a3 < 0) {
        a3 = 31;
    }
    a0->mUnk_a8.mUnk_20 = a1 | (a2 << 5) | (a3 << 10);
    func_020292c4((CEnvEffectBase *) a0, (struct Unk02029298B_15 *) &a0->mUnk_a8);
}

void CEnvEffectBase::func_v17(s32 a1) {
    mUnk_14 = a1;
}

void CEnvEffectBase::func_v13(s32 a1, s32 a2) {}

void CEnvEffectBase::func_v5(s32 a1) {
    mUnk_7c = a1;
}

UnkStruct_02029a00::UnkStruct_02029a00() {
    func_02029808(this, 0, 0);
}

UnkStruct_02029a00::~UnkStruct_02029a00() {
    func_02029958(this);
}

static inline void Unk02029808E_init(struct Unk02029a00E *p, s32 n) {
    s32 i __attribute__((aligned(4)));

    for (i = 0; i < n; i++) {
        p[i].mUnk_00 = -1;
        p[i].mUnk_04 = 0;
    }
}

// non-matching: regs, sched
void func_02029808(UnkStruct_02029a00 *a0, s32 a1, s32 a2) {
    CActorManage *v9;
    u16 *v11;

    Unk02029808E_init(a0->mUnk_38, 0x18);
    Unk02029808E_init(a0->mUnk_100, 0x18);
    Unk02029808E_init(a0->mUnk_1c0, 0x10);
    Unk02029808E_init(a0->mUnk_240, 4);
    a0->mUnk_2ae = 0;
    a0->mUnk_2ac = 0;
    if (a1 != 1) {
        return;
    }
    v9 = &a0->mUnk_298;
    v9->func_v3(0x14);
    func_0200e4f0((struct Unk0200e724Z *) &a0->mUnk_260, 4);
    if (a2 != 1) {
        return;
    }
    s32 v10 = 0;
    v11 = &a0->mUnk_2ae;
    while (v10 < 0x14) {
        a0->mUnk_2b0[a0->mUnk_2ae] = (s32) func_02012934((struct Unk02012934B *) &a0->mUnk_298, 0, 1);
        v10++;
        if (a0->mUnk_2b0[a0->mUnk_2ae] != 0) {
            *v11 = *v11 + 1;
        }
    }
}

void func_02029958(UnkStruct_02029a00 *a0) {
    func_02029964(a0);
}

void func_02029964(UnkStruct_02029a00 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    CActorManage *v5;

    for (v1 = 0; v1 < 0x18; v1++) {
        func_0202a1d0((struct Unk0202a34c *) a0, v1);
    }
    for (v2 = 0; v2 < 0x18; v2++) {
        func_0202a23c((struct Unk0202a34c *) a0, v2);
    }
    for (v3 = 0; v3 < 0x10; v3++) {
        func_0202a290((struct Unk0202a34c *) a0, v3);
    }
    for (v4 = 0; v4 < 4; v4++) {
        func_0202a2e0((struct Unk0202a34c *) a0, v4);
    }
    func_02012ae0((struct Unk02012ae0_8 *) &a0->mUnk_298);
    v5 = &a0->mUnk_298;
    v5->func_02012868();
    func_0200e588((struct Unk0200e724Z *) &a0->mUnk_260);
}

s32 UnkStruct_02029a00::func_02029a00(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = func_0202a34c(this, v1, a1);
    if (v2 != -1) {
        v1 = mUnk_38[v2].mUnk_04;
    }
    return v1;
}

s32 UnkStruct_02029a00::func_02029a30(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = func_0202a34c(this, 1, a1);
    if (v2 != -1) {
        v1 = mUnk_100[v2].mUnk_04;
    }
    return v1;
}

struct Unk02029a60 *UnkStruct_02029a00::func_02029a60(s32 a1) {
    struct Unk02029a60 *v1;
    s32 v2;

    v1 = 0;
    v2 = func_0202a34c(this, 2, a1);
    if (v2 != -1) {
        v1 = ((struct Unk02029a60C *) mUnk_1c0[v2].mUnk_04)->mUnk_0c;
    }
    return v1;
}

void *func_02029a94(UnkStruct_02029a00 *a0, s32 a1) {
    void *v1;
    s32 v2;

    v1 = 0;
    v2 = func_0202a34c(a0, 3, a1);
    if (v2 != -1) {
        v1 = (void *) a0->mUnk_240[v2].mUnk_04;
    }
    return v1;
}
