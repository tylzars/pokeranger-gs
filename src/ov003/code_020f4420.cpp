#include "ov003/code_020f4420.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022580.h"
#include "main/code_02041f14.h"
#include "main/code_02055370.h"
#include "main/code_02062d28.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020f3408.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020f1e6c.h"
#include "ov003/code_020f12e0.h"
#include "fixed_arctangent.h"
#include "unk_virtuals.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020edb9c.h"

struct Unkov003_020f4420 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0xe];
    /* 010 */ CActor mUnk_10;
    /* 1e4 */ u8 pad_1e4[0x57c];
};

u16 data_ov003_0211bcf4[8] = {0x1f, 0x3e, 0x7d, 0x9c, 0xdb, 0xfa, 0x139, 0x158};

void func_ov003_020f4420(Unkov003_020f4420 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v3;
    CActor *v4;
    CActor *v5;
    CActor *v6;

    v1 = a1;
    a0->mUnk_00 = 0x1e;
    if ((u32) v1 > 0x270f) {
        v1 = 0x270f;
    }
    CActor *v2 = &a0->mUnk_10;
    v3 = 0;
    for (; v3 < 4; v3++) {
        if (!(v3 != 0 && v1 == 0)) {
            v5 = v2;
            v5->func_v6();
            v6 = v2;
            v6->func_v5(1 << (u16) (v1 % 0xa), 1);
            func_02013d90((Unk02013d90_24 *) &v2->mUnk_f0, 0xf000, 0xf, 0);
            v1 = (u16) (v1 / 0xa);
        } else {
            v4 = v2;
            v4->func_v7();
        }
        v2++;
    }
}

void func_ov003_020f4504(Unkov003_020f4504 *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2;
    a0->mUnk_06 = a3;
    func_ov003_020f4540(a0);
    func_ov003_020f457c((Unkov003_020f4504_4 *) a0);
    a0->mUnk_34 = a1;
    a0->mUnk_2514 = 0;
    a0->mUnk_08 = 0;
}

void func_ov003_020f4540(Unkov003_020f4504 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_06;
    v2 = v1 << 0xc;
    v3 = v1 - a0->mUnk_04 << 0xc;
    a0->mUnk_10 = (s32) ((((s64) v3 << 0xc) / (s64) v2));
}

struct Unkov003_020f4504_4 {
    /* 0000 */ u16 mUnk_00;
    /* 0002 */ u16 mUnk_02;
    /* 0004 */ u16 mUnk_04;
    /* 0006 */ u16 mUnk_06;
    /* 0008 */ u8 mUnk_08;
    /* 0009 */ u8 pad_09[0x7];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u8 pad_14[0x4];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ u8 pad_28[0xc];
    /* 0034 */ u16 mUnk_34;
    /* 0036 */ u8 pad_36[0xe];
    /* 0044 */ struct Unkov003_020f457cB *mUnk_44;
    /* 0048 */ u8 pad_48[0x124];
    /* 016c */ s32 mUnk_16c;
    /* 0170 */ u8 pad_170[0x4];
    /* 0174 */ s32 mUnk_174;
    /* 0178 */ u8 pad_178[0x61c];
    /* 0794 */ struct Unkov003_020f4288 mUnk_794;
    /* 0ef4 */ u8 pad_ef4[0x1620];
    /* 2514 */ u8 mUnk_2514;
    /* 2515 */ u8 pad_2515[0x3];
};

struct Unkov003_020f457cB;

void func_ov003_020f457c(Unkov003_020f4504_4 *a0) {
    CCaptureActorDataManage *v1;
    struct Unkov003_020f457cB **v2;
    struct Unkov003_020f457cB **v3;
    struct Unkov003_020f457cB **v4;
    struct Unkov003_020f457cB **v5;
    s32 v7;

    v1 = &data_ov003_0211e4dc;
    if (a0->mUnk_00 < 3) {
        func_02010668((void *) &a0->mUnk_44,
                      (void *) (Unk02010668 *) func_0200e61c((Unkov003_0211e4dc *) v1, 0x18f3, 7, 0x45), 0);
        v2 = &a0->mUnk_44;
        ((CActor *) v2)->func_v6();
        v3 = &a0->mUnk_44;
        ((CActor *) v3)->func_v5(1 << a0->mUnk_00, 1);
    } else {
        func_02010668((void *) &a0->mUnk_44,
                      (void *) (Unk02010668 *) func_0200e61c((Unkov003_0211e4dc *) v1, 0x100016d, 3, 0x45), 0);
        v4 = &a0->mUnk_44;
        ((CActor *) v4)->func_v6();
        v5 = &a0->mUnk_44;
        ((CActor *) v5)->func_v5(1 << a0->mUnk_00 - 3, 1);
    }
    a0->mUnk_16c = 1;
    a0->mUnk_174 = 0x849;
    func_0200e61c((Unkov003_0211e4dc *) v1, 0x18f9, 0x3ff, 0x65);
    struct Unkov003_020f4288 *v6 = &a0->mUnk_794;
    v7 = 0;
    do {
        func_ov003_020f4288((Unkov003_020f4288X *) v6);
        v7++;
        v6++;
    } while (v7 < 4);
}

