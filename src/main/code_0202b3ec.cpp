#include "main/code_0202b3ec.h"
#include "fixed_arctangent.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_02029ac4.h"
#include "main/code_0203068c.h"
#include "main/code_0203271c.h"
#include "mi_dma_itcm.h"
#include "main/code_0202f9c8.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_inlines.h"
#include "main/code_0202bfd0.h"
#include "code_020714b8.h"
#include "code_0207178c.h"
#include "fixed_vector_operations.h"
#include "fx_vec.h"
#include "main/code_02013b3c.h"
#include "matrix_4x3_basic_2.h"
#include "main/code_0202ccb0.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02023f64.h"
#include "main/code_02010000.h"
#include "main/code_0202d984.h"
#include "main/code_0202d9c8.h"
#include "main/code_02026a44.h"
#include "ov005/code_020d00c0_ov005.h"
#include "main/code_02023108.h"
#include "code_0207638c.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"

struct Unk0202b3ecZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0202b3ecY {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

void CEnvEffectEncounter::func_v7(struct Unk02033348B *a1) {
    struct Unk02034400 *p1 = (struct Unk02034400 *) a1;
    s32 v1 __attribute__((aligned(4)));
    struct Unk020292c4B *v2;
    struct Unk020292c4C *v3;
    s32 v4;
    struct Unk0202b684Y *v7;
    s32 v6;
    s32 v8;
    struct Unk0202b684Y *v5;
    struct Unk0202b3ecZ sp8;
    struct Unk0202b3ecY sp10;

    mUnk_ec = p1->mUnk_28;
    func_02029678(p1->mUnk_08, p1->mUnk_0c, p1->mUnk_14, p1->mUnk_18, 0);
    mUnk_88 = p1->mUnk_08;
    mUnk_8c = p1->mUnk_0c;
    mUnk_90 = p1->mUnk_14;
    mUnk_94 = p1->mUnk_18;
    v1 = mUnk_90;
    mUnk_98 = v1 / 2;
    mUnk_9a = mUnk_94;
    v2 = p1->mUnk_00;
    v3 = (Unk020292c4C *) (p1->mUnk_04);
    mUnk_80 = 8 << v2->mUnk_20;
    mUnk_84 = 8 << v2->mUnk_24;
    mUnk_a8.mUnk_00 = v2;
    mUnk_a8.mUnk_04 = v3;
    mUnk_a8.mUnk_14 = p1->mUnk_20 + 0x10;
    mUnk_a8.mUnk_08 = 0;
    mUnk_a8.mUnk_0c = 0;
    mUnk_a8.mUnk_10 = 0;
    mUnk_a8.mUnk_18 = 0x1f;
    mUnk_a8.mUnk_1c = 0;
    mUnk_a8.mUnk_20 = 0x7fff;
    func_02029298((struct Unk02029298B *) &mUnk_a8);
    sp10.mUnk_02 = 2;
    sp10.mUnk_00 = 0;
    sp10.mUnk_0a = 0;
    sp10.mUnk_08 = 0;
    sp10.mUnk_14 = 0;
    sp10.mUnk_18 = 0;
    sp10.mUnk_04 = 0x70;
    sp10.mUnk_0c = mUnk_90;
    sp10.mUnk_0e = mUnk_94;
    sp10.mUnk_10 = mUnk_80;
    sp10.mUnk_12 = mUnk_84;
    func_020293ec((struct Unk020293ecB *) &sp10, 0);
    v4 = mUnk_ec;
    if (v4 == 0xf2 || v4 == 0xf5 || v4 == 0xf6) {
        mUnk_f0 = 1;
        mUnk_f4 = 3;
    } else if (v4 == 0xf7) {
        mUnk_f0 = 3;
        mUnk_f4 = 3;
    } else {
        mUnk_f0 = 8;
        mUnk_f4 = 3;
    }
    mUnk_104 = (struct Unk0202b684Y *) func_020010ec(mUnk_f0 * 0x358, 4);
    v7 = mUnk_104;
    for (v6 = 0; v6 < mUnk_f0; v7++, v6++) {
        v7->mUnk_00 = 0;
        v7->mUnk_06 = mUnk_f4;
        v7->mUnk_02 = v6 * 0x4;
        for (v8 = 0; v8 < mUnk_f4; v8++) {
            ((CEnvEffectEncounter *) this)->func_0202b27c(&v7->mUnk_08[v8]);
        }
    }
    sp8.mUnk_00 = mUnk_88 * 0x1000;
    sp8.mUnk_04 = mUnk_8c * 0x1000;
    ((UnkVirtuals *) this)->func_v10(&sp8, -1);
    mUnk_58 = (mUnk_f4 << 2) * (mUnk_f0 << 2);
    mUnk_74 = 0x78;
    mUnk_f8 = 0;
    mUnk_fc = 0x1000;
    mUnk_100 = 0x1000;
}

void CEnvEffectEncounter::func_v9() {
    void *v1;

    CEnvEffectBase::func_v9();
    v1 = mUnk_104;
    if (v1 != 0) {
        FreeObject(v1);
        mUnk_104 = 0;
    }
    mUnk_70 = 0;
}

void CEnvEffectEncounter::func_v8(u32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk0202b684Y *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0202b684Z *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;

    if (mUnk_10 == 0) {
        func_v20();
    }
    v1 = mUnk_74;
    if (v1 == 0) {
        mUnk_0c = 1;
        return;
    }
    mUnk_74 = v1 - 1;
    v2 = 0;
    if (mUnk_f0 > 0) {
        v3 = 0;
        do {
            v4 = (struct Unk0202b684Y *) ((u8 *) mUnk_104 + v3);
            v5 = v4->mUnk_02;
            if (v5 != 0) {
                v4->mUnk_02 = v5 - 1;
            } else {
                v6 = 0;
                v7 = v4->mUnk_06;
                if (v7 > 0) {
                    v8 = v4->mUnk_08;
                    do {
                        v9 = v8->mUnk_04;
                        if (v9 != 0) {
                            v8->mUnk_04 = v9 - 1;
                        } else {
                            v10 = func_02030960(&v8->mUnk_88);
                            v11 = v8->mUnk_88.mUnk_0c;
                            v12 = mUnk_fc;
                            v8->mUnk_48 = (s32) (((s64) v11 * v12 + 0x800) >> 12);
                            v13 = v8->mUnk_88.mUnk_10;
                            v14 = mUnk_100;
                            v8->mUnk_4c = (s32) (((s64) v13 * v14 + 0x800) >> 12);
                            v15 = v8->mUnk_08;
                            if (v15 == 0) {
                                if (v10 == 1) {
                                    v8->mUnk_08 = 1;
                                }
                            } else if (v15 == 1) {
                                if (func_02030e3c(&v8->mUnk_c8, 0) == 1) {
                                    v8->mUnk_0c = 0;
                                } else {
                                    v8->mUnk_0c = v8->mUnk_c8.mUnk_04;
                                }
                            }
                            v8->mUnk_2c = v8->mUnk_2c + v8->mUnk_30;
                            v8->mUnk_30 = v8->mUnk_30 + v8->mUnk_38;
                            v8->mUnk_38 = v8->mUnk_38 + v8->mUnk_34;
                            if (mUnk_ec != 0xf7) {
                                v16 = FX_SinCosTable_[(v8->mUnk_14 >> 4) * 2];
                                v17 = v8->mUnk_24;
                                v8->mUnk_28 = v8->mUnk_28 + (s32) (((s64) v16 * v17 + 0x800) >> 12);
                            }
                        }
                        v8++;
                        v6++;
                    } while (v6 < v4->mUnk_06);
                }
            }
            v18 = v2 + 1;
            v2 = v18;
            v19 = mUnk_f0;
            v3 += 0x358;
        } while (v18 < v19);
    }
    mUnk_70 = mUnk_70 + 1;
}

typedef s32 (*FN)(...);

// non-matching: regs, sched
void CEnvEffectEncounter::func_v3(IDrawableListener *a1) {
    IDrawableListener *p1 = a1;
    IDrawableListener *v1 __attribute__((aligned(4)));
    struct Unk0202b684Y *v2;
    s32 v3;
    struct Unk0202b684Z *v5;
    s32 v4;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    IDrawableListener *v15;

    v1 = p1;
    if (mUnk_3c[0] != 0) {
        v2 = mUnk_104;
        for (v3 = mUnk_f0 - 1; v3 >= 0; v3--) {
            if (v2->mUnk_02 != 0) {
                v2++;
            } else {
                v4 = 0;
                v5 = v2->mUnk_08;
                while (v4 < (v7 = v2->mUnk_06)) {
                    if (v5->mUnk_04 != 0) {
                        v5++;
                    } else {
                        v8 = mUnk_9e;
                        if (v8 < v5->mUnk_0c) {
                            v5->mUnk_0c = v8;
                        }
                        if (v5->mUnk_0c != 0) {
                            G3_MtxMode(3);
                            G3_Identity();
                            G3_MtxMode(1);
                            mUnk_a8.mUnk_14 = (0x20 - v3);
                            mUnk_a8.mUnk_18 = v5->mUnk_0c;
                            func_020292c4(&mUnk_a8);
                            MI_SendGXCommand(3, (const void *) mUnk_1c, mUnk_24);
                            G3_PushMtx();
                            v9 = mUnk_98 * 0x1000;
                            v11 = mUnk_9a * 0x1000;
                            v10 = v5->mUnk_48;
                            v12 = v5->mUnk_4c;
                            v13 = v5->mUnk_1c + (v5->mUnk_2c >> 0xc);
                            G3_Translate((v5->mUnk_28 >> 0xc) + v5->mUnk_18, v13, v3);
                            G3_Translate(-((s32) (((s64) v9 * v10 + 0x800) >> 12) >> 0xc),
                                         -((s32) (((s64) v11 * v12 + 0x800) >> 12) >> 0xc), 0);
                            v14 = v5->mUnk_4c;
                            G3_Scale(v5->mUnk_48, v14, 0x1000);
                            MI_SendGXCommand(3, (const void *) mUnk_28[0], mUnk_3c[0]);
                            G3_PopMtx(1);
                            v5++;
                        }
                    }
                    v4++;
                }
                v2++;
            }
        }
    }
    G3_MtxMode(3);
    G3_Identity();
    G3_MtxMode(1);
    v15 = v1;
    if (!v15) {
        return;
    }
    v15->func_v0();
}

void CEnvEffectEncounter::func_v19() {
    CEnvEffectBase::func_v18(1, -1);
}

void CEnvEffectEncounter::func_v20() {}

void CEnvEffectEncounter::func_v10(struct Unk0202ba6cW *a1, s32 a2) {
    struct Unk0202b684Y *row = mUnk_104;

    if (mUnk_f8 == 0) {
        mUnk_88 = a1->mUnk_00 >> 0xc;
        mUnk_8c = a1->mUnk_04 >> 0xc;
        for (s32 i = 0; i < mUnk_f0; i++) {
            for (s32 j = 0; j < mUnk_f4; j++) {
                s32 w;
                func_0202b27c(&row->mUnk_08[j]);
                if (mUnk_ec == 0xf2) {
                    row->mUnk_08[j].mUnk_18 = mUnk_88 + j * 0x10;
                    w = (mUnk_f4 * 0x10 + 0xe) / 2;
                    row->mUnk_08[j].mUnk_1c = mUnk_8c - i * 8;
                    row->mUnk_08[j].mUnk_1c = mUnk_8c - 0x18 - data_020c20bc_inline(8);
                } else if (mUnk_ec == 0xf6 || mUnk_ec == 0xf7) {
                    row->mUnk_08[j].mUnk_18 = mUnk_88;
                    w = mUnk_98 + (4 - data_020c20bc_inline(8));
                    row->mUnk_08[j].mUnk_1c = mUnk_8c - 0x18 - data_020c20bc_inline(8);
                } else {
                    row->mUnk_08[j].mUnk_18 = mUnk_88 + j * 0xc;
                    s32 n = mUnk_f4 * 0xc;
                    w = (n + mUnk_90) / 2;
                    row->mUnk_08[j].mUnk_1c = mUnk_8c + 0x18 - i * 8 - data_020c20bc_inline(0x10);
                }
                if (mUnk_ec == 0xf7) {
                    w = 0;
                } else {
                    w -= mUnk_98;
                }
                row->mUnk_08[j].mUnk_18 -= w;
                row->mUnk_08[j].mUnk_14 = FX_Atan2Idx(row->mUnk_08[j].mUnk_18 - 0x80, row->mUnk_08[j].mUnk_1c - 0x60);
            }
            row++;
        }
        mUnk_f8 = 1;
    } else {
        s32 x = a1->mUnk_00;
        s32 y = a1->mUnk_04;
        for (s32 i = 0; i < mUnk_f0; i++) {
            for (s32 j = 0; j < mUnk_f4; j++) {
                s32 dx = (x >> 0xc) - row->mUnk_08[j].mUnk_18;
                s32 dy = (y >> 0xc) - row->mUnk_08[j].mUnk_1c;
                row->mUnk_08[j].mUnk_18 += dx;
                row->mUnk_08[j].mUnk_1c += dy;
            }
            row++;
        }
    }
}

void CEnvEffectEncounter::func_v11(struct Unk0202bd34B *a1, s32 a2) {
    mUnk_fc = a1->mUnk_00;
    mUnk_100 = a1->mUnk_04;
}

void CEnvEffectEncounter::func_v12(s32 a1, s32 a2) {
    mUnk_9e = a1;
}

s32 CEnvEffectEncounter::func_v4() {
    return mUnk_ec;
}

CEnvEffectEncounter::~CEnvEffectEncounter() {}

CEnvEffectLenzFlare::CEnvEffectLenzFlare() {
    mUnk_80 = 0;
    mUnk_84 = 0;
    mUnk_8c = 0;
    mUnk_88 = 0;
}

void CEnvEffectLenzFlare::func_v6() {
    CEnvEffectBase::func_v6();
    mUnk_80 = 0;
    mUnk_84 = 0;
    mUnk_ec = 0;
    mUnk_3cc = 0;
    mUnk_448 = 0;
    mUnk_450 = 0;
    mUnk_454 = 0;
    mUnk_458 = 0;
    mUnk_41c = mUnk_41e = mUnk_420 = 0x1f;
    func_02032ed8((CEnvEffectRain *) this, 0x40, 0x40, 0x80, 0x80);
}

extern const s16 data_0209be64[];
extern const struct Unk0209bdb8 data_0209be7a[];
extern const struct Unk0209bdd8 data_0209bebc;
extern const s32 data_0209bee4[];
extern const s32 data_0209bf10[];
extern const s32 data_0209bf3c[];

void CEnvEffectLenzFlare::func_v27(s32 a1) {
    s32 v1;
    struct Unk0202cadcE *v2;
    s32 v4;

    v1 = 0;
    mUnk_4c8->mUnk_00 = v1;
    mUnk_4c8->mUnk_02 = 0xb;
    mUnk_4c8->mUnk_04 = 0xb;
    mUnk_4c8->mUnk_6c2 = 0x1f;
    mUnk_4c8->mUnk_6c4 = 0x1000;
    mUnk_424 = 0xaab;
    mUnk_428 = v1;
    if (mUnk_3f4 > 0) {
        do {
            v2 = &mUnk_4c8->mUnk_08[v1];
            v2->mUnk_38 = 0;
            v2->mUnk_18 = 0x1f;
            if (mUnk_3cc == 1) {
                v2->mUnk_1a = 0x7fff;
                v2->mUnk_48 = -0x4000;
                func_02030620((struct Unk0209bdd8 *) &data_0209bebc, (struct Unk02030620 *) &v2->mUnk_50);
                v2->mUnk_50.mUnk_00.mUnk_00 = 1;
                v2->mUnk_3c = 0x1000;
            } else {
                v2->mUnk_1a = data_0209bf10[v1];
                v2->mUnk_48 = -(data_0209be64[v1] << 0xc);
                v2->mUnk_3c = data_0209bee4[v1];
            }
            v4 = v2->mUnk_48;
            v2->mUnk_4c = v4;
            v2->mUnk_00.x = v4;
            v2->mUnk_00.y = 0;
            if (mUnk_3cc == 1) {
                v2->mUnk_24 = 0;
                v2->mUnk_28 = 0x30;
            } else {
                v2->mUnk_24 = data_0209bf3c[v1];
                v2->mUnk_28 = v1 + 0x31;
            }
            v2->mUnk_2c = mUnk_88;
            v2->mUnk_30 = mUnk_8c + v1 * 0x20;
            v2->mUnk_00.y = 0;
            v2->mUnk_00.z = 0;
            v2->mUnk_34 = 0x1000;
            func_02030dc8((struct Unk0209bdb8 *) &data_0209be7a[2], (struct Unk02030ad0B *) &v2->mUnk_90);
            v1++;
        } while (v1 < mUnk_3f4);
    }
    ((UnkVirtuals *) this)->func_v25(0, 0);
}

const s16 data_0209be64[11] = {0x18, 0x1e, 0x26, 0x2e, 0x48, 0x5c, 0x64, 0x70, 0x82, 0x94, 0xa0};
const struct Unk0209bdd8 data_0209bebc = {0x1000, 0x1000, 0, 0xcc, 0x1199, 0x1000, 0x1199, 0x1000, 0, 0xcc};
const s32 data_0209bee4[11] = {0x1000, 0xb33, 0x1000, 0x800, 0x1000, 0x1000, 0x1000, 0x1800, 0x800, 0x1000, 0x1000};
const s32 data_0209bf10[11] = {0x2a9c, 0x5b3f, 0x23e8, 0x7fff, 0x7fff, 0x7fff, 0x7fff, 0x7fff, 0x5210, 0x5210, 0x5210};
const s32 data_0209bf3c[11] = {2, 1, 1, 1, 2, 2, 1, 1, 3, 0, 3};

extern const struct Unk0202c210Z data_0209be58;
const struct Unk0202c210Z data_0209be58 = {{0, 0, -4096}};

const u8 data_0209be50[8] = {0xb, 0xb, 4, 3, 0, 0, 0, 0};
const struct Unk0209bdb8 data_0209be7a[3] = {
    {2, {0, 0}, 0x1000, -128, 0}, {1, {0, 0}, 0, 0x80, 0x1000}, {2, {0, 0}, 0x20, -256, 0}};

void CEnvEffectLenzFlare::func_v7(struct Unk02033348B *a1) {
    struct Unk0202bfd0B *p1 = (struct Unk0202bfd0B *) a1;
    s32 v3;
    struct Unk0202cd98C *v4 __attribute__((aligned(4)));

    mUnk_48c.x = 0x100000;
    mUnk_48c.z = 0;
    mUnk_48c.y = 0;
    mUnk_414 = 0;
    mUnk_410 = 0;
    mUnk_408 = 0;
    mUnk_404 = 0;
    mUnk_4c8 = (struct Unk0202cadcB *) func_020010ec(0x6c8, 4);
    if (p1->mUnk_74 == 0xea) {
        mUnk_3cc = 1;
        mUnk_3f4 = 1;
        mUnk_438 = 0x33;
        mUnk_3ec = 0x1f;
    } else {
        mUnk_3cc = 0;
        mUnk_3f4 = 0xb;
        mUnk_438 = 0x1000;
        mUnk_43c = 0x3000;
        mUnk_3e8 = 0x28;
        mUnk_3ec = 1;
    }
    func_v5(0xeb);
    mUnk_440 = 0xe66;
    mUnk_444 = 0xe66;
    mUnk_f8 = p1->mUnk_10;
    mUnk_fc = p1->mUnk_14;
    func_02029678(p1->mUnk_08, p1->mUnk_0c, p1->mUnk_10->mUnk_0b, p1->mUnk_10->mUnk_0c, 0);
    func_02029624(p1->mUnk_00, p1->mUnk_04);
    func_02032e1c((struct Unk02032e1c *) this, (struct Unk02030ad0 *) p1->mUnk_10);
    for (v3 = 0; v3 < 4; v3++) {
        v4 = p1->mUnk_2c[v3];
        if (v4 != 0) {
            mUnk_104[v3] = v4;
            mUnk_114[v3] = p1->mUnk_3c[v3];
            mUnk_1a0[v3] = p1->mUnk_50[v3];
            mUnk_1b4[v3] = p1->mUnk_60[v3];
            func_02032ed8((CEnvEffectRain *) this, v3, mUnk_104[v3]->mUnk_0b, mUnk_104[v3]->mUnk_0c,
                          mUnk_104[v3]->mUnk_12);
            func_02032f8c((CEnvEffectRain *) this, v3, mUnk_1a0[v3], mUnk_1b4[v3]);
            func_02032fe8(v3, mUnk_104[v3]);
        }
    }
    func_v27(0);
    mUnk_3c8 = 0;
    mUnk_70 = 0;
    mUnk_9e = 0x1e;
    func_02033214();
    func_v17(1);
    func_v18(0, -1);
}

void CEnvEffectLenzFlare::func_v9() {
    void *v1;

    CEnvEffectBase::func_v9();
    v1 = mUnk_4c8;
    if (v1 == 0) {
        return;
    }
    FreeObject(v1);
    mUnk_4c8 = 0;
}

void CEnvEffectLenzFlare::func_v8(u32 a1) {
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v6;
    struct Unk0202cadcE *v14;
    s32 v15;
    Vec3 *v16;
    s32 v17;
    Vec3 *v18;
    Vec3 *v19;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v26;
    s32 v28;
    s32 v30;
    s32 v32;
    s32 v33;
    u32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v39;
    s32 v42;
    MtxFx43 b124;
    Vec3 b112;
    Vec3 b100;
    MtxFx43 b52;
    struct Unk0202c210Z b40;
    struct Unk0202c210Z b28;

    if (mUnk_14 == 0) {
        return;
    }
    if (mUnk_3c8 == 0) {
        mUnk_3c8 = 1;
        CEnvEffectBase::func_v18(1, -1);
        if (mUnk_3cc == 1) {
            mUnk_78 = 0;
        } else {
            mUnk_78 = 1;
        }
    }
    MTX_Identity43_(&b124);
    v1 = mUnk_424 >> 4 << 1;
    MTX_RotZ43_(&b124, ((s16 *) FX_SinCosTable_)[v1], ((s16 *) FX_SinCosTable_)[v1 + 1]);
    MTX_Identity43_(&mUnk_45c);
    v2 = mUnk_428 >> 4 << 1;
    MTX_RotY43_(&mUnk_45c, ((s16 *) FX_SinCosTable_)[v2], ((s16 *) FX_SinCosTable_)[v2 + 1]);
    func_020714b8(&b124, &mUnk_45c, &mUnk_45c);
    MTX_Identity43_(&b124);
    v4 = mUnk_42c >> 4 << 1;
    MTX_RotX43_(&b124, ((s16 *) FX_SinCosTable_)[v4], ((s16 *) FX_SinCosTable_)[v4 + 1]);
    func_020714b8(&b124, &mUnk_45c, &mUnk_45c);
    v6 = 0;
    if (mUnk_3f4 > 0) {
        b28 = data_0209be58;
        do {
            v14 = &mUnk_4c8->mUnk_08[v6];
            v14->mUnk_00.x = v14->mUnk_4c;
            MTX_MultVec43(&v14->mUnk_00, &mUnk_45c, &b100);
            MTX_Identity43_(&mUnk_498);
            v15 = mUnk_408 >> 4 << 1;
            MTX_RotY43_(&mUnk_498, ((s16 *) FX_SinCosTable_)[v15], ((s16 *) FX_SinCosTable_)[v15 + 1]);
            MTX_MultVec43(&mUnk_48c, &mUnk_498, &b112);
            v16 = &b112;
            VEC_Add(&b100, v16, v16);
            MTX_Identity43_(&b52);
            v17 = mUnk_404 >> 4 << 1;
            MTX_RotZ43_(&b52, ((s16 *) FX_SinCosTable_)[v17], ((s16 *) FX_SinCosTable_)[v17 + 1]);
            v18 = &b112;
            MTX_MultVec43(v18, &b52, v18);
            v14->mUnk_2c = (b112.x >> 0xc) + 0x80;
            v14->mUnk_30 = (-b112.y >> 0xc) + 0x18;
            if (v6 == 0) {
                if (mUnk_70 % 4 == 0) {
                    mUnk_444 = mUnk_440;
                    b40 = b28;
                    v19 = &b112;
                    VEC_Normalize(v19, v19);
                    mUnk_440 = VEC_DotProduct(&b112, (Vec3 *) &b40);
                }
            }
            v14->mUnk_4c = MUL_FIXED12_ROUNDED(mUnk_438, v14->mUnk_48);
            if (mUnk_3cc == 1) {
                func_0202ca08();
            } else if (v6 == 0) {
                v22 = v14->mUnk_90.mUnk_08;
                v21 = mUnk_3d0 == 1 ? 0xeeb : 0xf33;
                mUnk_3e8 = mUnk_440;
                if (mUnk_440 <= v21) {
                    if (mUnk_3d0 == 1) {
                        func_02030dc8((struct Unk0209bdb8 *) &data_0209be7a[0], &v14->mUnk_90);
                        v14->mUnk_90.mUnk_08 = v22;
                    }
                    mUnk_3d0 = 0;
                } else {
                    if (mUnk_10 == 0) {
                        if (mUnk_3d0 == 0) {
                            mUnk_3f0 = 0;
                            mUnk_3d0 = 1;
                            mUnk_3e8 = 0x28;
                            func_02030dc8((struct Unk0209bdb8 *) &data_0209be7a[1], &v14->mUnk_90);
                            v14->mUnk_90.mUnk_08 = mUnk_4c8->mUnk_6c2;
                        }
                    }
                    CEnvEffectBase::func_v18(1, -1);
                    v23 = mUnk_440;
                    v24 = v23 - mUnk_444;
                    if (v24 < 0) {
                        v24 = -v24;
                    }
                    if (v24 > 4) {
                        v26 = MUL_FIXED12_ROUNDED(0x1333 - v23, 0x4000) - 0x66;
                        v28 = MUL_FIXED12_ROUNDED(v26, v26);
                        v30 = MUL_FIXED12_ROUNDED(v28, 0x1800);
                        v32 = MUL_FIXED12_ROUNDED(v30, v30);
                        if (v32 > 0x5c00) {
                            v32 = 0x5c00;
                        }
                        v33 = v32 - mUnk_43c;
                        if (v33 < 0) {
                            v33 = -v33;
                        }
                        if (v33 > 0xd) {
                            mUnk_43c = v32 & ~7;
                        }
                    }
                }
                func_02030e3c(&v14->mUnk_90, 0);
                v34 = v14->mUnk_90.mUnk_04;
                v35 = v34;
                if (v34 <= 1) {
                    CEnvEffectBase::func_v18(0, -1);
                }
                mUnk_3ec = v35;
                v37 = mUnk_43c;
                v36 = mUnk_438;
                if (v36 < v37) {
                    v42 = MUL_FIXED12_ROUNDED(v36, 0x1099);
                    mUnk_438 = v42;
                    if (v42 >= mUnk_43c) {
                        mUnk_438 = mUnk_43c;
                    }
                } else if (v36 > v37) {
                    v39 = MUL_FIXED12_ROUNDED(v36, 0xf66);
                    mUnk_438 = v39;
                    if (v39 <= mUnk_43c) {
                        mUnk_438 = mUnk_43c;
                    }
                }
                mUnk_70++;
            }
            if (mUnk_3cc == 0) {
                v14->mUnk_34 = v14->mUnk_3c;
                v14->mUnk_18 = mUnk_3ec;
            } else {
                func_02030888(&v14->mUnk_50);
                v14->mUnk_34 = v14->mUnk_50.mUnk_00.mUnk_0c;
            }
            v6++;
        } while (v6 < mUnk_3f4);
    }
    mUnk_428 = (u16) -mUnk_408;
    if (mUnk_3cc != 0) {
        return;
    }
    func_0202ca60();
}

static inline s32 func_0202c7e4_mul(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800LL) >> 12);
}

