#include "main/code_02037054.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202bfd0.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203068c.h"
#include "mi_dma_itcm.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_0203271c.h"

typedef s32 (*FN)(...);

const struct Unk0209bdb8 data_0209c1c0 = {2, {0, 0}, 0x1000, -64, 0};
const struct Unk0209bdb8 data_0209c1fc = {2, {0, 0}, 0x1000, -64, 0};
const struct Unk0209bdd8 data_0209c210 = {0x1000, 0x1000, 5, 0x66, 0x1800, 0, 0x3000, 0, 0, 0};
const struct Unk0209bdd8 data_0209c238 = {0x1000, 0x1000, 5, 0x33, 0x1400, 0, 0x1400, 0, 0, 0};

// non-matching: size
void CEnvEffMassEmitter::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    s32 a0 = (s32) this;
    s32 b1 = (s32) a1;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    u32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    v1 = b1;
    if (*(s32 *) ((u8 *) a0 + 0x3c) != 0 && *(s32 *) ((u8 *) a0 + 0x10) == 1) {
        *(volatile s32 *) 0x4000440 = 3;
        *(volatile s32 *) 0x4000454 = 0;
        *(volatile s32 *) 0x4000440 = 1;
        v2 = *(s32 *) ((u8 *) a0 + 0x438);
        v3 = 0;
        *(s32 *) ((u8 *) a0 + 0x41c) = v2;
        v4 = (s32) a0 + 0x27c;
        v5 = (s32) a0 + 0x330;
        while (v3 < *(s32 *) ((u8 *) a0 + 0x3ec)) {
            *(volatile s32 *) 0x4000444 = 0;
            v6 = *(u16 *) ((u8 *) v2);
            if (v6 != 0) {
                v7 = *(u16 *) ((u8 *) a0 + 0x9e);
                v8 = *(u16 *) ((u8 *) v2 + 6);
                if (v7 < v6) {
                    *(s32 *) ((u8 *) a0 + v8 * 0x24 + 0x294) = v7;
                } else {
                    *(s32 *) ((u8 *) a0 + v8 * 0x24 + 0x294) = v6;
                }
                func_020292c4((struct Unk020292c4 *) a0,
                              (struct Unk02029298B_15 *) (v4 + *(u16 *) ((u8 *) v2 + 6) * 0x24));
                MI_SendGXCommand(3, (const void *) *(s32 *) ((u8 *) a0 + 0x1c), *(s32 *) ((u8 *) a0 + 0x24));
                v9 = v5;
                *(u16 *) ((u8 *) a0 + 0x1c * 0 + 0x33a) = *(u16 *) ((u8 *) v2 + 0x50);
                *(u16 *) ((u8 *) a0 + 0x1c * 0 + 0x338) = *(u16 *) ((u8 *) v2 + 0x52);
                func_02029424((struct Unk020293ecB *) (v9 + 0x1c * 0), 0);
                v10 = *(s32 *) ((u8 *) v2 + 0xc);
                *(volatile s32 *) 0x4000470 = *(s32 *) ((u8 *) v2 + 8);
                *(volatile s32 *) 0x4000470 = v10;
                *(volatile s32 *) 0x4000470 = 0;
                G3_RotZ(*(s32 *) ((u8 *) v2 + 0x30), *(s32 *) ((u8 *) v2 + 0x34));
                v11 = *(s32 *) ((u8 *) v2 + 0x14);
                *(volatile s32 *) 0x4000470 = *(s32 *) ((u8 *) v2 + 0x10);
                *(volatile s32 *) 0x4000470 = v11;
                *(volatile s32 *) 0x4000470 = 0;
                v12 = *(s32 *) ((u8 *) v2 + 0x68);
                *(volatile s32 *) 0x400046c = *(s32 *) ((u8 *) v2 + 0x64);
                *(volatile s32 *) 0x400046c = v12;
                *(volatile s32 *) 0x400046c = 0x1000;
                MI_SendGXCommand(3, (const void *) *(s32 *) ((u8 *) a0 + 0x28), *(s32 *) ((u8 *) a0 + 0x3c));
            }
            *(volatile s32 *) 0x4000448 = 1;
            v2 += 0xa4;
            v3++;
        }
        *(volatile s32 *) 0x4000440 = 3;
        *(volatile s32 *) 0x4000454 = 0;
        *(volatile s32 *) 0x4000440 = 1;
    }
    v13 = v1;
    if (v13 == 0) {
        return;
    }
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v13)))(v13);
}

