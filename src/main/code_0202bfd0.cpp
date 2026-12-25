#include "main/code_0202bfd0.h"
#include "code_020714b8.h"
#include "code_0207178c.h"
#include "fixed_vector_operations.h"
#include "fx_vec.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02014748.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0203068c.h"
#include "matrix_4x3_basic_2.h"
#include "main/code_0203271c.h"
#include "mi_dma_itcm.h"

typedef s32 (*FN)(...);
s32 func_02029678(...);
s32 func_02029624(...);
s32 func_02032e1c(...);
s32 func_02032fe8(...);

typedef s32 (*FN)(...);
s32 func_02029678(...);
s32 func_02029624(...);
s32 func_02032e1c(...);

// non-matching: size: 4 bytes smaller (0x214 vs 0x218); 28 words differ (first +0xa4)
void func_0202bfd0(s32 a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    *(s32 *) ((u8 *) a0 + 0x48c) = 0x100000;
    *(s32 *) ((u8 *) a0 + 0x494) = 0;
    *(s32 *) ((u8 *) a0 + 0x490) = 0;
    *(s32 *) ((u8 *) a0 + 0x414) = 0;
    *(s32 *) ((u8 *) a0 + 0x410) = 0;
    *(s32 *) ((u8 *) a0 + 0x408) = 0;
    *(s32 *) ((u8 *) a0 + 0x404) = 0;
    *(s32 *) ((u8 *) a0 + 0x4c8) = ((s32(*)(...)) func_020010ec)(0x6c8, 4);
    if (*(s32 *) ((u8 *) a1 + 0x74) == 0xea) {
        *(s32 *) ((u8 *) a0 + 0x3cc) = 1;
        *(s32 *) ((u8 *) a0 + 0x3f4) = 1;
        *(s32 *) ((u8 *) a0 + 0x438) = 0x33;
        v1 = (s32) a0 + 0x300;
        v2 = 0x1f;
    } else {
        *(s32 *) ((u8 *) a0 + 0x3cc) = 0;
        *(s32 *) ((u8 *) a0 + 0x3f4) = 0xb;
        *(s32 *) ((u8 *) a0 + 0x438) = 0x1000;
        *(s32 *) ((u8 *) a0 + 0x43c) = 0x3000;
        *(s32 *) ((u8 *) a0 + 0x3e8) = 0x28;
        v1 = (s32) a0 + 0x300;
        v2 = 1;
    }
    *(u16 *) ((u8 *) v1 + 0xec) = v2;
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0x14))(a0, 0xeb);
    *(s32 *) ((u8 *) a0 + 0x440) = 0xe66;
    *(s32 *) ((u8 *) a0 + 0x444) = 0xe66;
    *(s32 *) ((u8 *) a0 + 0xf8) = *(s32 *) ((u8 *) a1 + 0x10);
    *(s32 *) ((u8 *) a0 + 0xfc) = *(s32 *) ((u8 *) a1 + 0x14);
    func_02029678(a0, *(s32 *) ((u8 *) a1 + 8), *(s32 *) ((u8 *) a1 + 0xc),
                  *(u8 *) ((u8 *) *(s32 *) ((u8 *) a1 + 0x10) + 0xb),
                  *(u8 *) ((u8 *) *(s32 *) ((u8 *) a1 + 0x10) + 0xc), 0);
    func_02029624(a0, *(s32 *) ((u8 *) a1), *(s32 *) ((u8 *) a1 + 4));
    func_02032e1c(a0, *(s32 *) ((u8 *) a1 + 0x10));
    for (v3 = 0; v3 < 4; v3++) {
        v4 = *(s32 *) ((u8 *) a1 + (v3 << 2) + 0x2c);
        if (v4 != 0) {
            *(s32 *) ((u8 *) a0 + (v3 << 2) + 0x104) = v4;
            *(s32 *) ((u8 *) a0 + (v3 << 2) + 0x114) = *(s32 *) ((u8 *) a1 + (v3 << 2) + 0x3c);
            *(s32 *) ((u8 *) a0 + (v3 << 2) + 0x1a0) = *(s32 *) ((u8 *) a1 + (v3 << 2) + 0x50);
            *(s32 *) ((u8 *) a0 + (v3 << 2) + 0x1b4) = *(s32 *) ((u8 *) a1 + (v3 << 2) + 0x60);
            v5 = *(u8 *) ((u8 *) *(s32 *) ((u8 *) a0 + (v3 << 2) + 0x104) + 0x12);
            v6 = *(s32 *) ((u8 *) a0 + (v3 << 2) + 0x104);
            ((s32(*)(...)) func_02032ed8)(a0, v3, *(u8 *) ((u8 *) v6 + 0xb), *(u8 *) ((u8 *) v6 + 0xc), v5);
            ((s32(*)(...)) func_02032f8c)(a0, v3, *(s32 *) ((u8 *) a0 + (v3 << 2) + 0x1a0),
                                          *(s32 *) ((u8 *) a0 + (v3 << 2) + 0x1b4));
            func_02032fe8((UnkStruct_02032de4 *) a0, v3, *(struct Unk0202cd98C **) ((u8 *) a0 + (v3 << 2) + 0x104));
        }
    }
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0x6c))(a0, 0);
    *(s32 *) ((u8 *) a0 + 0x3c8) = 0;
    *(s32 *) ((u8 *) a0 + 0x70) = 0;
    *(u16 *) ((u8 *) a0 + 0x9e) = 0x1e;
    ((s32(*)(...)) func_02033214)(a0);
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0x44))(a0, 1);
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) a0) + 0x48))(a0, 0, -1);
}