struct Unkov003_020f4300B {
    /* 00 */ struct Unkov003_020f4300C *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov003_020f4300 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u8 pad_02[0xe];
    /* 010 */ struct Unkov003_020f4300B mUnk_10;
    /* 1e4 */ u8 pad_1e4[0x57c];
};

struct Unkov003_020f4698 {
    /* 000 */ u8 pad_00[0x44];
    /* 044 */ struct Unkov003_020f4698C *mUnk_44;
    /* 048 */ u8 pad_48[0x74c];
    /* 794 */ struct Unkov003_020f4300 mUnk_794;
};

struct Unkov003_020f4698C;

void func_ov003_020f4698(Unkov003_020f4698 *a0, s32 a1) {
    struct Unkov003_020f4698C **v1;
    s32 v3;

    v1 = &a0->mUnk_44;
    ((CActor *) v1)->func_v2(a1);
    struct Unkov003_020f4300 *v2 = &a0->mUnk_794;
    v3 = 0;
    do {
        func_ov003_020f4300((Unkov003_020f4300_2 *) v2, a1);
        v3++;
        v2++;
    } while (v3 < 4);
}

typedef s32 (*FN)(...);

void CCapturePokemon::func_ov003_020f46e0() {
    s32 a0 = (s32) this;
    s32 v5;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v1;
    s32 v6;

    if (((Unkov003_020f4504_4 *) a0)->mUnk_04 != 0) {
        v1 = (s32) & ((Unkov003_020f4504_4 *) a0)->mUnk_44;
        ((CActor *) v1)->func_v9(((Unkov003_020f4504_4 *) a0)->mUnk_18, ((Unkov003_020f4504_4 *) a0)->mUnk_1c);
        v2 = (s32) & ((Unkov003_020f4504_4 *) a0)->mUnk_44;
        ((CActor *) v2)->func_v3();
        func_ov003_020f4768((Unkov003_020f4768 *) a0);
    }
    v3 = a0;
    v4 = (s32) & ((Unkov003_020f4504_4 *) a0)->mUnk_794;
    v5 = 0;
    for (; v5 < 4; v5++) {
        v6 = ((Unkov003_020f4504_4 *) a0)->mUnk_24;
        ((Unkov003_020f4504_4 *) v3)->mUnk_794.mUnk_04 = ((Unkov003_020f4504_4 *) a0)->mUnk_20;
        ((Unkov003_020f4504_4 *) v3)->mUnk_794.mUnk_08 = v6 + 0x8000;
        func_ov003_020f4354((Unkov003_020f4354X *) v4);
        v3 += 0x760;
        v4 += 0x760;
    }
}

struct Unkov003_020f4768 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x7];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ struct Unkov003_020f40f4 mUnk_28;
};

extern u16 data_ov003_0211bcf4[];

void func_ov003_020f4768(Unkov003_020f4768 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_10;
    if (v1 <= 0) {
        return;
    }
    if (a0->mUnk_02 == 0) {
        func_ov003_020f40f4((Unkov003_020f40f4 *) &a0->mUnk_28, a0->mUnk_18, a0->mUnk_1c, v1, 0x3ff);
    } else {
        a0->mUnk_08++;
        v2 = a0->mUnk_08 & 0x3f;
        v3 = v2 >> 2;
        a0->mUnk_08 = v2;
        if (v3 >= 8) {
            v3 = 0xf - v3;
        }
        func_ov003_020f40f4((Unkov003_020f40f4 *) &a0->mUnk_28, a0->mUnk_18, a0->mUnk_1c, a0->mUnk_10,
                            data_ov003_0211bcf4[v3]);
    }
    func_0200ce9c((Unk0200ce64 *) (&data_020ab4a0), (Unk0200cef8 *) &a0->mUnk_28);
}

