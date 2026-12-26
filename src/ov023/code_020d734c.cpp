#include "ov023/code_020d641c_ov023.h"
#include "unk_plain_types.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02012fe8.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02059f14.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d70bc.h"
#include "main/code_02011414.h"
#include "code_02079d64.h"
#include "main/code_0204f230.h"
#include "main/code_0205c000.h"
#include "main/code_0201071c.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205c3a4.h"
#include "unk_virtuals.h"
#include "main/code_02025778.h"
#include "main/code_02010000.h"
#include "main/code_0204f000.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov023/code_020d33a0.h"
#include "fx_mtx44.h"
#include "fx_sincos.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_0203e6e4.h"
#include "ov002/code_020f99b4.h"
#include "ov003/code_0210cff4.h"
#include "ov023/code_020d1a58.h"
#include "registers.h"
#include "main/code_0204e55c.h"
#include "main/code_02023f64.h"
#include "main/code_02023108.h"
#include "main/code_0200e724.h"

struct Unkov023_020d8124B_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov023_020d8124_2 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov023_020d8124_2 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ UnkStruct_020139a0 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov023_020d8124B_2 mUnk_148;
};

struct Unkov023_020d9488_2 {
    /* 000 */ struct Unkov023_020d1f38B *mUnk_00;
    /* 004 */ u8 pad_04[0x10];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x98];
    /* 0b0 */ u8 mUnk_b0[0xba];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x64];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ struct Unkov023_020d5a7c mUnk_1dc;
    /* 1e8 */ u8 pad_1e8[0x154];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0x3d8];
    /* 718 */ s32 mUnk_718;
    /* 71c */ u8 pad_71c[0x8];
    /* 724 */ s32 mUnk_724;
    /* 728 */ u16 mUnk_728;
    /* 72a */ u8 pad_72a[0x2];
    /* 72c */ s32 mUnk_72c;
    /* 730 */ s32 mUnk_730;
    /* 734 */ u8 pad_734[0x4];
    /* 738 */ s32 mUnk_738;
    /* 73c */ s32 mUnk_73c;
    /* 740 */ struct Unkov023_020d70bcB *mUnk_740;
    /* 744 */ u8 pad_744[0x1d0];
    /* 914 */ s32 mUnk_914;
};

struct Unkov023_020d1f38B;

struct Unkov023_020d70bcB;

struct Unkov023_020d71b0 {
    /* 000 */ u8 pad_00[0x1d8];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x164];
    /* 340 */ struct Unk0204f2c4 mUnk_340;
};

struct Unkov023_020d7280C_2 {
    /* 000 */ u8 pad_00[0xc0];
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x748];
    /* 80c */ s32 mUnk_80c;
};

struct Unkov023_020d7280_2 {
    /* 000 */ struct Unkov023_020d7280B *mUnk_00;
    /* 004 */ u8 pad_04[0x114];
    /* 118 */ struct Unkov023_020d7280C_2 mUnk_118;
    /* 928 */ u8 pad_928[0x28];
    /* 950 */ s32 mUnk_950;
};

struct Unkov023_020d7280B;

struct Unkov023_020d7280Y {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 pad_04[12];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 pad_3c[16];
};

void CWaterPlayerControl::func_ov023_020d734c(Unkov023_020d734cB *a1) {
    mUnk_04 = (Unkov023_020d69ec *) a1;
    a1->mUnk_1f0 = 0x1ccc;
    ((Unkov023_020d734cB *) mUnk_04)->mUnk_33c = 0;
    mUnk_1c = 0xff000;
}

void CWaterPlayerControl::func_v0(Unkov023_020d7374B *a1) {
    struct Unkov023_020d69ec *v1;
    struct UnkS32x2 *v2;
    s32 v3;
    struct Unkov023_020d69ec *v4;
    s32 v5;
    struct UnkS32x2 b0;

    v1 = mUnk_04;
    v2 = (UnkS32x2 *) v1->mUnk_00->mUnk_2c(v1);
    v3 = v2->mUnk_00;
    b0.mUnk_04 = v2->mUnk_04;
    b0.mUnk_00 = v3;
    v4 = mUnk_04;
    v4->mUnk_1d8 = v4->mUnk_1d8 & ~0x20000000;
    v5 = a1->mUnk_354;
    if (v5 != 0 && v5 != 3) {
        return;
    }
    func_ov023_020d74a4(a1);
    if (func_ov023_020d7408() == 1) {
        b0.mUnk_00 = mUnk_08;
        b0.mUnk_04 = mUnk_0c;
    }
    func_ov023_020d69ec(mUnk_04, &b0);
}

s32 CWaterPlayerControl::func_ov023_020d7408() {
    CTouchPanel *v1 __attribute__((aligned(4))) = gGameData.func_02001d9c();
    s32 moved = 0;
    if (v1->mUnk_0d != 0) {
        Unk020031ac pos = *((CActor *) mUnk_04)->func_v11();
        s32 dx = (v1->mUnk_06 << 0xc) - pos.mUnk_00;
        s32 dy = pos.mUnk_04 - pos.mUnk_04;
        s32 dist = dx < 0 ? -dx : dx;
        if (dist >= 0x8000) {
            s32 step = 0xa000;
            if (dx <= 0) {
                step = -step;
            }
            mUnk_08 = pos.mUnk_00 + step;
            mUnk_0c = pos.mUnk_04 + dy;
            moved = 1;
        }
    }
    return moved;
}

s32 CWaterPlayerControl::func_ov023_020d74a4(Unkov023_020d7374B *a1) {
    s32 v5;
    struct Unkov023_020d69ec *v4;
    s32 v3;
    s32 v2;
    CTouchPanel *v1;
    struct UnkS32x2 b0;

    v1 = gGameData.func_02001d9c();
    if ((mUnk_04->mUnk_1d8 & 0x1000000) == 0) {
        if (v1->mUnk_0d != 0) {
            v2 = v1->mUnk_06 << 0xc;
            v3 = v1->mUnk_04 << 0xc;
            if (v1->mUnk_0c != 0) {
                b0.mUnk_00 = mUnk_18 - v3;
                b0.mUnk_04 = mUnk_1c - v2;
                if (((Unk020031ac *) &b0)->func_020031ac() < 0x90000) {
                    v4 = mUnk_04;
                    v4->mUnk_1d8 = v4->mUnk_1d8 | 0x20000000;
                }
            }
            mUnk_18 = v3;
            mUnk_1c = v2;
            mUnk_20 = 0x14;
        } else {
            v5 = mUnk_20;
            if (v5 != 0) {
                mUnk_20 = v5 - 1;
            } else {
                mUnk_1c = 0xff000;
            }
        }
    }
    return 0;
}
