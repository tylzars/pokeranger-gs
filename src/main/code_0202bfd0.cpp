#include "main/code_0202bfd0.h"
#include "code_020714b8.h"
#include "code_0207178c.h"
#include "fixed_vector_operations.h"
#include "fx_vec.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203068c.h"
#include "matrix_4x3_basic_2.h"
#include "main/code_0203271c.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"

extern const struct Unk0202c210Z data_0209be58;
const struct Unk0202c210Z data_0209be58 = {{0, 0, -4096}};

const u8 data_0209be50[8] = {0xb, 0xb, 4, 3, 0, 0, 0, 0};
const struct Unk0209bdb8 data_0209be7a = {2, {0, 0}, 0x1000, -128, 0};
const struct Unk0209bdb8 data_0209be84 = {1, {0, 0}, 0, 0x80, 0x1000};

void func_0202bfd0(CEnvEffectLenzFlare *a0, struct Unk0202bfd0B *a1) {
    s32 v3;
    struct Unk0202cd98C *v4 __attribute__((aligned(4)));

    a0->mUnk_48c.x = 0x100000;
    a0->mUnk_48c.z = 0;
    a0->mUnk_48c.y = 0;
    a0->mUnk_414 = 0;
    a0->mUnk_410 = 0;
    a0->mUnk_408 = 0;
    a0->mUnk_404 = 0;
    a0->mUnk_4c8 = (struct Unk0202cadcB *) func_020010ec(0x6c8, 4);
    if (a1->mUnk_74 == 0xea) {
        a0->mUnk_3cc = 1;
        a0->mUnk_3f4 = 1;
        a0->mUnk_438 = 0x33;
        a0->mUnk_3ec = 0x1f;
    } else {
        a0->mUnk_3cc = 0;
        a0->mUnk_3f4 = 0xb;
        a0->mUnk_438 = 0x1000;
        a0->mUnk_43c = 0x3000;
        a0->mUnk_3e8 = 0x28;
        a0->mUnk_3ec = 1;
    }
    a0->func_v5(0xeb);
    a0->mUnk_440 = 0xe66;
    a0->mUnk_444 = 0xe66;
    a0->mUnk_f8 = a1->mUnk_10;
    a0->mUnk_fc = a1->mUnk_14;
    a0->func_02029678(a1->mUnk_08, a1->mUnk_0c, a1->mUnk_10->mUnk_0b, a1->mUnk_10->mUnk_0c, 0);
    a0->func_02029624(a1->mUnk_00, a1->mUnk_04);
    func_02032e1c((struct Unk02032e1c *) a0, (struct Unk02030ad0_6 *) a1->mUnk_10);
    for (v3 = 0; v3 < 4; v3++) {
        v4 = a1->mUnk_2c[v3];
        if (v4 != 0) {
            a0->mUnk_104[v3] = v4;
            a0->mUnk_114[v3] = a1->mUnk_3c[v3];
            a0->mUnk_1a0[v3] = a1->mUnk_50[v3];
            a0->mUnk_1b4[v3] = a1->mUnk_60[v3];
            func_02032ed8((CEnvEffectRain *) a0, v3, a0->mUnk_104[v3]->mUnk_0b, a0->mUnk_104[v3]->mUnk_0c,
                          a0->mUnk_104[v3]->mUnk_12);
            func_02032f8c((CEnvEffectRain *) a0, v3, a0->mUnk_1a0[v3], a0->mUnk_1b4[v3]);
            func_02032fe8(a0, v3, a0->mUnk_104[v3]);
        }
    }
    a0->func_v27(0);
    a0->mUnk_3c8 = 0;
    a0->mUnk_70 = 0;
    a0->mUnk_9e = 0x1e;
    func_02033214((s32) a0);
    a0->func_v17(1);
    a0->func_v18(0, -1);
}

void CEnvEffectLenzFlare::func_v9() {
    void *v1;

    CEnvEffectBase::func_v9();
    v1 = mUnk_4c8;
    if (v1 == 0) {
        return;
    }
    func_0200119c(v1);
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
                        func_02030dc8((struct Unk0209bdb8 *) &data_0209be7a, &v14->mUnk_90);
                        v14->mUnk_90.mUnk_08 = v22;
                    }
                    mUnk_3d0 = 0;
                } else {
                    if (mUnk_10 == 0) {
                        if (mUnk_3d0 == 0) {
                            mUnk_3f0 = 0;
                            mUnk_3d0 = 1;
                            mUnk_3e8 = 0x28;
                            func_02030dc8((struct Unk0209bdb8 *) &data_0209be84, &v14->mUnk_90);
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
    func_0202ca60(this);
}

static inline s32 func_0202c7e4_mul(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800LL) >> 12);
}

