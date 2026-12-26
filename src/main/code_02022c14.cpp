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

const struct Unk02034e8cB data_02096ce8[11] = {{0x48, 1, 0x37},    {0xde, 1, 0x32},    {0xe4, 1, 0x32},
                                               {0x122, 1, 0x1d},   {0x123, 1, 0x1d},   {0x75, 0x18, 0x2f},
                                               {0x75, 0x18, 0x2e}, {0x76, 0x18, 0x2f}, {0x76, 0x18, 0x2e},
                                               {0x78, 0x18, 0x2f}, {0x78, 0x18, 0x2e}};

extern u8 data_020a3020[];

extern u8 data_020a302c[];

struct Unk020228b8_2 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x228];
    /* 230 */ u8 mUnk_230[0x14];
    /* 244 */ s32 mUnk_244;
    /* 248 */ u8 pad_248[0x4];
    /* 24c */ s32 mUnk_24c;
    /* 250 */ s32 mUnk_250;
};

UnkStruct_020287f4::UnkStruct_020287f4() {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = 0;
    mUnk_89c = v1;
    mUnk_8a0 = v1;
    mUnk_890 = v1;
    mUnk_894 = v1;
    mUnk_888 = v1;
    mUnk_88c = v1;
    mUnk_898 = v1;
    while (v1 < 0x20) {
        mUnk_00[v1] = 0;
        mUnk_80[v1] = 0;
        v1++;
    }
    for (v2 = 0; v2 < 0x14; v2++) {
        mUnk_3a0[v2] = 0;
        mUnk_3f4[v2] = 0;
        mUnk_444[v2] = 0;
    }
    for (v3 = 0; v3 < 0x54; v3++) {
        mUnk_100[v3] = 0;
        mUnk_250[v3] = 0;
    }
    v4 = 0;
    mUnk_494 = v4;
    while (v4 < 4) {
        mUnk_498[v4].mUnk_00 = 0;
        mUnk_498[v4].mUnk_10 = 0;
        v4++;
    }
    mUnk_7e8 = 0;
    mUnk_7ee = 0;
    mUnk_7ef = 0;
    mUnk_7ec = 1;
    mUnk_7ed = 1;
}

UnkStruct_020287f4::~UnkStruct_020287f4() {
    func_02023108();
}

struct Unk02022d24Y_2 {
    /* 00 */ s32 pad_00[21];
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 pad_57[0x1d];
    /* 74 */ u16 mUnk_74;
};

extern const struct Unk02034e8cB data_02096ce8[11];

void UnkStruct_020287f4::func_02022d24(struct Unk02022d24Y_2 *a1) {
    s32 v1;
    s32 v2;
    u32 v4;
    u16 v5;
    s32 v6;

    func_02023108();
    v1 = a1 && a1->mUnk_56 == 1;
    mUnk_4e8.func_02029808(1, v1);
    func_02025778(0x10e);
    mUnk_874 = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x211e);
    mUnk_87c = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x211f);
    mUnk_884 = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x2120);
    mUnk_878 = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x2121);
    mUnk_880 = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x2122);
    if (v1 == 0) {
        func_02027f98(this);
    }
    if (!a1) {
        return;
    }
    func_02026cac((s32) this, (s32) a1->mUnk_74, (s32) 0, (s32) a1->mUnk_54);
    func_02027504((struct Unk02027504Y *) this, a1->mUnk_54);
    func_02027cac((struct Unk02022d24Z *) this, a1->mUnk_54);
    for (v2 = 0; v2 < 0xb; v2++) {
        if (a1->mUnk_54 == data_02096ce8[v2].mUnk_00) {
            v4 = (&data_02096ce8[v2])->mUnk_02;
            v5 = 0;
            if (v5 < v4) {
                v6 = (&data_02096ce8[v2])->mUnk_04;
                do {
                    func_02024bb0(v6, v5);
                    v5++;
                } while (v4 > v5);
            }
        }
    }
}

void UnkStruct_020287f4::func_02022ea0(s32 a1, s32 a2) {
    func_02023108();
    mUnk_4e8.func_02029808(1, 0);
    func_02025778(0x10f);
    mUnk_874 = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x211e);
    mUnk_87c = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x211f);
    mUnk_884 = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x2120);
    func_02026cac((s32) (&data_020b6468), a1, a2, 0);
    SetupEffectTexture(0xa2, 0);
    SetupEffectTexture(0xa4, 0);
}

void UnkStruct_020287f4::func_02022f5c() {
    func_02023108();
    mUnk_4e8.func_02029808(1, 0);
    func_02025778(0x110);
    mUnk_874 = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x211e);
    mUnk_87c = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x211f);
    mUnk_884 = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x2120);
    func_02027f98(this);
    SetupEffectTexture(0xa2, 0);
    SetupEffectTexture(0xa4, 0);
}

void UnkStruct_020287f4::func_02022ffc() {
    func_02023108();
    mUnk_4e8.func_02029808(1, 0);
    func_02025778(0x10f);
    func_02025778(0x111);
    mUnk_874 = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x211e);
    mUnk_87c = (struct Unk0202815cB *) mUnk_4e8.func_02029a60(0x211f);
    func_02027f98(this);
    func_02024bb0(0x1e, 0);
}

void UnkStruct_02023088B::func_02023088() {
    mUnk_2c = 1;
    mUnk_30 = 0;
    mUnk_0a = 0xffff;
    mUnk_0c = 0xffff;
    mUnk_04 = 0xffff;
    mUnk_0e = 0xffff;
    mUnk_06 = 0xffff;
    mUnk_08 = 0xffff;
    mUnk_20 = 0;
    mUnk_1c = 0;
    mUnk_18 = 0;
    mUnk_34.mUnk_00 = 0xffff;
    mUnk_34.mUnk_04 = 0xffff;
    mUnk_3c.mUnk_00 = 0xffff;
    mUnk_3c.mUnk_04 = 0xffff;
    mUnk_54 = 0;
    mUnk_58 = 0;
    mUnk_5c = -1;
    mUnk_60 = 0;
    mUnk_10 = 0x3c;
    mUnk_6c = 0;
    mUnk_76 = 0x7fff;
    mUnk_78 = 0;
    mUnk_02 = 3;
}

UnkStruct_020287f4 data_020b6468;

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

const struct UnkU16x2 data_02096c58[2] = {{0xf0, 1}, {0, 0}};
const struct UnkU16x2 data_02096c6a[3] = {{0xe8, 1}, {0xe9, 1}, {0, 0}};
const struct UnkU16x2 data_02096c76[3] = {{0xef, 1}, {0xf1, 1}, {0, 0}};
const struct UnkU16x2 data_02096c82[4] = {{0x24, 1}, {0x84, 1}, {0x85, 1}, {0, 0}};
const struct UnkU16x2 data_02096cac[7] = {{0xef, 1}, {0xf1, 1}, {0xea, 1}, {0xeb, 1}, {0xfb, 1}, {0xfc, 1}, {0, 0}};

void UnkStruct_020287f4::func_02023108() {
    UnkStruct_020287f4 *o = this;
    s32 v1 __attribute__((aligned(4)));
    CEnvEffectBase *v2;
    CEnvEffectBase *v3;
    s32 v4;
    CEnvEffectEmitterBase *v5;
    CEnvEffectEmitterBase *v6;
    CEnvEffectEmitterBase *v7;
    CEnvEffectEmitterBase *v8;
    s32 v9;
    CEnvEffectBase *v10;
    CEnvEffectBase *v11;

    o->mUnk_4e8.func_02029964();
    for (v1 = 0; v1 < 0x20; v1++) {
        v2 = o->mUnk_00[v1];
        if (v2) {
            v2->func_v9();
            v3 = o->mUnk_00[v1];
            if (v3) {
                delete v3;
                o->mUnk_00[v1] = 0;
            }
            o->mUnk_80[v1] = 0;
        }
    }
    for (v4 = 0; v4 < 0x14; v4++) {
        v5 = (CEnvEffectEmitterBase *) o->mUnk_3a0[v4];
        if (v5) {
            v5->func_v6();
            v6 = (CEnvEffectEmitterBase *) o->mUnk_3a0[v4];
            if (v6) {
                delete v6;
                o->mUnk_3a0[v4] = 0;
            }
        }
        v7 = o->mUnk_3f4[v4];
        if (v7) {
            v7->func_v6();
            v8 = o->mUnk_3f4[v4];
            if (v8) {
                delete v8;
                o->mUnk_3f4[v4] = 0;
            }
        }
        o->mUnk_444[v4] = 0;
    }
    for (v9 = 0; v9 < 0x54; v9++) {
        v10 = o->mUnk_100[v9];
        if (v10) {
            v10->func_v9();
            v11 = o->mUnk_100[v9];
            if (v11) {
                delete v11;
                o->mUnk_100[v9] = 0;
            }
            o->mUnk_250[v9] = 0;
        }
    }
    o->mUnk_7ee = 0;
    o->mUnk_7ef = 0;
    o->mUnk_7ec = 1;
    o->mUnk_7ed = 1;
}

struct Unk020232c8D {
    /* 000 */ struct Unk020232c8G *mUnk_00;
    /* 004 */ u8 pad_04[0x8];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0xf0];
    /* 100 */ s32 mUnk_100;
};

void UnkStruct_020287f4::func_020232c8(s32 a1) {
    UnkStruct_020287f4 *o = this;
    s32 v1 __attribute__((aligned(4)));
    s32 v9;
    s32 v10;
    s32 v11;
    CEnvEffectEmitterBase *v15;
    s32 v18;
    CEnvEffectBase *v20;
    struct Unk02022c14B *v22;
    s32 v23;

    v1 = 0;
    s32 v2 = a1;
    data_020b6d0c = 1;
    while (v1 < 0x20) {
        if (o->mUnk_00[v1]) {
            o->mUnk_00[v1]->func_v8(v2);
            if (o->mUnk_00[v1]->func_v22() == 1) {
                o->mUnk_00[v1]->func_v9();
                if (o->mUnk_00[v1]) {
                    delete o->mUnk_00[v1];
                    o->mUnk_00[v1] = 0;
                }
                o->mUnk_80[v1] = 0;
            } else {
                if (o->mUnk_7ee == 1) {
                    o->mUnk_00[v1]->func_v24(0x1e);
                }
                if (o->mUnk_7ef == 1) {
                    o->mUnk_00[v1]->func_v23(0x1e);
                }
            }
        }
        v1++;
    }
    if (o->mUnk_7ed == 0) {
        v9 = v2;
    } else if (o->mUnk_7ec == 0) {
        v9 = 0;
    } else {
        v9 = v2;
    }
    for (v10 = 0; v10 < 0x14; v10++) {
        v11 = o->mUnk_444[v10];
        if (v11 != 0) {
            o->mUnk_3f4[v10]->func_v7(v11 == 0x10c ? v9 : v2);
            if (o->mUnk_3f4[v10]->func_v13() == 1) {
                o->mUnk_3f4[v10]->func_v17();
                o->mUnk_444[v10] = 0;
            }
        }
        v15 = (CEnvEffectEmitterBase *) o->mUnk_3a0[v10];
        if (v15) {
            v15->func_v7(v2);
        }
    }
    s32 *v16 = o->mUnk_250;
    for (s32 i = 0; i < 0x54; i++) {
        v18 = *v16;
        if (v18 != 0) {
            if (o->mUnk_100[i]) {
                o->mUnk_100[i]->func_v8(v18 == 0x10b ? v9 : v2);
                v20 = o->mUnk_100[i];
                if (v20->func_v22() == 1) {
                    struct Unk020232c8D *v21 = (struct Unk020232c8D *) o->mUnk_100[i];
                    v21->mUnk_0c = 0;
                    v21->mUnk_100 = 1;
                    ((CEnvEffectBase *) v21)->CEnvEffectBase::func_v18(0, -1);
                    o->mUnk_250[i] = 0;
                }
            }
        }
        v16++;
    }
    v22 = o->mUnk_498;
    for (v23 = 0; v23 < 4; v23++) {
        if (v22->mUnk_00 == 1) {
            func_020289b8((struct Unk020232c8 *) this, v23);
        }
        v22++;
    }
    o->mUnk_7ee = 0;
    o->mUnk_7ef = 0;
    o->mUnk_7f4 = 0;
}

void CEnvEffectBase::func_v8(u32 a1) {}

s32 CEnvEffectBase::func_v22() {
    return mUnk_0c;
}

void CEnvEffectBase::func_v24(s32 a1) {}

void CEnvEffectBase::func_v23(s32 a1) {}

void CEnvEffectEmitterBase::func_v7(s32 a1) {}

s32 CEnvEffectEmitterBase::func_v13() {
    return mUnk_04;
}

void CEnvEffectEmitterBase::func_v17() {
    mUnk_04 = 0;
    mUnk_08 = 0;
}

void func_0202359c(UnkStruct_020287f4 *a0) {
    s32 i;

    for (i = 0; i < 0x20; i++) {
        if (a0->mUnk_00[i] != 0) {
            data_020ab4a0.func_0200ce9c(a0->mUnk_00[i]);
        }
    }
    for (i = 0; i < 0x54; i++) {
        if (a0->mUnk_250[i] != 0 && a0->mUnk_100[i]) {
            data_020ab4a0.func_0200ce9c(a0->mUnk_100[i]);
        }
    }
}

s32 UnkStruct_020287f4::func_02023608(s32 a1, s32 a2) {
    if (a1 == 0xef && func_020267c4(a1, 0, 0) != -1) {
        return -1;
    }
    return func_02023648(a1);
}

s32 UnkStruct_020287f4::func_02023648(s32 a1) {
    s32 v1;
    struct UnkU16x2 *v2;
    s32 v3;
    s32 v5;
    s32 v4;
    s32 v6;
    s32 v7;

    if (a1 == 4) {
        v1 = 2;
        v2 = (struct UnkU16x2 *) data_02096c6a;
    } else if (a1 == 5) {
        v1 = 6;
        v2 = (struct UnkU16x2 *) data_02096cac;
    } else if (a1 == 7) {
        v1 = 2;
        v2 = (struct UnkU16x2 *) data_02096c76;
    } else if (a1 == 6) {
        v1 = 1;
        v2 = (struct UnkU16x2 *) data_02096c58;
    } else if (a1 == 0xb) {
        v1 = 3;
        v2 = (struct UnkU16x2 *) data_02096c82;
    } else {
        if ((u32) (a1 - 0xa2) <= 2) {
            v3 = func_020267c4(a1, 0, 0);
            if (v3 != -1) {
                mUnk_00[v3]->func_v19();
                return v3;
            }
            return func_0202815c(a1, 0x80, 0x80);
        }
        func_02025778(a1);
        return func_02024bb0(a1, -1);
    }
    v4 = 0;
    for (v5 = 0; v5 < v1; v5++) {
        v4 += v2[v5].mUnk_02;
    }
    v6 = 0;
    for (v7 = 0; v7 < 0x20; v7++) {
        if (!mUnk_00[v7]) {
            v6++;
        }
    }
    if (v4 > v6) {
        return -1;
    }
    for (v5 = 0; v5 < v1; v5++) {
        for (v7 = 0; v7 < v2[v5].mUnk_02; v7++) {
            func_02025778(v2[v5].mUnk_00);
            if (v2[v5].mUnk_00 != 0xf1) {
                func_02024bb0(v2[v5].mUnk_00, v7);
            }
        }
    }
    return -1;
}

void CEnvEffectBase::func_v19() {}

s32 UnkStruct_020287f4::func_020237f0(UnkStruct_02023088 *a1) {
    return func_020237fc((struct Unk020b6468_11 *) this, a1);
}

struct Unk02096cc8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
};

extern const struct Unk02096cc8 data_02096cc8[4];
const struct Unk02096cc8 data_02096cc8[4] = {{0x192, 2}, {0x196, 6}, {0x90, 3}, {0x91, 2}};

s32 func_020237fc(struct Unk020b6468_11 *a0, UnkStruct_02023088 *a1) {
    s32 v1 __attribute__((aligned(4)));
    struct Unk02096cc8 *v2;
    s32 v3;
    s32 v4;
    s32 v6;
    struct Unk0209704c *v7;
    s32 v8;
    struct Unk02025d04_3 *v9;

    v1 = 1;
    v2 = (struct Unk02096cc8 *) data_02096cc8;
    v3 = 0;
    while (v3 < 4) {
        v3++;
        if (v2->mUnk_00 == a1->mUnk_02) {
            v1 = v2->mUnk_04;
        }
        v2++;
    }
    v4 = 0;
    s32 v5 = 0;
    v6 = v4 - 1;
    v7 = (struct Unk0209704c *) data_0209704c;
    while (v5 < v1) {
        v8 = func_02028130((UnkStruct_020287f4 *) a0);
        if (v8 >= 0) {
            v9 = (struct Unk02025d04_3 *) ((UnkStruct_020287f4 *) a0)->func_02023f64(a1->mUnk_02, a1, v4);
            if (v9) {
                a0->mUnk_00[v8] = v9;
                v6 = v8;
                a0->mUnk_80[v8] = a1->mUnk_02;
            } else {
                v6 = ((UnkStruct_020287f4 *) a0)->func_02024b2c(a1->mUnk_02, a1, v4);
            }
        }
        v4++;
        v7++;
        v5++;
    }
    return v6;
}

s32 UnkStruct_020287f4::func_020238cc(UnkStruct_02023088 *a, s32 b) {
    u16 v3 = a->mUnk_00;
    struct Unk020268d4 v1 __attribute__((aligned(4)));
    s32 *v4;
    s32 i;

    v1.mUnk_84 = (s32) a->mUnk_78;
    v1.mUnk_10 = &mUnk_874->mUnk_10[v3];
    v1.mUnk_14 = &mUnk_87c->mUnk_10[v1.mUnk_10->mUnk_11];
    v1.mUnk_3c[0] = &mUnk_87c->mUnk_10[v1.mUnk_10->mUnk_11];
    v1.mUnk_3c[1] = &mUnk_87c->mUnk_10[v1.mUnk_10->mUnk_17];
    v1.mUnk_3c[3] = &mUnk_87c->mUnk_10[33];
    if (a->mUnk_76 != 0x7fff) {
        v1.mUnk_88 = a->mUnk_76;
    } else {
        v1.mUnk_88 = v1.mUnk_10->mUnk_14 | (v1.mUnk_10->mUnk_15 << 5) | (v1.mUnk_10->mUnk_16 << 10);
    }
    func_020268d4((s32) this, &v1, 0, 0);
    v4 = mUnk_250;
    for (i = 0; i < 84; i++) {
        if (*v4 == 0) {
            CEnvEffectBase *v2;

            if (a->mUnk_02 == 0) {
                *v4 = 3;
            } else if (a->mUnk_02 == 0x28) {
                *v4 = 0x10b;
            } else {
                *v4 = a->mUnk_02;
            }
            v2 = mUnk_100[i];
            v2->func_v6();
            v2->func_v7((struct Unk02033348B *) &v1);
            ((CEnvEfParamPrim *) v2)->func_020300d0(a);
            v2->mUnk_78 = a->mUnk_6c;
            break;
        }
        v4++;
    }
    if (i == 84) {
        i = -1;
    } else if (!b) {
        i = -1;
    }
    return i;
}

struct UnkU16x2 data_020a304c[17] = {{1, 0x27},   {2, 0x28},   {3, 0x2a},   {4, 0x2c},    {5, 0x2d},   {6, 0x8a},
                                        {7, 0x92},   {8, 0x93},   {9, 0x94},   {0xa, 0x193}, {0xd, 0x8e}, {0xd, 0x95},
                                        {0xc, 0x29}, {0xb, 0x8b}, {0xb, 0x9c}, {0xb, 0x8b},  {0xb, 0x9c}};

BOOL UnkStruct_020287f4::func_02023a98(UnkStruct_02023088 *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v5;

    v1 = a1->mUnk_02;
    if (v1 == 0x2c || (v2 = mUnk_7ec) == 0) {
        return 0;
    }
    v5 = -1;
    v3 = 0;
    s32 v4 = 0;
    while (v4 < 0xf) {
        if (a1->mUnk_02 == data_020a304c[v4].mUnk_02) {
            v3 = data_020a304c[v4].mUnk_00;
            break;
        }
        v4++;
    }
    if (v3 != 0) {
        v5 = func_02023c74(v3, a1);
    }
    return v5;
}

s32 UnkStruct_020287f4::func_02023b10(UnkStruct_02023088 *a) {
    u16 v3 = a->mUnk_00;
    struct Unk020268d4 v1 __attribute__((aligned(4)));
    s32 *v4;
    s32 i;

    v1.mUnk_10 = &(mUnk_878)->mUnk_10[v3];
    v1.mUnk_14 = &(mUnk_880)->mUnk_10[v1.mUnk_10->mUnk_11];
    v1.mUnk_3c[0] = &(mUnk_880)->mUnk_10[v1.mUnk_10->mUnk_11];
    v1.mUnk_3c[1] = &(mUnk_880)->mUnk_10[v1.mUnk_10->mUnk_17];
    func_020268d4((s32) this, &v1, 0, 0);
    v4 = mUnk_250;
    for (i = 0; i < 84; i++) {
        if (*v4 == 0) {
            CEnvEffectBase *v2;

            *v4 = a->mUnk_02 == 0 ? 3 : a->mUnk_02;
            v2 = mUnk_100[i];
            v2->func_v6();
            v2->func_v7((struct Unk02033348B *) &v1);
            ((CEnvEfParamPrim *) v2)->func_020300d0(a);
            v2->mUnk_78 = a->mUnk_6c;
            break;
        }
        v4++;
    }
    if (i == 84) {
        i = -1;
    }
    return i;
}

static inline struct Unk02026a20 *func_02023c74_inline(struct Unk0202815cB *a, s32 b) {
    return &a->mUnk_10[b];
}

s32 UnkStruct_020287f4::func_02023c74(s32 a, UnkStruct_02023088 *b) {
    struct Unk0202815cB *c = mUnk_874;
    struct Unk0202815cB *d = mUnk_87c;
    struct Unk0202815cB *e = mUnk_884;
    s32 n = -1;
    s32 i = 0;

    if (a < 1) {
        return n;
    }
    for (; i < 20; i++) {
        if (mUnk_444[i] == 0) {
            n = i;
            break;
        }
    }
    if (n != -1) {
        if (a == 0x5a || a == 0x5b || a == 0x5c || a == 0x5d || a == 0x59) {
            u16 id = b->mUnk_00;
            Unk020268d4 f;
            f.mUnk_10 = &mUnk_874->mUnk_10[id];
            f.mUnk_14 = &mUnk_87c->mUnk_10[f.mUnk_10->mUnk_11];
            func_020268d4((s32) this, &f, 1, 0);
            mUnk_3f4[n]->func_v5(b, &f);
            mUnk_444[n] = a;
        } else {
            s32 k = a - 1;
            if (k >= 0) {
                u16 *t = (u16 *) &e->mUnk_10[k];
                struct Unk0202ef24V v __attribute__((aligned(4)));
                CEnvEffectEmitterBase *o;
                s32 j;

                MIi_CpuClear16(0, &v, sizeof(v));
                v.mUnk_1c = b->mUnk_34.mUnk_00;
                v.mUnk_20 = b->mUnk_34.mUnk_04;
                v.mUnk_00[0].mUnk_00 = b->mUnk_0a;
                v.mUnk_06 = b->mUnk_0a;
                v.mUnk_00[0].mUnk_02 = b->mUnk_04;
                v.mUnk_24 = b->mUnk_2c;
                v.mUnk_28 = b->mUnk_30;
                v.mUnk_2c = b->mUnk_02;
                v.mUnk_0a = b->mUnk_76;
                for (j = 0; j < 3; j++) {
                    v.mUnk_34[j] = func_02023c74_inline(c, t[j]);
                    v.mUnk_44[j] = &d->mUnk_10[v.mUnk_34[j]->mUnk_11];
                    v.mUnk_54[j] = t;
                    Unk020268d4 f;
                    f.mUnk_10 = v.mUnk_34[j];
                    f.mUnk_14 = v.mUnk_44[j];
                    func_020268d4((s32) this, &f, 1, 0);
                    v.mUnk_30++;
                }
                o = mUnk_3f4[n];
                o->func_v4(&v);
                o->mUnk_14 = b->mUnk_6c;
                s32 m = b->mUnk_02;
                if (m == 0x2a || m == 0x28 || m == 0x2d || m == 0x27) {
                    mUnk_444[n] = 0x10c;
                } else {
                    mUnk_444[n] = m;
                }
            }
        }
    }
    return n;
}

