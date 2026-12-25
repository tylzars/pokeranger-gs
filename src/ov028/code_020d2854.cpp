#include "ov028/code_020d2854.h"
#include "g3_inlines.h"
#include "background_pointer_getters.h"
#include "code_02071fe8.h"
#include "code_02094ec4.h"
#include "geometry_matrix_commands.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_0206149c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e6f90.h"
#include "ov003/code_020ff7fc.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d7418.h"
#include "ov028/code_020dab74.h"
#include "fx_mtx44.h"
#include "main/code_02006ae4.h"
#include "main/code_0205b768.h"
#include "main/code_02020bd4.h"
#include "code_0206cc18.h"
#include "code_0207182c.h"
#include "fixed_vector_operations.h"
#include "fx_vec.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "code_0207112c.h"
#include "main/code_02001000.h"

struct Unkov028_020d2854 {
    /* 000 */ u8 pad_00[0x638];
    /* 638 */ s32 mUnk_638[8];
    /* 658 */ s32 mUnk_658;
};

s32 func_ov028_020d2854(struct Unkov028_020d2854 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_658;
    if (v1 < 8) {
        for (v2 = 0; v2 < v1; v2++) {
            if (a1 == a0->mUnk_638[v2]) {
                return 0;
            }
        }
        a0->mUnk_658 = a0->mUnk_658 + 1;
        a0->mUnk_638[v1] = a1;
        func_0200910c(&data_020aa770, a1);
        return 1;
    }
    return 0;
}

s32 func_ov028_020d28c0(s32 a0, s32 a1) {
    __typeof__(data_020aa19c) *gp;

    gp = &data_020aa19c;
    if ((u16) (data_020aa0f4.mUnk_06 & a1) != 0) {
        data_020b617c.func_0202208c(0xe6);
        return 1;
    }
    if (gp->mUnk_0c == 0) {
        return 0;
    }
    data_020b617c.func_0202208c(0xe6);
    return 1;
}

struct Unkov003_0211e4dc_18 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x18];
    /* 34 */ s32 mUnk_34;
};

struct Unkov028_020d2c7c_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x16];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x2];
};

struct Unkov028_020d2924_4 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ struct Unkov028_020d2c7c_8 mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ s32 mUnk_178;
    /* 17c */ struct Unkov003_0211e4dc_18 mUnk_17c;
    /* 1b4 */ u8 mUnk_1b4[0x10];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x4];
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ u8 pad_1d4[0x4];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0[0x47c];
    /* 65c */ s32 mUnk_65c;
    /* 660 */ s32 mUnk_660;
    /* 664 */ s32 mUnk_664;
    /* 668 */ u8 pad_668[0x4];
    /* 66c */ s32 mUnk_66c;
    /* 670 */ s32 mUnk_670;
};

struct Unk020b6208_6 {
    /* 000 */ u8 pad_00[0x248];
    /* 248 */ s32 mUnk_248;
};

void func_ov028_020d2924(struct Unkov028_020d2924_4 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unk020b6208_6 *v1;
    s32 v2;

    a0->mUnk_1c8 = a0->mUnk_1c8 | 8;
    v1 = (struct Unk020b6208_6 *) func_020227d8();
    if (a3 == 0) {
        func_02022bb8((struct Unk020228b8 *) v1);
    }
    a0->mUnk_66c = a2;
    if (a2 == 1) {
        func_02022a6c((struct Unk020228b8 *) v1, a1);
    } else {
        ((Unk020bd32c *) ((&data_020bd32c)))->func_0205bd10();
        func_02021814((struct Unk02021814Z *) &data_020b617c);
        func_02022a04((struct Unk020228b8 *) v1, a1);
    }
    if (a3 != 0) {
        return;
    }
    do {
        func_ov028_020d29d4((struct Unkov028_020d29d4Z *) a0);
        v2 = (a0->mUnk_1c8 & 8) != 0;
    } while (v2 == 1);
    func_02022bc4((struct Unk020228b8 *) v1);
}

static inline s32 Unk020d29d4_Pending(struct Unkov028_020d29d4Z *a0) {
    return (a0->mUnk_1c8 & 8) != 0;
}