void UnkStruct_0202bd88::func_v9() {
    void *v1;

    func_02029150(this);
    v1 = mUnk_4c8;
    if (v1 == 0) {
        return;
    }
    func_0200119c(v1);
    mUnk_4c8 = 0;
}

void UnkStruct_0202bd88::func_v8(u32 a1) {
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
        UnkStruct_0202902c::func_v18(1, -1);
        if (mUnk_3cc == 1) {
            mUnk_78 = 0;
        } else {
            mUnk_78 = 1;
        }
    }
    MTX_Identity43_(&b124);
    v1 = mUnk_424 >> 4 << 1;
    MTX_RotZ43_(&b124, ((s16 *) data_0209cb44)[v1], ((s16 *) data_0209cb44)[v1 + 1]);
    MTX_Identity43_(&mUnk_45c);
    v2 = mUnk_428 >> 4 << 1;
    MTX_RotY43_(&mUnk_45c, ((s16 *) data_0209cb44)[v2], ((s16 *) data_0209cb44)[v2 + 1]);
    func_020714b8(&b124, &mUnk_45c, &mUnk_45c);
    MTX_Identity43_(&b124);
    v4 = mUnk_42c >> 4 << 1;
    MTX_RotX43_(&b124, ((s16 *) data_0209cb44)[v4], ((s16 *) data_0209cb44)[v4 + 1]);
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
            MTX_RotY43_(&mUnk_498, ((s16 *) data_0209cb44)[v15], ((s16 *) data_0209cb44)[v15 + 1]);
            MTX_MultVec43(&mUnk_48c, &mUnk_498, &b112);
            v16 = &b112;
            VEC_Add(&b100, v16, v16);
            MTX_Identity43_(&b52);
            v17 = mUnk_404 >> 4 << 1;
            MTX_RotZ43_(&b52, ((s16 *) data_0209cb44)[v17], ((s16 *) data_0209cb44)[v17 + 1]);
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
                        func_02030dc8(&data_0209be7a, &v14->mUnk_90);
                        v14->mUnk_90.mUnk_08 = v22;
                    }
                    mUnk_3d0 = 0;
                } else {
                    if (mUnk_10 == 0) {
                        if (mUnk_3d0 == 0) {
                            mUnk_3f0 = 0;
                            mUnk_3d0 = 1;
                            mUnk_3e8 = 0x28;
                            func_02030dc8(&data_0209be84, &v14->mUnk_90);
                            v14->mUnk_90.mUnk_08 = mUnk_4c8->mUnk_6c2;
                        }
                    }
                    UnkStruct_0202902c::func_v18(1, -1);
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
                    UnkStruct_0202902c::func_v18(0, -1);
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

s32 func_02029424(...);

// non-matching: regs, order: 51 words differ (first +0x18)
void func_0202c7e4(s32 a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v9;
    u32 v10;
    u32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s64 v15;
    s64 v16;
    s32 v17;
    s32 v18;
    s32 v19;

    v1 = a1;
    v2 = 0;
    if (*(s32 *) ((u8 *) a0 + 0x3c) != 0) {
        v3 = *(s32 *) ((u8 *) a0 + 0x10);
        if (v3 == 1) {
            v4 = *(s32 *) ((u8 *) a0 + 0x14);
            if (v4 == 1) {
                v5 = (s32) a0 + 0x27c;
                *(vu16 *) 0x4000060 = (*(vu16 *) 0x4000060 & ~0x3000) | 4;
                *(vu16 *) 0x4000340 = 1;
                v6 = (s32) a0 + 0x330;
                v7 = *(s32 *) ((u8 *) a0 + 0x4c8) + 8;
                while (v2 < *(s32 *) ((u8 *) a0 + 0x3f4)) {
                    *(volatile s32 *) 0x4000440 = 3;
                    *(volatile s32 *) 0x4000454 = 0;
                    *(volatile s32 *) 0x4000440 = 1;
                    v9 = *(s32 *) ((u8 *) v7 + 0x24);
                    v10 = *(s32 *) ((u8 *) a0 + 0x3cc) == 0 ? *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x4c8) + 0x6c2)
                                                            : *(u16 *) ((u8 *) a0 + 0x9e);
                    v11 = *(u16 *) ((u8 *) v7 + 0x18);
                    if (v11 > v10) {
                        *(s32 *) ((u8 *) a0 + v9 * 0x24 + 0x294) = v10;
                    } else {
                        *(s32 *) ((u8 *) a0 + v9 * 0x24 + 0x294) = v11;
                    }
                    *(u16 *) ((u8 *) a0 + v9 * 0x24 + 0x29c) = *(u16 *) ((u8 *) v7 + 0x1a);
                    *(s32 *) ((u8 *) a0 + v9 * 0x24 + 0x290) = *(s32 *) ((u8 *) v7 + 0x28);
                    *(s32 *) ((u8 *) a0 + v9 * 0x24 + 0x298) = 0x800;
                    ((s32(*)(...)) func_020292c4)(a0, v5 + v9 * 0x24);
                    ((s32(*)(...)) MI_SendGXCommand)(3, *(s32 *) ((u8 *) a0 + 0x1c), *(s32 *) ((u8 *) a0 + 0x24));
                    func_02029424(a0, v6 + v9 * 0x1c, 0);
                    *(volatile s32 *) 0x4000444 = 0;
                    v12 = *(s32 *) ((u8 *) v7 + 0x34);
                    v13 = *(s32 *) ((u8 *) a0 + (v9 << 2) + 0x254);
                    v14 = *(s32 *) ((u8 *) a0 + (v9 << 2) + 0x268);
                    v15 = (s64) v13 * v12;
                    v16 = (s64) v14 * v12;
                    v17 = *(s32 *) ((u8 *) v7 + 0x30);
                    *(volatile s32 *) 0x4000470 = *(s32 *) ((u8 *) v7 + 0x2c);
                    *(volatile s32 *) 0x4000470 = v17;
                    *(volatile s32 *) 0x4000470 = 0;
                    *(volatile s32 *) 0x4000470 =
                        -(((s32) ((v15 + 0x800) >> 32) << 0x14 | (u32) ((s32) v15 + 0x800) >> 0xc) >> 0xc);
                    *(volatile s32 *) 0x4000470 =
                        -(((u32) ((s32) v16 + 0x800) >> 0xc | (s32) ((v16 + 0x800) >> 32) << 0x14) >> 0xc);
                    *(volatile s32 *) 0x4000470 = 0;
                    v18 = *(s32 *) ((u8 *) v7 + 0x34);
                    *(volatile s32 *) 0x400046c = v18;
                    *(volatile s32 *) 0x400046c = v18;
                    *(volatile s32 *) 0x400046c = 0x1000;
                    ((s32(*)(...)) MI_SendGXCommand)(3, *(s32 *) ((u8 *) a0 + 0x28), *(s32 *) ((u8 *) a0 + 0x3c));
                    *(s32 *) ((u8 *) 0x4000448) = 1;
                    v7 += 0x9c;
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
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v19)))(v19);
}