void CEnvEffectEmitterBase::func_v5(UnkStruct_02023088 *a1, struct Unk020268d4 *a2) {}

static inline u16 func_02023f64_inline(u32 a) {
    gRandContext.mValue = gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement;
    return (gRandContext.mValue >> 16) * a >> 16;
}

static inline void func_02023f64_inline2(struct Unk02023f64 *a, struct Unk02023f64 *b) {
    s32 c[2];

    c[0] = a->mUnk_00 + ((s32 *) b)[0];
    c[1] = a->mUnk_04 + ((s32 *) b)[1];
    *a = *(struct Unk02023f64 *) c;
}

CEnvEffectBase *UnkStruct_020287f4::func_02023f64(s32 a, UnkStruct_02023088 *b, s32 c) {
    BOOL d = FALSE;
    CEnvEffectBase *e = 0;

    switch (a) {
        case 0xe3:
        case 0xe5:
            b->mUnk_60 = 2;
            d = TRUE;
            break;
        case 0xd6:
            b->mUnk_0a = 0xc000;
            b->mUnk_18 = 0x600;
            d = TRUE;
            break;
        case 0xd7:
            b->mUnk_0a = 0xc000;
            b->mUnk_18 = 0x800;
            d = TRUE;
            break;
        case 0xd8:
            b->mUnk_0a = 0xc000;
            b->mUnk_18 = 0x1000;
            d = TRUE;
            break;
        case 0xd9:
            b->mUnk_0a = 0xc000;
            b->mUnk_18 = 0x1400;
            d = TRUE;
            break;
        case 0xc7:
        case 0xc8:
            b->mUnk_0a = 0xc000;
            b->mUnk_18 = 0xa00;
            d = TRUE;
            break;
        case 0x190:
        case 0x191:
        case 0x192:
            d = TRUE;
            break;
        case 0x194:
        case 0x195:
            b->mUnk_0a -= 0x8000;
            b->mUnk_18 = ((s64) b->mUnk_24 << 12) / 0x8000;
            d = TRUE;
            break;
        case 0x196:
            if (c != 0) {
                b->mUnk_0a -= 0x8000;
                b->mUnk_18 = ((s64) b->mUnk_24 << 12) / 0x8000;
                b->mUnk_0e = c << 2;
            }
            d = TRUE;
            break;
        case 0x91: {
            struct Unk02023f64 f;
            if (c == 1) {
                f.mUnk_00 = (8 - func_02023f64_inline(4)) << 12;
                f.mUnk_04 = 0x4000;
            } else {
                f.mUnk_00 = (8 - func_02023f64_inline(4)) << 12;
                f.mUnk_04 = -0x1c000;
            }
            func_02023f64_inline2(&b->mUnk_34, &f);
            break;
        }
        case 0x8f:
            data_020b617c.func_0202208c(0xa4);
            break;
        case 0x90: {
            struct Unk02023f64 f;
            if (c == 1) {
                f.mUnk_00 = (12 - func_02023f64_inline(4)) << 12;
                f.mUnk_04 = (func_02023f64_inline(4) + 4) << 12;
            } else if (c == 2) {
                f.mUnk_00 = (-12 - func_02023f64_inline(8)) << 12;
                f.mUnk_04 = (-4 - func_02023f64_inline(4)) << 12;
            } else {
                f.mUnk_00 = 0;
                f.mUnk_04 = 0x8000;
                data_020b617c.func_0202208c(0xa4);
            }
            func_02023f64_inline2(&b->mUnk_34, &f);
            break;
        }
        case 0x193: {
            UnkStruct_02023088 f;
            f.mUnk_00 = 10;
            f.mUnk_02 = b->mUnk_02;
            f.mUnk_34 = b->mUnk_34;
            f.mUnk_2c = 1;
            func_02023c74(f.mUnk_00, &f);
            d = TRUE;
            break;
        }
        case 0xe: {
            struct Unk020270cc f;
            func_020270cc(a, &f);
            f.mUnk_08 = b->mUnk_34.mUnk_00 >> 12;
            f.mUnk_0c = b->mUnk_34.mUnk_04 >> 12;
            e = new CEnvEffectRoar();
            e->func_v6();
            e->func_v7((struct Unk02033348B *) &f);
            e->mUnk_04 = 0x809;
            break;
        }
        case 0x34:
            data_020b617c.func_0202208c(0x1de);
            break;
        case 0x33:
            b->mUnk_54 = 2;
            break;
    }
    switch (a) {
        case 0x7e:
        case 0x7f:
        case 0x80: {
            struct Unk020270cc f;
            func_020270cc(a, &f);
            f.mUnk_08 = b->mUnk_34.mUnk_00 >> 12;
            f.mUnk_0c = b->mUnk_34.mUnk_04 >> 12;
            e = new CEnvEffectPokemonTeleport();
            e->func_v6();
            e->mUnk_78 = b->mUnk_6c;
            e->func_v7((struct Unk02033348B *) &f);
            e->mUnk_04 = f.mUnk_80;
            e->func_v5(a);
            break;
        }
        case 0x8b:
            b->mUnk_04 = 0xb4;
            func_02023a98(b);
            break;
        case 0x9c:
            b->mUnk_04 = 0;
            func_02023a98(b);
            break;
        case 0x8a:
            b->mUnk_2c = 0;
            b->mUnk_30 = 0x400;
            b->mUnk_04 = 1;
            func_02023a98(b);
            break;
        case 0x95:
            b->mUnk_04 = 1;
            func_02023a98(b);
            break;
        case 0x8e:
            b->mUnk_04 = 8;
            func_02023a98(b);
            break;
        case 0xf3:
        case 0xf5: {
            struct Unk0202b244 f;
            f.mUnk_28 = a;
            f.mUnk_08 = b->mUnk_34.mUnk_00 >> 12;
            f.mUnk_0c = b->mUnk_34.mUnk_04 >> 12;
            f.mUnk_20 = 0x20;
            f.mUnk_1c = 0;
            f.mUnk_24 = 0x1f;
            f.mUnk_14 = 0x20;
            f.mUnk_18 = 0x40;
            f.mUnk_00 = mUnk_4e8.func_02029a00(0x2019);
            f.mUnk_04 = mUnk_4e8.func_02029a30(0x201a);
            f.mUnk_20 = -1;
            e = new CEnvEffectEncounter();
            e->func_v6();
            e->func_v7((struct Unk02033348B *) &f);
            e->mUnk_04 = 0x100a;
            break;
        }
        case 0xf6:
        case 0xf7: {
            struct Unk0202b244 f;
            f.mUnk_28 = a;
            f.mUnk_08 = b->mUnk_34.mUnk_00 >> 12;
            f.mUnk_0c = b->mUnk_34.mUnk_04 >> 12;
            f.mUnk_20 = 0x20;
            f.mUnk_1c = 0;
            f.mUnk_24 = 0x1f;
            f.mUnk_14 = 0x60;
            f.mUnk_18 = 0x20;
            f.mUnk_00 = mUnk_4e8.func_02029a00(0x2059);
            f.mUnk_04 = mUnk_4e8.func_02029a30(0x205a);
            f.mUnk_20 = -1;
            e = new CEnvEffectEncounter();
            e->func_v6();
            e->func_v7((struct Unk02033348B *) &f);
            e->mUnk_04 = 0x816;
            break;
        }
        case 0x8d:
            b->mUnk_6a = 0x10;
            b->mUnk_04 = 1;
            b->mUnk_76 = 0x229b;
            b->mUnk_02 = 0x94;
            func_02023a98(b);
            break;
        case 0x92:
        case 0x93:
        case 0x94:
            b->mUnk_04 = 1;
            b->mUnk_6a = 0x10;
            func_02023a98(b);
            break;
        case 0x108:
            e = func_02027d7c(a);
            break;
        case 0x5a:
        case 0x5c:
        case 0x5d:
            b->mUnk_00 = 0x18;
            func_02023c74(a, b);
            return e;
        case 0x59:
        case 0x5b:
            b->mUnk_00 = 0x19;
            func_02023c74(a, b);
            return e;
    }
    switch (a) {
        case 0x13:
        case 0x14:
        case 0x19:
        case 0x1a:
        case 0x1b:
        case 0x1c: {
            struct Unk020270cc f;
            func_020270cc(a, &f);
            e = new CEnvEffectSnow();
            e->func_v6();
            e->func_v5(a);
            e->func_v7((struct Unk02033348B *) &f);
            e->mUnk_04 = b->mUnk_30;
            break;
        }
        case 0x18: {
            struct Unk020270cc f;
            func_020270cc(a, &f);
            e = new CEnvEffectVolcano();
            e->func_v6();
            e->func_v7((struct Unk02033348B *) &f);
            e->func_v5(a);
            e->mUnk_04 = b->mUnk_30;
            break;
        }
        case 0x15:
        case 0x17: {
            struct Unk020270cc f;
            func_020270cc(a, &f);
            f.mUnk_4e = b->mUnk_12;
            e = new CEnvEffectVolcano();
            e->func_v6();
            e->func_v7((struct Unk02033348B *) &f);
            e->func_v5(a);
            e->mUnk_04 = 0x1000;
            break;
        }
        case 0x12: {
            struct Unk020270cc f;
            func_020270cc(a, &f);
            e = new CEnvEffectRain();
            e->func_v6();
            e->func_v7((struct Unk02033348B *) &f);
            e->mUnk_04 = b->mUnk_30;
            break;
        }
        case 0x16: {
            struct Unk020270cc f;
            func_020270cc(a, &f);
            e = new CEnvEffectSnow();
            e->func_v6();
            e->func_v5(0x16);
            e->func_v7((struct Unk02033348B *) &f);
            e->mUnk_04 = b->mUnk_30;
            break;
        }
    }
    if (e == 0 && !d) {
        s32 f = func_0202730c(a, b, c, 0);
        if (f != -1) {
            e = mUnk_00[f];
        }
    }
    return e;
}

void CEnvEffMassPrimBase::func_v5(s32 a1) {
    mUnk_7c = a1;
}

s32 UnkStruct_020287f4::func_02024b2c(s32 a1, UnkStruct_02023088 *a2, s32 a3) {
    s32 v1;

    v1 = a1;
    switch (v1) {
        case 0x34:
            data_020b617c.func_0202208c(0x1de);
            break;
        case 0x59:
        case 0x5a:
        case 0x5b:
        case 0x5c:
        case 0x5d:
            v1 = 0;
            break;
    }
    return func_0202730c(v1, a2, a3, 1);
}

s32 UnkStruct_020287f4::func_02024bb0(s32 a1, s32 a2) {
    s32 v1;
    class CEnvEffectBase *v3;
    s32 v4;
    s32 v5;
    class CEnvEffectBase *v6;

    v1 = -1;
    for (s32 v2 = 0; v2 < 0x20; v2++) {
        if (mUnk_00[v2] == 0) {
            v3 = func_02024ca4(a1, a2);
            mUnk_00[v2] = v3;
            if (v3 != 0) {
                v5 = -1;
                mUnk_80[v2] = a1;
                if (a2 != -1) {
                    v5 = (s32) mUnk_00[v2];
                    ((CEnvEffectBase *) v5)->mUnk_78 = a2;
                }
                if (a1 != 0xe9 && a1 != 0x104 && a1 != (v4 = 0x105) && a1 != (v5 = v4 + 1) && a1 != (v5 = v4 + 2) &&
                    a1 != 0xf0) {
                    v6 = mUnk_00[v2];
                    v6->func_v18(0, -1);
                }
                v1 = v2;
                v5 = a1 == 0xf1 ? (s32) mUnk_00[v2] : 0;
                mUnk_7e8 = v5;
            }
            break;
        }
    }
    return v1;
}

void *func_02024c78(s32 a0, s32 a1) {
    s32 v1;

    v1 = -1;
    if (a1 == 0x10c - v1) {
        v1 = 0x2125;
    }
    return ((UnkStruct_02029a00 *) ((a0 + 0x4e8)))->func_02029a94(v1);
}

CEnvEffectBase *UnkStruct_020287f4::func_02024ca4(s32 a1, s32 a2) {
    struct Unk0202815cB *v1 = mUnk_874;
    struct Unk0202815cB *v2 = mUnk_87c;
    CEnvEffectBase *v3 = NULL;
    UnkStruct_02023088 v4;

    switch (a1) {
        case 0xe8: {
            UnkS32x11 v5;
            v5.mUnk_00 = mUnk_4e8.func_02029a00(0x1fca);
            v5.mUnk_04 = mUnk_4e8.func_02029a30(0x1fcb);
            v5.mUnk_24 = mUnk_4e8.func_02029a00(0x1fd0);
            v5.mUnk_28 = mUnk_4e8.func_02029a30(0x1fd1);
            v5.mUnk_08 = v5.mUnk_0c = -64;
            v5.mUnk_20 = 1;
            v5.mUnk_18 = v5.mUnk_1c = 0;
            v5.mUnk_10 = v5.mUnk_14 = 64;
            v3 = new CEnvEffectSpot();
            v3->func_v6();
            v3->func_v7((struct Unk02033348B *) &v5);
            v3->mUnk_04 = 0x80c;
            break;
        }
        case 0xf2: {
            Unk02024ca4D v5;
            v5.mUnk_28 = a1;
            v5.mUnk_08 = 128;
            v5.mUnk_0c = 128;
            v5.mUnk_20 = 32;
            v5.mUnk_1c = 0;
            v5.mUnk_24 = 31;
            v5.mUnk_14 = 32;
            v5.mUnk_18 = 64;
            v5.mUnk_00 = mUnk_4e8.func_02029a00(0x2019);
            v5.mUnk_04 = mUnk_4e8.func_02029a30(0x201a);
            v5.mUnk_20 = -1;
            v3 = new CEnvEffectEncounter();
            v3->func_v6();
            v3->func_v7((struct Unk02033348B *) &v5);
            v3->mUnk_04 = 0x1080;
            break;
        }
        case 0xf3:
        case 0xf4: {
            Unk02024ca4D v5;
            v5.mUnk_28 = a1;
            v5.mUnk_08 = 128;
            v5.mUnk_0c = 128;
            v5.mUnk_20 = 32;
            v5.mUnk_1c = 0;
            v5.mUnk_24 = 31;
            v5.mUnk_14 = 32;
            v5.mUnk_18 = 64;
            v5.mUnk_00 = mUnk_4e8.func_02029a00(0x2019);
            v5.mUnk_04 = mUnk_4e8.func_02029a30(0x201a);
            v5.mUnk_20 = -1;
            v3 = new CEnvEffectEncounter();
            v3->func_v6();
            v3->func_v7((struct Unk02033348B *) &v5);
            v3->mUnk_04 = 0x816;
            break;
        }
        case 0xf6:
        case 0xf7: {
            Unk02024ca4D v5;
            v5.mUnk_28 = a1;
            v5.mUnk_08 = 128;
            v5.mUnk_0c = 128;
            v5.mUnk_20 = 32;
            v5.mUnk_1c = 0;
            v5.mUnk_24 = 31;
            v5.mUnk_14 = 96;
            v5.mUnk_18 = 32;
            v5.mUnk_00 = mUnk_4e8.func_02029a00(0x2059);
            v5.mUnk_04 = mUnk_4e8.func_02029a30(0x205a);
            v5.mUnk_20 = -1;
            v3 = new CEnvEffectEncounter();
            v3->func_v6();
            v3->func_v7((struct Unk02033348B *) &v5);
            v3->mUnk_04 = 0x816;
            break;
        }
        case 0xef: {
            CEnvEffectFlyBoost *v5 = new CEnvEffectFlyBoost();
            v3 = v5;
            v5->func_v27(0xef);
            break;
        }
        case 0xf0: {
            UnkS32x15 v5;
            v5.mUnk_2c = mUnk_4e8.func_02029a00(0x2039);
            v5.mUnk_30 = mUnk_4e8.func_02029a30(0x203a);
            v5.mUnk_34 = mUnk_4e8.func_02029a00(0x2035);
            v5.mUnk_38 = mUnk_4e8.func_02029a30(0x2036);
            v5.mUnk_08 = 128;
            v5.mUnk_0c = 96;
            v5.mUnk_20 = 15;
            v5.mUnk_1c = 0;
            v5.mUnk_24 = 31;
            v5.mUnk_14 = 32;
            v5.mUnk_18 = 32;
            v3 = new CEnvEffectStorm();
            v3->func_v6();
            v3->func_v7((struct Unk02033348B *) &v5);
            v3->mUnk_04 = 0x80d;
            break;
        }
        case 0xff:
        case 0x101: {
            UnkS32x12 v5;
            v5.mUnk_00 = mUnk_4e8.func_02029a00(0x1fde);
            v5.mUnk_04 = mUnk_4e8.func_02029a30(0x1fdf);
            v5.mUnk_08 = 128;
            v5.mUnk_0c = 96;
            v5.mUnk_24 = 15;
            v5.mUnk_14 = 32;
            v5.mUnk_18 = 32;
            v5.mUnk_20 = 0;
            v5.mUnk_28 = 31;
            v5.mUnk_1c = a1;
            v3 = new CEnvEffectStormSmoke();
            v3->func_v6();
            v3->func_v7((struct Unk02033348B *) &v5);
            v3->mUnk_04 = -224;
            break;
        }
        case 0x100: {
            Unk02024ca4G v5;
            v5.mUnk_00 = mUnk_4e8.func_02029a00(0x2035);
            v5.mUnk_04 = mUnk_4e8.func_02029a30(0x2036);
            v5.mUnk_18 = 32;
            v5.mUnk_1c = 20;
            v5.mUnk_08 = mUnk_4e8.func_02029a60(0x211d);
            v5.mUnk_0c = 48;
            v3 = new CEnvEffectStormEdge();
            v3->func_v6();
            v3->func_v7((struct Unk02033348B *) &v5);
            v3->mUnk_04 = -256;
            v3->func_v18(1, -1);
            break;
        }
        case 0xea:
        case 0xeb: {
            Unk020270cc v5;
            func_020270cc(a1, &v5);
            v5.mUnk_74 = a1;
            v3 = new CEnvEffectLenzFlare();
            v3->func_v6();
            v3->func_v7((struct Unk02033348B *) &v5);
            v3->mUnk_04 = v5.mUnk_80;
            break;
        }
        case 0xf8:
        case 0xf9:
            v4.func_02023088();
            v4.mUnk_02 = a1;
            if (a1 == 0xf8) {
                v4.mUnk_00 = 175;
            } else {
                v4.mUnk_00 = 176;
            }
            v4.mUnk_2c = 0;
            v4.mUnk_30 = 0x400;
            v4.mUnk_34.mUnk_00 = 0x80000;
            v4.mUnk_34.mUnk_04 = 0x30000;
            func_0202730c(a1, &v4, 0, 0);
            break;
    }
    switch (a1) {
        case 55: {
            Unk020270cc v5;
            func_020270cc(a1, &v5);
            v3 = new CEnvEffectGimickStorm();
            v3->func_v6();
            v3->func_v7((struct Unk02033348B *) &v5);
            v3->mUnk_04 = 0x809;
            break;
        }
        case 46:
        case 47: {
            s32 v5 = func_0202730c(a1, &v4, 0, 1);
            if (v5 != -1) {
                CEnvEffectBase *v6 = mUnk_100[v5];
                if (v6 != NULL) {
                    v6->mUnk_78 = a2;
                }
            }
            break;
        }
        case 50: {
            Unk02024ca4H v5;
            s32 v7;
            s32 v6;
            v5.mUnk_00 = mUnk_4e8.func_02029a00(0x2033);
            v5.mUnk_04 = mUnk_4e8.func_02029a30(0x2034);
            v5.mUnk_08 = v5.mUnk_0c = 0;
            for (v6 = 0; v6 < 2; v6++) {
                v5.mUnk_50[v6] = v5.mUnk_00;
                v5.mUnk_60[v6] = v5.mUnk_04;
            }
            v7 = 73;
            v5.mUnk_2c[0] = &v1->mUnk_10[v7];
            v5.mUnk_3c[0] = &v2->mUnk_10[v5.mUnk_2c[0]->mUnk_11];
            v7 = 86;
            v5.mUnk_2c[1] = &v1->mUnk_10[v7];
            v5.mUnk_3c[1] = &v2->mUnk_10[v5.mUnk_2c[1]->mUnk_11];
            v3 = new CEnvEffectAvalanche();
            v3->func_v6();
            v3->func_v7((struct Unk02033348B *) &v5);
            v3->mUnk_04 = 0x800;
            v3->func_02029290(1);
            break;
        }
    }
    switch (a1) {
        case 67: {
            UnkStruct_02023088 v5;
            s32 v6;
            v5.mUnk_02 = a1;
            v5.mUnk_00 = 60;
            v5.mUnk_2c = 0;
            v5.mUnk_30 = 192;
            v5.mUnk_34.mUnk_00 = 0xe8000;
            v5.mUnk_34.mUnk_04 = 0xd0000;
            v6 = func_020238cc(&v5, 0);
            if (v6 != -1) {
                v3 = mUnk_00[v6];
            }
            break;
        }
        case 68: {
            UnkStruct_02023088 v5;
            s32 v6;
            v5.mUnk_02 = a1;
            v5.mUnk_00 = 61;
            v5.mUnk_34.mUnk_00 = 0xe0000;
            v5.mUnk_34.mUnk_04 = 0x58000;
            v6 = func_020238cc(&v5, 0);
            if (v6 != -1) {
                v3 = mUnk_00[v6];
            }
            break;
        }
    }
    switch (a1) {
        case 29:
        case 30:
        case 33:
        case 125:
        case 233:
        case 258:
        case 260:
        case 261:
        case 262:
        case 263:
            v3 = func_02027d7c(a1);
            break;
        case 95:
        case 98:
        case 101:
        case 104:
        case 107:
        case 110:
        case 113:
        case 116:
        case 119:
        case 122: {
            Unk020270cc v5;
            func_020270cc(a1, &v5);
            v3 = new CEnvEffectEventSign();
            v3->func_v6();
            v3->func_v7((struct Unk02033348B *) &v5);
            v3->mUnk_04 = v5.mUnk_80;
            v3->func_v5(a1);
            break;
        }
    }
    return v3;
}