void func_ov028_020d29d4(struct Unkov028_020d29d4Z *a0) {
    struct Unk020b6208_6 *v2;
    s32 v3;

    if (!Unk020d29d4_Pending(a0)) {
        return;
    }
    v2 = (struct Unk020b6208_6 *) func_020227d8();
    v3 = func_02022b3c((struct Unk020228b8_2 *) v2);
    if (v3 == 0) {
        return;
    }
    func_02022b84((struct Unk020228b8 *) v2);
    a0->mUnk_1c8 = a0->mUnk_1c8 & ~8;
    a0->mUnk_670 = 0;
    if ((v3 & 0x80) != 0) {
        a0->mUnk_664 = v3 & ~0x80;
        if (a0->mUnk_66c != 0) {
            return;
        }
        switch (a0->mUnk_664) {
            case 1:
            case 2:
            case 3:
            case 8:
            case 9:
                a0->mUnk_670 = 1;
                break;
            case 0:
            case 4:
            case 5:
            case 6:
            case 7:
                break;
        }
    } else {
        a0->mUnk_664 = 0;
    }
}

void func_ov028_020d2a8c(struct Unkov028_020d29d4Z *a0) {
    UnkStruct_020b617c *v1;

    v1 = &data_020b617c;
    if (v1->func_020220fc() == 0) {
        if ((a0->mUnk_1c8 & 0x10) != 0) {
            v1->func_020220dc(0x21c, 0x40);
        }
    } else if ((a0->mUnk_1c8 & 0x50) == 0) {
        v1->func_020220ec(0xf);
    }
    if (func_0206cc18(0, 0xcb) == 0) {
        if ((a0->mUnk_1c8 & 0x20) == 0) {
            return;
        }
        v1->func_0202208c(0xcb);
        return;
    }
    if ((a0->mUnk_1c8 & 0x20) != 0) {
        return;
    }
    v1->func_020220ac(0xcb, 0xf);
}

struct Unkov028_020d2b2c_2 {
    /* 000 */ u8 pad_00[0x16c];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x54];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x4];
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ u8 pad_1d4[0x48c];
    /* 660 */ s32 mUnk_660;
    /* 664 */ u8 pad_664[0x4];
    /* 668 */ s32 mUnk_668;
};

s32 func_ov028_020d2b2c(struct Unkov028_020d2b2c_2 *a0) {
    __typeof__(data_020aa19c) *gp;

    gp = &data_020aa19c;
    a0->mUnk_668 = a0->mUnk_668 + 1;
    if ((u16) (data_020aa0f4.mUnk_04 & 0x2fff) != 0) {
        a0->mUnk_668 = 0;
    } else if (gp->mUnk_0d != 0) {
        a0->mUnk_668 = 0;
    }
    if (a0->mUnk_668 >= 0xe10) {
        a0->mUnk_668 = 0xe10;
        return 1;
    }
    return 0;
}

CDemoContext::~CDemoContext() {}

CDemoColorFilter::CDraw::CDraw() {}

CDemoColorFilter::CDemoColorFilter() : mUnk_00(0), mUnk_04(0) {
    mUnk_18[0].mUnk_0c = 0;
    mUnk_18[1].mUnk_04 = -0x10000;
    mUnk_18[1].mUnk_0c = 0x1f;
    mUnk_18[0].mUnk_14 = 0;
    mUnk_18[1].mUnk_14 = 0;
}

void func_ov028_020d2c7c(struct Unkov028_020d2c7c *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_14 = 0;
    a0->mUnk_10 = a3;
    a0->mUnk_08 = a1 << 0xc;
    a0->mUnk_0c = a2 << 0xc;
    a0->mUnk_1c = a4;
    a0->mUnk_00 = (a0->mUnk_00 | 1) & ~2;
}

void func_ov028_020d2cb4(struct Unkov028_020d2c7c *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if ((a0->mUnk_00 & 1) == 0) {
        return;
    }
    v1 = a0->mUnk_10;
    if (v1 != 0) {
        v2 = a0->mUnk_08;
        a0->mUnk_04 = v2 + a0->mUnk_14 * (a0->mUnk_0c - v2) / v1;
    }
    v3 = a0->mUnk_14 + a1;
    a0->mUnk_14 = v3;
    if (v3 >= a0->mUnk_10) {
        a0->mUnk_14 = 0;
        a0->mUnk_10 = 0;
        a0->mUnk_04 = a0->mUnk_0c;
        a0->mUnk_00 = a0->mUnk_00 | 2;
        if (a0->mUnk_04 <= 0) {
            a0->mUnk_00 = a0->mUnk_00 & ~1;
        }
    }
    a0->mUnk_28 = a0->mUnk_04;
    a0->mUnk_40 = a0->mUnk_04;
}