void CEnvEffectLenzFlare::func_v3(IDrawableListener *a1) {
    IDrawableListener *v1 __attribute__((aligned(4)));
    s32 v3;
    s32 v4;
    s32 v9;
    struct Unk0202cadcE *v7;
    s32 v2;
    u32 v10;
    u32 v11;
    s32 v13;
    s32 v14;
    s32 v18;
    IDrawableListener *v19;

    v1 = a1;
    v2 = 0;
    if (mUnk_3c[0] != 0) {
        v3 = mUnk_10;
        if (v3 == 1) {
            v4 = mUnk_14;
            if (v4 == 1) {
                reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 4;
                *(vu16 *) 0x4000340 = 1;
                v7 = mUnk_4c8->mUnk_08;
                while (v2 < mUnk_3f4) {
                    G3_MtxMode(3);
                    G3_Identity();
                    G3_MtxMode(1);
                    v9 = v7->mUnk_24;
                    v10 = mUnk_3cc == 0 ? mUnk_4c8->mUnk_6c2 : mUnk_9e;
                    v11 = v7->mUnk_18;
                    if (v11 > v10) {
                        mUnk_27c[v9].mUnk_18 = v10;
                    } else {
                        mUnk_27c[v9].mUnk_18 = v11;
                    }
                    mUnk_27c[v9].mUnk_20 = v7->mUnk_1a;
                    mUnk_27c[v9].mUnk_14 = v7->mUnk_28;
                    mUnk_27c[v9].mUnk_1c = 0x800;
                    func_020292c4(&mUnk_27c[v9]);
                    MI_SendGXCommand(3, mUnk_1c, mUnk_24);
                    func_02029424(&mUnk_330[v9], 0);
                    G3_PushMtx();
                    v13 = func_0202c7e4_mul(mUnk_254[v9], v7->mUnk_34);
                    v14 = func_0202c7e4_mul(mUnk_268[v9], v7->mUnk_34);
                    G3_Translate(v7->mUnk_2c, v7->mUnk_30, 0);
                    s32 v20 = v13 >> 0xc;
                    s32 v21 = v14 >> 0xc;
                    G3_Translate(-v20, -v21, 0);
                    v18 = v7->mUnk_34;
                    G3_Scale(v18, v18, 0x1000);
                    MI_SendGXCommand(3, mUnk_28[0], mUnk_3c[0]);
                    G3_PopMtx(1);
                    v7++;
                    v2++;
                }
                reg_G3X_DISP3DCNT = reg_G3X_DISP3DCNT & 0xcffb;
            }
        }
    }
    v19 = v1;
    if (v19 == 0) {
        return;
    }
    v19->func_v0();
}