s32 UnkStruct_020287f4::func_02025778(s32 a1) {
    switch (a1) {
        case 0xe9:
            func_02029ac4(&mUnk_4e8, 0x1fcc);
            func_02029d8c(&mUnk_4e8, 0x1fcd);
            break;
        case 0xe8:
            func_02029ac4(&mUnk_4e8, 0x1fca);
            func_02029d8c(&mUnk_4e8, 0x1fcb);
            func_02029ac4(&mUnk_4e8, 0x1fd0);
            func_02029d8c(&mUnk_4e8, 0x1fd1);
            break;
        case 0xf1:
            func_02029ac4(&mUnk_4e8, 0x2019);
            func_02029d8c(&mUnk_4e8, 0x201a);
            func_02029ac4(&mUnk_4e8, 0x2059);
            func_02029d8c(&mUnk_4e8, 0x205a);
            func_02029ff4(&mUnk_4e8, 0x211d);
            break;
        case 0x24:
        case 0x25:
        case 0x26:
            func_02029ac4(&mUnk_4e8, 0x2031);
            func_02029d8c(&mUnk_4e8, 0x2032);
            break;
        case 0xef:
            func_02029ac4(&mUnk_4e8, 0x2019);
            func_02029d8c(&mUnk_4e8, 0x201a);
            func_02029ac4(&mUnk_4e8, 0x1fde);
            func_02029d8c(&mUnk_4e8, 0x1fdf);
            func_02029ac4(&mUnk_4e8, 0x2035);
            func_02029d8c(&mUnk_4e8, 0x2036);
            func_02029ac4(&mUnk_4e8, 0x2039);
            func_02029d8c(&mUnk_4e8, 0x203a);
            func_02029ac4(&mUnk_4e8, 0x205b);
            func_02029d8c(&mUnk_4e8, 0x205c);
            func_02029ac4(&mUnk_4e8, 0x205d);
            func_02029d8c(&mUnk_4e8, 0x205e);
            break;
    }
    switch (a1) {
        case 0x10f:
        case 0x110:
            func_02029ff4(&mUnk_4e8, 0x211e);
            func_02029ff4(&mUnk_4e8, 0x211f);
            func_02029ff4(&mUnk_4e8, 0x2120);
            func_02029ff4(&mUnk_4e8, 0x230e);
            break;
        case 0x10e:
            func_0202a09c(&mUnk_4e8, 0x2125);
            func_02029ff4(&mUnk_4e8, 0x211e);
            func_02029ff4(&mUnk_4e8, 0x211f);
            func_02029ff4(&mUnk_4e8, 0x2120);
            func_02029ff4(&mUnk_4e8, 0x230e);
            func_02029ff4(&mUnk_4e8, 0x2121);
            func_02029ff4(&mUnk_4e8, 0x2122);
            func_02029ff4(&mUnk_4e8, 0x2123);
            func_02029ff4(&mUnk_4e8, 0x2124);
            func_02029ac4(&mUnk_4e8, 0x2029);
            func_02029d8c(&mUnk_4e8, 0x202a);
            func_02029ac4(&mUnk_4e8, 0x2087);
            func_02029d8c(&mUnk_4e8, 0x2088);
            func_02029ac4(&mUnk_4e8, 0x1fd2);
            func_02029d8c(&mUnk_4e8, 0x1fd3);
            func_02029ac4(&mUnk_4e8, 0x1fd4);
            func_02029d8c(&mUnk_4e8, 0x1fd5);
            func_02029ac4(&mUnk_4e8, 0x1fd6);
            func_02029d8c(&mUnk_4e8, 0x1fd7);
            func_02029ac4(&mUnk_4e8, 0x1fd8);
            func_02029d8c(&mUnk_4e8, 0x1fd9);
            func_02029ac4(&mUnk_4e8, 0x1fda);
            func_02029d8c(&mUnk_4e8, 0x1fdb);
            func_02029ac4(&mUnk_4e8, 0x1fe4);
            func_02029d8c(&mUnk_4e8, 0x1fe5);
            func_02029ac4(&mUnk_4e8, 0x1fec);
            func_02029d8c(&mUnk_4e8, 0x1fed);
            func_02029ac4(&mUnk_4e8, 0x1fee);
            func_02029d8c(&mUnk_4e8, 0x1fef);
            break;
        case 0x111:
            func_02029ac4(&mUnk_4e8, 0x2029);
            func_02029d8c(&mUnk_4e8, 0x202a);
            func_02029ac4(&mUnk_4e8, 0x207b);
            func_02029d8c(&mUnk_4e8, 0x207c);
            func_02029ac4(&mUnk_4e8, 0x207d);
            func_02029d8c(&mUnk_4e8, 0x207e);
            break;
    }
    return 1;
}

void UnkStruct_020287f4::func_02025d04(s32 a1, void *a2, s32 a3) {
    if (mUnk_7e8) {
        ((CEnvEffectBase *) mUnk_7e8)->func_v10((struct UnkS32x2 *) a2, 0);
    }
    for (s32 i = 0; i < 0x20; i++) {
        if (mUnk_00[i]) {
            if (a1 == mUnk_00[i]->func_v4() && a3 == mUnk_00[i]->mUnk_78) {
                mUnk_00[i]->func_v10((struct UnkS32x2 *) a2, 0);
            }
        }
    }
    for (s32 i = 0; i < 0x54; i++) {
        if (mUnk_100[i]) {
            if (a1 == mUnk_100[i]->func_v4() && a3 == mUnk_100[i]->mUnk_78) {
                mUnk_100[i]->func_v10((struct UnkS32x2 *) a2, 0);
            }
        }
    }
}

void CEnvEffectBase::func_v10(struct UnkS32x2 *a1, s32 a2) {}

s32 CEnvEffectBase::func_v4() {
    return mUnk_7c;
}

void UnkStruct_020287f4::func_02025dfc(s32 a1, s32 a2, void *a3) {
    UnkStruct_020287f4 *a0 = this;
    CEnvEffectBase *v1;

    if (a2 < 0) {
        return;
    }
    v1 = a0->mUnk_00[a2];
    if (!v1) {
        return;
    }
    v1->func_v10((struct UnkS32x2 *) a3, 0);
}

void UnkStruct_020287f4::func_02025e2c(s32 a1, s32 a2, s32 a3) {
    CEnvEffectBase *v1;

    if (a2 < 0) {
        return;
    }
    v1 = mUnk_00[a2];
    if (v1) {
        v1->mUnk_04 = a3;
    }
}

void func_02025e44(UnkStruct_020287f4 *a0, s32 a1, s32 a2, s32 a3) {
    CEnvEffectBase *v1;

    if (a2 < 0) {
        return;
    }
    v1 = a0->mUnk_00[a2];
    if (!v1) {
        return;
    }
    v1->func_v12(a3, -1);
}

void CEnvEffectBase::func_v12(s32 a1, s32 a2) {}

s32 UnkStruct_020287f4::func_02025e78(s32 a1, s32 a2) {
    CEnvEffectBase *v1;

    if (a2 >= 0 && (v1 = mUnk_00[a2])) {
        return v1->func_v22();
    }
    return 1;
}

void func_02025ea8(UnkStruct_020287f4 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    CEnvEffectBase *v1;
    struct UnkS32x2 sp0;

    if (a2 < 0) {
        return;
    }
    v1 = a0->mUnk_00[a2];
    if (!v1) {
        return;
    }
    sp0.mUnk_00 = a3;
    sp0.mUnk_04 = a4;
    v1->func_v11(&sp0, -1);
}

void CEnvEffectBase::func_v11(struct UnkS32x2 *a1, s32 a2) {}

void UnkStruct_020287f4::func_02025ef8(s32 a1, struct UnkS32x2 *a2, s32 a3) {
    for (s32 i = 0; i < 0x20; i++) {
        if (mUnk_00[i]) {
            if (a1 == mUnk_00[i]->func_v4() && a3 == mUnk_00[i]->mUnk_78) {
                mUnk_00[i]->func_v11(a2, 0);
            }
        }
    }
    for (s32 i = 0; i < 0x54; i++) {
        if (mUnk_100[i]) {
            if (a1 == mUnk_100[i]->func_v4() && a3 == mUnk_100[i]->mUnk_78) {
                mUnk_100[i]->func_v11(a2, 0);
            }
        }
    }
}

const u16 data_02096c60[5] = {0x1fca, 0x1fca, 0x2117, 0x1ff3, 0x2126};

void UnkStruct_020287f4::func_02025fc4(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    CEnvEffectBase *v2;
    CEnvEffectBase *v3;

    for (v1 = 0; v1 < 0x54; v1++) {
        v2 = mUnk_100[v1];
        if (v2 && a1 == v2->func_v4()) {
            v3 = mUnk_100[v1];
            if (a3 == v3->mUnk_78) {
                v3->func_v12(a2, 0);
            }
        }
    }
}

void CEnvEfParamPrim::func_v12(s32 a1, s32 a2) {
    mUnk_9e = a1;
}

void UnkStruct_020287f4::func_02026044(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    CEnvEffectBase *v2;
    CEnvEffectBase *v3;

    for (v1 = 0; v1 < 0x54; v1++) {
        v2 = mUnk_100[v1];
        if (v2 && a1 == v2->func_v4()) {
            v3 = mUnk_100[v1];
            if (a3 == v3->mUnk_78) {
                v3->func_v13(a2, 0);
            }
        }
    }
}

void CEnvEfParamPrim::func_v13(s32 a1, s32 a2) {
    mUnk_f8 = 1;
    mUnk_104 = a1;
}

void UnkStruct_020287f4::func_020260d0(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    CEnvEffectBase *v2;
    s32 v3;
    CEnvEffectBase *v4;
    s32 v5;
    s32 v6;
    CEnvEffectBase *v7;
    CEnvEffectBase *v8;
    s32 v9;
    CEnvEffectEmitterBase *v10;
    CEnvEffectEmitterBase *v11;

    for (v1 = 0; v1 < 0x20; v1++) {
        v2 = mUnk_00[v1];
        if (v2) {
            v3 = v2->func_v4();
            if (a1 == v3) {
                v4 = mUnk_00[v1];
                v5 = v4->mUnk_78;
                if (a3 == v5) {
                    v4->mUnk_04 = a2;
                }
            }
        }
    }
    for (v6 = 0; v6 < 0x54; v6++) {
        v7 = mUnk_100[v6];
        if (v7 && a1 == v7->func_v4()) {
            v8 = mUnk_100[v6];
            if (a3 == v8->mUnk_78) {
                v8->mUnk_04 = a2;
            }
        }
    }
    for (v9 = 0; v9 < 0x14; v9++) {
        if (mUnk_444[v9] != 0) {
            v10 = mUnk_3f4[v9];
            if (a1 == v10->func_v2()) {
                v11 = mUnk_3f4[v9];
                v11->func_v15(a2);
            }
        }
    }
}

s32 CEnvEffectEmitterBase::func_v2() {
    return mUnk_1c;
}

void CEnvEffectEmitterBase::func_v15(s32 a1) {}

void UnkStruct_020287f4::func_020261c8(s32 a1, s32 a2, s32 a3) {
    s32 v1;

    if (a1 == 0xef) {
        a3 = 0;
    }
    for (v1 = 0; v1 < 0x20; v1++) {
        CEnvEffectBase **v3 = mUnk_00;

        if (v3[v1] != 0 && a1 == v3[v1]->func_v4() && a3 == v3[v1]->mUnk_78) {
            v3[v1]->func_v18(a2, 0);
        }
    }
}

void UnkStruct_020287f4::func_0202623c(s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    CEnvEffectBase *v5;
    CEnvEffectBase *v6;
    CEnvEffectBase *v7;
    s32 v8;
    CEnvEffectBase *v9;
    CEnvEffectBase *v10;
    CEnvEffectBase *v11;
    s32 v12;
    CEnvEffectBase *v13;
    CEnvEffectBase *v14;
    CEnvEffectBase *v15;

    v1 = a2;
    v2 = 1;
    if (v1 == 5) {
        v2 = 0xa;
        v1 = 0xeb;
    }
    for (v3 = 0; v3 < v2; v3++) {
        v4 = func_020267c4(v1, v3, 0);
        if (v4 != -1) {
            if (a1 == 0) {
                v7 = mUnk_00[v4];
                v7->func_v14(a3);
            } else if (a1 == 1) {
                v6 = mUnk_00[v4];
                v6->func_v15(a3);
            } else if (a1 == 2) {
                v5 = mUnk_00[v4];
                v5->func_v16(a3);
            }
        }
    }
    if (v1 != 0xea) {
        return;
    }
    v8 = func_020267c4(0xf8, 0, 1);
    if (v8 != -1) {
        if (a1 == 0) {
            v11 = mUnk_00[v8];
            v11->func_v14(a3);
        } else if (a1 == 1) {
            v10 = mUnk_00[v8];
            v10->func_v15(a3);
        } else if (a1 == 2) {
            v9 = mUnk_00[v8];
            v9->func_v16(a3);
        }
    }
    v12 = func_020267c4(0xf9, 0, 1);
    if (v12 == -1) {
        return;
    }
    if (a1 == 0) {
        v13 = mUnk_00[v12];
        v13->func_v14(a3);
        return;
    }
    if (a1 == 1) {
        v14 = mUnk_00[v12];
        v14->func_v15(a3);
        return;
    }
    if (a1 != 2) {
        return;
    }
    v15 = mUnk_00[v12];
    v15->func_v16(a3);
}

void CEnvEffectBase::func_v14(s32 a1) {}

void CEnvEffectBase::func_v15(s32 a1) {}

void CEnvEffectBase::func_v16(s32 a1) {}

void UnkStruct_020287f4::func_02026408(s32 a1, s32 a2, s32 a3) {
    func_0202623c(0, a1, a2, a3);
}

void UnkStruct_020287f4::func_02026428(s32 a1, s32 a2, s32 a3) {
    func_0202623c(1, a1, a2, a3);
}

void func_02026448(UnkStruct_020287f4 *a0, s32 a1, s32 a2, s32 a3) {
    a0->func_0202623c(2, a1, a2, a3);
}

void UnkStruct_020287f4::func_02026468(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v4;
    CEnvEffectEmitterBase *v5;
    s32 v7;
    CEnvEffectBase *v8;
    s32 v11;
    CEnvEffectEmitterBase *v12;
    s32 v14;
    s32 v15;

    if (a2 == 0x9c) {
        for (v1 = 0; v1 < 0x14; v1++) {
            if (a2 == mUnk_444[v1]) {
                if (a3 == mUnk_3f4[v1]->func_v3()) {
                    if (a1 == 1) {
                        mUnk_3f4[v1]->func_v11();
                    } else {
                        mUnk_3f4[v1]->func_v12();
                    }
                }
            }
        }
        return;
    }
    if ((u32) (a2 - 0x59) <= 4) {
        for (v4 = 0; v4 < 0x14; v4++) {
            v5 = mUnk_3f4[v4];
            if (v5 && a2 == mUnk_444[v4]) {
                if (a1 == 1) {
                    v5->func_v11();
                } else {
                    v5->func_v12();
                }
            }
        }
        return;
    }
    if (a3 == -1) {
        func_02026850(a2, 0, a1);
    } else {
        func_02026850(a2, a3, a1);
    }
    if (a2 >= 0xa5 && a2 <= 0xb7) {
        for (v7 = 0; v7 < 0x20; v7++) {
            v8 = mUnk_00[v7];
            if (v8 && a2 == v8->func_v4()) {
                if (a1 == 1) {
                    mUnk_00[v7]->func_v19();
                } else {
                    mUnk_00[v7]->func_v20();
                }
            }
        }
        for (v11 = 0; v11 < 0x14; v11++) {
            v12 = (CEnvEffectEmitterBase *) mUnk_3a0[v11];
            if (v12 && a2 == v12->func_v2()) {
                if (a1 == 1) {
                    ((CEnvEffectEmitterBase *) mUnk_3a0[v11])->func_v11();
                } else {
                    ((CEnvEffectEmitterBase *) mUnk_3a0[v11])->func_v12();
                }
            }
        }
        return;
    }
    for (v14 = 0; v14 < 0xa; v14++) {
        v15 = func_020267c4(a2, v14, 0);
        if (v15 != -1) {
            if (a1 == 1) {
                mUnk_00[v15]->func_v19();
            } else {
                mUnk_00[v15]->func_v20();
            }
        }
    }
}

s32 CEnvEffectEmitterBase::func_v3() {
    return mUnk_14;
}

void CEnvEffectEmitterBase::func_v11() {}

void CEnvEffectEmitterBase::func_v12() {
    func_v17();
}

void CEnvEffectBase::func_v20() {}

void UnkStruct_020287f4::func_020266bc(s32 a1, s32 a2) {
    if (a1 == 5) {
        a1 = 0xeb;
    }
    func_02026468(1, a1, a2);
}

void UnkStruct_020287f4::func_020266dc(s32 a1, s32 a2) {
    if (a1 == 5) {
        a1 = 0xeb;
    }
    if (a1 == 0x22) {
        a1 = 0x21;
    }
    func_02026468(0, a1, a2);
}

void UnkStruct_020287f4::func_02026704(s32 a1, u32 a2, void *a3) {
    s32 v1;

    for (v1 = 0; v1 < 0x20; v1++) {
        if (mUnk_00[v1] != 0 && a1 == mUnk_00[v1]->func_v4() && a2 == mUnk_00[v1]->mUnk_78) {
            mUnk_00[v1]->func_v21((struct Unk02030500B *) a3);
        }
    }
    for (v1 = 0; v1 < 0x54; v1++) {
        if (mUnk_100[v1] != 0 && a1 == mUnk_100[v1]->func_v4() && a2 == mUnk_100[v1]->mUnk_78) {
            mUnk_100[v1]->func_v21((struct Unk02030500B *) a3);
        }
    }
}

void CEnvEffectBase::func_v21(struct Unk02030500B *a1) {}

s32 UnkStruct_020287f4::func_020267c4(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    CEnvEffectBase *v3;
    s32 v4;

    v1 = -1;
    for (v2 = 0; v2 < 0x20; v2++) {
        v3 = mUnk_00[v2];
        if (v3) {
            v4 = 0;
            if (a1 == v3->func_v4()) {
                if (a3 == 0) {
                    if (a2 == mUnk_00[v2]->mUnk_78) {
                        v4 = 1;
                    }
                } else {
                    v4 = 1;
                }
                if (v4 == 1) {
                    v1 = v2;
                    break;
                }
            }
        }
    }
    return v1;
}

void UnkStruct_020287f4::func_02026850(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    CEnvEffectBase *v2;
    CEnvEffectBase *v3;

    for (v1 = 0; v1 < 0x54; v1++) {
        if (mUnk_250[v1] != 0) {
            v2 = mUnk_100[v1];
            if (a1 == v2->func_v4()) {
                v3 = mUnk_100[v1];
                if (a2 == v3->mUnk_78) {
                    if (a3 == 1) {
                        v3->func_v19();
                    } else {
                        v3->func_v20();
                    }
                }
            }
        }
    }
}

s32 func_020268d4(s32 a0, struct Unk020268d4 *a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v4;
    struct Unk02026a20 *v6;

    v1 = func_02026a20((void *) a0, (struct Unk02026a20 *) a1->mUnk_10);
    if (v1 != 0) {
        if (a2 == 1) {
            if (a3 == 0) {
                func_02029ac4((UnkStruct_02029a00 *) (a0 + 0x4e8), v1);
                func_02029d8c((UnkStruct_02029a00 *) (a0 + 0x4e8), v1 + 1);
            } else {
                func_02029c04((UnkStruct_02029a00 *) (a0 + 0x4e8), v1);
                func_02029e9c((UnkStruct_02029a00 *) (a0 + 0x4e8), v1 + 1);
            }
        }
        a1->mUnk_00 = ((UnkStruct_02029a00 *) (a0 + 0x4e8))->func_02029a00(v1);
        a1->mUnk_04 = ((UnkStruct_02029a00 *) (a0 + 0x4e8))->func_02029a30(v1 + 1);
    } else {
        a1->mUnk_00 = 0;
        a1->mUnk_04 = 0;
    }
    for (v4 = 0; v4 < 4; v4++) {
        a1->mUnk_50[v4] = 0;
        a1->mUnk_60[v4] = 0;
        v6 = a1->mUnk_2c[v4];
        if (v6 != 0 && (v1 = func_02026a20((void *) a0, (struct Unk02026a20 *) v6)) != 0) {
            if (a3 == 0) {
                func_02029ac4((UnkStruct_02029a00 *) (a0 + 0x4e8), v1);
                func_02029d8c((UnkStruct_02029a00 *) (a0 + 0x4e8), v1 + 1);
            } else {
                func_02029c04((UnkStruct_02029a00 *) (a0 + 0x4e8), v1);
                func_02029e9c((UnkStruct_02029a00 *) (a0 + 0x4e8), v1 + 1);
            }
            a1->mUnk_50[v4] = ((UnkStruct_02029a00 *) (a0 + 0x4e8))->func_02029a00(v1);
            a1->mUnk_60[v4] = ((UnkStruct_02029a00 *) (a0 + 0x4e8))->func_02029a30(v1 + 1);
        }
    }
    return v1;
}

extern const u16 data_02096c60[];

s32 func_02026a20(void *a0, struct Unk02026a20 *a1) {
    s32 ks;

    ks = data_02096c60[a1->mUnk_00];
    ks += (a1->mUnk_01 - 1 << 1);
    return ks;
}

CEnvEffectPrimTri *UnkStruct_020287f4::func_02026a44(struct Unk02026a44 *a1) {
    struct Unk02029a60 *v1;
    CEnvEffectPrimTri *v2;
    CEnvEffectPrimTri *v4;
    u32 v5;
    CEnvEffectPrimTri *v7;
    CEnvEffectPrimTri *v9;
    struct Unk02029a60 *v10;
    struct Unk02029a60 *v11;
    s32 v12;
    struct Unk02029a60 *v13;
    CEnvEffectPrimTri *v14;
    CEnvEffectPrimTri *v15;
    struct Unk02026a44Z b0;

    b0.mUnk_08 = mUnk_4e8.func_02029a60(a1->mUnk_04);
    b0.mUnk_00 = mUnk_4e8.func_02029a00(a1->mUnk_0c);
    b0.mUnk_04 = mUnk_4e8.func_02029a30(a1->mUnk_0c + 1);
    v1 = b0.mUnk_08;
    b0.mUnk_18 = a1->mUnk_10;
    v2 = 0;
    b0.mUnk_1c = a1->mUnk_00->mUnk_11;
    b0.mUnk_20 = a1->mUnk_14;
    b0.mUnk_24 = a1->mUnk_18;
    b0.mUnk_28 = a1->mUnk_1c;
    b0.mUnk_2c = a1->mUnk_00->mUnk_00 << 1;
    b0.mUnk_30 = a1->mUnk_00->mUnk_02 << 1;
    b0.mUnk_38 = a1->mUnk_00->mUnk_04;
    b0.mUnk_3a = a1->mUnk_00->mUnk_06;
    b0.mUnk_40 = a1->mUnk_00->mUnk_16;
    b0.mUnk_41 = a1->mUnk_00->mUnk_17;
    b0.mUnk_42 = a1->mUnk_00->mUnk_18;
    b0.mUnk_44 = a1->mUnk_24;
    b0.mUnk_0c = v1->mUnk_08;
    if (a1->mUnk_26 == 0) {
        v2 = new CEnvEffectPrimTri;
        v4 = v2;
        v4->func_v6();
    }
    v5 = a1->mUnk_26;
    if (v5 >= 3) {
        v2 = new CEnvEffectMorpthPrimTri;
        v9 = v2;
        v9->func_v6();
        v10 = mUnk_4e8.func_02029a60(a1->mUnk_08);
        b0.mUnk_48 = v10;
        b0.mUnk_4c = v10->mUnk_08;
        b0.mUnk_60 = a1->mUnk_30;
        b0.mUnk_62 = a1->mUnk_32;
        b0.mUnk_64 = a1->mUnk_34;
        v11 = mUnk_4e8.func_02029a60(a1->mUnk_28);
        b0.mUnk_50 = v11;
        b0.mUnk_54 = v11->mUnk_08;
        v12 = a1->mUnk_2c;
        if (v12 == 0) {
            b0.mUnk_68 = 0;
        } else {
            v13 = mUnk_4e8.func_02029a60(v12);
            b0.mUnk_58 = v13;
            b0.mUnk_5c = v13->mUnk_08;
            b0.mUnk_68 = 1;
        }
        if (a1->mUnk_26 == 3) {
            b0.mUnk_6c = 1;
        } else {
            b0.mUnk_6c = 0;
        }
    } else if (v5 == 2) {
        v2 = new CEnvEffectPrimTriSurfaceWater;
        v7 = v2;
        v7->func_v6();
    }
    v14 = v2;
    v14->func_v7((struct Unk02033348B *) (&b0));
    v15 = v2;
    v2->mUnk_04 = a1->mUnk_20;
    v15->func_v18(1, -1);
    return v2;
}

struct Unk02026cacZ {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0xe];
    /* 12 */ u16 mUnk_12;
    /* 14 */ s32 pad_14[7];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[18];
};

void func_02026cac(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct Unk02026cacZ sp0;

    ((UnkStruct_02023088B *) &sp0)->func_02023088();
    switch (a1) {
        case 3:
        case 0xa:
        case 0xb:
        case 0xf:
            func_02029ac4((UnkStruct_02029a00 *) (a0 + 0x4e8), 0x2115);
            func_02029d8c((UnkStruct_02029a00 *) (a0 + 0x4e8), 0x2116);
            ((UnkStruct_020287f4 *) a0)->func_02024bb0(0x106, -1);
            if (a1 == 3) {
                sp0.mUnk_02 = 0x14;
            } else if (a1 == 0xf) {
                sp0.mUnk_02 = 0x1a;
            } else if (a1 == 0xa) {
                sp0.mUnk_02 = 0x1b;
            } else if (a1 == 0xb) {
                sp0.mUnk_02 = 0x1c;
            }
            break;
        case 9:
            sp0.mUnk_02 = 0x17;
            break;
        case 0xe:
            sp0.mUnk_02 = 0x19;
            break;
        case 2:
            sp0.mUnk_02 = 0x13;
            break;
        case 8:
            func_02029ac4((UnkStruct_02029a00 *) (a0 + 0x4e8), 0x201b);
            func_02029d8c((UnkStruct_02029a00 *) (a0 + 0x4e8), 0x201c);
            func_02029ac4((UnkStruct_02029a00 *) (a0 + 0x4e8), 0x201d);
            func_02029d8c((UnkStruct_02029a00 *) (a0 + 0x4e8), 0x201e);
            sp0.mUnk_02 = 0x108;
            break;
        case 4:
            sp0.mUnk_02 = 0x12;
            break;
        case 5:
        case 0xc:
            func_02029ac4((UnkStruct_02029a00 *) (a0 + 0x4e8), 0x2115);
            func_02029d8c((UnkStruct_02029a00 *) (a0 + 0x4e8), 0x2116);
            if (a1 == 0xc) {
                ((UnkStruct_020287f4 *) a0)->func_02024bb0(0x105, -1);
            }
            sp0.mUnk_02 = 0x15;
            sp0.mUnk_12 = a1;
            break;
        case 0xd:
            func_02029ac4((UnkStruct_02029a00 *) (a0 + 0x4e8), 0x2115);
            func_02029d8c((UnkStruct_02029a00 *) (a0 + 0x4e8), 0x2116);
            sp0.mUnk_02 = 0x15;
            ((UnkStruct_020287f4 *) a0)->func_02024bb0(0x104, -1);
            break;
        case 6:
            sp0.mUnk_02 = 0x16;
            break;
        case 7:
            sp0.mUnk_02 = 0x16;
            break;
    }
    if (a2 == 0) {
        sp0.mUnk_30 = 0x809;
    } else {
        sp0.mUnk_30 = a2;
    }
    ((UnkStruct_020287f4 *) a0)->func_020237f0((UnkStruct_02023088 *) ((UnkStruct_02023088 *) &sp0));
}