void CEnvEffMassEmitter::func_v19() {
    if ((u32) (func_v4() - 0xa2) > 2) {
        return;
    }
    mUnk_9e = 0x1f;
    mUnk_10 = 1;
    mUnk_14 = 1;
}

void CEnvEffMassEmitter::func_v20() {
    struct Unk020398bcC *v1;
    struct Unk02037244X *v3;
    s32 v2;

    v1 = mUnk_428;
    v2 = 0;
    mUnk_418 = v1;
    v3 = mUnk_438;
    mUnk_41c = v3;
    for (; v2 < mUnk_3ec; v1++, v3++, v2++) {
        switch (v1->mUnk_41) {
            case 0:
                v1->mUnk_64 = v1->mUnk_64 << 1;
                v1->mUnk_41 = 9;
                mUnk_3d9 = 1;
                break;
            case 9:
                func_02030dc8((struct Unk0209bdb8 *) &data_0209c1fc, &v3->mUnk_98);
                func_02030620((struct Unk0209bdd8 *) &data_0209c210, (struct Unk02030620 *) v3->mUnk_58);
                v1->mUnk_68 = 0xb4;
                v1->mUnk_44 = v2 % 4;
                v1->mUnk_41 = 0xa;
                mUnk_3d9 = 1;
                break;
            case 3:
                v1->mUnk_41 = 0xb;
                v1->mUnk_68 = v2 % 8 * (v2 % 2 + 1);
                break;
            case 0xb:
                v1->mUnk_41 = 0xc;
                v1->mUnk_68 = 0x64;
                v1->mUnk_28 = FX_SinCosTable_[(v1->mUnk_38 >> 4) * 2];
                v1->mUnk_2c = FX_SinCosTable_[(v1->mUnk_38 >> 4) * 2 + 1];
                v1->mUnk_28 = MUL_FIXED12_ROUNDED_S64(v1->mUnk_28, 0x1400);
                v1->mUnk_2c = MUL_FIXED12_ROUNDED_S64(v1->mUnk_2c, 0x1400);
                v1->mUnk_20 = 0;
                v1->mUnk_24 = 0;
                func_02030dc8((struct Unk0209bdb8 *) &data_0209c1c0, &v3->mUnk_98);
                break;
            case 0xf:
                func_02030d34((struct Unk0209bdb8 *) &data_0209c1fc, &v3->mUnk_98, v3->mUnk_98.mUnk_04);
                func_02030620((struct Unk0209bdd8 *) &data_0209c238, (struct Unk02030620 *) v3->mUnk_58);
                v1->mUnk_68 = 0x5a;
                v1->mUnk_44 = v2 % 4 << 1;
                v1->mUnk_41 = 0x11;
                v1->mUnk_40 = 0;
                mUnk_f4 = 0;
                break;
            case 0x13:
                mUnk_9e = 0xe;
                v1->mUnk_41 = 0xf;
                break;
            case 0xd:
            case 0xe:
                mUnk_10 = 0;
                mUnk_14 = 0;
                break;
            case 1:
            case 2:
            case 4:
            case 0x10:
            case 0x11:
            case 0x12:
                mUnk_0c = 1;
                break;
        }
    }
    if (func_v4() != 0x84) {
        if (func_v4() != 6) {
            return;
        }
    }
    mUnk_0c = 1;
}

// data_020c20bc_inline with the range taken as s32 and narrowed after the draw
static inline u16 func_020374e8_inline(s32 a0) {
    data_020c20bc.mUnk_00 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    u16 max = a0;
    if (max == 0) {
        return data_020c20bc.mUnk_00 >> 16;
    }
    return (data_020c20bc.mUnk_00 >> 16) * max >> 16;
}

