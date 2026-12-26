#include "unk_plain_types.h"
#include "main/code_020228ec.h"
#include "main/code_02022580.h"
#include "main/code_0202271c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "code_02073038.h"
#include "code_0207331c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_020218b4.h"
#include "main/code_02023108.h"
#include "main/code_02024b24.h"
#include "main/code_02025778.h"
#include "main/code_02026a44.h"
#include "main/code_02027504.h"
#include "main/code_02028e3c.h"
#include "main/code_020646d4.h"
#include "registers.h"
#include "main/code_020667e0.h"
#include "main/code_02005188.h"
#include "main/code_02022000.h"
#include "main/code_02025fc4.h"
#include "main/code_0203068c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0202815c.h"
#include "ov002/code_020d4a24.h"
#include "main/code_02023c74.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "mi_memory.h"
#include "main/code_02023f64.h"
#include "main/code_02029ac4.h"
#include "main/code_0202b3ec.h"
#include "main/code_02033ff8.h"
#include "main/code_02034a9c.h"
#include "main/code_0203a9c8.h"
#include "main/code_0203b5f8.h"
#include "types.h"
#include "main/code_0201cfa4.h"
#include "main/code_02024ca4.h"
#include "main/code_0203135c.h"
#include "main/code_02031c6c.h"
#include "main/code_02039e60.h"
#include "unk_virtuals.h"
#include "main/code_02006ae4.h"
#include "main/code_0203271c.h"
#include "main/code_02036460.h"
#include "main/code_0203c224.h"
#include "main/code_0202f1a4.h"
#include "main/code_0203ce5c.h"
#include "main/code_0203577c.h"
#include "main/code_02037054.h"
#include "main/code_02010000.h"
#include "main/data_020a8730.h"
#include "main/code_02012214.h"
#include "ov002/code_020e8a64.h"
#include "main/code_02008470.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012fcc.h"
#include "main/code_0201f814.h"
#include "mi_dma_itcm.h"
#include "code_0207638c.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "cache_flush_and_invalidate.h"

struct Unk02022d24Y_2 {
    /* 00 */ s32 pad_00[21];
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 pad_57[0x1d];
    /* 74 */ u16 mUnk_74;
};

extern const struct Unk02034e8cB data_02096ce8[11];

struct Unk02025d04_3 {
    /* 000 */ Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x70];
    /* 078 */ s32 mUnk_78;
    /* 07c */ u8 pad_7c[0x4];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x58];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0x84];
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x24];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ u8 pad_1a0[0x228];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ u8 pad_3d8[0x4];
    /* 3dc */ s32 mUnk_3dc;
    /* 3e0 */ u8 pad_3e0[0x4];
    /* 3e4 */ s32 mUnk_3e4;
};

struct Unk0202815c_11 {
    /* 000 */ u8 pad_00[0x18];
    /* 018 */ struct Unk020260d0_2 *mUnk_18[84];
    /* 168 */ s32 mUnk_168[84];
    /* 2b8 */ struct Unk02026468 **mUnk_2b8[21];
    /* 30c */ struct Unk02026468B_2 **mUnk_30c[20];
    /* 35c */ s32 mUnk_35c[41];
    /* 400 */ Unk02001fa4 mUnk_400;
};

struct Unk020b6468_11 {
    /* 000 */ struct Unk02025d04_3 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ struct Unk0202815c_11 mUnk_e8;
    /* 79c */ u8 pad_79c[0x4c];
    /* 7e8 */ struct Unk02025d04C **mUnk_7e8;
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ CCapturePokemon *mUnk_7f0;
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x7c];
    /* 874 */ struct Unk0202815cB *mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
};

struct Unk020260d0_2 {
    /* 00 */ struct Unk02025fc4_2 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x70];
    /* 78 */ s32 mUnk_78;
};

struct Unk02025fc4_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ u8 pad_14[0x10];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ u8 pad_34[0x18];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x14];
    /* 68 */ s32 (*mUnk_68)(...);
};

struct Unk020232c8D {
    /* 000 */ struct Unk020232c8G *mUnk_00;
    /* 004 */ u8 pad_04[0x8];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0xf0];
    /* 100 */ s32 mUnk_100;
};

struct Unk02096cc8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
};

extern const struct Unk02096cc8 data_02096cc8[4];

extern const u16 data_02096c60[];