static inline BOOL SetupEffectTexture_inline(const CBinaryFileLoadManage *d) {
    return d->mUnk_668 != d->mUnk_66a;
}

void UnkStruct_020287f4::SetupEffectTexture(s32 a1, s32 a2) {
    CBinaryFileLoadManage *d __attribute__((aligned(4)));
    struct Unk0209745cA *e;
    s32 i;
    s32 v;
    s32 u;

    struct Unk02002960Z *a;
    struct Unk02002960Z *b;
    d = data_020aa2d4;
    v = d->mUnk_08;
    u = SetupEffectTexture_inline(d);
    if (v == 1 && u == 1) {
        return;
    }
    b = (struct Unk02002960Z *) data_020aa2d4;
    ((CBinaryFileLoadManage *) b)->func_02002960(0, "EnvEffectManage.cpp", 0xf1d, __FUNCTION__);
    for (e = (struct Unk0209745cA *) data_0209745c, i = 0; i < 0x81; e++, i++) {
        if (e->mUnk_00 == a1) {
            Unk020268d4 f;
            u16 j;
            f.mUnk_10 = &mUnk_874->mUnk_10[e->mUnk_04];
            f.mUnk_14 = &mUnk_87c->mUnk_10[f.mUnk_10->mUnk_11];
            for (j = 0; j < (u32) e->mUnk_06; j++) {
                f.mUnk_2c[j] = &mUnk_874->mUnk_10[e->mUnk_04 + j];
                f.mUnk_3c[j] = &mUnk_87c->mUnk_10[f.mUnk_10->mUnk_11];
            }
            if (a2 == 1) {
                func_020268d4((s32) this, &f, 1, 1);
            } else {
                func_020268d4((s32) this, &f, 1, 0);
            }
        }
    }
    a = (struct Unk02002960Z *) data_020aa2d4;
    ((CBinaryFileLoadManage *) a)->func_02002960(v, "EnvEffectManage.cpp", 0xf3b, __FUNCTION__);
}

void UnkStruct_020287f4::func_020270cc(s32 a, struct Unk020270cc *b) {
    struct Unk0209745cA *e __attribute__((aligned(4)));
    s32 i;
    e = (struct Unk0209745cA *) data_0209745c;
    Unk020268d4 f;

    for (i = 0; i < 0x81; e++, i++) {
        if (e->mUnk_00 == a) {
            u16 j;
            f.mUnk_80 = e->mUnk_08;
            f.mUnk_10 = &mUnk_874->mUnk_10[e->mUnk_04];
            f.mUnk_14 = &mUnk_87c->mUnk_10[f.mUnk_10->mUnk_11];
            f.mUnk_82 = e->mUnk_07;
            f.mUnk_80 = e->mUnk_08;
            for (j = 0; j < (u32) e->mUnk_06; j++) {
                f.mUnk_2c[j] = &mUnk_874->mUnk_10[e->mUnk_04 + j];
                f.mUnk_3c[j] = &mUnk_87c->mUnk_10[f.mUnk_2c[j]->mUnk_11];
            }
            func_020268d4((s32) this, &f, 1, 0);
            break;
        }
    }
    *b = f;
}

s32 UnkStruct_020287f4::func_0202730c(s32 a, UnkStruct_02023088 *b, s32 c, s32 d) {
    s32 n = 0;
    s32 r = -1;
    Unk0209704c *e = (Unk0209704c *) data_0209704c;
    UnkStruct_02023088 v __attribute__((aligned(4))) = *b;
    s32 i;

    for (i = 0; i < 130; e++, i++) {
        if (e->mUnk_00 == a) {
            if (n == c) {
                v.mUnk_02 = a;
                v.mUnk_00 = e->mUnk_02;
                if (e->mUnk_04 != 0) {
                    v.mUnk_5c = e->mUnk_04;
                }
                if (e->mUnk_06 != 0) {
                    v.mUnk_2c = 0;
                    v.mUnk_30 = e->mUnk_06;
                }
                if (e->mUnk_05 != 0) {
                    v.mUnk_0e = e->mUnk_05;
                }
                r = func_020238cc(&v, d);
                break;
            }
            n++;
        }
    }
    return r;
}

const struct Unk0209745cA data_0209745c[129] = {
    {87, 0x19, 1, 48, 0, {0, 0}},     {88, 0x18, 1, 48, 0, {0, 0}},     {89, 0x19, 1, 48, 0, {0, 0}},
    {90, 0x18, 1, 48, 0, {0, 0}},     {59, 0x10, 1, 48, 0, {0, 0}},     {60, 0x4c, 1, 48, 0, {0, 0}},
    {61, 0x4e, 1, 48, 0, {0, 0}},     {38, 0x2d, 1, 63, 1024, {0, 0}},  {65, 0x50, 1, 48, 0, {0, 0}},
    {66, 0x52, 1, 48, 0, {0, 0}},     {69, 0x40, 3, 48, 0, {0, 0}},     {70, 0x40, 3, 48, 0, {0, 0}},
    {95, 0x6a, 3, 48, 1904, {0, 0}},  {98, 0x6d, 3, 48, 1904, {0, 0}},  {101, 0x70, 3, 48, 1904, {0, 0}},
    {104, 0x73, 3, 48, 1904, {0, 0}}, {107, 0xee, 3, 48, 1904, {0, 0}}, {110, 0xf1, 3, 48, 1904, {0, 0}},
    {94, 0x7e, 3, 48, 1024, {0, 0}},  {20, 0x7, 3, 48, 0, {0, 0}},      {19, 0x7, 3, 48, 0, {0, 0}},
    {21, 0x14, 3, 48, 0, {0, 0}},     {18, 0x36, 2, 48, 0, {0, 0}},     {22, 0x5, 1, 48, 0, {0, 0}},
    {55, 0x1d, 1, 48, 0, {0, 0}},     {51, 0xe1, 1, 48, 0, {0, 0}},     {52, 0xe2, 1, 48, 0, {0, 0}},
    {53, 0xe3, 1, 48, 0, {0, 0}},     {67, 0x3c, 1, 48, 0, {0, 0}},     {68, 0x3d, 1, 48, 0, {0, 0}},
    {23, 0x76, 3, 63, 0, {0, 0}},     {126, 0x79, 3, 63, 0, {0, 0}},    {129, 0x81, 1, 63, 0, {0, 0}},
    {130, 0x83, 1, 62, 1024, {0, 0}}, {136, 0x84, 1, 63, 1024, {0, 0}}, {137, 0x81, 1, 63, 1024, {0, 0}},
    {131, 0x82, 1, 62, 1024, {0, 0}}, {132, 0x89, 1, 63, 1024, {0, 0}}, {133, 0x8a, 1, 63, 1024, {0, 0}},
    {134, 0x8b, 1, 63, 3072, {0, 0}}, {135, 0x8b, 1, 63, 3072, {0, 0}}, {184, 0x5c, 1, 48, 0, {0, 0}},
    {185, 0x5d, 1, 48, 0, {0, 0}},    {186, 0x5e, 1, 48, 0, {0, 0}},    {187, 0x5f, 1, 48, 0, {0, 0}},
    {195, 0x1, 1, 48, 0, {0, 0}},     {14, 0x1a, 2, 53, 1024, {0, 0}},  {234, 0x94, 1, 63, -256, {0, 0}},
    {235, 0x9b, 4, 48, 4224, {0, 0}}, {248, 0xae, 1, 62, 3008, {0, 0}}, {249, 0xaf, 1, 63, 3008, {0, 0}},
    {127, 0xb0, 2, 63, 0, {0, 0}},    {128, 0xb2, 2, 63, 0, {0, 0}},    {143, 0x29, 1, 48, 0, {0, 0}},
    {144, 0x2a, 1, 48, 0, {0, 0}},    {150, 0xa9, 1, 48, 3264, {0, 0}}, {151, 0xaa, 1, 49, 3264, {0, 0}},
    {152, 0xab, 1, 50, 3264, {0, 0}}, {24, 0x76, 3, 63, 0, {0, 0}},     {153, 0xa8, 1, 51, 3264, {0, 0}},
    {155, 0xb4, 1, 63, 16, {0, 0}},   {210, 0xbd, 1, 63, 16, {0, 0}},   {211, 0xb6, 1, 63, 16, {0, 0}},
    {206, 0xb7, 1, 63, 16, {0, 0}},   {207, 0xb8, 1, 63, 16, {0, 0}},   {208, 0xb9, 1, 63, 16, {0, 0}},
    {209, 0xba, 1, 63, 16, {0, 0}},   {157, 0xbc, 1, 63, 0, {0, 0}},    {251, 0xae, 1, 62, 3008, {0, 0}},
    {252, 0xaf, 1, 63, 3008, {0, 0}}, {254, 0x1a, 1, 53, 3584, {0, 0}}, {236, 0xa9, 1, 57, 3584, {0, 0}},
    {237, 0xaa, 1, 58, 3584, {0, 0}}, {238, 0xab, 1, 59, 3584, {0, 0}}, {162, 0xc2, 1, 63, 1024, {0, 0}},
    {164, 0xc3, 1, 63, 0, {0, 0}},    {212, 0xc8, 1, 63, 16, {0, 0}},   {213, 0xc8, 1, 63, 16, {0, 0}},
    {214, 0xc9, 1, 48, 0, {0, 0}},    {215, 0xca, 1, 48, 0, {0, 0}},    {216, 0xcb, 1, 48, 0, {0, 0}},
    {217, 0xcc, 1, 48, 0, {0, 0}},    {218, 0x1, 1, 48, 0, {0, 0}},     {219, 0x1, 1, 48, 0, {0, 0}},
    {220, 0x1, 1, 48, 0, {0, 0}},     {221, 0x1, 1, 48, 0, {0, 0}},     {73, 0x43, 1, 48, 0, {0, 0}},
    {74, 0x43, 1, 49, 0, {0, 0}},     {75, 0xe7, 4, 50, 0, {0, 0}},     {78, 0xec, 1, 51, 0, {0, 0}},
    {79, 0xec, 1, 52, 0, {0, 0}},     {80, 0xdf, 2, 53, 0, {0, 0}},     {81, 0xe0, 1, 53, 0, {0, 0}},
    {82, 0x44, 1, 54, 0, {0, 0}},     {158, 0xcd, 1, 63, 16, {0, 0}},   {159, 0xce, 1, 62, 32, {0, 0}},
    {227, 0x5c, 1, 48, 0, {0, 0}},    {228, 0x5c, 1, 48, 0, {0, 0}},    {229, 0x5d, 1, 48, 0, {0, 0}},
    {230, 0x5d, 1, 48, 0, {0, 0}},    {91, 0xd5, 1, 48, 0, {0, 0}},     {92, 0xd4, 1, 48, 0, {0, 0}},
    {93, 0xd6, 1, 48, 0, {0, 0}},     {25, 0x7, 3, 48, 0, {0, 0}},      {160, 0xdd, 1, 63, 1024, {0, 0}},
    {54, 0xe4, 1, 48, 0, {0, 0}},     {95, 0x6c, 1, 50, 1920, {0, 0}},  {98, 0x6f, 1, 50, 1920, {0, 0}},
    {101, 0x72, 1, 50, 1920, {0, 0}}, {104, 0x75, 1, 50, 1920, {0, 0}}, {107, 0xf0, 1, 50, 1920, {0, 0}},
    {110, 0xf3, 1, 50, 1920, {0, 0}}, {26, 0x7, 3, 48, 0, {0, 0}},      {27, 0x7, 3, 48, 0, {0, 0}},
    {28, 0x7, 3, 48, 0, {0, 0}},      {83, 0xe5, 1, 48, 128, {0, 0}},   {76, 0xe6, 1, 48, 0, {0, 0}},
    {77, 0xe6, 1, 49, 0, {0, 0}},     {84, 0xeb, 1, 49, 0, {0, 0}},     {85, 0xe0, 1, 53, 0, {0, 0}},
    {86, 0xe0, 1, 53, 0, {0, 0}},     {113, 0xf4, 3, 48, 1904, {0, 0}}, {116, 0xf7, 3, 48, 1904, {0, 0}},
    {119, 0xfa, 3, 48, 1904, {0, 0}}, {122, 0xfd, 3, 48, 1904, {0, 0}}, {113, 0xf6, 1, 50, 1920, {0, 0}},
    {116, 0xf9, 1, 50, 1920, {0, 0}}, {119, 0xfc, 1, 50, 1920, {0, 0}}, {122, 0xff, 1, 50, 1920, {0, 0}},
};