struct Unkov003_020f4810 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x16];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

void func_ov003_020f4810(Unkov003_020f4810 *a0, s32 a1, s32 a2) {
    s32 v1;

    if (a0->mUnk_00 < 3) {
        v1 = a2 + 0x8000;
        a0->mUnk_18 = a1;
    } else {
        a0->mUnk_18 = 0x80000;
        v1 = 0x6000;
    }
    a0->mUnk_1c = v1;
    a0->mUnk_20 = a1;
    a0->mUnk_24 = a2;
}

void func_ov003_020f483c(Unkov003_020f4504 *a0, s32 a1) {
    a0->mUnk_04 = a1;
    func_ov003_020f4540(a0);
    a0->mUnk_02 = 0;
}

void func_ov003_020f4858(Unkov003_020f4858 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = a1 << 0xc;
    v2 = a2 << 0xc;
    a0->mUnk_10 = (s32) ((((s64) v1 << 0xc) / (s64) v2));
    a0->mUnk_02 = 1;
}

void func_ov003_020f4890(u8 *a0, s32 a1, s32 a2) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;

    v1 = ((Unkov003_020f4504_4 *) a0)->mUnk_2514;
    v2 = 0;
    v3 = a2;
    do {
        func_ov003_020f4404((Unkov003_020f4404 *) ((s32) & ((Unkov003_020f4504_4 *) a0)->mUnk_794 + v1 * 0x760),
                            0x84f - v2);
        v1++;
        v2++;
        if (v1 == 4) {
            v1 = 0;
        }
    } while (v2 < 4);
    v5 = ((Unkov003_020f4504_4 *) a0)->mUnk_2514;
    v6 = v3;
    ((Unkov003_020f4504_4 *) a0)->mUnk_2514 = v5 + 1;
    func_ov003_020f4420((Unkov003_020f4420 *) (v5 * 0x760 + (s32) & ((Unkov003_020f4504_4 *) a0)->mUnk_794), a1, v6);
    if (((Unkov003_020f4504_4 *) a0)->mUnk_2514 == 4) {
        ((Unkov003_020f4504_4 *) a0)->mUnk_2514 = 0;
    }
}

s32 func_ov003_020f492c(Unkov003_020f492c *a0) {
    s32 v1;

    v1 = a0->mUnk_10;
    return (v1 << 8) - v1 >> 0xc & 0xff;
}

s32 func_ov003_020f4940(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

CCapturePokemonNormalState::CCapturePokemonNormalState() {
    mUnk_14 = 0;
    mUnk_0c = 0;
}

void CCapturePokemonNormalState::func_v0() {
    mUnk_14 = 0;
    mUnk_0c = 0;
    mUnk_1c = 0x1000;
    mUnk_10 = 0;
}

void CCapturePokemonNormalState::func_v1(s32 a1, Unkov003_020f49f0Z **a2) {
    u8 b0[12];

    func_ov003_020f49f0(this, a2, data_ov003_0211e234, b0);
}

s32 func_ov003_020f49f0(void *a0, Unkov003_020f49f0Z **a1, Unkov003_0211df3c *a2, u8 *a3) {
    (*a1)->mUnk_74(a1, 1);
    return 1;
}

void CCapturePokemonState::func_v2() {}

struct Unkov003_020f4a14 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

struct Unkov003_020f4a14Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[0x3];
};