struct Unk02026cacZ {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0xe];
    /* 12 */ u16 mUnk_12;
    /* 14 */ s32 pad_14[7];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[18];
};

struct Unk02027504Z {
    /* 000 */ s32 pad_00[256];
    /* 400 */ u8 mUnk_400[0x4];
};

struct Unk02027504Y {
    /* 00 */ s32 mUnk_00[32];
    /* 80 */ s32 mUnk_80[26];
    /* e8 */ struct Unk02027504Z mUnk_e8;
};

struct Unk02027504W {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0xe];
    /* 10 */ struct Unk02027504 mUnk_10[1];
};

struct Unk02027504S {
    /* 00 */ struct Unk02027504 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u8 mUnk_26;
    /* 27 */ u8 pad_27[0x1];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x6];
};

extern const s32 data_02096c94[];

// non-matching: regs
struct Unk02027504S3 {
    u16 a, b, c;
};

struct Unk02096d40 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk02027d7cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[2];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

extern const struct Unk02096d40 data_02096d40[11];

s32 func_02029a60(...);
s32 func_02029a00(...);
s32 func_02029a30(...);

struct Unk020288f8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020288f8 {
    /* 000 */ u8 pad_00[0x498];
    /* 498 */ struct Unk020288f8B mUnk_498;
};

struct Unk020289b8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk020289b8B *mUnk_10;
};

struct Unk02028980 {
    /* 000 */ u8 pad_00[0x68];
    /* 068 */ struct Unk020232c8D *mUnk_68[84];
    /* 1b8 */ s32 mUnk_1b8[84];
    /* 308 */ struct Unk020232c8H **mUnk_308[21];
    /* 35c */ struct Unk020232c8I **mUnk_35c[20];
    /* 3ac */ s32 mUnk_3ac[21];
    /* 400 */ struct Unk020289b8 mUnk_400;
};

struct Unk020232c8 {
    /* 000 */ struct Unk020232c8C **mUnk_00[32];
    /* 080 */ s32 mUnk_80[6];
    /* 098 */ struct Unk02028980 mUnk_98;
    /* 4ac */ u8 pad_4ac[0x340];
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ u8 pad_7f0[0x4];
    /* 7f4 */ s32 mUnk_7f4;
};

struct Unk020289b8B {
    /* 00 */ struct Unk020289b8C *mUnk_00;
    /* 04 */ u8 pad_04[0x1c];
    /* 20 */ UnkStruct_020126e4 mUnk_20;
    /* b0 */ u8 pad_b0[0x44];
    /* f4 */ s32 mUnk_f4;
    /* f8 */ s32 mUnk_f8;
};

struct Unk020289b8C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

s32 func_02023088(...);

struct Unk02025d04_2 {
    /* 000 */ Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x70];
    /* 078 */ s32 mUnk_78;
    /* 07c */ u8 pad_7c[0x4];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x58];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ u8 pad_ec[0x84];
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x24];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ u8 pad_1a0[0x228];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ u8 pad_3d8[0x4];
    /* 3dc */ s32 mUnk_3dc;
    /* 3e0 */ u8 pad_3e0[0x4];
    /* 3e4 */ s32 mUnk_3e4;
};

struct Unk0209745c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x6];
};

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
    s32 v1;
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