const struct Unk0209704c data_0209704c[130] = {
    {0x58, 0x18, 0, 0, 0x0},    {0x57, 0x19, 0, 0, 0x0},    {0x5a, 0x18, 0, 0, 0x0},     {0x59, 0x19, 0, 0, 0x0},
    {0x190, 0xdc, 0, 4, 0x0},   {0x192, 0x2, 0, 4, 0x0},    {0x192, 0x4, 0, 2, 0x8},     {0x191, 0xdb, 0, 2, 0x0},
    {0xf, 0x29, 0, 0, 0x0},     {0x10, 0x2a, 0, 0, 0x0},    {0x1e, 0x66, 0, 0, 0x0},     {0xe, 0x1a, 0, 0, 0x0},
    {0x23, 0xe, 0, 0, 0x0},     {0x24, 0xd, 0, 0, 0x0},     {0x25, 0x2c, 0, 0, 0x0},     {0x26, 0x2d, 0, 0, 0x0},
    {0x33, 0xe1, 0, 0, 0x0},    {0x34, 0xe2, 0, 0, 0x0},    {0x35, 0xe3, 0, 0, 0x0},     {0xb8, 0x5c, 0, 0, 0x0},
    {0xb9, 0x5d, 0, 0, 0x0},    {0xba, 0x5e, 0, 0, 0x0},    {0xc3, 0x1, 0, 0, 0x0},      {0xc7, 0x67, 0, 0, 0x0},
    {0xc8, 0x68, 0, 0, 0x0},    {0x60, 0x6b, 62, 63, 0x0},  {0x63, 0x6e, 62, 63, 0x0},   {0x66, 0x71, 62, 63, 0x0},
    {0x69, 0x74, 62, 63, 0x0},  {0x6c, 0xef, 62, 63, 0x0},  {0x6f, 0xf2, 62, 63, 0x0},   {0x2e, 0x57, 63, 0, 0x0},
    {0x2f, 0x58, 63, 0, 0x0},   {0x81, 0x81, 63, 0, 0x0},   {0x82, 0x83, 62, 0, 0x0},    {0x83, 0x82, 62, 0, 0x400},
    {0x88, 0x84, 0, 0, 0x0},    {0x89, 0x81, 0, 0, 0x0},    {0x194, 0x85, 0, 0, 0x0},    {0x195, 0x86, 0, 0, 0x0},
    {0x196, 0x88, 0, 0, 0x10},  {0x196, 0x88, 1, 2, 0x10},  {0x196, 0x88, 2, 4, 0x10},   {0x196, 0x87, 3, 0, 0x0},
    {0x196, 0x87, 4, 2, 0x0},   {0x196, 0x87, 5, 4, 0x0},   {0x84, 0x89, 63, 0, 0x0},    {0x85, 0x8a, 0, 0, 0x400},
    {0x86, 0x8b, 0, 0, 0xc00},  {0x87, 0x8b, 0, 0, 0xc00},  {0xf8, 0xae, 0, 0, 0x400},   {0xf9, 0xaf, 0, 0, 0x400},
    {0x80, 0xb2, 0, 0, 0x0},    {0x8f, 0x29, 0, 0, 0x0},    {0x90, 0x2b, 0, 0, 0x0},     {0x91, 0x2, 0, 0, 0x0},
    {0x96, 0xa9, 0, 0, 0xcc0},  {0x97, 0xaa, 0, 0, 0xcc0},  {0x98, 0xab, 0, 0, 0xcc0},   {0x99, 0xa8, 0, 0, 0xcc0},
    {0x9b, 0xb4, 0, 0, 0x10},   {0xd2, 0xb5, 0, 0, 0x0},    {0xd3, 0xb6, 0, 0, 0x0},     {0xce, 0xb7, 0, 0, 0x0},
    {0xcf, 0xb8, 0, 0, 0x0},    {0xd0, 0xb9, 0, 0, 0x0},    {0xd1, 0xba, 0, 0, 0x0},     {0x9d, 0xbc, 0, 0, 0x0},
    {0xfb, 0xae, 0, 0, 0x0},    {0xfc, 0xaf, 0, 0, 0x0},    {0xfe, 0x1a, 0, 0, 0x0},     {0xec, 0xa9, 0, 0, 0x0},
    {0xed, 0xaa, 0, 0, 0x0},    {0xee, 0xab, 0, 0, 0x0},    {0xa2, 0xc2, 63, 0, 0x0},    {0xa4, 0xc3, 63, 0, 0x0},
    {0xd4, 0xc8, 63, 0, 0x0},   {0xd5, 0xc8, 0, 0, 0x0},    {0xd6, 0xc9, 0, 0, 0x0},     {0xd7, 0xca, 0, 0, 0x0},
    {0xd8, 0xcb, 0, 0, 0x0},    {0xd9, 0xcc, 0, 0, 0x0},    {0xda, 0x1, 0, 0, 0x0},      {0xdb, 0x1, 0, 0, 0x0},
    {0xdc, 0x1, 0, 0, 0x0},     {0xdd, 0x1, 0, 0, 0x0},     {0x49, 0x43, 0, 0, 0x0},     {0x4a, 0x43, 0, 0, 0x0},
    {0x4b, 0xe7, 0, 0, 0x0},    {0x4e, 0xec, 0, 0, 0x0},    {0x4f, 0xec, 0, 0, 0x0},     {0x50, 0xdf, 0, 0, 0x0},
    {0x51, 0xe0, 0, 0, 0x0},    {0x52, 0x45, 0, 0, 0x0},    {0x9e, 0xcd, 63, 0, 0xfffe}, {0x9f, 0xce, 62, 0, 0xffff},
    {0xe3, 0x5c, 48, 0, 0x0},   {0xe4, 0x5c, 48, 0, 0x0},   {0xe5, 0x5d, 48, 0, 0x0},    {0xe6, 0x5d, 48, 0, 0x0},
    {0x5b, 0xd5, 0, 0, 0x0},    {0x5c, 0xd4, 0, 0, 0x0},    {0x5d, 0xd6, 0, 0, 0x0},     {0xa0, 0xdd, 0, 0, 0x0},
    {0x5e, 0x7e, 0, 0, 0xa00},  {0x36, 0xe4, 0, 0, 0xa00},  {0x61, 0x6c, 60, 0, 0xa00},  {0x64, 0x6f, 60, 0, 0xa00},
    {0x67, 0x72, 60, 0, 0xa00}, {0x6a, 0x75, 60, 0, 0xa00}, {0x6d, 0xf0, 60, 0, 0xa00},  {0x70, 0xf3, 60, 0, 0xa00},
    {0x53, 0xe5, 0, 0, 0x80},   {0x4c, 0xe6, 0, 0, 0x0},    {0x4d, 0xe6, 0, 0, 0x0},     {0x54, 0xeb, 0, 0, 0x0},
    {0x55, 0xe0, 0, 0, 0x0},    {0x56, 0xe0, 0, 0, 0x0},    {0x72, 0xf5, 62, 63, 0x0},   {0x75, 0xf8, 62, 63, 0x0},
    {0x78, 0xfb, 62, 63, 0x0},  {0x7b, 0xfe, 62, 63, 0x0},  {0x73, 0xf6, 60, 0, 0xa00},  {0x76, 0xf9, 60, 0, 0xa00},
    {0x79, 0xfc, 60, 0, 0xa00}, {0x7c, 0xff, 60, 0, 0xa00}, {0x90, 0x2b, 58, 2, 0x0},    {0x90, 0x2b, 59, 4, 0x0},
    {0x91, 0x2, 60, 6, 0x0},    {0x91, 0x2, 60, 8, 0x0},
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

const struct Unk02027504U data_02097a68[0xf6] = {
    {0xb, 0xb, 1, 3, 0, 0},        {0xb, 0xb, 2, 3, 0, 0},        {0x23, 0xb, 1, 4, 0, 0},
    {0x23, 0xb, 2, 4, 0, 0},       {0x24, 0xb, 1, 5, 0, 0},       {0x24, 0xb, 2, 5, 0, 0},
    {0x39, 0xa, 1, 0xf, 2, 0},     {0x39, 0xa, 2, 0xf, 2, 0},     {0x4c, 0xa, 1, 0x13, 2, 0},
    {0x4c, 0xa, 2, 0x13, 2, 0},    {0x4c, 0xa, 3, 0x13, 2, 0},    {0x4c, 0xa, 4, 0x13, 2, 0},
    {0x4c, 0xa, 5, 0x13, 2, 0},    {0x4c, 0xa, 6, 0x13, 2, 0},    {0x4c, 0xa, 7, 0x13, 2, 0},
    {0x4c, 0xa, 8, 0x13, 2, 0},    {0x4c, 0xa, 9, 0x13, 2, 0},    {0x4c, 0xa, 0xa, 0x13, 2, 0},
    {0x4c, 0xa, 0xb, 0x13, 2, 0},  {0x4c, 0xa, 0xc, 0x13, 2, 0},  {0x4c, 0xa, 0xd, 0x13, 2, 0},
    {0x4c, 0xa, 0xe, 0x13, 2, 0},  {0x4c, 0xa, 0xf, 0x13, 2, 0},  {0x4c, 0xa, 0x10, 0x13, 2, 0},
    {0x4c, 0xa, 0x11, 0x13, 2, 0}, {0x4c, 0xa, 0x12, 0x13, 0, 0}, {0x4c, 0xa, 0x13, 0x13, 0, 0},
    {0x4c, 0xa, 0x14, 0x13, 0, 0}, {0x4d, 0xa, 1, 0x14, 2, 0},    {0x4d, 0xa, 2, 0x14, 2, 0},
    {0x4d, 0xa, 3, 0x14, 2, 0},    {0x4d, 0xa, 4, 0x14, 2, 0},    {0x4d, 0xa, 5, 0x14, 2, 0},
    {0x4d, 0xa, 6, 0x14, 2, 0},    {0x4d, 0xa, 7, 0x14, 2, 0},    {0x4d, 0xa, 8, 0x14, 2, 0},
    {0x4d, 0xa, 9, 0x14, 2, 0},    {0x4d, 0xa, 0xa, 0x14, 2, 0},  {0x4d, 0xa, 0xb, 0x14, 2, 0},
    {0x4d, 0xa, 0xc, 0x14, 2, 0},  {0x4d, 0xa, 0xd, 0x14, 2, 0},  {0x4d, 0xa, 0xe, 0x14, 2, 0},
    {0x4d, 0xa, 0xf, 0x14, 2, 0},  {0x4d, 0xa, 0x10, 0x14, 2, 0}, {0x4e, 2, 1, 0x15, 3, 0},
    {0x4e, 1, 2, 0x15, 3, 1},      {0x4e, 0, 3, 0x15, 3, 2},      {0x4e, 2, 4, 0x15, 3, 3},
    {0x4e, 2, 5, 0x15, 3, 4},      {0x4e, 1, 6, 0x15, 3, 5},      {0x4e, 1, 7, 0x15, 3, 6},
    {0x4e, 1, 8, 0x15, 3, 7},      {0x4e, 1, 0xb, 0x15, 3, 0},    {0x4e, 2, 0xc, 0x15, 3, 0},
    {0x4e, 1, 0xd, 0x15, 3, 0},    {0x4f, 2, 1, 0x15, 3, 0},      {0x4f, 1, 2, 0x15, 3, 1},
    {0x4f, 0, 3, 0x15, 3, 2},      {0x4f, 2, 4, 0x15, 3, 3},      {0x4f, 2, 5, 0x15, 3, 4},
    {0x4f, 1, 6, 0x15, 3, 5},      {0x4f, 1, 7, 0x15, 3, 6},      {0x4f, 1, 8, 0x15, 3, 7},
    {0x4f, 1, 0xb, 0x15, 3, 0},    {0x4f, 2, 0xc, 0x15, 3, 0},    {0x4f, 1, 0xd, 0x15, 3, 0},
    {0x50, 2, 1, 0x15, 3, 0},      {0x50, 1, 2, 0x15, 3, 1},      {0x50, 0, 3, 0x15, 3, 2},
    {0x50, 2, 4, 0x15, 3, 3},      {0x50, 2, 5, 0x15, 3, 4},      {0x50, 1, 6, 0x15, 3, 5},
    {0x50, 1, 7, 0x15, 3, 6},      {0x50, 1, 8, 0x15, 3, 7},      {0x50, 1, 0xb, 0x15, 3, 0},
    {0x50, 2, 0xc, 0x15, 3, 0},    {0x50, 1, 0xd, 0x15, 3, 0},    {0x64, 3, 1, 0x57, 2, 0},
    {0x64, 5, 2, 0x57, 2, 0},      {0x64, 3, 3, 0x57, 2, 0},      {0x64, 5, 4, 0x57, 2, 0},
    {0x64, 6, 5, 0x57, 2, 0},      {0x64, 5, 6, 0x57, 2, 0},      {0x64, 3, 7, 0x57, 2, 0},
    {0x64, 5, 8, 0x57, 2, 0},      {0x64, 3, 9, 0x57, 2, 0},      {0x64, 6, 0xa, 0x57, 2, 0},
    {0x64, 3, 0xb, 0x57, 2, 0},    {0x64, 5, 0xc, 0x57, 2, 0},    {0x64, 6, 0xd, 0x57, 2, 0},
    {0x64, 3, 0xe, 0x57, 2, 0},    {0x64, 5, 0xf, 0x57, 2, 0},    {0x64, 3, 0x10, 0x57, 2, 0},
    {0x64, 6, 0x11, 0x57, 2, 0},   {0x64, 5, 0x12, 0x57, 2, 0},   {0x64, 3, 0x13, 0x57, 2, 0},
    {0x64, 5, 0x14, 0x57, 2, 0},   {0x64, 6, 0x15, 0x57, 3, 0},   {0x64, 3, 0x16, 0x57, 3, 0},
    {0x64, 5, 0x17, 0x57, 3, 0},   {0x64, 3, 0x18, 0x57, 3, 0},   {0x64, 5, 0x19, 0x57, 3, 0},
    {0x64, 6, 0x1a, 0x57, 3, 0},   {0x66, 3, 1, 0x58, 2, 0},      {0x66, 5, 2, 0x58, 2, 0},
    {0x66, 3, 3, 0x58, 2, 0},      {0x66, 5, 4, 0x58, 2, 0},      {0x66, 6, 5, 0x58, 2, 0},
    {0x66, 5, 6, 0x58, 2, 0},      {0x66, 3, 7, 0x58, 2, 0},      {0x66, 5, 8, 0x58, 2, 0},
    {0x66, 3, 9, 0x58, 3, 0},      {0x66, 6, 0xa, 0x58, 3, 0},    {0x66, 3, 0xb, 0x58, 3, 0},
    {0x66, 5, 0xc, 0x58, 3, 0},    {0x66, 6, 0xd, 0x58, 3, 0},    {0x66, 3, 0xe, 0x58, 3, 0},
    {0x66, 9, 0xf, 0x58, 0, 0},    {0x66, 9, 0x10, 0x58, 0, 0},   {0x66, 9, 0x11, 0x58, 0, 0},
    {0x66, 9, 0x12, 0x58, 0, 0},   {0x67, 3, 1, 0x59, 2, 0},      {0x67, 5, 2, 0x59, 2, 0},
    {0x67, 3, 3, 0x59, 2, 0},      {0x67, 5, 4, 0x59, 2, 0},      {0x67, 6, 5, 0x59, 2, 0},
    {0x67, 5, 6, 0x59, 2, 0},      {0x67, 3, 7, 0x59, 2, 0},      {0x67, 5, 8, 0x59, 2, 0},
    {0x67, 3, 9, 0x59, 2, 0},      {0x67, 6, 0xa, 0x59, 2, 0},    {0x67, 3, 0xb, 0x59, 2, 0},
    {0x67, 5, 0xc, 0x59, 2, 0},    {0x67, 6, 0xd, 0x59, 2, 0},    {0x67, 3, 0xe, 0x59, 2, 0},
    {0x67, 9, 0xf, 0x59, 0, 0},    {0x67, 9, 0x10, 0x59, 0, 0},   {0x67, 9, 0x11, 0x59, 0, 0},
    {0x67, 9, 0x12, 0x59, 0, 0},   {0x67, 9, 0x13, 0x59, 0, 0},   {0x67, 9, 0x14, 0x59, 0, 0},
    {0x67, 9, 0x15, 0x59, 0, 0},   {0x68, 3, 1, 0x5a, 2, 0},      {0x68, 5, 2, 0x5a, 2, 0},
    {0x68, 3, 3, 0x5a, 3, 0},      {0x68, 5, 4, 0x5a, 3, 0},      {0x68, 6, 5, 0x5a, 3, 0},
    {0x68, 5, 6, 0x5a, 3, 0},      {0x68, 3, 7, 0x5a, 3, 0},      {0x68, 5, 8, 0x5a, 3, 0},
    {0x68, 3, 9, 0x5a, 3, 0},      {0x68, 6, 0xa, 0x5a, 3, 0},    {0x68, 3, 0xb, 0x5a, 3, 0},
    {0x68, 5, 0xc, 0x5a, 3, 0},    {0x68, 6, 0xd, 0x5a, 2, 0},    {0x68, 3, 0xe, 0x5a, 2, 0},
    {0x68, 5, 0xf, 0x5a, 2, 0},    {0x68, 3, 0x10, 0x5a, 2, 0},   {0x68, 6, 0x11, 0x5a, 2, 0},
    {0x68, 5, 0x12, 0x5a, 2, 0},   {0x68, 3, 0x13, 0x5a, 2, 0},   {0x68, 5, 0x14, 0x5a, 2, 0},
    {0x68, 9, 0x15, 0x5a, 0, 0},   {0x68, 9, 0x16, 0x5a, 0, 0},   {0x68, 9, 0x17, 0x5a, 0, 0},
    {0x68, 9, 0x18, 0x5a, 0, 0},   {0x69, 3, 1, 0x5b, 2, 0},      {0x69, 5, 2, 0x5b, 2, 0},
    {0x69, 3, 3, 0x5b, 2, 0},      {0x69, 5, 4, 0x5b, 2, 0},      {0x69, 6, 5, 0x5b, 2, 0},
    {0x69, 5, 6, 0x5b, 2, 0},      {0x69, 3, 7, 0x5b, 2, 0},      {0x69, 5, 8, 0x5b, 2, 0},
    {0x6b, 3, 1, 0x5c, 3, 0},      {0x6b, 5, 2, 0x5c, 3, 0},      {0x6b, 3, 3, 0x5c, 3, 0},
    {0x6b, 5, 4, 0x5c, 3, 0},      {0x6b, 6, 5, 0x5c, 3, 0},      {0x6b, 5, 6, 0x5c, 3, 0},
    {0x6b, 3, 7, 0x5c, 3, 0},      {0x6b, 5, 8, 0x5c, 3, 0},      {0x6b, 3, 9, 0x5c, 3, 0},
    {0x6b, 6, 0xa, 0x5c, 3, 0},    {0x6b, 3, 0xb, 0x5c, 3, 0},    {0x6b, 5, 0xc, 0x5c, 3, 0},
    {0x6b, 6, 0xd, 0x5c, 3, 0},    {0x6b, 3, 0xe, 0x5c, 3, 0},    {0x6b, 5, 0xf, 0x5c, 3, 0},
    {0x6b, 3, 0x10, 0x5c, 3, 0},   {0x6b, 6, 0x11, 0x5c, 3, 0},   {0x6b, 5, 0x12, 0x5c, 3, 0},
    {0x6b, 3, 0x13, 0x5c, 3, 0},   {0x6b, 5, 0x14, 0x5c, 3, 0},   {0x6b, 6, 0x15, 0x5c, 3, 0},
    {0x6b, 3, 0x16, 0x5c, 3, 0},   {0x6b, 5, 0x17, 0x5c, 3, 0},   {0x6b, 3, 0x18, 0x5c, 3, 0},
    {0x6b, 5, 0x19, 0x5c, 3, 0},   {0x6b, 6, 0x1a, 0x5c, 3, 0},   {0x6b, 9, 0x1b, 0x5c, 0, 0},
    {0x6b, 9, 0x1c, 0x5c, 0, 0},   {0x6b, 9, 0x1d, 0x5c, 0, 0},   {0x6b, 9, 0x1e, 0x5c, 0, 0},
    {0x73, 4, 1, 0x5d, 0, 0},      {0x73, 7, 2, 0x5d, 0, 0},      {0x74, 4, 1, 0x5d, 0, 0},
    {0x74, 7, 2, 0x5d, 0, 0},      {0x75, 4, 1, 0x5e, 0, 0},      {0x75, 7, 2, 0x5e, 0, 0},
    {0x75, 4, 3, 0x5e, 0, 0},      {0x75, 7, 4, 0x5e, 0, 0},      {0x76, 4, 1, 0x5f, 0, 0},
    {0x76, 7, 2, 0x5f, 0, 0},      {0x76, 4, 3, 0x5f, 0, 0},      {0x76, 7, 4, 0x5f, 0, 0},
    {0x76, 4, 5, 0x5f, 0, 0},      {0x77, 7, 1, 0x60, 0, 0},      {0x77, 4, 2, 0x60, 0, 0},
    {0x77, 7, 3, 0x60, 0, 0},      {0x7e, 4, 1, 0x61, 0, 0},      {0x7e, 7, 2, 0x61, 0, 0},
    {0xb2, 0xb, 1, 0x21, 0, 0},    {0xb2, 0xb, 2, 0x21, 0, 0},    {0xb2, 0xb, 3, 0x21, 0, 0},
    {0xb2, 0xb, 4, 0x21, 0, 0},    {0xb2, 0xb, 5, 0x21, 0, 0},    {0xb3, 0xb, 1, 0x21, 0, 0},
    {0xb3, 0xb, 2, 0x21, 0, 0},    {0xb3, 0xb, 3, 0x21, 0, 0},    {0xb3, 0xb, 4, 0x21, 0, 0},
    {0xb3, 0xb, 5, 0x21, 0, 0},    {0x161, 3, 1, 0x62, 2, 2},     {0x161, 5, 2, 0x62, 2, 2},
    {0x161, 0x1b, 3, 0x62, 2, 2},  {0x161, 0x1a, 4, 0x62, 2, 2},  {0x161, 0x1b, 5, 0x62, 2, 2},
    {0x161, 0x1a, 6, 0x62, 2, 2},  {0x161, 0x1c, 1, 0x62, 2, 1},  {0x161, 0x1c, 2, 0x62, 2, 1},
    {0x161, 0x1c, 3, 0x62, 2, 1},  {0x161, 0x1d, 4, 0x62, 2, 1},  {0x161, 0x1c, 5, 0x62, 2, 1},
    {0x161, 0x1d, 6, 0x62, 2, 1},  {0x16c, 0xb, 1, 3, 0, 0},      {0x16c, 0xb, 2, 3, 0, 0}};
const struct Unk02027a38B data_02098218[0x96] = {
    {0x28, 0x19, 1, 8, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0x800, 0xa5},
    {0x28, 0x19, 2, 8, 1, 0, 0x1e, 2, 0x18, 4, 4, 0x10, 0, 0, 0, 0, 0, 0x800, 0xa5},
    {0x28, 0x19, 3, 8, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0x800, 0xa5},
    {0x29, 0x19, 1, 8, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0x800, 0xa5},
    {0x29, 0x19, 2, 8, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0x800, 0xa5},
    {0x29, 0x19, 3, 8, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0x800, 0xa5},
    {0x2a, 0x19, 1, 8, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0x800, 0xa5},
    {0x2a, 0x19, 2, 8, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0x800, 0xa5},
    {0x2a, 0x19, 3, 8, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0x800, 0xa5},
    {0x2b, 0x19, 1, 9, 1, 0, 0x1e, 8, 0xc, 4, 4, 0x10, 0, 0, 0, 0x15e, 0, 0xccc, 0xa5},
    {0x2b, 0x19, 2, 9, 1, 0, 0x1e, 8, 0xc, 4, 4, 4, 0, 0, 0, 0x15e, 0, 0xccc, 0xa5},
    {0x2b, 0x19, 3, 9, 1, 0, 0x1e, 8, 0x18, 4, 4, 0x10, 0, 0, 0, 0x15e, 0, 0xccc, 0xa5},
    {0x2b, 0x19, 4, 9, 1, 0, 0x1e, 8, 0xc, 4, 4, 0, 0, 0, 0, 0x163, 0, 0xccc, 0xa5},
    {0x2b, 0x19, 5, 9, 1, 0, 0x1e, 8, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0xccc, 0xa5},
    {0x2b, 0x19, 6, 9, 1, 0, 0x1e, 8, 0x18, 4, 4, 4, 0, 0, 0, 0, 0, 0xccc, 0xa5},
    {0x2b, 0x19, 7, 9, 1, 0, 0x1e, 8, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0xccc, 0xa5},
    {0x2b, 0x19, 8, 9, 1, 0, 0x1e, 8, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0xccc, 0xa5},
    {0x2b, 0x19, 9, 9, 1, 0, 0x1e, 8, 0x18, 4, 4, 4, 0, 0, 0, 0, 0, 0xccc, 0xa5},
    {0x2c, 0x19, 1, 9, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0x15e, 0, 0xccc, 0xa5},
    {0x2c, 0x19, 2, 9, 1, 0, 0x1e, 2, 0xc, 4, 4, 4, 0, 0, 0, 0x15e, 0, 0xccc, 0xa5},
    {0x2c, 0x19, 3, 9, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0x15e, 0, 0xccc, 0xa5},
    {0x2c, 0x19, 4, 9, 1, 0, 0x1e, 2, 0xc, 4, 4, 0, 0, 0, 0, 0x163, 0, 0xccc, 0xa5},
    {0x2c, 0x19, 5, 9, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0xccc, 0xa5},
    {0x2c, 0x19, 6, 9, 1, 0, 0x1e, 2, 0xc, 4, 4, 4, 0, 0, 0, 0, 0, 0xccc, 0xa5},
    {0x2c, 0x19, 7, 9, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0xccc, 0xa5},
    {0x2c, 0x19, 8, 9, 1, 0, 0x1e, 2, 0xc, 4, 4, 0x10, 0, 0, 0, 0, 0, 0xccc, 0xa5},
    {0x2c, 0x19, 9, 9, 1, 0, 0x1e, 2, 0xc, 4, 4, 4, 0, 0, 0, 0, 0, 0xccc, 0xa5},
    {0x2f, 0x10, 1, 0xb, 3, 0, 0x3c, 0, 0x1e, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xa5},
    {0x2f, 0x10, 2, 0xb, 0, 0, 0x28, 0, 0x14, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xa5},
    {0x2f, 0x11, 1, 0xb, 3, 0, 0x3c, 0, 0x19, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0xccc, 0xa5},
    {0x2f, 0x11, 2, 0xb, 0, 0, 0x28, 0, 0x23, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0xccc, 0xa5},
    {0x2f, 0x10, 1, 0xb, 3, 0, 0x50, 0, 0x32, 0xa, 2, 2, 0, 0, 0, 0x10e, 0, 0x1333, 0xa5},
    {0x2f, 0x10, 2, 0xb, 0, 0, 0x3c, 0, 0x28, 0xa, 2, 2, 0, 0, 0, 0x10e, 0, 0x1333, 0xa5},
    {0x2f, 0x10, 3, 0xb, 3, 0, 0x14, 0, 0x23, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xa5},
    {0x2f, 0x10, 3, 0xb, 3, 0, 0xf, 0, 0x14, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xa5},
    {0x2f, 0x10, 3, 0xb, 3, 0, 0x1e, 0, 0x2d, 0xa, 2, 2, 0, 0, 0, 0x10e, 0, 0x1333, 0xa5},
    {0x30, 0x10, 1, 0xb, 3, 0, 0x3c, 0, 0x14, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xa5},
    {0x30, 0x10, 3, 0xb, 3, 0, 0x14, 0, 0x14, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xa5},
    {0x30, 0x11, 1, 0xb, 3, 0, 0x3c, 0, 0x14, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0xccc, 0xa5},
    {0x30, 0x10, 3, 0xb, 3, 0, 0xf, 0, 0x14, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0xccc, 0xa5},
    {0x30, 0x10, 1, 0xb, 3, 0, 0x50, 0, 0x28, 0xa, 2, 2, 0, 0, 0, 0x10e, 0, 0x1333, 0xa5},
    {0x30, 0x10, 3, 0xb, 3, 0, 0x1e, 0, 0x28, 0xa, 2, 2, 0, 0, 0, 0x10e, 0, 0x1333, 0xa5},
    {0x31, 0x10, 1, 0xb, 3, 0, 0x3c, 0, 0x14, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xa5},
    {0x31, 0x10, 3, 0xb, 3, 0, 0x14, 0, 0x14, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xa5},
    {0x31, 0x11, 1, 0xb, 3, 0, 0x3c, 0, 0x14, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0xccc, 0xa5},
    {0x31, 0x10, 3, 0xb, 3, 0, 0xf, 0, 0x14, 0xa, 8, 8, 0, 0, 0, 0x10e, 0, 0xccc, 0xa5},
    {0x31, 0x10, 1, 0xb, 3, 0, 0x50, 0, 0x28, 0xa, 2, 2, 0, 0, 0, 0x10e, 0, 0x1333, 0xa5},
    {0x31, 0x10, 3, 0xb, 3, 0, 0x1e, 0, 0x28, 0xa, 2, 2, 0, 0, 0, 0x10e, 0, 0x1333, 0xa5},
    {0x99, 0x10, 0xd, 0x19, 2, 0, 0x3c, 0, 0x14, 0xa, 0x40, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xae},
    {0x99, 0x10, 0xe, 0x19, 2, 0, 0x3c, 0, 0x14, 0xa, 0x40, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xae},
    {0x99, 0x11, 0xd, 0x19, 2, 0, 0x3c, 0, 0x14, 0xa, 0x40, 8, 0, 0, 0, 0x10e, 0, 0xccc, 0xae},
    {0x99, 0x11, 0xe, 0x19, 2, 0, 0x3c, 0, 0x14, 0xa, 0x40, 8, 0, 0, 0, 0x10e, 0, 0xccc, 0xae},
    {0x99, 0xe, 7, 0x19, 3, 0, 0x3c, 0x14, 0x3c, 0x14, 8, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xae},
    {0x99, 0xf, 8, 0x19, 3, 0, 0x3c, 0x14, 0x3c, 0x14, 8, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xae},
    {0x99, 0xe, 9, 0x19, 3, 0, 0x3c, 0x14, 0x3c, 0x14, 8, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xae},
    {0x99, 0xf, 0xa, 0x19, 3, 0, 0x3c, 0x14, 0x3c, 0x14, 8, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xae},
    {0x99, 0xe, 0xb, 0x19, 3, 0, 0x3c, 0x14, 0x3c, 0x14, 8, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xae},
    {0x99, 0xf, 0xc, 0x19, 3, 0, 0x3c, 0x14, 0x3c, 0x14, 8, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xae},
    {0x99, 0x18, 1, 0x19, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x99, 0x18, 2, 0x19, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x99, 0x18, 3, 0x19, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x99, 0x18, 4, 0x19, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x99, 0x18, 5, 0x19, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x99, 0x18, 6, 0x19, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x99, 0x18, 0xf, 0x19, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x99, 0x18, 0x10, 0x19, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x99, 0x18, 0x11, 0x19, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x99, 0x18, 0x12, 0x19, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x9d, 0x10, 9, 0x1a, 2, 0, 0x3c, 0, 0x14, 0xa, 0x40, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xae},
    {0x9d, 0x10, 0xa, 0x1a, 2, 0, 0x3c, 0, 0x14, 0xa, 0x40, 8, 0, 0, 0, 0x10e, 0, 0x1000, 0xae},
    {0x9d, 0x11, 9, 0x1a, 2, 0, 0x3c, 0, 0x14, 0xa, 0x40, 8, 0, 0, 0, 0x10e, 0, 0xccc, 0xae},
    {0x9d, 0x11, 0xa, 0x1a, 2, 0, 0x3c, 0, 0x14, 0xa, 0x40, 8, 0, 0, 0, 0x10e, 0, 0xccc, 0xae},
    {0x9d, 0xe, 5, 0x1a, 3, 0, 0x3c, 0x14, 0x3c, 0x14, 8, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xae},
    {0x9d, 0xf, 6, 0x1a, 3, 0, 0x3c, 0x14, 0x3c, 0x14, 8, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xae},
    {0x9d, 0xe, 7, 0x1a, 3, 0, 0x3c, 0x14, 0x3c, 0x14, 8, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xae},
    {0x9d, 0xf, 8, 0x1a, 3, 0, 0x3c, 0x14, 0x3c, 0x14, 8, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xae},
    {0x9d, 0x18, 1, 0x1a, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x9d, 0x18, 2, 0x1a, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x9d, 0x18, 3, 0x1a, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x9d, 0x18, 4, 0x1a, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x9d, 0x18, 0xb, 0x1a, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x9d, 0x18, 0xc, 0x1a, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x9d, 0x18, 0xd, 0x1a, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0x9d, 0x18, 0xe, 0x1a, 3, 0, 0xf, 0, 0xf, 5, 8, 2, 0, 0, 0, 0x5a, 0, 0x800, 0xaf},
    {0xbd, 0x17, 1, 0x23, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x80, 0x20, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xbd, 0x17, 2, 0x23, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x40, 0x40, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xbe, 0x17, 1, 0x23, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x80, 0x20, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xbe, 0x17, 2, 0x23, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x40, 0x40, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xbf, 0x17, 1, 0x23, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x80, 0x20, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xbf, 0x17, 2, 0x23, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x40, 0x40, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xc0, 0x17, 1, 0x24, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x40, 0x40, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xc0, 0x17, 2, 0x24, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x40, 0x20, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xc1, 0x17, 1, 0x24, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x40, 0x40, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xc1, 0x17, 2, 0x24, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x40, 0x20, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xc2, 0x17, 1, 0x24, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x40, 0x40, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xc2, 0x17, 2, 0x24, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x40, 0x20, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xc3, 0x13, 1, 0x25, 3, 0, 0x5a, 0, 0x5a, 0xa, 0x40, 0x40, 0x2020, 0, 0, 0x10e, 0, 0x199, 0xa5},
    {0xc3, 0x13, 2, 0x25, 3, 0, 0x5a, 0, 0x5a, 0xa, 0x40, 0x40, 0x2020, 0, 0, 0x10e, 0, 0x199, 0xa5},
    {0xc3, 0x13, 3, 0x25, 3, 0, 0x5a, 0, 0x5a, 0xa, 0x40, 0x40, 0x2020, 0, 0, 0x10e, 0, 0x199, 0xa5},
    {0xc3, 0x17, 4, 0x25, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x40, 0x80, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xc4, 0x13, 1, 0x25, 3, 0, 0x5a, 0, 0x5a, 0xa, 0x40, 0x40, 0x2020, 0, 0, 0x10e, 0, 0x199, 0xa5},
    {0xc4, 0x13, 2, 0x25, 3, 0, 0x5a, 0, 0x5a, 0xa, 0x40, 0x40, 0x2020, 0, 0, 0x10e, 0, 0x199, 0xa5},
    {0xc4, 0x13, 3, 0x25, 3, 0, 0x5a, 0, 0x5a, 0xa, 0x40, 0x40, 0x2020, 0, 0, 0x10e, 0, 0x199, 0xa5},
    {0xc4, 0x17, 4, 0x25, 2, 0, 0x1e, 0, 0xb4, 0x1e, 0x40, 0x80, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xcf, 0x12, 8, 0x27, 3, 0, 0x3c, 0, 0x3c, 0xa, 0x10, 4, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xcf, 0x12, 9, 0x27, 2, 0, 0x3c, 0, 0x3c, 0xa, 0x10, 4, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xcf, 0x12, 0xa, 0x27, 2, 0, 0x3c, 0, 0x3c, 0xa, 0x10, 4, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xcf, 0x12, 0xb, 0x27, 2, 0, 0x3c, 0, 0x3c, 0xa, 0x10, 4, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xcf, 0xd, 1, 0x27, 3, 0, 0x14, 0, 0xa, 0, 4, 4, 0, 0x10ea, 8, 0x10e, 0, 0, 0xa5},
    {0xcf, 0xd, 2, 0x27, 3, 0xff, 0x14, 0, 0xa, 0, 4, 4, 0, 0x30e0, 8, 0x10e, 0, 0, 0xa5},
    {0xcf, 0xd, 3, 0x27, 3, 0xff, 0x14, 0, 0xa, 0, 4, 4, 0, 0x46ea, 8, 0x10e, 0, 0, 0xa5},
    {0xcf, 0xd, 4, 0x27, 3, 0xff, 0x14, 0, 0xa, 0, 4, 4, 0, 0x5000, 8, 0x10e, 0, 0, 0xa5},
    {0xcf, 0xd, 5, 0x27, 3, 0xff, 0x14, 0, 0xa, 0, 4, 4, 0, 0x1016, 8, 0x10e, 0, 0, 0xa5},
    {0xcf, 0xd, 6, 0x27, 3, 0xff, 0x14, 0, 0xa, 0, 4, 4, 0, 0x3016, 8, 0x10e, 0, 0, 0xa5},
    {0xcf, 0xd, 7, 0x27, 3, 0, 0x14, 0, 0xa, 0, 4, 4, 0, 0x4616, 8, 0x10e, 0, 0, 0xa5},
    {0xd0, 0x12, 8, 0x27, 3, 0, 0x3c, 0, 0x3c, 0xa, 0x10, 4, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xd0, 0x12, 9, 0x27, 2, 0, 0x3c, 0, 0x3c, 0xa, 0x10, 4, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xd0, 0x12, 0xa, 0x27, 2, 0, 0x3c, 0, 0x3c, 0xa, 0x10, 4, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xd0, 0x12, 0xb, 0x27, 2, 0, 0x3c, 0, 0x3c, 0xa, 0x10, 4, 0, 0, 0, 0, 0, 0, 0xa5},
    {0xd0, 0xd, 1, 0x27, 3, 0, 0x14, 0, 0xa, 0, 4, 4, 0, 0x10ea, 8, 0x10e, 0, 0, 0xa5},
    {0xd0, 0xd, 2, 0x27, 3, 0xff, 0x14, 0, 0xa, 0, 4, 4, 0, 0x30e0, 8, 0x10e, 0, 0, 0xa5},
    {0xd0, 0xd, 3, 0x27, 3, 0xff, 0x14, 0, 0xa, 0, 4, 4, 0, 0x46ea, 8, 0x10e, 0, 0, 0xa5},
    {0xd0, 0xd, 4, 0x27, 3, 0xff, 0x14, 0, 0xa, 0, 4, 4, 0, 0x5000, 8, 0x10e, 0, 0, 0xa5},
    {0xd0, 0xd, 5, 0x27, 3, 0xff, 0x14, 0, 0xa, 0, 4, 4, 0, 0x1016, 8, 0x10e, 0, 0, 0xa5},
    {0xd0, 0xd, 6, 0x27, 3, 0xff, 0x14, 0, 0xa, 0, 4, 4, 0, 0x3016, 8, 0x10e, 0, 0, 0xa5},
    {0xd0, 0xd, 7, 0x27, 3, 0, 0x14, 0, 0xa, 0, 4, 4, 0, 0x4616, 8, 0x10e, 0, 0, 0xa5},
    {0xda, 0x14, 1, 0x2a, 1, 0, 0x28, 8, 0x1c, 7, 4, 0, 0, 0, 0, 0x5a, 0, 0x666, 0xa5},
    {0xda, 0x14, 2, 0x2a, 1, 0, 0x28, 5, 0x1d, 6, 4, 0, 0, 0, 0, 0x5a, 0, 0x800, 0xa5},
    {0xda, 0xf, 3, 0x2a, 3, 0, 0x3c, 0x14, 0x1e, 0x19, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xda, 0xf, 4, 0x2a, 3, 0, 0x3c, 0x14, 0x1e, 0x19, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xda, 0x14, 5, 0x2a, 1, 0, 0x2a, 8, 0xf, 5, 4, 0, 0, 0, 0, 0x5a, 0, 0x666, 0xa5},
    {0xda, 0x14, 6, 0x2a, 1, 0, 0x2c, 0xc, 0x11, 5, 4, 0, 0, 0, 0, 0x5a, 0, 0x800, 0xa5},
    {0xda, 0x14, 7, 0x2a, 1, 0, 0x28, 4, 0x13, 5, 4, 0, 0, 0, 0, 0x5a, 0, 0x666, 0xa5},
    {0xfa, 0xe, 1, 0x36, 3, 0, 0x37, 5, 0x3c, 0x14, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xfa, 0xf, 2, 0x36, 3, 0, 0x2d, 5, 0x32, 0x14, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xfa, 0xe, 3, 0x36, 3, 0, 0x37, 5, 0x3c, 0x14, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xfa, 0xf, 4, 0x36, 3, 0, 0x2d, 5, 0x32, 0x14, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xfa, 0xe, 5, 0x36, 3, 0, 0x37, 5, 0x3c, 0x14, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xfa, 0xf, 6, 0x36, 3, 0, 0x2d, 5, 0x32, 0x14, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xfa, 0xf, 7, 0x36, 3, 0, 0x37, 5, 0x3c, 0x14, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xfa, 0xe, 8, 0x36, 3, 0, 0x2d, 5, 0x32, 0x14, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xfa, 0xf, 9, 0x36, 3, 0, 0x37, 5, 0x3c, 0x14, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xfa, 0xe, 0xa, 0x36, 3, 0, 0x2d, 5, 0x32, 0x14, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0xfa, 0xf, 0xb, 0x36, 3, 0, 0x36, 5, 0x3c, 0x14, 0x20, 0x10, 0, 0, 0, 0x10e, 0, 0xcc, 0xa5},
    {0x159, 0x10, 1, 0x51, 2, 0, 0x19, 0, 0x14, 5, 6, 2, 0, 0, 0, 0x10e, 0, 0xccc, 0xa5},
    {0x159, 0x10, 2, 0x51, 2, 0, 0xf, 0, 0x14, 5, 6, 2, 0, 0, 0, 0x10e, 0, 0xccc, 0xa5},
    {0x159, 0x11, 1, 0x51, 2, 0, 0x19, 0, 0x14, 5, 6, 2, 0, 0, 0, 0x10e, 0, 0x999, 0xa5},
    {0x159, 0x11, 2, 0x51, 2, 0, 0xf, 0, 0x14, 5, 6, 2, 0, 0, 0, 0x10e, 0, 0x999, 0xa5},
    {0x159, 0x10, 1, 0x51, 2, 0, 0x19, 0, 0x28, 0xa, 2, 2, 0, 0, 0, 0x10e, 0, 0x1000, 0xa5},
    {0x159, 0x10, 2, 0x51, 2, 0, 0x19, 0, 0x28, 0xa, 2, 2, 0, 0, 0, 0x10e, 0, 0x1000, 0xa5}};
const struct Unk02027504V data_02099730[0x1b4] = {{3, 0, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {3, 1, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {3, 2, 1, 3, 0, 0xa5, 4, 0, 1, 0, 0x160, 0x168, 0},
                                                  {4, 9, 1, 4, 0, 0xa5, 3, 0, 2, 0xc, 0x1c2, 0xb4, 0x1e},
                                                  {4, 6, 1, 5, 0, 0xa5, 3, 0, 2, 0, 0x1c2, 0xb4, 0x1e},
                                                  {4, 0xa, 1, 4, 0, 0xa5, 3, 0x96, 2, 0xc, 0x1c2, 0xb4, 0x1e},
                                                  {4, 7, 1, 5, 0, 0xa5, 3, 0x96, 2, 0, 0x1c2, 0xb4, 0x1e},
                                                  {4, 0xb, 1, 4, 0, 0xa5, 3, 0x136, 2, 0xc, 0x1c2, 0xb4, 0x1e},
                                                  {4, 8, 1, 5, 0, 0xa5, 3, 0x136, 2, 0, 0x1c2, 0xb4, 0x1e},
                                                  {8, 0xc, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {9, 0xc, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xa, 0xc, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xb, 0x12, 1, 0xd, 0, 0xa5, 3, 0, 3, 0xd, 0x1c2, 0xb4, 0x1e},
                                                  {0xb, 0xf, 1, 0xe, 0, 0xa5, 3, 0, 3, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0xb, 0x13, 1, 0xd, 0, 0xa5, 3, 0x96, 3, 0xd, 0x1c2, 0xb4, 0x1e},
                                                  {0xb, 0x10, 1, 0xe, 0, 0xa5, 3, 0x96, 3, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0xb, 0x14, 1, 0xd, 0, 0xa5, 3, 0x136, 3, 0xd, 0x1c2, 0xb4, 0x1e},
                                                  {0xb, 0x11, 1, 0xe, 0, 0xa5, 3, 0x136, 3, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x23, 0x1a, 1, 0x15, 0, 0xa5, 3, 0, 4, 0xe, 0x1c2, 0xb4, 0x1e},
                                                  {0x23, 0x17, 1, 0x16, 0, 0xa5, 3, 0, 4, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x23, 0x1b, 1, 0x15, 0, 0xa5, 3, 0x96, 4, 0xe, 0x1c2, 0xb4, 0x1e},
                                                  {0x23, 0x18, 1, 0x16, 0, 0xa5, 3, 0x96, 4, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x23, 0x1c, 1, 0x15, 0, 0xa5, 3, 0x136, 4, 0xe, 0x1c2, 0xb4, 0x1e},
                                                  {0x23, 0x19, 1, 0x16, 0, 0xa5, 3, 0x136, 4, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x24, 0x22, 1, 0x1d, 0, 0xa5, 3, 0, 5, 0xf, 0x1c2, 0xb4, 0x1e},
                                                  {0x24, 0x1f, 1, 0x1e, 0, 0xa5, 3, 0, 5, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x24, 0x23, 1, 0x1d, 0, 0xa5, 3, 0x96, 5, 0xf, 0x1c2, 0xb4, 0x1e},
                                                  {0x24, 0x20, 1, 0x1e, 0, 0xa5, 3, 0x96, 5, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x24, 0x24, 1, 0x1d, 0, 0xa5, 3, 0x136, 5, 0xf, 0x1c2, 0xb4, 0x1e},
                                                  {0x24, 0x21, 1, 0x1e, 0, 0xa5, 3, 0x136, 5, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x25, 0x2a, 1, 0x25, 0, 0xa5, 3, 0, 6, 0x10, 0x1c2, 0xb4, 0x1e},
                                                  {0x25, 0x27, 1, 0x26, 0, 0xa5, 3, 0, 6, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x25, 0x2b, 1, 0x25, 0, 0xa5, 3, 0x96, 6, 0x10, 0x1c2, 0xb4, 0x1e},
                                                  {0x25, 0x28, 1, 0x26, 0, 0xa5, 3, 0x96, 6, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x25, 0x2c, 1, 0x25, 0, 0xa5, 3, 0x136, 6, 0x10, 0x1c2, 0xb4, 0x1e},
                                                  {0x25, 0x29, 1, 0x26, 0, 0xa5, 3, 0x136, 6, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x26, 0x2a, 1, 0x25, 0, 0xa5, 3, 0, 6, 0x10, 0x1c2, 0xb4, 0x1e},
                                                  {0x26, 0x27, 1, 0x26, 0, 0xa5, 3, 0, 6, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x26, 0x2b, 1, 0x25, 0, 0xa5, 3, 0x96, 6, 0x10, 0x1c2, 0xb4, 0x1e},
                                                  {0x26, 0x28, 1, 0x26, 0, 0xa5, 3, 0x96, 6, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x26, 0x2c, 1, 0x25, 0, 0xa5, 3, 0x136, 6, 0x10, 0x1c2, 0xb4, 0x1e},
                                                  {0x26, 0x29, 1, 0x26, 0, 0xa5, 3, 0x136, 6, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x27, 0x32, 1, 0x2d, 0, 0xa5, 3, 0, 7, 0x11, 0x1c2, 0xb4, 0x1e},
                                                  {0x27, 0x2f, 1, 0x2e, 0, 0xa5, 3, 0, 7, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x27, 0x33, 1, 0x2d, 0, 0xa5, 3, 0x96, 7, 0x11, 0x1c2, 0xb4, 0x1e},
                                                  {0x27, 0x30, 1, 0x2e, 0, 0xa5, 3, 0x96, 7, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x27, 0x34, 1, 0x2d, 0, 0xa5, 3, 0x136, 7, 0x11, 0x1c2, 0xb4, 0x1e},
                                                  {0x27, 0x31, 1, 0x2e, 0, 0xa5, 3, 0x136, 7, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x28, 0x35, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x28, 0x36, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x28, 0x37, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x29, 0x35, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x29, 0x36, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x29, 0x37, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x2a, 0x35, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x2a, 0x36, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x2a, 0x37, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x2b, 0x38, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x2b, 0x39, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x2b, 0x3a, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x2c, 0x38, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x2c, 0x39, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x2c, 0x3a, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x2d, 0x3b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x2d, 0x3c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x2d, 0x3d, 1, 0x3e, 0, 0xa5, 4, 0, 8, 0, 0x160, 0x168, 0},
                                                  {0x2e, 0x3b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x2e, 0x3c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x2e, 0x3d, 1, 0x3e, 0, 0xa5, 4, 0, 8, 0, 0x160, 0x168, 0},
                                                  {0x2f, 0x3f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x2f, 0x42, 0, 0, 0, 0xa6, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x2f, 0x40, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x2f, 0x41, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x2f, 0x43, 0, 0, 0, 0xa6, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x2f, 0x45, 0, 0, 0, 0xa6, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x2f, 0x46, 0, 0, 0, 0xa6, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x2f, 0x47, 0, 0, 0, 0xa6, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x2f, 0x48, 0, 0, 0, 0xa6, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x2f, 0x44, 0, 0, 0, 0xa6, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x30, 0x3f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x30, 0x40, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x30, 0x41, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x31, 0x3f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x31, 0x40, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x31, 0x41, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x35, 0x4e, 1, 0x49, 0, 0xa5, 3, 0, 9, 0x12, 0x1c2, 0xb4, 0x1e},
                                                  {0x35, 0x4b, 1, 0x4a, 0, 0xa5, 3, 0, 9, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x35, 0x4f, 1, 0x49, 0, 0xa5, 3, 0x96, 9, 0x12, 0x1c2, 0xb4, 0x1e},
                                                  {0x35, 0x4c, 1, 0x4a, 0, 0xa5, 3, 0x96, 9, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x35, 0x50, 1, 0x49, 0, 0xa5, 3, 0x136, 9, 0x12, 0x1c2, 0xb4, 0x1e},
                                                  {0x35, 0x4d, 1, 0x4a, 0, 0xa5, 3, 0x136, 9, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x36, 0x51, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x36, 0x52, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x37, 0x51, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x37, 0x52, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x38, 0x53, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x38, 0x54, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x39, 0x55, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x39, 0x56, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x41, 0x57, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x46, 0x58, 0, 0, 0, 0xa7, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x46, 0x59, 0, 0, 0, 0xa8, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x46, 0x5a, 0, 0, 0, 0xa9, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x46, 0x5b, 0, 0, 0, 0xaa, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x46, 0x5c, 0, 0, 0, 0xab, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x46, 0x5d, 0, 0, 0, 0xac, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x46, 0x5e, 0, 0, 0, 0xad, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x48, 0x5f, 0, 0, 0, 0xa7, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x48, 0x60, 0, 0, 0, 0xa8, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x48, 0x61, 0, 0, 0, 0xa9, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x48, 0x62, 0, 0, 0, 0xaa, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x4c, 0x63, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x4d, 0x64, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x4e, 0x65, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x4e, 0x66, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x4f, 0x65, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x4f, 0x66, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x50, 0x65, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x50, 0x66, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x62, 0x67, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x62, 0x69, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x62, 0x68, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x62, 0x6a, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x63, 0x67, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x63, 0x69, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x63, 0x68, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x63, 0x6a, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x8a, 0x6b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x8a, 0x6c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x8b, 0x6b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x8b, 0x6c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x8c, 0x6d, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x8c, 0x6e, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x8c, 0x6f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x8c, 0x70, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x8c, 0x71, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x8d, 0x6d, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x8d, 0x6e, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x8d, 0x6f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x8d, 0x70, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x8d, 0x71, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x99, 0x72, 1, 0x73, 0, 0xae, 4, 0, 0xa, 0, 0xf0, 0xf0, 0},
                                                  {0x99, 0x75, 0, 0, 0, 0xaf, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x99, 0x76, 0, 0, 0, 0xaf, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x99, 0x74, 0, 0, 0, 0xae, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x99, 0x72, 1, 0x73, 0, 0xae, 4, 0x50, 0xa, 0, 0xf0, 0xf0, 0},
                                                  {0x9d, 0x77, 1, 0x78, 0, 0xae, 4, 0, 0xb, 0, 0xf0, 0xf0, 0},
                                                  {0x9d, 0x7a, 0, 0, 0, 0xaf, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x9d, 0x7b, 0, 0, 0, 0xaf, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x9d, 0x79, 0, 0, 0, 0xae, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x9d, 0x77, 1, 0x78, 0, 0xae, 4, 0x50, 0xb, 0, 0xf0, 0xf0, 0},
                                                  {0xa3, 0x7c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xa4, 0x7c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xa5, 0x7c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xa7, 0x7d, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xa7, 0x83, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xa7, 0x7e, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xa7, 0x7f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xa7, 0x84, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xa7, 0x86, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xa7, 0x87, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xa7, 0x85, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xa7, 0x80, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xa7, 0x81, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xa7, 0x82, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xa9, 0x88, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xa9, 0x89, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xa9, 0x8a, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xab, 0x8b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xab, 0x8e, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xab, 0x8c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xab, 0x8d, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xab, 0x8f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xab, 0x91, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xab, 0x92, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xab, 0x90, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xac, 0x8b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xac, 0x8c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xac, 0x8d, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xac, 0x93, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xac, 0x94, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xac, 0x96, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xac, 0x97, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xac, 0x95, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xae, 0x98, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xae, 0x99, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xae, 0x9a, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xae, 0x9b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xae, 0x9c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xae, 0x9d, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xae, 0x9e, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xae, 0x9f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xae, 0xa0, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xae, 0xa1, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xae, 0xa2, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xae, 0xa3, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xb1, 0xa4, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xb1, 0xa6, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xb1, 0xa7, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xb1, 0xa5, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xb2, 0xa8, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xb2, 0xa9, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xb3, 0xa8, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xb3, 0xa9, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xb4, 0xab, 0, 0, 0, 0xb0, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xb4, 0xac, 0, 0, 0, 0xb1, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xb5, 0xab, 0, 0, 0, 0xb0, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xb5, 0xac, 0, 0, 0, 0xb1, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xbd, 0xad, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xbe, 0xad, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xbf, 0xad, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xc0, 0xae, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xc0, 0xaf, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xc1, 0xae, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xc1, 0xaf, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xc2, 0xae, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xc2, 0xaf, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xc3, 0xb0, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xc3, 0xb1, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xc3, 0xb2, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xc3, 0xb3, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xc4, 0xb0, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xc4, 0xb1, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xc4, 0xb2, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xc4, 0xb3, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xc9, 0xb4, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xc9, 0xb5, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xca, 0xb4, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xca, 0xb5, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xcf, 0xb6, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xcf, 0xb8, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xcf, 0xb9, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xcf, 0xba, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xcf, 0xbb, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xcf, 0xbc, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xcf, 0xbd, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xcf, 0xbe, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xcf, 0xb7, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xcf, 0xbf, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xcf, 0x135, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xd0, 0xb6, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xd0, 0xb8, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xd0, 0xb9, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xd0, 0xba, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xd0, 0xbb, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xd0, 0xbc, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xd0, 0xbd, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xd0, 0xbe, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xd0, 0xb7, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xd0, 0xbf, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xd0, 0x135, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xd1, 0xc0, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xd1, 0xc1, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xd1, 0xc2, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xd1, 0xc3, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xd8, 0xc4, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xd9, 0xc4, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xda, 0xc5, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xda, 0xc6, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xda, 0xc7, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xdb, 0xc8, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xed, 0xc9, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xee, 0xc9, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xef, 0xca, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xf0, 0xcb, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xf1, 0xcc, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xf2, 0xcd, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xf2, 0xce, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xf2, 0xcf, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xf3, 0xd0, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xf3, 0xd1, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xf3, 0xd2, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xf4, 0xd3, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xf5, 0xd4, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xf7, 0xd5, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xf7, 0xd6, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xf7, 0xd7, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xf7, 0xd8, 0, 0, 0, 0xb2, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xf7, 0xd9, 0, 0, 0, 0xb2, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xf7, 0xda, 0, 0, 0, 0xb2, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xf7, 0xdb, 0, 0, 0, 0xb2, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xf7, 0xdc, 0, 0, 0, 0xb2, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xf9, 0xdd, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xf9, 0xde, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xfa, 0xdf, 0, 0, 0, 0xa5, 0, 0xa, 0, 0, 0xc8, 0x78, 0},
                                                  {0xfa, 0xe0, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xfa, 0xe1, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xfa, 0xe2, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xfa, 0xe3, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xfb, 0xe4, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xfc, 0xe4, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xff, 0xe5, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x100, 0xe5, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x101, 0xe6, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x102, 0xe6, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x103, 0xe7, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x103, 0xe8, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x103, 0xe9, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x103, 0xea, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x104, 0xe7, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x104, 0xe8, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x104, 0xe9, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x104, 0xea, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x105, 0xeb, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x106, 0xeb, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10b, 0xec, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10b, 0xee, 0, 0, 0, 0xb3, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10b, 0xf0, 0, 0, 0, 0xb3, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10b, 0xf1, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10b, 0xf3, 0, 0, 0, 0xb3, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10b, 0xf5, 0, 0, 0, 0xb3, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10b, 0xed, 0, 0, 0, 0xb4, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10b, 0xef, 0, 0, 0, 0xb4, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10b, 0xf2, 0, 0, 0, 0xb4, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10b, 0xf4, 0, 0, 0, 0xb4, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10b, 0xf6, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10d, 0xf7, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10e, 0xf7, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x122, 0xfa, 0, 0, 0, 0xb5, 2, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x122, 0xf8, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x122, 0xf9, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x123, 0xfb, 0, 0, 0, 0xb6, 2, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x123, 0xfc, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x123, 0xfd, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x12c, 0xfe, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x12c, 0xff, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x12d, 0x100, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x12d, 0x101, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x12e, 0x102, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x12e, 0x103, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x12f, 0x104, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x12f, 0x105, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x130, 0x106, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x130, 0x107, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x132, 0x108, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x132, 0x109, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x133, 0x108, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x133, 0x109, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x134, 0x10a, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x134, 0x10b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x135, 0x10a, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x135, 0x10b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x136, 0x10c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x136, 0x10d, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x137, 0x10c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x137, 0x10d, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x138, 0x10e, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x138, 0x10f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x139, 0x10e, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x139, 0x10f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x13c, 0x110, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x13c, 0x111, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x13e, 0x112, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x13e, 0x113, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x140, 0x114, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x140, 0x115, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x14b, 0x116, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x14b, 0x117, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x14c, 0x116, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x14c, 0x117, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x14d, 0x116, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x14d, 0x117, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x14e, 0x116, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x14e, 0x117, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x14f, 0x118, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x14f, 0x119, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x14f, 0x11a, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x14f, 0x11b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x152, 0x11c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x153, 0x11c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x156, 0x11e, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x156, 0x11f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x157, 0x11e, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x157, 0x11f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x158, 0x120, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x158, 0x121, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x159, 0x122, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x159, 0x123, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x159, 0x124, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x15a, 0x122, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x15a, 0x123, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x15b, 0x125, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x15b, 0x126, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x15b, 0x127, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x15b, 0x128, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x15b, 0x129, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x15c, 0x12a, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x15c, 0x12b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x15c, 0x12c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x15d, 0x12d, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x15d, 0x12e, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x15d, 0x12f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x15e, 0x130, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x15e, 0x131, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x15e, 0x132, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x15f, 0x133, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x15f, 0x134, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x16b, 9, 1, 4, 0, 0xa5, 3, 0, 2, 0xc, 0x1c2, 0xb4, 0x1e},
                                                  {0x16b, 6, 1, 5, 0, 0xa5, 3, 0, 2, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x16b, 0xa, 1, 4, 0, 0xa5, 3, 0x96, 2, 0xc, 0x1c2, 0xb4, 0x1e},
                                                  {0x16b, 7, 1, 5, 0, 0xa5, 3, 0x96, 2, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x16b, 0xb, 1, 4, 0, 0xa5, 3, 0x136, 2, 0xc, 0x1c2, 0xb4, 0x1e},
                                                  {0x16b, 8, 1, 5, 0, 0xa5, 3, 0x136, 2, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x16c, 0x12, 1, 0xd, 0, 0xa5, 3, 0, 3, 0xd, 0x1c2, 0xb4, 0x1e},
                                                  {0x16c, 0xf, 1, 0xe, 0, 0xa5, 3, 0, 3, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x16c, 0x13, 1, 0xd, 0, 0xa5, 3, 0x96, 3, 0xd, 0x1c2, 0xb4, 0x1e},
                                                  {0x16c, 0x10, 1, 0xe, 0, 0xa5, 3, 0x96, 3, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x16c, 0x14, 1, 0xd, 0, 0xa5, 3, 0x136, 3, 0xd, 0x1c2, 0xb4, 0x1e},
                                                  {0x16c, 0x11, 1, 0xe, 0, 0xa5, 3, 0x136, 3, 0, 0x1c2, 0xb4, 0x1e},
                                                  {0x150, 0x125, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x150, 0x126, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x150, 0x127, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x150, 0x128, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x150, 0x129, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x13d, 0x12a, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x13d, 0x12b, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x13d, 0x12c, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x13f, 0x12d, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x13f, 0x12e, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x13f, 0x12f, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x141, 0x130, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x141, 0x131, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x141, 0x132, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xcf, 0x136, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0xd0, 0x136, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10c, 0xec, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10c, 0xee, 0, 0, 0, 0xb3, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10c, 0xf0, 0, 0, 0, 0xb3, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10c, 0xf1, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10c, 0xf3, 0, 0, 0, 0xb3, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10c, 0xf5, 0, 0, 0, 0xb3, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10c, 0xed, 0, 0, 0, 0xb4, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10c, 0xef, 0, 0, 0, 0xb4, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10c, 0xf2, 0, 0, 0, 0xb4, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10c, 0xf4, 0, 0, 0, 0xb4, 0, 0, 0, 0, 0xc8, 0x78, 0},
                                                  {0x10c, 0xf6, 0, 0, 0, 0xa5, 0, 0, 0, 0, 0xc8, 0x78, 0}};

const s32 data_02096c94[6] = {-2147483638, -2147483618, -2147483617, 0x801, 0x801, -2147483648};
struct Unk020a3090 data_020a3090[48] = {{0xf9, {0x2a, 0, 0, 0, 0, 0, 0, 0}},
                                        {0x134, {0x2b, 0, 0, 0, 0, 0, 0, 0}},
                                        {0x75, {0x58, 0x59, 0x5b, 0, 0, 0, 0, 0}},
                                        {0x76, {0x58, 0x59, 0x5b, 0, 0, 0, 0, 0}},
                                        {0x78, {0x58, 0x59, 0x5b, 0, 0, 0, 0, 0}},
                                        {0x4a, {0x20, 0x26, 0xe4, 0xe5, 0, 0, 0, 0}},
                                        {0x4b, {0x20, 0x26, 0xe4, 0xe5, 0, 0, 0, 0}},
                                        {0x122, {0x20, 0x26, 0xe4, 0xe5, 0, 0, 0, 0}},
                                        {0x123, {0x20, 0x26, 0xe4, 0xe5, 0, 0, 0, 0}},
                                        {0x126, {0x20, 0x26, 0xe4, 0xe5, 0, 0, 0, 0}},
                                        {0x46, {0x21, 0x30, 0, 0, 0, 0, 0, 0}},
                                        {0x48, {0x21, 0x30, 0, 0, 0, 0, 0, 0}},
                                        {0x124, {0x21, 0x30, 0, 0, 0, 0, 0, 0}},
                                        {0x120, {0x21, 0x30, 0, 0, 0, 0, 0, 0}},
                                        {0xde, {0x57, 0, 0, 0, 0, 0, 0, 0}},
                                        {0xe4, {0x57, 0, 0, 0, 0, 0, 0, 0}},
                                        {0x48, {0x1e, 0, 0, 0, 0, 0, 0, 0}},
                                        {0xc9, {0, 0, 0x4f, 0, 0, 0, 0, 0}},
                                        {0xeb, {0x3d, 0x3e, 0, 0, 0x43, 0x42, 0x41, 0}},
                                        {0x126, {0x44, 0x45, 0x46, 0, 0, 0, 0, 0}},
                                        {0x5c, {0x4b, 0, 0, 0, 0, 0, 0, 0}},
                                        {0x4a, {0x3a, 0, 0, 0, 0, 0, 0, 0}},
                                        {0x79, {0x3a, 0, 0, 0, 0, 0, 0, 0}},
                                        {0xf3, {0x3a, 0, 0, 0, 0, 0, 0, 0}},
                                        {0x10b, {0x3b, 0x3c, 0, 0, 0, 0, 0, 0}},
                                        {0x5f, {0x4b, 0, 0, 0, 0, 0, 0, 0}},
                                        {0xbd, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}},
                                        {0xc0, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}},
                                        {0xc5, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}},
                                        {0xc7, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}},
                                        {0xc1, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}},
                                        {0xc2, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}},
                                        {0xc6, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}},
                                        {0xc8, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}},
                                        {0xca, {0x4d, 0x11, 0x4f, 0, 0, 0, 0, 0}},
                                        {0x131, {0x2b, 0, 0, 0, 0, 0, 0, 0}},
                                        {0xbe, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}},
                                        {0xbf, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}},
                                        {0x21, {0x5a, 0x5c, 0, 0, 0, 0, 0, 0}},
                                        {0x21, {0x21, 0x30, 0, 0, 0, 0, 0, 0}},
                                        {0x62, {0x2a, 0, 0, 0, 0, 0, 0, 0}},
                                        {0x63, {0x2a, 0, 0, 0, 0, 0, 0, 0}},
                                        {0xc3, {0x2a, 0, 0, 0, 0, 0, 0, 0}},
                                        {0xc4, {0x2a, 0, 0, 0, 0, 0, 0, 0}},
                                        {0xed, {0x2a, 0, 0, 0, 0, 0, 0, 0}},
                                        {0xee, {0x2a, 0, 0, 0, 0, 0, 0, 0}},
                                        {0x164, {0x20, 0x26, 0xe4, 0xe5, 0, 0, 0, 0}},
                                        {0x150, {0x20, 0x26, 0xe4, 0xe5, 0, 0, 0, 0}}};