void func_ov028_020d2d58(s32 *a0) {
    if ((*a0 & 1) == 0) {
        return;
    }
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) (a0 + 6));
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) (a0 + 12));
}

s32 CDemoColorFilter::CDraw::func_v2(s32 a1, struct Unk020291bcB *a2) {
    G3_Identity();
    G3_Scale(0x1000000, 0x1000000, 0x1000);
    G3_Translate(0, 0, a1 + 1);
    return 1;
}

typedef s32 (*FN)(...);

void CDemoColorFilter::CDraw::func_v3(IDrawableListener *a1) {
    s32 t5;

    if (mUnk_10 >> 0xc == 0) {
        return;
    }
    reg_G3_TEXIMAGE_PARAM = 0;
    t5 = (mUnk_0c << 0x18) | 0xc0;
    reg_G3_POLYGON_ATTR = (mUnk_10 >> 0xc << 0x10) | t5;
    reg_G3_COLOR = mUnk_14;
    G3_Begin(1);
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_16 = 0;
    reg_G3_VTX_XY = 0xc00000;
    reg_G3_VTX_XY = 0xc00100;
    reg_G3_VTX_XY = 0x100;
    G3_End();
    reg_G3_MTX_RESTORE = 0;
    if (!a1) {
        return;
    }
    a1->func_v0();
}

void func_ov028_020d2e74(struct Unkov028_020d2e74 *a0, s32 a1, struct Unk0207178c *a2) {
    a0->mUnk_00 = a0->mUnk_00 | 1;
    MTX_PerspectiveW(0x800, 0xddb, 0x1555, 0x1000, 0x800000, 0x1000, (MtxFx44 *) a0->mUnk_64);
    a0->mUnk_30.mUnk_00.x = 0;
    a0->mUnk_30.mUnk_00.y = 0;
    a0->mUnk_30.mUnk_00.z = 0;
    if (a2) {
        a0->mUnk_104 = a2;
    } else {
        a0->mUnk_104 = &a0->mUnk_30;
    }
    a0->mUnk_58 = a1;
    a0->mUnk_5c = 0;
    a0->mUnk_60 = 0;
    a0->mUnk_54 = 0xa646e;
    func_ov028_020d2fd4((struct Unkov028_020d2fd4X_2 *) a0);
}

void func_ov028_020d2f10(struct Unkov028_020d2e74 *a0, s32 a1) {
    u32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    if ((a0->mUnk_00 & 1) == 0) {
        return;
    }
    if (a0->mUnk_20 != 0) {
        v1 = a0->mUnk_1c + 1;
        a0->mUnk_1c = v1;
        v2 = a0->mUnk_20;
        if (v1 >= v2) {
            a0->mUnk_20 = 0;
            a0->mUnk_58 = a0->mUnk_118;
        } else {
            v3 = a0->mUnk_114 * (v2 - v1) + a0->mUnk_118 * v1;
            v4 = v3 < 0 ? -((u32) -v3 / v2) : (u32) v3 / v2;
            a0->mUnk_58 = v4;
        }
        v5 = a0->mUnk_60;
        if (v5 > 0) {
            v7 = v5 - 0x16c;
            a0->mUnk_60 = v7;
            if (v7 < 0) {
                a0->mUnk_60 = 0;
            }
        } else if (v5 < 0) {
            v6 = v5 + 0x16c;
            a0->mUnk_60 = v6;
            if (v6 > 0) {
                a0->mUnk_60 = 0;
            }
        }
    }
    func_ov028_020d2fd4((struct Unkov028_020d2fd4X_2 *) a0);
}

struct Unkov028_020d2fd4Z_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov028_020d2fd4Y_2 {
    /* 00 */ struct Unkov028_020d2fd4Z_2 mUnk_00;
};

struct Unkov028_020d2fd4X_2 {
    /* 000 */ s32 pad_00[9];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 pad_30[3];
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ u8 mUnk_48[0xc];
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 pad_64[16];
    /* 0a4 */ u8 mUnk_a4[0x30];
    /* 0d4 */ u8 mUnk_d4[0x30];
    /* 104 */ struct Unkov028_020d2fd4Y_2 *mUnk_104;
    /* 108 */ u8 mUnk_108[0x4];
};

static inline s16 func_020d2fd4_sin(u16 angle) {
    return FX_SinCosTable_[(angle >> 4) * 2];
}