s32 CEnvEffectBase::func_v2(s32 a1, struct UnkS32x2 *p2) {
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

void CEnvEffectBase::func_02029238(IDrawableListener *a1) {
    s32 v1;

    if (mUnk_10 == 1) {
        v1 = mUnk_3c[mUnk_50];
        if (v1 != 0) {
            MI_SendGXCommand(3, mUnk_28[mUnk_50], v1);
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
    func_020292c4(a1);
}

void CEnvEffectBase::func_020292c4(struct Unk02029298B *a1) {
    struct Unk020292c4B *v1 __attribute__((aligned(4)));
    struct UnkS32x2 *v2;
    struct CommandListWriter sp14;

    InitCommandList(&sp14, mUnk_1c, 0x40);
    AddCommandListColor(&sp14, a1->mUnk_20);
    v1 = a1->mUnk_00;
    if (v1) {
        u32 format = ((u32) (v1->mUnk_0c << 16) >> 16);
        s32 height = v1->mUnk_24;
        s32 width = v1->mUnk_20;
        s32 address = v1->mUnk_04;
        AddCommandListTexImage(&sp14, address, 1, width, height, a1->mUnk_08, a1->mUnk_0c, 1, format << 3);
        v2 = a1->mUnk_04;
        AddCommandListTexPalette(&sp14, (a1->mUnk_10 * 0x10) + (((u32) (v2->mUnk_04 << 0x10) >> 0x10) << 3),
                                 v2->mUnk_00);
    } else {
        AddCommandListTexImage(&sp14, 0, 0, 0, 0, 0, 0, 0, 0);
    }
    AddCommandListPolygonAttr(&sp14, 0, 0, 3, a1->mUnk_14, a1->mUnk_18, a1->mUnk_1c);
    AddCommandListColor(&sp14, a1->mUnk_20);
    AddCommandListEnd(&sp14);
    mUnk_24 = FinishCommandList(&sp14);
    DC_FlushRange(mUnk_1c, 0x40);
}

void CEnvEffectBase::func_020293ec(struct Unk020293ecB *a1, s32 a2) {
    mUnk_28[a2] = func_020010ec(a1->mUnk_04, 4);
    func_02029424(a1, a2);
}

void CEnvEffectBase::func_02029424(struct Unk020293ecB *a1, s32 a2) {
    const struct Unk02029424B *v12;
    const struct Unk02029424B *v15;
    struct CommandListWriter sp0;

    InitCommandList(&sp0, (void *) mUnk_28[a2], a1->mUnk_04);
    s32 s0 __attribute__((aligned(4))) = a1->mUnk_0a << 0xc;
    s32 s1 = (a1->mUnk_0a + a1->mUnk_0c) << 0xc;
    s32 t0 = a1->mUnk_08 << 0xc;
    s32 t1 = (a1->mUnk_08 + a1->mUnk_0e) << 0xc;
    if (a1->mUnk_06 & 2) {
        s32 t = s0;
        s0 = s1;
        s1 = t;
    }
    if (a1->mUnk_06 & 4) {
        s32 t = t0;
        t0 = t1;
        t1 = t;
    }
    AddCommandListBegin(&sp0, 1);
    if (!mUnk_20) {
        AddCommandListTexCoord(&sp0, s0, t0);
        AddCommandListVertex(&sp0, 0, 0, 0);
        AddCommandListTexCoord(&sp0, s0, t1);
        AddCommandListVertexXy(&sp0, 0, a1->mUnk_0e);
        AddCommandListTexCoord(&sp0, s1, t1);
        AddCommandListVertexXy(&sp0, a1->mUnk_0c, a1->mUnk_0e);
        AddCommandListTexCoord(&sp0, s1, t0);
        AddCommandListVertexXy(&sp0, a1->mUnk_0c, 0);
    } else {
        AddCommandListTexCoord(&sp0, s0, t0);
        v12 = mUnk_20;
        AddCommandListVertexXy(&sp0, v12->mUnk_00, v12->mUnk_02);
        AddCommandListTexCoord(&sp0, s0, t1);
        AddCommandListVertexXy(&sp0, mUnk_20->mUnk_04, (s16) (mUnk_20->mUnk_06 + a1->mUnk_0e));
        AddCommandListTexCoord(&sp0, s1, t1);
        AddCommandListVertexXy(&sp0, (s16) (mUnk_20->mUnk_08 + a1->mUnk_0c), (s16) (mUnk_20->mUnk_0a + a1->mUnk_0e));
        AddCommandListTexCoord(&sp0, s1, t0);
        v15 = mUnk_20;
        AddCommandListVertexXy(&sp0, (s16) (v15->mUnk_0c + a1->mUnk_0c), v15->mUnk_0e);
    }
    AddCommandListEnd(&sp0);
    mUnk_3c[a2] = FinishCommandList(&sp0);
}

void CEnvEffectBase::func_02029624(struct Unk020292c4B *a1, struct UnkS32x2 *a2) {
    if (a1) {
        mUnk_a0 = a1;
        mUnk_a4 = a2;
        mUnk_80 = 8 << mUnk_a0->mUnk_20;
        mUnk_84 = 8 << mUnk_a0->mUnk_24;
        return;
    }
    mUnk_a0 = 0;
    mUnk_a4 = 0;
    mUnk_80 = mUnk_84 = 0x10;
}

void CEnvEffectBase::func_02029678(s32 a1, s32 a2, s32 a3, s32 a4, u8 a5) {
    mUnk_88 = a1;
    mUnk_8c = a2;
    mUnk_90 = a3;
    mUnk_94 = a4;
    if (a5 == 2) {
        mUnk_98 = mUnk_90 / 2;
        mUnk_9a = 0;
        return;
    }
    if (a5 == 1) {
        mUnk_98 = mUnk_90 / 2;
        mUnk_9a = mUnk_94;
        return;
    }
    mUnk_98 = mUnk_90 / 2;
    mUnk_9a = mUnk_94 / 2;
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
    ((CEnvEffectBase *) a0)->func_020292c4((struct Unk02029298B *) &a0->mUnk_a8);
}

void CEnvEffectBase::func_v17(s32 a1) {
    mUnk_14 = a1;
}

void CEnvEffectBase::func_v13(s32 a1, s32 a2) {}

void CEnvEffectBase::func_v5(s32 a1) {
    mUnk_7c = a1;
}

UnkStruct_02029a00::UnkStruct_02029a00() {
    func_02029808(0, 0);
}

UnkStruct_02029a00::~UnkStruct_02029a00() {
    func_02029958();
}

void UnkStruct_02029a00::func_02029808(s32 a1, s32 a2) {
    s32 i __attribute__((aligned(4)));
    CActorManage *v9;
    s32 v10;

    for (i = 0; i < 0x18; i++) {
        mUnk_38[i].mUnk_00 = -1;
        mUnk_38[i].mUnk_04 = 0;
    }
    for (i = 0; i < 0x18; i++) {
        mUnk_100[i].mUnk_00 = -1;
        mUnk_100[i].mUnk_04 = 0;
    }
    for (i = 0; i < 0x10; i++) {
        mUnk_1c0[i].mUnk_00 = -1;
        mUnk_1c0[i].mUnk_04 = 0;
    }
    for (i = 0; i < 4; i++) {
        mUnk_240[i].mUnk_00 = -1;
        mUnk_240[i].mUnk_04 = 0;
    }
    mUnk_2ae = 0;
    mUnk_2ac = 0;
    if (a1 != 1) {
        return;
    }
    v9 = &mUnk_298;
    v9->func_v3(0x14);
    mUnk_260.func_0200e4f0(4);
    if (a2 != 1) {
        return;
    }
    for (v10 = 0; v10 < 0x14; v10++) {
        mUnk_2b0[mUnk_2ae] = (struct Unk01ff8050B **) mUnk_298.func_02012934(0, 1);
        if (mUnk_2b0[mUnk_2ae] != 0) {
            mUnk_2ae++;
        }
    }
}

void UnkStruct_02029a00::func_02029958() {
    func_02029964();
}

void UnkStruct_02029a00::func_02029964() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    CActorManage *v5;

    for (v1 = 0; v1 < 0x18; v1++) {
        func_0202a1d0(this, v1);
    }
    for (v2 = 0; v2 < 0x18; v2++) {
        func_0202a23c(this, v2);
    }
    for (v3 = 0; v3 < 0x10; v3++) {
        func_0202a290(this, v3);
    }
    for (v4 = 0; v4 < 4; v4++) {
        func_0202a2e0(v4);
    }
    func_02012ae0(&mUnk_298);
    v5 = &mUnk_298;
    v5->func_02012868();
    mUnk_260.func_0200e588();
}

s32 UnkStruct_02029a00::func_02029a00(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = func_0202a34c(v1, a1);
    if (v2 != -1) {
        v1 = (s32) mUnk_38[v2].mUnk_04;
    }
    return v1;
}

s32 UnkStruct_02029a00::func_02029a30(s32 a1) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = func_0202a34c(1, a1);
    if (v2 != -1) {
        v1 = (s32) mUnk_100[v2].mUnk_04;
    }
    return v1;
}

struct Unk02029a60 *UnkStruct_02029a00::func_02029a60(s32 a1) {
    struct Unk02029a60 *v1;
    s32 v2;

    v1 = 0;
    v2 = func_0202a34c(2, a1);
    if (v2 != -1) {
        v1 = ((struct Unk02029a60C *) mUnk_1c0[v2].mUnk_04)->mUnk_0c;
    }
    return v1;
}

void *UnkStruct_02029a00::func_02029a94(s32 a1) {
    void *v1;
    s32 v2;

    v1 = 0;
    v2 = func_0202a34c(3, a1);
    if (v2 != -1) {
        v1 = mUnk_240[v2].mUnk_04;
    }
    return v1;
}