// non-matching: regs
struct Unk02027504S3 {
    u16 a, b, c;
};

static inline struct Unk02027504 *func_02027504_entry(struct Unk02027504W *t, s32 i) {
    return &t->mUnk_10[i];
}
void func_02027504(struct Unk02027504Y *a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    struct Unk02027504Z *v2;
    struct Unk02027504W *v3;
    u32 v4;
    struct Unk02027504 *v5;
    s32 v6;
    s32 v7;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unk02027504W *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    const struct Unk02027504V *v17;
    s32 v18;
    struct Unk02027504Z *v19;
    const struct Unk02027504U *v20;
    s32 v21;
    struct Unk02027504W *v22;
    s32 v23;
    struct Unk02027504Z *v24;
    const struct Unk02027a38B *v25;
    s32 v26;
    struct Unk02027504W *v27;
    struct Unk02027504S sp0;

    for (v1 = 0; v1 < 0x1b4; v1++) {
        if (a1 == data_02099730[v1].mUnk_00) {
            v3 = (struct Unk02027504W *) ((UnkStruct_02029a00 *) a0->mUnk_e8.mUnk_400)->func_02029a60(0x230e);
            v4 = data_02099730[v1].mUnk_02;
            if (v4 < v3->mUnk_00) {
                v5 = &v3->mUnk_10[v4];
                v6 = v5->mUnk_0c + 0x21fd;
                sp0.mUnk_04 = v6;
                func_02029ff4((UnkStruct_02029a00 *) a0->mUnk_e8.mUnk_400, v6);
                v7 = data_02099730[v1].mUnk_06;
                if (v7 != 0) {
                    sp0.mUnk_08 = func_02027504_entry(v3, v7)->mUnk_0c + 0x21fd;
                    func_02029ff4((UnkStruct_02029a00 *) a0->mUnk_e8.mUnk_400, sp0.mUnk_08);
                    v9 = data_02099730[v1].mUnk_0e - 1;
                    v9 += 0x22fc;
                    sp0.mUnk_28 = v9;
                    func_02029ff4((UnkStruct_02029a00 *) a0->mUnk_e8.mUnk_400, v9);
                    v10 = data_02099730[v1].mUnk_0f;
                    if (v10 != 0) {
                        v11 = v10 - 1;
                        v11 += 0x22fc;
                        sp0.mUnk_2c = v11;
                        func_02029ff4((UnkStruct_02029a00 *) a0->mUnk_e8.mUnk_400, v11);
                    } else {
                        sp0.mUnk_2c = 0;
                    }
                } else {
                    sp0.mUnk_08 = 0;
                }
                v12 = v5->mUnk_0e + 0x2126;
                sp0.mUnk_0c = v12;
                func_02029ac4((UnkStruct_02029a00 *) a0->mUnk_e8.mUnk_400, v12);
                func_02029d8c((UnkStruct_02029a00 *) a0->mUnk_e8.mUnk_400, v12 + 1);
                v13 = (struct Unk02027504W *) ((UnkStruct_02029a00 *) a0->mUnk_e8.mUnk_400)->func_02029a60(sp0.mUnk_04);
                sp0.mUnk_14 = v13->mUnk_10[0].mUnk_18;
                sp0.mUnk_18 = v13->mUnk_10[0].mUnk_1c;
                v14 = func_02028130((UnkStruct_020287f4 *) a0);
                if (v14 >= 0) {
                    v15 = data_02096c94[v5->mUnk_0f];
                    sp0.mUnk_20 = v15;
                    v16 = v5->mUnk_10;
                    sp0.mUnk_10 = v1 % 0xa + 0x1e;
                    sp0.mUnk_20 = v15 + v16;
                    v17 = &data_02099730[v1];
                    sp0.mUnk_26 = v17->mUnk_0b;
                    sp0.mUnk_1c = v17->mUnk_0a;
                    sp0.mUnk_24 = v17->mUnk_0c;
                    sp0.mUnk_00 = v5;
                    *(Unk02027504S3 *) &sp0.mUnk_30 = *(Unk02027504S3 *) &v17->mUnk_10;
                    a0->mUnk_00[v14] = (s32) ((UnkStruct_020287f4 *) a0)->func_02026a44((struct Unk02026a44 *) &sp0);
                    a0->mUnk_80[v14] = sp0.mUnk_1c;
                }
                func_0202a190((UnkStruct_02029a00 *) a0->mUnk_e8.mUnk_400, sp0.mUnk_04);
                func_0202a190((UnkStruct_02029a00 *) a0->mUnk_e8.mUnk_400, sp0.mUnk_08);
            }
        }
    }
    for (v18 = 0; v18 < 0xf6; v18++) {
        if (a1 == data_02097a68[v18].mUnk_00) {
            v20 = &data_02097a68[v18];
            v21 = v20->mUnk_05 + 0x219a;
            func_02029ff4((UnkStruct_02029a00 *) a0->mUnk_e8.mUnk_400, v21);
            func_02029ff4((UnkStruct_02029a00 *) a0->mUnk_e8.mUnk_400, 0x2122);
            v22 = (struct Unk02027504W *) ((UnkStruct_02029a00 *) a0->mUnk_e8.mUnk_400)->func_02029a60(v21);
            if (v22) {
                func_02027848((UnkStruct_020287f4 *) a0, (struct Unk02027a38B *) v20,
                              (struct UnkS16x2 *) &v22->mUnk_10[0]);
            }
            func_0202a190((UnkStruct_02029a00 *) a0->mUnk_e8.mUnk_400, v21);
        }
    }
    for (v23 = 0; v23 < 0x96; v23++) {
        if (a1 == data_02098218[v23].mUnk_00) {
            v25 = &data_02098218[v23];
            v26 = v25->mUnk_05 + 0x219a;
            func_02029ff4((UnkStruct_02029a00 *) a0->mUnk_e8.mUnk_400, v26);
            v27 = (struct Unk02027504W *) ((UnkStruct_02029a00 *) a0->mUnk_e8.mUnk_400)->func_02029a60(v26);
            if (v27) {
                func_02027a38((struct Unk02027a38 *) a0, (struct Unk02027a38B *) v25,
                              (struct UnkS16x2 *) &v27->mUnk_10[0]);
            }
            func_0202a190((UnkStruct_02029a00 *) a0->mUnk_e8.mUnk_400, v26);
        }
    }
}