void CEnvEffectLenzFlare::func_0202ca08() {
    if (mUnk_440 <= 0xb99) {
        CEnvEffectBase::func_v18(0, -1);
    } else {
        CEnvEffectBase::func_v18(1, -1);
    }
    if (mUnk_10 != 0) {
        return;
    }
    mUnk_438 = 0x3c00;
    mUnk_3e8 = 0x28;
}

void CEnvEffectLenzFlare::func_0202ca60() {
    struct Unk0202cadcB *v1;
    u16 v4;

    v1 = mUnk_4c8;
    if (mUnk_10 == 1) {
        if (v1->mUnk_6be < 0xc00) {
            v1->mUnk_6be += 0x10;
        } else {
            v1->mUnk_6be = 0xc00;
        }
        v4 = 0x1000 - v1->mUnk_6be;
        v1->mUnk_6c2 = MUL_FIXED12_ROUNDED(v4, 0x1f000) >> 0xc;
        return;
    }
    if (v1->mUnk_6c0 >= 0x4b0) {
        v1->mUnk_6be = 0;
    } else {
        v1->mUnk_6c0++;
    }
}

extern const u8 data_0209be50[];
const u16 data_0209be98[6][3] = {{0x1f0, 0x1f0, 0x1f0}, {0x1f0, 0x1a0, 0x180}, {0x160, 0x160, 0x1e0},
                                 {0x100, 0x100, 0x140}, {0x1f0, 0x1f0, 0x1f0}, {0x1f0, 0x1f0, 0x1f0}};