// non-matching: regs
void CEnvEffMassEmitter::func_020374e8(struct Unk020374e8B *a1) {
    s32 v2;
    s32 v3;
    struct Unk02037244X *v4;
    struct Unk020398bcC *v5;
    u16 v7;
    s32 v8 __attribute__((aligned(4)));
    s32 v11;
    s32 v26;
    s32 v27;
    s32 sin;
    s32 w;

    s32 v1 = a1->mUnk_78;
    if (mUnk_3d8 == 5) {
        mUnk_424 = a1->mUnk_b8 + 0x10;
    }
    mUnk_74 = -1;
    for (v2 = 0; v2 < 1; v2++) {
        v4 = (&mUnk_438)[v2];
        mUnk_41c = v4;
        v5 = (&mUnk_428)[v2];
        mUnk_418 = v5;
        for (v3 = 0; v3 < (&mUnk_3ec)[v2]; v3++) {
            v5->mUnk_30 = a1->mUnk_00;
            v7 = v1;
            v5->mUnk_34 = a1->mUnk_04;
            v5->mUnk_00 = v5->mUnk_30 << 0xc;
            v5->mUnk_04 = v5->mUnk_34 << 0xc;
            v5->mUnk_08 = v5->mUnk_00;
            v5->mUnk_0c = v5->mUnk_04;
            v5->mUnk_46 = v7;
            v5->mUnk_44 = v7;
            v5->mUnk_42 = a1->mUnk_8a;
            v5->mUnk_43 = a1->mUnk_8b;
            v5->mUnk_58 = a1->mUnk_90;
            v5->mUnk_3c = a1->mUnk_60;
            v5->mUnk_64 = a1->mUnk_70;
            v5->mUnk_50 = a1->mUnk_6c;
            v5->mUnk_54 = v5->mUnk_50 << 0xc;
            v5->mUnk_52 = a1->mUnk_6e;
            v5->mUnk_6c = 1;
            v5->mUnk_4a = a1->mUnk_78;
            v5->mUnk_48 = a1->mUnk_7a;
            v5->mUnk_4c = a1->mUnk_74;
            v4->mUnk_00 = 0x1f;
            v8 = mUnk_3d8;
            switch (v8) {
                case 1:
                    v5->mUnk_41 = 0;
                    break;
                case 2:
                    v5->mUnk_6a = a1->mUnk_86;
                    v5->mUnk_40 = a1->mUnk_6b;
                    v5->mUnk_4e = a1->mUnk_6c;
                    sin = FX_SinCosTable_[(a1->mUnk_84 >> 4) * 2];
                    v5->mUnk_18 = 0;
                    w = a1->mUnk_8c;
                    v5->mUnk_1c = (s32) (((s64) w * sin + 0x800) >> 12);
                    v5->mUnk_41 = 1;
                    break;
                case 3:
                    v5->mUnk_6c = 0;
                    v5->mUnk_41 = 0;
                    break;
                case 8:
                case 0xc:
                    if (v8 == 0xc) {
                        v11 = 0xf;
                    } else {
                        v11 = 0x13;
                    }
                    v5->mUnk_41 = v11;
                    v5->mUnk_44 = v3 % 0x10;
                    v5->mUnk_6c = 0;
                    break;
                case 0xd:
                    v5->mUnk_74 = -0x10;
                    v5->mUnk_76 = 4;
                    v5->mUnk_6c = 0;
                    v5->mUnk_41 = 0x12;
                    v5->mUnk_40 = v5->mUnk_42 + func_020374e8_inline(v5->mUnk_43);
                    break;
                case 0xe:
                case 0xf:
                    v5->mUnk_74 = 0x40;
                    v5->mUnk_76 = 0xc;
                    v5->mUnk_6c = 0;
                    v5->mUnk_41 = 0x10;
                    v5->mUnk_40 = data_020c20bc_inline(v5->mUnk_76) + 4;
                    break;
                case 0x10:
                    v5->mUnk_74 = 0x20;
                    v5->mUnk_76 = 8;
                    v5->mUnk_6c = 0;
                    v5->mUnk_41 = 0x10;
                    v5->mUnk_40 = data_020c20bc_inline(v5->mUnk_76) + 4;
                    break;
                case 4:
                    v5->mUnk_78 = a1->mUnk_a0;
                    v5->mUnk_7a = a1->mUnk_a2;
                    v5->mUnk_7c = a1->mUnk_a4;
                    v5->mUnk_7e = a1->mUnk_a6;
                    v5->mUnk_68 = 0;
                    v5->mUnk_41 = 2;
                    v4->mUnk_00 = 0x1c;
                    break;
                case 5:
                    v5->mUnk_68 = 0;
                    v5->mUnk_66 = v3;
                    v5->mUnk_41 = 3;
                    break;
                case 6:
                case 0xa:
                case 0xb:
                case 0x84:
                    v5->mUnk_6a = a1->mUnk_86;
                    v5->mUnk_4e = a1->mUnk_6c;
                    v5->mUnk_40 = v5->mUnk_42 + func_020374e8_inline(v5->mUnk_43);
                    sin = FX_SinCosTable_[(a1->mUnk_84 >> 4) * 2];
                    v5->mUnk_18 = 0;
                    w = a1->mUnk_8c;
                    v5->mUnk_1c = (s32) (((s64) w * sin + 0x800) >> 12);
                    v5->mUnk_68 = 0;
                    v4->mUnk_00 = 0;
                    v26 = mUnk_3d8;
                    if (v26 == 0xa) {
                        v5->mUnk_41 = 0xd;
                    } else if (v26 == 0xb) {
                        v5->mUnk_41 = 0xe;
                    } else {
                        v5->mUnk_41 = 4;
                    }
                    break;
                case 7:
                    v5->mUnk_6a = a1->mUnk_86;
                    v5->mUnk_40 = a1->mUnk_6b;
                    v5->mUnk_4e = a1->mUnk_6c;
                    v5->mUnk_60 = a1->mUnk_8c;
                    v4->mUnk_00 = 1;
                    v4->mUnk_06 = 0;
                    mUnk_290 = 0x3e;
                    v5->mUnk_41 = 5;
                    break;
                default:
                    v5->mUnk_41 = 0;
                    break;
            }
            v27 = mUnk_3d8;
            if (v27 == 1 || v27 == 0xc || v27 == 8 || v27 == 0xd || v27 == 0xe || v27 == 0xf || v27 == 3) {
                v1 = (u16) (v1 - a1->mUnk_74);
            } else {
                v1 = (u16) (v1 + a1->mUnk_74);
            }
            v5++;
            v4++;
        }
    }
    func_v27(0);
}