// non-matching: regs
void func_02027848(UnkStruct_020287f4 *a0, struct Unk02027a38B *a1, struct UnkS16x2 *a2) {
    s32 i __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v13;
    CEnvEffectEmitPrim *v15;
    struct Unk02026a20 *v9;
    struct Unk02026a20 *v11;

    if (a1->mUnk_04 == 0) {
        return;
    }
    v2 = a1->mUnk_04 - 1;
    v3 = func_02028130(a0);
    if (v3 < 0) {
        return;
    }
    Unk020270cc v5;

    v5.mUnk_00 = 0;
    v5.mUnk_04 = 0;
    v5.mUnk_10 = 0;
    v5.mUnk_14 = 0;
    v5.mUnk_28 = 0;
    for (i = 0; i < 4; i++) {
        v5.mUnk_2c[i] = 0;
        v5.mUnk_3c[i] = 0;
        v5.mUnk_50[i] = 0;
        v5.mUnk_60[i] = 0;
    }
    v9 = &a0->mUnk_878->mUnk_10[a1->mUnk_02];
    v11 = a0->mUnk_880->mUnk_10;
    v5.mUnk_10 = v9;
    v5.mUnk_14 = &v11[v9->mUnk_11];
    v5.mUnk_3c[0] = &v11[v9->mUnk_11];
    v5.mUnk_3c[1] = &v11[v9->mUnk_17];
    if (a1->mUnk_07 == 0xff) {
        v5.mUnk_80 = 0xff;
    }
    v13 = func_02026a20(a0, v5.mUnk_10);
    if (v13 != 0) {
        func_02029ac4(&a0->mUnk_4e8, v13);
        func_02029d8c(&a0->mUnk_4e8, v13 + 1);
        v5.mUnk_00 = a0->mUnk_4e8.func_02029a00(v13);
        v5.mUnk_04 = a0->mUnk_4e8.func_02029a30(v13 + 1);
    }
    v15 = new CEnvEffectEmitPrim;
    if (!v15) {
        return;
    }
    v15->func_v6();
    v15->func_v7((struct Unk02033348B *) &v5);
    Unk020031ac v6;
    s32 y = a2[v2].mUnk_02;
    v6.mUnk_00 = a2[v2].mUnk_00 << 0xc;
    v6.mUnk_04 = y << 0xc;
    v15->func_v10((struct UnkS32x2 *) &v6, -1);
    if (a1->mUnk_07 != 0xff) {
        v15->mUnk_04 = data_02096c94[a1->mUnk_06] + a1->mUnk_07;
    }
    a0->mUnk_00[v3] = v15;
    a0->mUnk_80[v3] = 3;
}

void func_02027a38(struct Unk02027a38 *a0, struct Unk02027a38B *a1, struct UnkS16x2 *a2) {
    s32 i;
    u16 v1;
    s32 v2;
    s32 v8;
    CEnvEffectEmitterMap *v3;

    for (i = 0; i < 20; i++) {
        if (!a0->mUnk_3a0[i]) {
            break;
        }
    }
    if (i == 20) {
        return;
    }

    Unk0202ef24V v4;

    MIi_CpuClear16(0, &v4, sizeof(v4));

    v1 = a1->mUnk_02;

    Unk020268d4 v5;

    v5.mUnk_10 = (struct Unk02026a20 *) (a0->mUnk_878 + 0x10 + v1 * 0x28);
    v5.mUnk_14 = (struct Unk02026a20 *) (a0->mUnk_880 + 0x10 + ((u8 *) v5.mUnk_10)[0x11] * 0x28);
    func_020268d4((s32) a0, &v5, 1, 0);

    UnkStruct_02023088 v6;
    Unk020031ac v7 __attribute__((aligned(4)));

    v2 = (u8) a1->mUnk_04 - 1;
    s32 y = a2[v2].mUnk_02 << 12;
    v7.mUnk_00 = a2[v2].mUnk_00 << 12;
    v7.mUnk_04 = y;
    v6.mUnk_34.mUnk_00 = v7.mUnk_00;
    v6.mUnk_34.mUnk_04 = v7.mUnk_04;
    v6.mUnk_0a = 0;
    if (!a1->mUnk_08) {
        v6.mUnk_04 = v5.mUnk_10->mUnk_06;
    } else {
        v6.mUnk_04 = a1->mUnk_08;
    }
    if (a1->mUnk_0c < 8) {
        v6.mUnk_64 = 8;
    } else {
        v6.mUnk_64 = a1->mUnk_0c;
    }
    v6.mUnk_66 = a1->mUnk_0e & 0xff;
    v6.mUnk_6e = a1->mUnk_10;
    v6.mUnk_70 = a1->mUnk_11;
    v6.mUnk_72 = 0;
    v6.mUnk_74 = 0;
    v6.mUnk_18 = 0;
    v6.mUnk_00 = v1;
    v8 = a1->mUnk_07;
    if (v8 != 0xff) {
        s32 speedIdx = a1->mUnk_06;
        v6.mUnk_2c = 0;
        v6.mUnk_30 = data_02096c94[speedIdx];
        v6.mUnk_30 += v8;
    }
    v6.mUnk_0a = DEG_TO_ANGLE(a1->mUnk_18 << 12);
    v6.mUnk_24 = a1->mUnk_1c;
    v3 = new CEnvEffectEmitterMap;
    v3->func_v4(&v4);
    func_0203d578((struct Unk0203d578 *) v3, (struct Unk0203d578B *) &v6, (struct Unk0203d578C *) &v5);
    if (a1->mUnk_20 != 0xa5) {
        v3->func_v16(a1->mUnk_20);
    }
    a0->mUnk_3a0[i] = v3;
    a0->mUnk_3f0++;
}

void CEnvEffectEmitterBase::func_v16(s32 a1) {
    mUnk_1c = a1;
}

void func_02027cac(struct Unk02022d24Z *a0, s32 a1) {
    struct Unk02029a60 *v5;
    struct Unk020a3090 *v1;
    s32 v3;
    s32 v6;
    s32 v7;
    s32 v8;

    v5 = a0->mUnk_874;
    v1 = data_020a3090;
    for (v3 = 0; v3 < 0x30; v3++, v1++) {
        if (v1->mUnk_00 == a1) {
            for (v6 = 0; v6 < 8; v6++) {
                v7 = v1->mUnk_02[v6];
                if (v7 != 0) {
                    v8 = func_02026a20(a0, &((struct Unk02026a20 *) v5->mUnk_10)[v7 - 1]);
                    if (v8 != 0) {
                        func_02029ac4(&a0->mUnk_4e8, v8);
                        func_02029d8c(&a0->mUnk_4e8, v8 + 1);
                    }
                    if (v7 - 1 == 0x29) {
                        data_020b617c.func_02021d6c(0x17e);
                    }
                }
            }
        }
    }
}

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

CEnvEffectBase *UnkStruct_020287f4::func_02027d7c(s32 a1) {
    const struct Unk02096d40 *v1 = data_02096d40;
    struct Unk02027d7cZ sp0;

    MIi_CpuClear16(0, &sp0, 0x40);
    if (a1 == 0x21) {
        sp0.mUnk_14 = 0x200;
        sp0.mUnk_10 = 0x200;
        sp0.mUnk_0c = -0x80;
        sp0.mUnk_08 = -0x80;
    } else {
        sp0.mUnk_14 = 0x100;
        sp0.mUnk_10 = 0x100;
    }
    for (s32 i = 0; i < 11; i++, v1++) {
        if (v1->mUnk_00 == a1) {
            break;
        }
    }
    sp0.mUnk_00 = mUnk_4e8.func_02029a00(v1->mUnk_04);
    sp0.mUnk_04 = mUnk_4e8.func_02029a30(v1->mUnk_04 + 1);
    sp0.mUnk_38 = mUnk_4e8.func_02029a00(v1->mUnk_06);
    sp0.mUnk_3c = mUnk_4e8.func_02029a30(v1->mUnk_06 + 1);
    sp0.mUnk_20 = v1->mUnk_03;
    sp0.mUnk_2c = v1->mUnk_0c;
    sp0.mUnk_30 = v1->mUnk_10;
    sp0.mUnk_34 = v1->mUnk_08;
    sp0.mUnk_24 = v1->mUnk_02;
    sp0.mUnk_28 = a1;
    CEnvEffectBase *v12;
    if ((u32) (a1 - 0x106) <= 1) {
        v12 = new CEnvEffectSnowFilter;
    } else if ((u32) (a1 - 0x104) <= 1) {
        v12 = new CEnvEffectVolcanoFilter;
    } else if (a1 == 0x108) {
        v12 = new CEnvEvRecollection;
    } else if (a1 == 0x1d) {
        v12 = new CEnvEffectRuinThunderFilter;
    } else if (a1 == 0x1e) {
        v12 = new CEnvEffectWaterGameFilter;
    } else {
        v12 = new CEnvEffectFilter;
    }
    v12->func_v6();
    v12->func_v7((struct Unk02033348B *) &sp0);
    v12->mUnk_04 = v1->mUnk_0a;
    v12->func_02029290(1);
    return v12;
}

void CEnvEffectBase::func_v7(struct Unk02033348B *a1) {}

void func_02027f98(UnkStruct_020287f4 *a0) {
    Unk020270cc v5;
    s32 i __attribute__((aligned(4)));
    s32 j;
    s32 k;
    v5.mUnk_00 = 0;
    v5.mUnk_04 = 0;
    v5.mUnk_10 = 0;
    v5.mUnk_14 = 0;
    v5.mUnk_84 = 0;
    v5.mUnk_28 = 0;
    for (i = 0; i < 4; i++) {
        v5.mUnk_2c[i] = 0;
        v5.mUnk_3c[i] = 0;
        v5.mUnk_50[i] = 0;
        v5.mUnk_60[i] = 0;
    }
    v5.mUnk_88 = 0x7fff;
    v5.mUnk_10 = a0->mUnk_874->mUnk_10;
    v5.mUnk_14 = &a0->mUnk_87c->mUnk_10[v5.mUnk_10->mUnk_11];
    v5.mUnk_3c[0] = &a0->mUnk_87c->mUnk_10[v5.mUnk_10->mUnk_11];
    for (j = 0; j < 0x54; j++) {
        if (a0->mUnk_100[j] == 0) {
            CEnvEfParamPrim *v10 = new CEnvEfParamPrim;
            v10->func_v6();
            v10->func_v7((struct Unk02033348B *) &v5);
            a0->mUnk_100[j] = v10;
            a0->mUnk_250[j] = 0;
        }
    }
    Unk0202ef24V v4;
    MIi_CpuClear16(0, &v4, sizeof(v4));
    for (k = 0; k < 0x14; k++) {
        if (a0->mUnk_3f4[k] == 0) {
            CEnvEffectEmitter *v16 = new CEnvEffectEmitter;
            v16->func_v4(&v4);
            a0->mUnk_3f4[k] = v16;
            a0->mUnk_444[k] = 0;
        }
    }
}