s32 CEnvEffectLenzFlare::func_v25(s32 a1, s32 a2) {
    s32 v1;
    s32 v3;
    struct Unk0202cadcE *v4;

    mUnk_3e0 = a1;
    mUnk_3e4 = a2;
    v1 = mUnk_3cc;
    if (v1 == 0 && v1 == 0) {
        mUnk_3f4 = data_0209be50[a1];
    }
    mUnk_4d8 = 1;
    mUnk_41c = data_0209be98[mUnk_3e0][0];
    v3 = 0;
    mUnk_41e = data_0209be98[mUnk_3e0][1];
    mUnk_420 = data_0209be98[mUnk_3e0][2];
    v4 = mUnk_4c8->mUnk_08;
    for (; v3 < mUnk_3f4; v3++) {
        v4->mUnk_1a = (mUnk_41c >> 4) | (mUnk_41e >> 4 << 5) | (mUnk_420 >> 4 << 0xa);
        v4++;
    }
}

void CEnvEffMassPrimBase::func_v24(s32 a1) {
    mUnk_9e = 1;
    CEnvEffectBase::func_v18(0, -1);
    mUnk_e8 = 0;
}

void CEnvEffMassPrimBase::func_v23(s32 a1) {
    mUnk_9e = mUnk_9c;
    CEnvEffectBase::func_v18(1, -1);
    mUnk_e8 = 1;
}