// non-matching: regs, order
struct Unkov003_020f4a14P {
    u16 x, y;
};
struct Unkov003_020f4a14Q {
    struct Unkov003_020f4a14P p, q;
};
void func_ov003_020f4a14(Unkov003_020f0fa4 *a0, Unkov003_020f4a14 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v8;
    struct Unkov003_020f4a14Z sp0;

    if (a1->mUnk_06 != 0) {
        v1 = a1->mUnk_0b & 7;
        if (a0->mUnk_4c.mUnk_1f3 != v1) {
            a0->mUnk_4c.mUnk_1f3 = v1;
            ((Unkov003_020f2690Y *) a0)->func_v30(a1->mUnk_06, (Unkov003_020f2690X *) &a1->mUnk_0c);
            a0->mUnk_4c.mUnk_1c6 = a0->mUnk_4c.mUnk_1c6 | 2;
        }
    } else if (!func_ov003_020d1634()) {
        data_020b61b0.func_02022664(0);
    }
    v2 = (a1->mUnk_0b >> 3) & 7;
    if (a0->mUnk_4c.mUnk_1f4 != v2) {
        a0->mUnk_4c.mUnk_1f4 = v2;
        v3 = a1->mUnk_07;
        if ((v3 & 0x13) != 0) {
            v4 = (v3 & 1) != 0 ? 1 : 2;
            sp0.mUnk_00 = a1->mUnk_00;
            sp0.mUnk_02 = a1->mUnk_08 & 0x3f;
            sp0.mUnk_03 = 0;
            if (func_ov003_020d40cc((CCaptureContext *) data_ov003_0211e224.mUnk_00)) {
                sp0.mUnk_04 = a1->mUnk_0a;
            } else {
                sp0.mUnk_04 = 0;
            }
            if ((a1->mUnk_07 & 1) != 0) {
                sp0.mUnk_03 = a1->mUnk_09;
            }
            func_ov003_020f2690((Unkov003_020f2690Y *) a0, v4, 1, (Unkov003_020f2690X *) &sp0);
        }
    }
    if (!func_ov003_020d1634()) {
        v5 = a1->mUnk_08 & 0x3f;
        if (v5 != 0) {
            v6 = v5 & 0xff;
            if (v6 != a0->mUnk_4c.mUnk_1c7) {
                func_ov003_020f217c((Unkov003_020f0fa4_8 *) a0, v6, 0);
            }
        } else {
            func_ov003_020f217c((Unkov003_020f0fa4_8 *) a0, 0, 0);
        }
        if ((a1->mUnk_08 & 0x80) != 0) {
            if (a0->mUnk_4c.mUnk_19c != 1) {
                ((CCapturePokemon *) a0)->func_ov003_020f12e0(1, 0);
            }
        } else if (a0->mUnk_4c.mUnk_19c == 1) {
            ((CCapturePokemon *) a0)->func_ov003_020f12e0(0, 0);
        }
        if ((a1->mUnk_08 & 0x40) != 0) {
            a0->mUnk_4c.mUnk_1d1 = 1;
            a0->mUnk_4c.mUnk_1d0 = 1;
            v8 = a1->mUnk_0a;
            a0->mUnk_4c.mUnk_1d4 = (0xff - v8) * ((CCapturePokemon *) a0)->func_ov003_020f1e60() / 0xff;
        } else {
            a0->mUnk_4c.mUnk_1d1 = 0;
            a0->mUnk_4c.mUnk_1d0 = 0;
            a0->mUnk_4c.mUnk_1d4 = 0;
        }
        a0->mUnk_4c.mUnk_1c0 = a1->mUnk_04;
        a0->mUnk_4c.mUnk_19e = a1->mUnk_02;
        if (a0->mUnk_4c.mUnk_1ce != 1 && a0->mUnk_4c.mUnk_19e == 0) {
            ((CCapturePokemon *) a0)->func_ov003_020f1a0c();
        }
    }
    a0->mUnk_4c.mUnk_6bc = a1->mUnk_00;
    a0->mUnk_4c.mUnk_6be = a1->mUnk_02;
    a0->mUnk_4c.mUnk_6c0 = a1->mUnk_04;
    a0->mUnk_4c.mUnk_6c2 = a1->mUnk_06;
    a0->mUnk_4c.mUnk_6c3 = a1->mUnk_07;
    a0->mUnk_4c.mUnk_6c4 = a1->mUnk_08;
    a0->mUnk_4c.mUnk_6c5 = a1->mUnk_09;
    a0->mUnk_4c.mUnk_6c6 = a1->mUnk_0a;
    a0->mUnk_4c.mUnk_6c7 = a1->mUnk_0b;
    *(Unkov003_020f4a14Q *) &a0->mUnk_4c.mUnk_6c8 = *(Unkov003_020f4a14Q *) &a1->mUnk_0c;
}

void func_ov003_020f4cc0(Unk020108b8 *a0) {
    func_ov003_020d114c((Unkov003_020d114cY *) data_ov003_0211e234, a0->mUnk_08 & 0xff);
    a0->mUnk_23f = 0;
    a0->mUnk_240 = 0;
}

s32 func_ov003_020f4cf0(Unkov003_020f4cf0 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_00;
    if (v1 < 0x60000) {
        return a0->mUnk_04 < 0x60000 ? 1 : 3;
    }
    v2 = a0->mUnk_04;
    if (v1 > 0xa0000) {
        return v2 < 0x60000 ? 2 : 4;
    }
    if (v2 < 0x40000) {
        return v1 < 0x80000 ? 1 : 2;
    }
    if (v2 > 0x80000) {
        return v1 < 0x80000 ? 3 : 4;
    }
    return 0;
}