s32 func_02028130(UnkStruct_020287f4 *a0) {
    s32 r = -1;

    for (s32 i = 0; i < 0x20; i++) {
        if (a0->mUnk_00[i] == 0) {
            r = i;
            break;
        }
    }
    return r;
}

const struct Unk02096d40 data_02096d40[11] = {{0x106, 4, 0xc, 0x2115, 0, 0x7fff, 0x805, 0x800, 0x800},
                                              {0x104, 4, 0xa, 0x2115, 0, 0x8d6, 0x805, 0x800, 0x800},
                                              {0x21, 3, 0x1e, 0, 0, 0x421, 0x800, 0x1000, 0x1000},
                                              {0x102, 1, 0x1e, 0, 0, 0, 0x810, 0x1000, 0x1000},
                                              {0x108, 4, 0x1f, 0x201b, 0x201d, 0x7fff, 0x805, 0x1000, 0x1600},
                                              {0x1d, 5, 0x1e, 0, 0, 0x7fff, 0x800, 0x1000, 0x1000},
                                              {0x1e, 6, 0x10, 0x207d, 0x207d, 0x7fff, 0x800, 0x1000, 0x1000},
                                              {0x7d, 7, 0x18, 0, 0, 0x1084, 0x760, 0x1000, 0x1000},
                                              {0xe9, 0, 0x1e, 0x1fcc, 0, 0x7fff, 0x80d, 0x1000, 0x1000},
                                              {0x107, 4, 7, 0x2115, 0, 0x7fff, 0x805, 0x800, 0x800},
                                              {0x105, 4, 0xe, 0x2115, 0, 0x8d6, 0x805, 0x800, 0x800}};

const struct Unk02096e1c data_02096e1c[20] = {
    {0x4a, 0x43, 2, 0xc, {0}, 0x37, 0x40, 0x24, 0x2c, 8, 8, -4096, 0x4000, -16384, 0x31, 0x80},
    {0x49, 0x43, 2, 0xc, {0}, 0x37, 0x40, 0x24, 0x2c, 8, 8, -4096, -16384, 0x4000, 0x30, 0x8c},
    {0x4e, 0xec, 2, 0xd, {0}, 0x28, 0x20, 0x12, 0x2c, 8, 8, -768, -16384, -10240, 0x30, 0x94},
    {0x4f, 0xec, 2, 0xd, {0}, 0x28, 0x40, 0x12, 0x2c, 4, 4, -1536, 0x2000, 0x3800, 0x30, 0x80},
    {0x50, 0xdf, 2, 0xe, {0}, 0x3c, 0x80, 0x18, 0x28, 0x10, 0x10, -2048, -16384, 0x4000, 0x30, 0x8c},
    {0x51, 0xe0, 1, 0xf, {0}, 0x3c, 0x200, 0x18, 0x20, 0x10, 0x10, -2048, 0x4000, -16384, 0x30, 0x80},
    {0x55, 0xe0, 1, 0x10, {0}, 0x3c, 0x40, 0x20, 0x28, 8, 8, -2048, 0x3800, 0x7800, 0x2f, 0x80},
    {0x56, 0xe0, 1, 0x10, {0}, 0x3c, 0x40, 0x20, 0x28, 8, 8, -2048, -26624, -10240, 0x2f, 0x80},
    {0x4d, 0xe6, 1, 8, {0}, 0x41, 0x10, 0x18, 0x1c, 4, 4, -8192, 0x4000, -16384, 0x32, 0x80},
    {0x4c, 0xe6, 1, 8, {0}, 0x41, 0x10, 0x18, 0x1c, 4, 4, -8192, -16384, 0x4000, 0x32, 0x8c},
    {0xa2, 0xc2, 1, 0xa, {0}, 0x2d, 0x800, 0x20, 0x30, 0x10, 0x10, -4096, 0, -4096, 0x3f, 0x8c},
    {0xa3, 0xde, 1, 0xa, {0}, 0x2d, 0x800, 0x30, 0x40, 0x20, 0x20, -2048, 0, -4096, 0x3f, 0x8c},
    {0x3b, 0x10, 2, 3, {0}, 0x3c, 0x80, 0x24, 0x28, 0x10, 0x10, -2048, -16384, 0x4000, 0x30, 0x8c},
    {0x3c, 0x4c, 2, 3, {0}, 0x3c, 0x80, 0x24, 0x28, 0xc, 0x10, -2730, 0x4000, -16384, 0x31, 0x38},
    {0x3e, 0xf, 2, 1, {0}, 0x3c, 0x40, 0x26, 0x2a, 8, 0x10, -4096, -16384, 0x4000, 0x33, 0x8d},
    {0x3d, 0x4e, 1, 2, {0}, 0x3c, 0x100, 0x2c, 0x38, 4, 4, -16384, 0, -1, 0x32, 0xf8},
    {0x81, 0x81, 1, 6, {0}, 0x3c, 0x800, 0x40, 0x50, 0x20, 0x28, -2048, 0, -1, 0x32, 0xf8},
    {0x82, 0x83, 1, 7, {0}, 0x3c, 0x1000, 4, 0x14, 0x10, 0x18, -4096, 0, -1, 0x32, 0xf8},
    {0xa4, 0xc3, 1, 0xb, {0}, 0x2d, 0x800, 0x50, 0x70, 0x20, 0x30, -2048, 0, -1, 0x32, 0xf8},
    {0, 0, 0, 0, {0}, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}};

static inline u16 func_0202815c_inline(u32 a0) {
    gRandContext.mValue = gRandContext.mMultiplier * gRandContext.mValue + gRandContext.mIncrement;
    return (gRandContext.mValue >> 16) * a0 >> 16;
}

s32 UnkStruct_020287f4::func_0202815c(s32 a1, s32 a2, s32 a3) {
    struct Unk02028700 b __attribute__((aligned(4)));

    s32 e = func_02028130(this);
    if (e < 0) {
        return -1;
    }
    for (s32 i = 0; i < 4; i++) {
        b.mUnk_1c[i] = 0;
        b.mUnk_2c[i] = 0;
        b.mUnk_40[i] = 0;
        b.mUnk_50[i] = 0;
    }
    b.mUnk_88 = 0x30;
    b.mUnk_bc = 0;
    b.mUnk_00 = a2;
    b.mUnk_04 = a3;
    b.mUnk_60 = 0x3c;
    s32 f;
    s32 g;
    struct Unk02096e1c *c = func_02028700(a1, &b);
    if (c != 0) {
        f = c->mUnk_02;
        g = c->mUnk_04;
    }
    switch (a1) {
        case 0x3d:
            b.mUnk_6b = 0x10;
            b.mUnk_90 = 0x800;
            b.mUnk_84 = 0xc000;
            b.mUnk_8c = 0x2800;
            b.mUnk_86 = 0x18;
            b.mUnk_8a = 8;
            b.mUnk_8b = 0x34;
            break;
        case 0x41:
            f = 0x50;
            g = 4;
            b.mUnk_68 = 0xc;
            b.mUnk_69 = 0x10;
            b.mUnk_6a = 4;
            b.mUnk_a0 = -8;
            b.mUnk_a2 = 0;
            b.mUnk_a4 = 0x68;
            b.mUnk_a6 = 0x3c;
            b.mUnk_00 = 0xe8;
            b.mUnk_04 = 0xa0;
            b.mUnk_8a = 0x1c;
            b.mUnk_8b = 0x28;
            break;
        case 0x42:
            f = 0x50;
            g = 4;
            b.mUnk_68 = 0xc;
            b.mUnk_69 = 0x10;
            b.mUnk_6a = 4;
            b.mUnk_a0 = -4;
            b.mUnk_a2 = 0;
            b.mUnk_a4 = 0x58;
            b.mUnk_a6 = 0x38;
            b.mUnk_00 = 0xe4;
            b.mUnk_04 = 0x80;
            b.mUnk_7a = 0;
            b.mUnk_8a = 0x20;
            b.mUnk_8b = 0x28;
            break;
        case 0x45:
            b.mUnk_60 = 0x3c;
            b.mUnk_00 = 0xec;
            b.mUnk_04 = 0xb0;
            f = 0x40;
            g = 3;
            b.mUnk_b8 = mUnk_4e8.func_02029a60(0x2123);
            b.mUnk_6a = 5;
            b.mUnk_68 = 0x18;
            b.mUnk_69 = 0x1c;
            break;
        case 0x46:
            b.mUnk_60 = 0x3c;
            b.mUnk_00 = 0xf8;
            b.mUnk_04 = 0x8c;
            f = 0x40;
            g = 3;
            b.mUnk_b8 = mUnk_4e8.func_02029a60(0x2124);
            b.mUnk_6a = 5;
            b.mUnk_68 = 0x14;
            b.mUnk_69 = 0x16;
            break;
        case 0x81:
            b.mUnk_90 = 0;
            b.mUnk_86 = 0x30;
            b.mUnk_6b = 0x10;
            b.mUnk_8a = 4;
            b.mUnk_8b = 0x20;
            break;
        case 0x82:
            b.mUnk_90 = 0;
            b.mUnk_8c = 0x1400;
            b.mUnk_86 = 0x10;
            b.mUnk_6b = func_0202815c_inline(0x10);
            b.mUnk_8a = 0x30;
            b.mUnk_8b = 0x40;
            break;
        case 0xa4:
            b.mUnk_90 = 0;
            b.mUnk_86 = 0x10;
            b.mUnk_6b = 0x10;
            b.mUnk_8a = 4;
            b.mUnk_8b = 0x20;
            break;
        case 0xa2:
        case 0xa3:
            b.mUnk_90 = 0;
            b.mUnk_86 = 8;
            b.mUnk_6b = 8;
            b.mUnk_8a = 4;
            b.mUnk_8b = 0xc;
            break;
        case 0x4b:
            f = 0xe7;
            g = 4;
            b.mUnk_68 = 6;
            b.mUnk_69 = 8;
            b.mUnk_6a = 4;
            b.mUnk_a0 = 0;
            b.mUnk_a2 = -0x10;
            b.mUnk_a4 = 0x64;
            b.mUnk_a6 = 0x2c;
            b.mUnk_00 = 0xe0;
            b.mUnk_04 = 0x88;
            b.mUnk_7a = 0x1c00;
            b.mUnk_8a = 0x30;
            b.mUnk_8b = 0x40;
            break;
        case 0x4e:
            b.mUnk_8a = 0x10;
            b.mUnk_8b = 0x20;
            break;
        case 0x4f:
            b.mUnk_8a = 0xc;
            b.mUnk_8b = 0x18;
            break;
    }
    for (s32 i = 0; i < g; i++) {
        b.mUnk_1c[i] = &mUnk_874->mUnk_10[f + i];
        b.mUnk_2c[i] = &mUnk_87c->mUnk_10[b.mUnk_1c[i]->mUnk_11];
    }
    for (s32 i = 0; i < g; i++) {
        b.mUnk_40[i] = 0;
        b.mUnk_50[i] = 0;
        if (b.mUnk_1c[i] != 0) {
            s32 h = func_02026a20(this, b.mUnk_1c[i]);
            if (h != 0) {
                b.mUnk_40[i] = mUnk_4e8.func_02029a00(h);
                b.mUnk_50[i] = mUnk_4e8.func_02029a30(h + 1);
            }
        }
    }
    b.mUnk_64 = a1;
    CEnvEffMassEmitter *d = new CEnvEffMassEmitter();
    d->func_v6();
    d->func_v7((struct Unk02033348B *) &b);
    d->mUnk_04 = c != 0       ? c->mUnk_1a
                 : a1 == 0x41 ? 0x100
                 : a1 == 0x42 ? 0x8c
                 : a1 == 0x45 ? 0x100
                 : a1 == 0x46 ? 0x8c
                              : 0x800;
    mUnk_00[e] = d;
    if (d != 0) {
        mUnk_80[e] = a1;
    }
    return e;
}

struct Unk02096e1c *UnkStruct_020287f4::func_02028700(s32 a1, struct Unk02028700 *a2) {
    struct Unk02096e1c *v1;
    struct Unk02096e1c *v2;
    s32 v3;

    v1 = (struct Unk02096e1c *) data_02096e1c;
    v2 = 0;
    for (v3 = 0x4a; v3 != 0; v3 = v1->mUnk_00) {
        if (v3 == a1) {
            v2 = v1;
            break;
        }
        v1++;
    }
    if (!v2) {
        return v2;
    }
    a2->mUnk_6a = v2->mUnk_06;
    a2->mUnk_60 = v2->mUnk_08;
    a2->mUnk_70 = v2->mUnk_0a;
    a2->mUnk_6c = v2->mUnk_0c;
    a2->mUnk_6e = v2->mUnk_0e;
    a2->mUnk_68 = v2->mUnk_10;
    a2->mUnk_69 = v2->mUnk_11;
    a2->mUnk_74 = v2->mUnk_12;
    a2->mUnk_78 = v2->mUnk_14;
    a2->mUnk_7a = v2->mUnk_16;
    a2->mUnk_88 = v2->mUnk_18;
    return v2;
}

void func_0202878c(s32 a0) {
    ((UnkStruct_020287f4 *) a0)->mUnk_7f8.func_02023088();
}

typedef s32 (*FN)(...);
s32 func_02029a60(...);
s32 func_02029a00(...);
s32 func_02029a30(...);

void UnkStruct_020287f4::func_020287a0(s32 a1, s32 a2) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    v1 = a1 << 0xc;
    v2 = a2 << 0xc;
    mUnk_7f8.mUnk_1c = (s32) ((((s64) v1 << 0xc) / 0x64000));
    mUnk_7f8.mUnk_20 = (s32) ((((s64) v2 << 0xc) / 0x64000));
}

void UnkStruct_020287f4::func_020287f4(struct Unk020031ac a1, struct Unk020031ac a2) {
    mUnk_7f8.mUnk_34.mUnk_00 = a1.mUnk_00;
    mUnk_7f8.mUnk_34.mUnk_04 = a1.mUnk_04;
    mUnk_7f8.mUnk_3c.mUnk_00 = a2.mUnk_00;
    mUnk_7f8.mUnk_3c.mUnk_04 = a2.mUnk_04;
}

void UnkStruct_020287f4::func_02028820(s32 a1, s32 a2) {
    u16 v1;

    mUnk_7f8.mUnk_02 = a1;
    v1 = a2;
    mUnk_7f8.mUnk_10 = v1;
    if (mUnk_7f8.mUnk_04 == 0xffff) {
        mUnk_7f8.mUnk_04 = v1;
    }
    if (a1 == 0x26) {
        mUnk_7f8.mUnk_2c = 0;
        mUnk_7f8.mUnk_30 = 0x800;
    }
    data_020b6468.func_020237f0(((UnkStruct_02023088 *) &mUnk_7f8));
}

void UnkStruct_020287f4::func_02028880(s32 a1, struct Unk020031ac a2, struct Unk020031ac a3, s32 a4) {
    UnkStruct_02023088 b0;

    b0.mUnk_02 = a1;
    b0.mUnk_34.mUnk_00 = a2.mUnk_00;
    b0.mUnk_34.mUnk_04 = a2.mUnk_04;
    b0.mUnk_3c.mUnk_00 = a3.mUnk_00;
    b0.mUnk_3c.mUnk_04 = a3.mUnk_04;
    b0.mUnk_04 = a4;
    data_020b6468.func_020237f0(&b0);
}

void UnkStruct_020287f4::func_020288e4(u32 a1, s32 a2) {
    mUnk_7f8.mUnk_64 = (u16) a1;
    mUnk_7f8.mUnk_04 = a2;
}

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

void func_020288f8(struct Unk020288f8 *a0, s32 a1, s32 a2, u16 a3, u16 a4, s32 a5) {
    struct Unk020288f8B *v1 __attribute__((aligned(4)));
    s32 v3;

    v1 = &a0->mUnk_498;
    v3 = 0;
    while (v3 < 4) {
        if (v1->mUnk_00 == 0) {
            v1->mUnk_0c = (s32) ((((s64) (a5 << 0xc) << 0xc) / 0x64000));
            v1->mUnk_0a = a4;
            v1->mUnk_08 = a3;
            v1->mUnk_04 = a2;
            v1->mUnk_10 = a1;
            v1->mUnk_00 = 1;
        }
        v3++;
    }
}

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

void func_02028980(struct Unk020232c8 *a0, struct Unk020289b8B *a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v3;
    struct Unk020289b8B *v4;
    struct Unk020289b8 *v2;

    v1 = 0;
    v2 = &a0->mUnk_98.mUnk_400;
    while (v1 < 4) {
        v1++;
        v3 = v2->mUnk_00;
        if (v3 == 1) {
            v4 = v2->mUnk_10;
            if (v4 == a1) {
                v2->mUnk_10 = 0;
                v2->mUnk_00 = 0;
            }
        }
    }
}

void func_020289b8(struct Unk020232c8 *a0, s32 a1) {
    s32 y;
    s32 x;
    struct Unk020289b8 *q;
    CActor *p;
    s32 m;
    s32 i;
    struct Unk020031ac v __attribute__((aligned(4)));

    q = &a0->mUnk_98.mUnk_400;
    p = (CActor *) q->mUnk_10;
    v.mUnk_00 = 0;
    v.mUnk_04 = 0;
    if (a1 > 3) {
        return;
    }
    if (!p) {
        return;
    }
    UnkStruct_02023088 f;
    f.mUnk_02 = 0x5e;
    for (m = 1, i = 0; i < 4; m <<= 1, i++) {
        UnkStruct_020126e4 *d = &p->mUnk_20;
        if (m & d->mUnk_84) {
            s16 *e = (s16 *) d->func_020126e4(i);
            if (e) {
                x = e[0];
                y = e[1];
                v.mUnk_00 = p->func_v11()->mUnk_00 + (x << 4);
                s32 h = p->mUnk_f0.mUnk_04 + p->mUnk_f0.mUnk_08;
                v.mUnk_04 = p->func_v11()->mUnk_04 - h + (y << 4);
                f.mUnk_34.mUnk_00 = v.mUnk_00;
                f.mUnk_34.mUnk_04 = v.mUnk_04;
                f.mUnk_0a = q->mUnk_08;
                f.mUnk_18 = q->mUnk_0c;
                data_020b6468.func_020237f0((&f));
            }
        }
    }
    if (p->mUnk_20.func_ov003_020efebc_inline() == 1) {
        func_02028980(a0, q->mUnk_10);
    }
}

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

// non-matching: regs, sched
void UnkStruct_020287f4::func_02028af4(s32 a1, s32 a2) {
    u32 v2;
    struct Unk02025d04_2 *v5;

    s32 v1 __attribute__((aligned(4))) = 0;
    while (v1 < 2) {
        v2 = func_020267c4(0xeb, v1, 0);
        if (v2 != -1) {
            v5 = (Unk02025d04_2 *) (mUnk_00[v2]);
            v5->mUnk_00->mUnk_64(v5, (u16) a1, (u16) a2);
        }
        v1++;
    }
    mUnk_7f4 = a1;
}

s32 CEnvEffectBase::func_v25(s32 a1, s32 a2) {}

void UnkStruct_020287f4::func_02028b70(s32 a1, s32 a2, s32 a3, class CSkyActor *a4, s32 a5) {
    s32 v2;
    s32 v1;

    if (a1 == 0x3b || a1 == 0x3e || a1 == 0x3c || a1 == 0x81 || a1 == 0x82 || a1 == 0x84 || a1 == 0x41 || a1 == 0x42 ||
        a1 == 0x45 || a1 == 0x46 || a1 == 0x49 || a1 == 0x4a || a1 == 0x4b || a1 == 0x4c || a1 == 0x4d || a1 == 0x4e ||
        a1 == 0x4f || a1 == 0x50 || a1 == 0x51 || a1 == 0x55 || a1 == 0x56 || a1 == 0x3d) {
        func_0202815c(a1, a2, a3);
        return;
    }
    if (a1 == 0x26 || a1 == 0x83 || a1 == 0x87 || a1 == 0x86 || a1 == 0xf8 || a1 == 0xf9 || a1 == 0xfb || a1 == 0xfc ||
        a1 == 0x17 || a1 == 0x88 || a1 == 0xa0 || a1 == 0x8a || a1 == 0x8b || a1 == 0x9c || a1 == 0x95 || a1 == 0x92 ||
        a1 == 0x93 || a1 == 0x94 || a1 == 0x52 || a1 == 0x9e || a1 == 0x9f || a1 == 0x5b || a1 == 0x5c || a1 == 0x5d ||
        a1 == 0x53 || a1 == 0x54 || a1 == 0x8f || a1 == 0x9b || a1 == 0xe || a1 == 0x96 || a1 == 0x97 || a1 == 0x98 ||
        a1 == 0x99 || a1 == 0x7f || a1 == 0x80 || a1 == 0x85 || a1 == 0x7e) {
        UnkStruct_02023088 b0;

        v1 = a2 << 0xc;
        v2 = a3 << 0xc;
        if (a5 != -1) {
            b0.mUnk_6c = a5;
        }
        b0.mUnk_02 = a1;
        b0.mUnk_34.mUnk_00 = v1;
        b0.mUnk_34.mUnk_04 = v2;
        b0.mUnk_78 = a4;
        func_020237f0((&b0));
        return;
    }
    func_02023648(a1);
}

void UnkStruct_020287f4::func_02028cec(s32 a1, s32 a2, s32 a3, s32 a4) {
    func_02028b70(a1, a2, a3, 0, a4);
}

void UnkStruct_020287f4::func_02028d10(u32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    CEnvEffectEmitterBase *v2;
    CEnvEffectEmitterBase *v3;
    CEnvEffectEmitterBase *v4;
    s32 v5;
    CEnvEffectBase *v6;
    CEnvEffectBase *v7;
    s32 v8;
    CEnvEffectBase *v9;

    for (v1 = 0; v1 < 0x14; v1++) {
        v2 = mUnk_3f4[v1];
        if (v2 && a1 == v2->func_v2()) {
            v3 = mUnk_3f4[v1];
            if (a2 == v3->func_v3()) {
                v4 = mUnk_3f4[v1];
                v4->func_v18(a3, a5, a4);
            }
        }
    }
    for (v5 = 0; v5 < 0x54; v5++) {
        v6 = mUnk_100[v5];
        if (v6 && a1 == v6->func_v4()) {
            v7 = mUnk_100[v5];
            if (a2 == v7->mUnk_78) {
                v7->func_v26(a3, a5, a4);
            }
        }
    }
    v8 = func_020267c4(a1, a2, 0);
    if (v8 == -1) {
        return;
    }
    v9 = mUnk_00[v8];
    v9->func_v26(a3, a5, a4);
}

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

s32 UnkStruct_020287f4::func_02028f20(s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    struct Unk0209745cA *v3;
    s32 v4;

    v1 = 0;
    s32 v2 = 0;
    v3 = (struct Unk0209745cA *) data_0209745c;
    while (v2 < 0x81) {
        if (v3->mUnk_00 == a1) {
            v4 = func_02026a20(this, &mUnk_874->mUnk_10[v3->mUnk_04]);
            if (mUnk_4e8.func_02029a00(v4) != 0 && mUnk_4e8.func_02029a30(v4 + 1) != 0) {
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

struct Unk0209745c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x6];
};

void func_02028fb4(struct Unk02028fb4 *a0, s32 a1) {
    struct Unk0209745c *v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v4;

    v1 = ((struct Unk0209745c *) &data_0209745c);
    v2 = 0;
    while (v2 < 0x81) {
        if (v1->mUnk_00 == a1) {
            v4 = func_02026a20((void *) a0, (struct Unk02026a20 *) (v1->mUnk_04 * 0x28 + (a0->mUnk_874 + 0x10)));
            func_0202a130((UnkStruct_02029a00 *) (&a0->mUnk_e8)->mUnk_400, v4);
            func_0202a160((UnkStruct_02029a00 *) (&a0->mUnk_e8)->mUnk_400, v4 + 1);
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

struct BfTex {
    u32 lo : 16;
    u32 hi : 16;
};
static inline u32 Low16(u32 x) {
    return (x << 16) >> 16;
}
static inline u32 Off(u32 x) {
    return ((x << 16) >> 16) << 3;
}
static inline u16 Lo(s32 x) {
    return x;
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