void UnkStruct_0202bd88::func_0202ca08() {
    if (mUnk_440 <= 0xb99) {
        UnkStruct_0202902c::func_v18(0, -1);
    } else {
        UnkStruct_0202902c::func_v18(1, -1);
    }
    if (mUnk_10 != 0) {
        return;
    }
    mUnk_438 = 0x3c00;
    mUnk_3e8 = 0x28;
}

void func_0202ca60(UnkStruct_0202bd88 *a0) {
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

struct Unk0209be98 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x4];
};

struct Unk0209be9a {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x4];
};

struct Unk0209be9c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x4];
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

extern u8 data_0209be50[];
extern struct Unk0209be98 data_0209be98[];
extern struct Unk0209be9a data_0209be9a[];
extern struct Unk0209be9c data_0209be9c[];

// non-matching: regs, order: 6 words differ (first +0x84)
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
    a0->mUnk_41c = data_0209be98[a0->mUnk_3e0].mUnk_00;
    v3 = 0;
    a0->mUnk_41e = data_0209be9a[a0->mUnk_3e0].mUnk_00;
    a0->mUnk_420 = data_0209be9c[a0->mUnk_3e0].mUnk_00;
    v4 = &a0->mUnk_4c8->mUnk_08;
    for (; v3 < a0->mUnk_3f4; v3++) {
        v4->mUnk_1a = (a0->mUnk_41e >> 4 << 5) | (a0->mUnk_41c >> 4) | (a0->mUnk_420 >> 4 << 0xa);
        v4++;
    }
}

void UnkStruct_02032de4::func_v24(s32 a1) {
    mUnk_9e = 1;
    UnkStruct_0202902c::func_v18(0, -1);
    mUnk_e8 = 0;
}

void UnkStruct_02032de4::func_v23(s32 a1) {
    mUnk_9e = mUnk_9c;
    UnkStruct_0202902c::func_v18(1, -1);
    mUnk_e8 = 1;
}

void UnkStruct_0202bd88::func_v28() {}

void UnkStruct_0202bd88::func_v20() {
    func_v17(0);
    func_v18(0, -1);
}

void UnkStruct_0202bd88::func_v19() {
    func_v17(1);
    func_v18(1, -1);
}

void UnkStruct_0202bd88::func_v16(s32 a1) {
    mUnk_404 = a1;
}

void UnkStruct_0202bd88::func_v15(s32 a1) {
    mUnk_408 = (u16) (-0x4000 - a1);
}

void UnkStruct_0202bd88::func_v14(s32 a1) {
    mUnk_40c = (u16) -a1;
}

s32 UnkStruct_0202bd88::func_v2(s32 a1, struct Unk020291bcB *a2) {
    UnkStruct_0202902c::func_v2(a1, a2);
}

void UnkStruct_0202bd88::func_v29() {}