struct Unkov003_020f4d64Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020f4d64W {
    /* 00 */ s16 mUnk_00[1];
    /* 02 */ s16 mUnk_02[1];
};

// non-matching: size, frame
static inline BOOL Unkov003_020f4d64InRect(s32 x, s32 y, s32 l, s32 t, s32 w, s32 h) {
    if (x >= l && x < l + w && y >= t && y < t + h) {
        return TRUE;
    }
    return FALSE;
}
static inline BOOL Unkov003_020f4d64InRectRef(const s32 &x, const s32 &y, s32 l, s32 t, s32 w, s32 h) {
    if (x >= l && x < l + w && y >= t && y < t + h) {
        return TRUE;
    }
    return FALSE;
}

s32 func_ov003_020f4d64(Unkov003_020f4d64Z *a0, Unkov003_020f4d64Z *a1, Unkov003_020f26f4B *a2, s32 a3, s32 a4,
                        s32 a5) {
    s32 v1;
    struct Unkov003_020f4d64Z *v2;
    Unkov003_020f26f4B *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    u32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    u32 v24;
    u32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;

    v1 = a4 * a3;
    v2 = a0;
    v3 = a2;
    v4 = a2->mUnk_47;
    if (a5 != 0) {
        v4 = (s32) ((((s64) v4 * 0x1800) + 0x800) >> 12);
    }
    v5 = v4 << 1;
    s32 m = v4 << 0xc;
    s32 w = (0x100 - v5) << 0xc;
    s32 h = (0xc0 - v5) << 0xc;
    if (Unkov003_020f4d64InRectRef(a1->mUnk_00, a1->mUnk_04, 0x40000, 0x40000, 0x80000, 0x40000)) {
        for (v11 = 0; v11 < 4; v11++) {
            v13 = MATH_Rand16_i(&data_020c20bc, 0) >> 4 << 1;
            v14 = (*(Unkov003_020f4d64W *) &FX_SinCosTable_).mUnk_02[v13];
            v15 = (*(Unkov003_020f4d64W *) &FX_SinCosTable_).mUnk_00[v13];
            v16 = a1->mUnk_00 + (s32) (((s64) v14 * v1 + 0x800) >> 12);
            v17 = a1->mUnk_04 + (s32) (((s64) v15 * v1 + 0x800) >> 12);
            if (Unkov003_020f4d64InRect(v16, v17, m, m, w, h)) {
                v2->mUnk_00 = v16 >> 0xc;
                v2->mUnk_04 = v3->mUnk_4a + (v17 >> 0xc);
                return 1;
            }
        }
    } else {
        for (v21 = 0; v21 < 4; v21++) {
            s32 tx = MATH_Rand16_i(&data_020c20bc, 0x80) + 0x40;
            s32 ty = MATH_Rand16_i(&data_020c20bc, 0x40) + 0x40;
            v26 = FX_Atan2Idx((ty << 0xc) - a1->mUnk_04, (tx << 0xc) - a1->mUnk_00) >> 4 << 1;
            v27 = (*(Unkov003_020f4d64W *) &FX_SinCosTable_).mUnk_02[v26];
            v28 = (*(Unkov003_020f4d64W *) &FX_SinCosTable_).mUnk_00[v26];
            v29 = a1->mUnk_00 + (s32) (((s64) v27 * v1 + 0x800) >> 12);
            v30 = a1->mUnk_04 + (s32) (((s64) v28 * v1 + 0x800) >> 12);
            if (Unkov003_020f4d64InRect(v29, v30, m, m, w, h)) {
                v2->mUnk_00 = v29 >> 0xc;
                v2->mUnk_04 = v3->mUnk_4a + (v30 >> 0xc);
                return 1;
            }
        }
    }
    return 0;
}

struct Unkov003_020f508cZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x8];
    /* 0a */ u16 mUnk_0a;
};

void CCapturePokemon::func_ov003_020f508c(s32 a1) {
    struct Unkov003_0211df3c *v1;
    s32 v2;
    struct Unkov003_020f508cZ sp0;

    v1 = data_ov003_0211e234;
    v2 = mUnk_08;
    sp0.mUnk_0a = a1;
    sp0.mUnk_00 = v2;
    sp0.mUnk_01 = 4;
    v1->func_v2(&sp0, 1);
}