static inline s16 func_020d2fd4_cos(u16 angle) {
    return FX_SinCosTable_[(angle >> 4) * 2 + 1];
}

void func_ov028_020d2fd4(struct Unkov028_020d2fd4X_2 *a0) {
    Vec3 center = *(Vec3 *) a0->mUnk_104;
    u16 yaw = a0->mUnk_58;
    u16 turn = a0->mUnk_5c;
    u16 roll = a0->mUnk_60;
    a0->mUnk_24 = FX_Mul(func_020d2fd4_cos(yaw), a0->mUnk_54);
    a0->mUnk_28 = FX_Mul(func_020d2fd4_sin(yaw), a0->mUnk_54);
    s32 sinTurn = func_020d2fd4_sin(turn);
    a0->mUnk_2c = FX_Mul(func_020d2fd4_cos(yaw), a0->mUnk_54);
    a0->mUnk_24 = center.x + FX_Mul(a0->mUnk_24, sinTurn);
    a0->mUnk_28 += center.y;
    s32 sinRoll = func_020d2fd4_sin(roll);
    s32 cosTurn = func_020d2fd4_cos(turn);
    s32 cosRoll = func_020d2fd4_cos(roll);
    a0->mUnk_2c = center.z + FX_Mul(a0->mUnk_2c, cosTurn);
    a0->mUnk_3c = FX_Mul(sinRoll, cosTurn);
    a0->mUnk_40 = cosRoll;
    a0->mUnk_44 = -FX_Mul(sinRoll, sinTurn);
    func_0207182c((struct Unk0207182cZ *) &a0->mUnk_24, (void *) &a0->mUnk_3c, (struct Unk0207182cY *) a0->mUnk_104,
                  (struct Unk0207182cX *) a0->mUnk_a4);
    func_0207112c((const MtxFx43 *) a0->mUnk_a4, (MtxFx43 *) a0->mUnk_d4);
    VEC_Subtract((const Vec3 *) a0->mUnk_104, (const Vec3 *) &a0->mUnk_24, (Vec3 *) a0->mUnk_48);
    VEC_Normalize((const Vec3 *) a0->mUnk_48, (Vec3 *) a0->mUnk_108);
}

void func_ov028_020d31b0(s32 a0) {
    G3_MtxMode(0);
    G3_LoadMtx44((void *) (a0 + 0x64));
    reg_G3_MTX_STORE = 0;
    G3_MtxMode(2);
    G3_LoadMtx43((void *) (a0 + 0xa4));
    reg_G3_MTX_STORE = 0;
    G3_MtxMode(1);
    G3_Scale(0x1000000, 0x1000000, 0x1000000);
    G3_Translate(0, 0, 0);
    reg_G3_MTX_STORE = 0;
}

struct Unkov028_020d233c_6 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ struct Unkov028_020d2c7c_8 mUnk_120;
    /* 168 */ u8 pad_168[0x10];
    /* 178 */ struct Unkov028_020ecde8 *mUnk_178;
    /* 17c */ u8 mUnk_17c[0x38];
    /* 1b4 */ u8 mUnk_1b4[0x14];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ struct Unk020c15a8 *mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x47c];
    /* 65c */ s32 mUnk_65c;
    /* 660 */ s32 mUnk_660;
    /* 664 */ u8 pad_664[0x4];
    /* 668 */ s32 mUnk_668;
};

void *func_ov028_020d3228(s32 a0) {
    return (struct Unk02012e2cZ *) func_02012e2c(
        (struct Unk020c15a8_4 *) ((struct Unkov028_020d233c_6 *) data_ov028_020dd700.mUnk_00)->mUnk_1d8,
        (s32(*)())(a0 | 0x10000000));
}

s32 func_ov028_020d3248(s32 *a0) {
    u32 v1;
    u16 v3;
    s32 v4;

    v3 = *a0;
    v1 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    data_020c20bc.mUnk_00 = v1;
    v4 = (u16) (v3 != 0 ? (v1 >> 0x10) * v3 >> 0x10 : v1 >> 0x10);
    return v4;
}