// non-matching: regs, order
void func_0202c7e4(CEnvEffectLenzFlare *a0, s32 (***a1)(...)) {
    s32 (***v1)(...) __attribute__((aligned(4)));
    struct Unk020293ecB *v6;
    struct Unk02029298B *v5;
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
    s32 (***v19)(...);

    v1 = a1;
    v2 = 0;
    if (a0->mUnk_3c[0] != 0) {
        v3 = a0->mUnk_10;
        if (v3 == 1) {
            v4 = a0->mUnk_14;
            if (v4 == 1) {
                v5 = (struct Unk02029298B *) a0->pad_27c;
                *(vu16 *) 0x4000060 = (*(vu16 *) 0x4000060 & ~0x3000) | 4;
                *(vu16 *) 0x4000340 = 1;
                v6 = (struct Unk020293ecB *) (a0->pad_294 + 0x9c);
                v7 = a0->mUnk_4c8->mUnk_08;
                while (v2 < a0->mUnk_3f4) {
                    *(volatile s32 *) 0x4000440 = 3;
                    *(volatile s32 *) 0x4000454 = 0;
                    *(volatile s32 *) 0x4000440 = 1;
                    v9 = v7->mUnk_24;
                    v10 = a0->mUnk_3cc == 0 ? a0->mUnk_4c8->mUnk_6c2 : a0->mUnk_9e;
                    v11 = v7->mUnk_18;
                    if (v11 > v10) {
                        ((struct Unk02029298B *) a0->pad_27c)[v9].mUnk_18 = v10;
                    } else {
                        ((struct Unk02029298B *) a0->pad_27c)[v9].mUnk_18 = v11;
                    }
                    ((struct Unk02029298B *) a0->pad_27c)[v9].mUnk_20 = v7->mUnk_1a;
                    ((struct Unk02029298B *) a0->pad_27c)[v9].mUnk_14 = v7->mUnk_28;
                    ((struct Unk02029298B *) a0->pad_27c)[v9].mUnk_1c = 0x800;
                    func_020292c4((struct Unk020292c4 *) a0, (struct Unk02029298B_15 *) &v5[v9]);
                    MI_SendGXCommand(3, a0->mUnk_1c, a0->mUnk_24);
                    func_02029424((struct Unk02029424 *) a0, (struct Unk020293ecB_11 *) &v6[v9], 0);
                    *(volatile s32 *) 0x4000444 = 0;
                    v13 = -func_0202c7e4_mul(a0->mUnk_254[v9], v7->mUnk_34);
                    v14 = -func_0202c7e4_mul(a0->mUnk_268[v9], v7->mUnk_34);
                    *(volatile s32 *) 0x4000470 = v7->mUnk_2c;
                    *(volatile s32 *) 0x4000470 = v7->mUnk_30;
                    *(volatile s32 *) 0x4000470 = 0;
                    *(volatile s32 *) 0x4000470 = v13;
                    *(volatile s32 *) 0x4000470 = v14;
                    *(volatile s32 *) 0x4000470 = 0;
                    v18 = v7->mUnk_34;
                    *(volatile s32 *) 0x400046c = v18;
                    *(volatile s32 *) 0x400046c = v18;
                    *(volatile s32 *) 0x400046c = 0x1000;
                    MI_SendGXCommand(3, a0->mUnk_28[0], a0->mUnk_3c[0]);
                    *(volatile s32 *) 0x4000448 = 1;
                    v7++;
                    v2++;
                }
                *(vu16 *) 0x4000060 = *(vu16 *) 0x4000060 & 0xcffb;
            }
        }
    }
    v19 = v1;
    if (v19 == 0) {
        return;
    }
    (**v19)(v19);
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

void func_0202ca60(CEnvEffectLenzFlare *a0) {
    struct Unk0202cadcB *v1;
    u16 v4;

    v1 = a0->mUnk_4c8;
    if (a0->mUnk_10 == 1) {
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

struct Unk0202cadc {
    /* 000 */ u8 pad_00[0x3cc];
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ u8 pad_3d0[0x10];
    /* 3e0 */ s32 mUnk_3e0;
    /* 3e4 */ s32 mUnk_3e4;
    /* 3e8 */ u8 pad_3e8[0xc];
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ u8 pad_3f8[0x24];
    /* 41c */ u16 mUnk_41c;
    /* 41e */ u16 mUnk_41e;
    /* 420 */ u16 mUnk_420;
    /* 422 */ u8 pad_422[0xa6];
    /* 4c8 */ struct Unk0202cadcB_2 *mUnk_4c8;
    /* 4cc */ u8 pad_4cc[0xc];
    /* 4d8 */ s32 mUnk_4d8;
};

struct Unk0202cadcC {
    /* 00 */ u8 pad_00[0x1a];
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 pad_1c[0x80];
};

struct Unk0202cadcB_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unk0202cadcC mUnk_08;
};

extern const u8 data_0209be50[];
const u16 data_0209be98[6][3] = {{0x1f0, 0x1f0, 0x1f0}, {0x1f0, 0x1a0, 0x180}, {0x160, 0x160, 0x1e0},
                                 {0x100, 0x100, 0x140}, {0x1f0, 0x1f0, 0x1f0}, {0x1f0, 0x1f0, 0x1f0}};

void func_0202cadc(struct Unk0202cadc *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v3;
    struct Unk0202cadcC *v4;

    a0->mUnk_3e0 = a1;
    a0->mUnk_3e4 = a2;
    v1 = a0->mUnk_3cc;
    if (v1 == 0 && v1 == 0) {
        a0->mUnk_3f4 = data_0209be50[a1];
    }
    a0->mUnk_4d8 = 1;
    a0->mUnk_41c = data_0209be98[a0->mUnk_3e0][0];
    v3 = 0;
    a0->mUnk_41e = data_0209be98[a0->mUnk_3e0][1];
    a0->mUnk_420 = data_0209be98[a0->mUnk_3e0][2];
    v4 = &a0->mUnk_4c8->mUnk_08;
    for (; v3 < a0->mUnk_3f4; v3++) {
        v4->mUnk_1a = (a0->mUnk_41c >> 4) | (a0->mUnk_41e >> 4 << 5) | (a0->mUnk_420 >> 4 << 0xa);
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
