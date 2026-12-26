#include "unk_plain_types.h"
#include "ov023/code_020d70bc.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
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
#include "main/code_0204f230.h"
#include "ov002/code_020f99b4.h"
#include "ov003/code_0210cff4.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d641c_ov023.h"
#include "registers.h"
#include "ov023/code_020d0d98.h"
#include "main/code_0204e55c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "main/code_02023f64.h"
#include "main/code_02023108.h"
#include "main/code_0200e724.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"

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

void func_ov023_020d70bc(Unkov023_020d9488_2 *a0) {
    struct Unk02010668 *v1;
    CActor *v2;
    CActor *v3;
    CActor *v4;

    v1 = (Unk02010668 *) func_0200e61c((CActorDataManage *) ((u8 *) &data_ov023_020d9470.mUnk_1814), 0x18d6, -1, 5);
    if (!v1) {
        return;
    }
    ((CActor *) &a0->mUnk_740)->func_02010668(v1, 0);
    v2 = (CActor *) &a0->mUnk_740;
    v2->func_v5(1, 1);
    v3 = (CActor *) &a0->mUnk_740;
    v3->func_v10(((CActor *) a0)->func_v11());
    v4 = (CActor *) &a0->mUnk_740;
    v4->func_v6();
}

void CWaterPlayer::func_ov023_020d7144(s32 a1) {
    Unkov023_020d7144Z *a0 = (Unkov023_020d7144Z *) this;
    struct UnkS16x3 *v1;

    if ((a0->mUnk_1d8 & 0x8000000) != 0) {
        return;
    }
    v1 = a0->mUnk_20.func_020126e4(0);
    if (v1) {
        a0->mUnk_340.func_0204f2c4(v1->mUnk_00 << 4, 0, v1->mUnk_04 - v1->mUnk_02 << 4);
    }
    a0->mUnk_1d8 = a0->mUnk_1d8 | 0x4000000;
    a0->mUnk_340.func_0204f3a8(a1);
}

struct Unkov023_020d71b0 {
    /* 000 */ u8 pad_00[0x1d8];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x164];
    /* 340 */ struct Unk0204f2c4 mUnk_340;
};

void func_ov023_020d71b0(Unkov023_020d71b0 *a0) {
    if ((a0->mUnk_1d8 & 0x8000000) == 0) {
        return;
    }
    *(u32 *) &a0->mUnk_1d8 = *(u32 *) &a0->mUnk_1d8 & ~0xc000000;
    ((CActorIcon *) &a0->mUnk_340)->func_0204f508();
}

void func_ov023_020d71d8(Unkov023_020d7144Z *a0, s32 a1, s32 a2) {
    struct UnkS16x3 *v1;

    if ((a0->mUnk_1d8 & 0x2000000) == 0) {
        v1 = a0->mUnk_20.func_020126e4(0);
        if (v1 != 0) {
            func_ov023_020d7668(&a0->mUnk_918, v1->mUnk_00 << 4, 0, v1->mUnk_04 - v1->mUnk_02 << 4);
        }
        a0->mUnk_1d8 |= 0x2000000;
    }
    func_ov023_020d7878(&a0->mUnk_918, a1, a2);
}

void func_ov023_020d7254(Unkov023_020d7254 *a0) {
    if ((a0->mUnk_1d8 & 0x2000000) == 0) {
        return;
    }
    *(u32 *) &a0->mUnk_1d8 = *(u32 *) &a0->mUnk_1d8 & ~0x2000000;
    func_ov023_020d7898(a0->mUnk_918);
}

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

// non-matching: order
void func_ov023_020d7280(Unkov023_020d7280_2 *a0) {
    struct Unkov023_020d7280C_2 *v1;
    struct UnkS32x2 *v2;
    struct Unkov023_020d7280Y sp0;

    v1 = &a0->mUnk_118;
    *(u16 *) &v1->mUnk_80c |= 1;
    a0->mUnk_118.mUnk_c0 = a0->mUnk_118.mUnk_c0 | 0x400000;
    ((UnkStruct_02023088B *) &sp0)->func_02023088();
    sp0.mUnk_02 = 0x1e;
    v2 = (UnkS32x2 *) (((CActor *) a0)->func_v11());
    sp0.mUnk_34 = v2->mUnk_00;
    sp0.mUnk_38 = v2->mUnk_04;
    a0->mUnk_950 = data_020b6468.func_020237f0((UnkStruct_02023088 *) &sp0);
}

void func_ov023_020d72f4(Unkov023_020d7254 *a0) {
    a0->mUnk_924 = a0->mUnk_924 & ~1;
    a0->mUnk_1d8 = a0->mUnk_1d8 & ~0x400000;
}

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

struct Unkov023_020d7a78Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[1];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov023_020d7a78Y {
    /* 000 */ struct Unkov023_020d7a78Z *mUnk_00;
    /* 004 */ s32 pad_04[1];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 pad_0c[71];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 pad_12c[1];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x36];
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x5e];
    /* 1d2 */ u8 mUnk_1d2;
};

struct Unkov023_020d7a78X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u32 mUnk_04;
    /* 08 */ struct Unkov023_020d7a78Y **mUnk_08;
};