void CEnvEffectLenzFlare::func_v28() {}

void CEnvEffectLenzFlare::func_v20() {
    func_v17(0);
    func_v18(0, -1);
}

void CEnvEffectLenzFlare::func_v19() {
    func_v17(1);
    func_v18(1, -1);
}

void CEnvEffectLenzFlare::func_v16(s32 a1) {
    mUnk_404 = a1;
}

void CEnvEffectLenzFlare::func_v15(s32 a1) {
    mUnk_408 = (u16) (-0x4000 - a1);
}

void CEnvEffectLenzFlare::func_v14(s32 a1) {
    mUnk_40c = (u16) -a1;
}

s32 CEnvEffectLenzFlare::func_v2(s32 a1, struct Unk020291bcB *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

void CEnvEffectLenzFlare::func_v29() {}

CEnvEffectLenzFlare::~CEnvEffectLenzFlare() {}

extern const struct Unk0209bdb8 data_0209bf68;

typedef s32 (*FN)(...);

extern const struct Unk0209bdb8 data_0209bf68;

s32 func_02029298(...);
s32 func_0202da6c(...);

typedef s32 (*FN)(...);

extern const u8 data_0209bf74[];
extern const u8 data_0209bf75[];
extern const u8 data_0209bf76[];
extern const u8 data_0209bf77[];
extern const u8 data_0209bf90[];
extern const u8 data_0209bfb0[];
extern const u8 data_0209bfd0[];
extern const u8 data_0209bfd4[];
extern const u8 data_0209bfd8[];
extern const u8 data_0209bfdc[];
extern const u8 data_0209bfe0[];

extern const u8 data_0209bf7c[];
extern const u8 data_0209bf80[];
extern const u8 data_0209bf82[];
extern const u8 data_0209bf84[];

typedef s32 (*FN)(...);

extern const u8 data_0209bff8[];
extern const u8 data_0209bffc[];
extern const u8 data_0209bffe[];
extern const u8 data_0209c000[];