struct Unk020379e0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[2];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x2e];
    /* 46 */ u16 mUnk_46;
    /* 48 */ s32 pad_48[3];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 pad_58[10];
};

struct Unk020379e0Y {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[8];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 pad_40[2];
    /* 48 */ u8 mUnk_48[0x10];
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 pad_59[0x3f];
    /* 98 */ u8 mUnk_98[0xc];
};

struct Unk020379e0X {
    /* 000 */ s32 pad_00[65];
    /* 104 */ s32 mUnk_104;
    /* 108 */ s32 pad_108[3];
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 pad_118[181];
    /* 3ec */ s32 mUnk_3ec;
    /* 3f0 */ s32 pad_3f0[10];
    /* 418 */ struct Unk020379e0Z *mUnk_418;
    /* 41c */ struct Unk020379e0Y *mUnk_41c;
    /* 420 */ s32 pad_420[2];
    /* 428 */ struct Unk020379e0Z *mUnk_428;
    /* 42c */ s32 pad_42c[3];
    /* 438 */ struct Unk020379e0Y *mUnk_438;
};

struct Unk020379e0W {
    /* 00 */ s16 mUnk_00[1];
    /* 02 */ s16 mUnk_02[1];
};

struct Unk020379e0P {
    s32 x, y;
};

static inline void func_020379e0_inline(struct Unk020379e0Y *v3, Unk020379e0P p) {
    v3->mUnk_08 = p.x >> 0xc;
    v3->mUnk_0c = p.y >> 0xc;
}