s32 func_ov028_020d3280(struct Unkov028_020d329c *a0) {
    func_020224f0(&data_020b61b0, a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov028_020d329c(struct Unkov028_020d329c *a0) {
    func_02022538((s32) (&data_020b61b0), a0->mUnk_00, a0->mUnk_04, a0->mUnk_08);
    return 0;
}

s32 func_ov028_020d32b8(s32 *a0) {
    void *v1;

    v1 = &data_020b61b0;
    if (!v1) {
        return 0;
    }
    return func_02022664((struct Unk02022610 *) v1, *a0);
}

s32 func_ov028_020d32e0(s32 a0) {
    u16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov028_020d2c7c *v5;

    v1 = ((s32 *) a0)[0];
    v2 = ((s32 *) a0)[1];
    v3 = ((s32 *) a0)[2];
    v4 = ((s32 *) a0)[3];
    v5 = (struct Unkov028_020d2c7c *) &((struct Unkov028_020d233c_6 *) data_ov028_020dd700.mUnk_00)->mUnk_120;
    if (v5 != 0) {
        *(u16 *) ((u8 *) v5 + 0x2c) = v1;
        *(u16 *) ((u8 *) v5 + 0x44) = v1;
        func_ov028_020d2c7c(v5, v2, v3, v4, 0x10000);
    }
    return 0;
}

s32 func_ov028_020d3324(void) {
    s32 v1;

    v1 = (s32) & ((struct Unkov028_020d233c_6 *) data_ov028_020dd700.mUnk_00)->mUnk_120;
    if (v1 != 0) {
        return (((struct Unkov028_020d2c7c_8 *) v1)->mUnk_00 & 2) == 0;
    }
    return 0;
}

s32 func_ov028_020d3354(s32 a0) {
    s32 v1;

    v1 = *(s32 *) a0;
    ((struct Unkov028_020d233c_6 *) data_ov028_020dd700.mUnk_00)->mUnk_1d4 = 0x1a;
    *(s32 *) ((u8 *) &data_020bd518) = v1;
    return 0;
}

s32 func_ov028_020d3380(s32 *a0) {
    struct Unkov028_020d233c_6 *v1;

    v1 = ((struct Unkov028_020d233c_6 *) data_ov028_020dd700.mUnk_00);
    func_ov028_020d27fc((struct Unkov028_020d27fcZ *) v1, (void *) *a0);
    v1->mUnk_1cc = v1->mUnk_1cc | 1;
    return 0;
}

s32 func_ov028_020d33b0(s32 *a0) {
    func_ov028_020d7910((s32) data_ov028_020dd700.mUnk_00 + 0x1e0, (s8 *) *a0);
    return 0;
}

s32 func_ov028_020d33d4(s32 *a0) {
    func_ov028_020d7938((s32) data_ov028_020dd700.mUnk_00 + 0x1e0, (s8 *) *a0);
    return 0;
}

s32 func_ov028_020d33f8(struct Unkov028_020d329c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov028_020d3228 *v4;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = a0->mUnk_0c;
    v4 = (struct Unkov028_020d3228 *) func_ov028_020d3228(a0->mUnk_00);
    if (v4) {
        if (v3 == 0xc000) {
            v2 = -v2;
        }
        v4->mUnk_1dc = v2 / v1;
        v4->mUnk_1e0 = v1;
        v4->mUnk_1d4 = 6;
    }
    return 0;
}

s32 func_ov028_020d3438(struct Unkov028_020d329c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov028_020d3228 *v4;
    struct Unkov028_020d3438Z b0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    b0.mUnk_00 = a0->mUnk_04 << 0xc;
    b0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = (struct Unkov028_020d3228 *) func_ov028_020d3228(v1);
    if (v4) {
        func_020139a0((struct Unk020139a0 *) v4->mUnk_b0, (struct Unk020139a0B *) (&b0), v3);
        v4->mUnk_1d4 = 4;
    }
    return 0;
}

struct Unkov028_020d3228_3 {
    /* 000 */ struct Unkov028_020d3490B_2 *mUnk_00;
    /* 004 */ u8 pad_04[0x10];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0xc];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x88];
    /* 0b0 */ u8 mUnk_b0[0x78];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0xa0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
};

struct Unkov028_020d3490 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov028_020d3490B_2 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ u8 pad_34[0x8];
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
};

s32 func_ov028_020d3490(struct Unkov028_020d3490 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov028_020d3228_3 *v4;
    Unk020031ac sp0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    sp0.mUnk_00 = a0->mUnk_04 << 0xc;
    sp0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = (Unkov028_020d3228_3 *) (func_ov028_020d3228(v1));
    if (v4) {
        ((CActor *) v4)->func_v12((Unk020031ac *) &sp0, v3);
    }
    return 0;
}