void CEnvEffMassEmitter::func_v27(s32 a1) {
    struct Unk020379e0X *a0 = (struct Unk020379e0X *) this;
    struct Unk020379e0Y *v3;
    struct Unk020379e0Z *v5;
    s32 v4;
    s32 v1;
    s32 v2;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;

    v1 = (*(struct Unk020379e0W *) &FX_SinCosTable_).mUnk_00[0];
    v2 = (*(struct Unk020379e0W *) &FX_SinCosTable_).mUnk_02[0];
    v3 = a0->mUnk_438;
    v4 = 0;
    a0->mUnk_41c = v3;
    v5 = a0->mUnk_428;
    a0->mUnk_418 = v5;
    if (a0->mUnk_3ec <= 0) {
        return;
    }
    do {
        v6 = v5->mUnk_46 >> 4 << 1;
        v7 = v5->mUnk_54;
        v8 = (*(struct Unk020379e0W *) &FX_SinCosTable_).mUnk_00[v6];
        v5->mUnk_10 = (s32) (((s64) v7 * v8 + 0x800) >> 12);
        v9 = v5->mUnk_54;
        v10 = (*(struct Unk020379e0W *) &FX_SinCosTable_).mUnk_02[v6];
        v11 = (s32) (((s64) v9 * v10 + 0x800) >> 12);
        v5->mUnk_14 = v11;
        Unk020379e0P p;
        p.x = v5->mUnk_00 + v5->mUnk_10;
        p.y = v5->mUnk_04 + v5->mUnk_14;
        *(Unk020379e0P *) &v3->mUnk_38 = p;
        func_020379e0_inline(v3, *(Unk020379e0P *) &v3->mUnk_38);
        func_02030fe4((struct Unk02030ad0 *) a0->mUnk_104, (struct Unk02030fe4 *) v3->mUnk_48);
        func_02031054((struct Unk02030fe4 *) v3->mUnk_48, 0x10);
        func_020305c4((struct Unk020305c4 *) a0->mUnk_114, (struct Unk020305c4B *) &v3->mUnk_58);
        func_0203068c((struct Unk020305c4B *) &v3->mUnk_58, 0x100);
        v3->mUnk_58 = 1;
        func_02030ad0((struct Unk02030ad0 *) a0->mUnk_104, (struct Unk02030ad0B *) v3->mUnk_98, 0);
        v3->mUnk_30 = v1;
        v3->mUnk_34 = v2;
        v3->mUnk_06 = 0;
        v4++;
        v5++;
        v3++;
    } while (v4 < a0->mUnk_3ec);
}

s32 CEnvEffMassEmitter::func_v2(s32 a1, struct Unk020291bcB *a2) {
    CEnvEffectBase::func_v2(a1, a2);
}

struct Unk02037b38B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
};

struct Unk02037b38 {
    /* 000 */ u8 pad_00[0x27c];
    /* 27c */ struct Unk02029298B mUnk_27c[5];
    /* 330 */ struct Unk020293ecB mUnk_330[5];
};

void CEnvEffMassEmitter::func_02037b38(s32 a1, struct Unk0202cd98C *a2) {
    struct Unk02037b38 *v3;
    struct Unk02037b38 *v1 = (struct Unk02037b38 *) ((u8 *) this + a1 * 0x24);

    v1->mUnk_27c[0].mUnk_00 = (struct Unk020292c4B *) mUnk_1a0[a1];
    v1->mUnk_27c[0].mUnk_04 = (struct Unk020292c4C *) mUnk_1b4[a1];
    v1->mUnk_27c[0].mUnk_14 = 0x28;
    v1->mUnk_27c[0].mUnk_08 = 0;
    v1->mUnk_27c[0].mUnk_0c = 0;
    v1->mUnk_27c[0].mUnk_10 = 0;
    v1->mUnk_27c[0].mUnk_18 = a2->mUnk_0e;
    v1->mUnk_27c[0].mUnk_1c = 0;
    v1->mUnk_27c[0].mUnk_20 = a2->mUnk_14 | (a2->mUnk_15 << 5) | (a2->mUnk_16 << 0xa);
    if (mUnk_1c == 0) {
        *(struct Unk02037b38B *) mUnk_a8 = *(struct Unk02037b38B *) &v1->mUnk_27c[0];
        func_02029298((struct Unk02029298B *) mUnk_a8);
    }
    ((struct Unk02037b38 *) this)->mUnk_330[a1].mUnk_00 = 0;
    v3 = (struct Unk02037b38 *) ((u8 *) this + a1 * 0x1c);
    v3->mUnk_330[0].mUnk_02 = 0;
    v3->mUnk_330[0].mUnk_04 = 0x38;
    v3->mUnk_330[0].mUnk_14 = 0;
    v3->mUnk_330[0].mUnk_18 = 0;
    v3->mUnk_330[0].mUnk_0a = a2->mUnk_09;
    v3->mUnk_330[0].mUnk_08 = a2->mUnk_0a;
    v3->mUnk_330[0].mUnk_0c = mUnk_218[a1];
    v3->mUnk_330[0].mUnk_0e = mUnk_22c[a1];
    v3->mUnk_330[0].mUnk_10 = mUnk_1c8[a1];
    v3->mUnk_330[0].mUnk_12 = mUnk_1dc[a1];
    func_020293ec((struct Unk02029290 *) this, &((struct Unk02037b38 *) this)->mUnk_330[a1], a1);
}
