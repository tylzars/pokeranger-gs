#include "main/code_020646d4.h"
#include "code_02078944.h"
#include "code_0208dcd8.h"
#include "code_02090620.h"
#include "code_02090988.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0202b3ec.h"
#include "main/code_02056bc8.h"
#include "main/code_02062d28.h"
#include "stream_write_and_wide_string_conversion.h"
#include "code_0208dc20.h"
#include "unk_virtuals.h"
#include "main/code_020667e0.h"
#include "main/code_020674b8.h"
#include "main/code_02053fac.h"
#include "types.h"

struct Unk020645c8 {
    /* 000 */ struct Unk020646d4B *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x34];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x16c];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 mUnk_260;
};

struct Unk020646d4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk020646d4B {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0x10];
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ u8 pad_2c[0x4];
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
};

struct Unk020646d4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

Unk020c20cc *data_020c20cc[64];

u8 data_020a9584[4] = {0xa, 0, 0, 0};
s8 data_020a9588[40] = {0,    0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x36, 0x37, 0x38, 0x39, 0x41, 0x42, 0x43,
                        0x44, 0x45, 0x46, 0x47, 0x48, 0x49, 0x4a, 0x4b, 0x4c, 0x4d, 0x4e, 0x4f, 0x50, 0x51,
                        0x52, 0x53, 0x54, 0x55, 0x56, 0x57, 0x58, 0x59, 0x5a, 0x5f, 0x2d, 0x2f};
struct Unk02064f7cZ data_020c1ca8;
u8 data_020c1cbc[1024];

s32 func_020646d4(struct Unk020646d4 *a0) {
    s32 v1;
    s32 v2;
    struct Unk020645c8 *v3;
    struct Unk020646d4Z sp0;

    v1 = a0->mUnk_04 << 0xc;
    sp0.mUnk_00 = a0->mUnk_00 << 0xc;
    sp0.mUnk_04 = v1;
    v2 = a0->mUnk_08;
    v3 = (Unk020645c8 *) (func_020645c8(0));
    ((UnkVirtuals *) v3)->func_v12(&sp0, v2);
    v3->mUnk_25c = 2;
    return 0;
}

struct Unk02064728 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk02064728Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_02064728(struct Unk02064728 *a0) {
    s32 v1;
    s32 v3;
    struct Unk02064728Z sp0;

    v1 = a0->mUnk_00;
    sp0.mUnk_04 = a0->mUnk_04 << 0xc;
    sp0.mUnk_00 = (v1 << 0xc);
    s32 v2 = a0->mUnk_0c;
    func_02064068((struct Unk02064068 *) func_020645c8(0), (struct Unk02064068B *) &sp0, (v3 = a0->mUnk_08 << 0xc), v2);
    return 0;
}

s32 func_02064774(void) {
    struct Unk02064774Z *v1;

    v1 = (struct Unk02064774Z *) func_020645c8(0);
    v1->mUnk_b0 = 6;
    v1->mUnk_ec = 0;
    v1->mUnk_e8 = 0;
    v1->mUnk_25c = 1;
    return 0;
}

void func_020647a4(void) {
    struct Unk020647a4Z **v1;

    v1 = (struct Unk020647a4Z **) func_020645c8(0);
    (*v1)->mUnk_34(v1);
}

s32 func_020647c0(struct Unk02064728 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk02064210Y_2 *v5;

    v3 = a0->mUnk_00 << 0xc;
    v1 = (a0->mUnk_04 << 16) / 360;
    v2 = (a0->mUnk_08 << 16) / 360;
    v4 = a0->mUnk_0c;
    v5 = (struct Unk02064210Y_2 *) func_020645c8(0);
    func_02064210(v5, v3, v1, v2, v4);
    return 0;
}

s32 func_0206482c(struct Unk02064640 *a0) {
    ((CTutorialManage *) (&data_020c15a8))
        ->func_02063434(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08 << 0xc, a0->mUnk_0c << 0xc, a0->mUnk_10);
    return 0;
}

s32 func_0206486c(s32 *a0) {
    struct Unk0206486cZ *v1;

    v1 = (struct Unk0206486cZ *) func_020645c8(*a0);
    if (v1) {
        v1->mUnk_260 = v1->mUnk_260 | 1;
    }
    return 0;
}

s32 func_02064890(s32 *a0) {
    struct Unk0206486cZ *v1;

    v1 = (struct Unk0206486cZ *) func_020645c8(*a0);
    if (v1) {
        v1->mUnk_260 = v1->mUnk_260 & ~1;
    }
    return 0;
}

struct Unk020648b4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_020648b4(struct Unk020648b4 *a0) {
    s32 v1;
    struct Unk020645c8 *v2;

    v1 = a0->mUnk_04;
    v2 = (Unk020645c8 *) (func_020645c8(a0->mUnk_00));
    if (v2) {
        ((UnkVirtuals *) v2)->func_v5(v1, 0);
    }
    return 0;
}

s32 func_020648e8(struct Unk020648e8Z *a0) {
    s32 v1;
    s32 v2;
    struct Unk020642e0Z *v3;

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    v3 = (struct Unk020642e0Z *) func_020645c8(a0->mUnk_00);
    if (v3 != 0) {
        func_020642e0(v3, v1, v2);
    }
    return 0;
}

s32 func_02064910(struct Unk02064910Z *a0) {
    s32 v1;
    s32 v2;
    struct Unk02064910Y **v3;
    struct Unk02064910X b0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    b0.mUnk_00 = a0->mUnk_04 << 0xc;
    b0.mUnk_04 = v2;
    v3 = (struct Unk02064910Y **) func_020645c8(v1);
    if (v3) {
        (*v3)->mUnk_28(v3, &b0);
    }
    return 0;
}

s32 func_02064954(struct Unk02064954Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk02064684Y *v4;
    struct Unk02064954X b0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    b0.mUnk_00 = a0->mUnk_04 << 0xc;
    b0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = (struct Unk02064684Y *) func_020645c8(v1);
    if (v4) {
        func_020139a0((struct Unk020139a0 *) v4->mUnk_b0, (struct Unk020139a0B *) (&b0), v3);
        v4->mUnk_25c = 2;
    }
    return 0;
}

struct Unk020649acZ_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_020649ac(struct Unk020649acZ *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk020645c8 *v4;
    struct Unk020649acZ_2 sp0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    sp0.mUnk_00 = a0->mUnk_04 << 0xc;
    sp0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = (Unk020645c8 *) (func_020645c8(v1));
    if (v4) {
        ((UnkVirtuals *) v4)->func_v12(&sp0, v3);
        v4->mUnk_25c = 2;
    }
    return 0;
}

struct Unk02064a08Z_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_02064a08(struct Unk02064a08Z *a0) {
    s32 v1;
    s32 v2;
    s32 v4;
    struct Unk020645c8 *v5;
    struct Unk02064a08Z_2 sp0;
    s32 t0;
    s32 t1;

    v2 = a0->mUnk_04 << 0xc;
    v1 = a0->mUnk_00;
    t0 = a0->mUnk_08 << 0xc;
    t1 = v2;
    sp0.mUnk_00 = t1;
    sp0.mUnk_04 = t0;
    s32 v3 = a0->mUnk_10;
    v4 = a0->mUnk_0c << 0xc;
    v5 = (Unk020645c8 *) (func_020645c8(v1));
    if (v5) {
        func_02064068((struct Unk02064068 *) v5, (struct Unk02064068B *) &sp0, v4, v3);
    }
    return 0;
}

s32 func_02064a60(s32 *a0) {
    struct Unk02064774Z *v1;

    v1 = (struct Unk02064774Z *) func_020645c8(*a0);
    if (v1) {
        v1->mUnk_b0 = 6;
        v1->mUnk_ec = 0;
        v1->mUnk_e8 = 0;
        v1->mUnk_25c = 1;
    }
    return 0;
}

s32 func_02064a98(s32 *a0) {
    struct Unk02064a98Z **v1;

    v1 = (struct Unk02064a98Z **) func_020645c8(*a0);
    if (!v1) {
        return 0;
    }
    return (*v1)->mUnk_34(v1);
}

s32 func_02064ac0(struct Unk02064ac0Z *a0) {
    u16 v1;
    void *v2;

    v1 = a0->mUnk_04;
    v2 = func_020645c8(a0->mUnk_00);
    if (v2 != 0) {
        func_02010968(v2, v1);
    }
    return 0;
}

s32 func_02064af0(struct Unk02064af0Z *a0) {
    s32 v5;
    s32 v6;
    s32 v1;
    struct Unk02064210Y_2 *v7;
    s32 v4;
    s32 v3;
    s32 v2;

    v1 = a0->mUnk_08;
    v2 = a0->mUnk_0c;
    v3 = a0->mUnk_10;
    v4 = a0->mUnk_04 << 0xc;
    v5 = (v1 << 0x10) / 0x168;
    v6 = (v2 << 0x10) / 0x168;
    v7 = (struct Unk02064210Y_2 *) func_020645c8(a0->mUnk_00);
    if (v7 != 0) {
        func_02064210(v7, v4, v5, v6, v3);
    }
    return 0;
}

s32 func_02064b6c(s32 a0) {
    func_020634f4((CTutorialManage *) ((s32) &data_020c15a8), *(s32 *) ((u8 *) a0), *(s32 *) ((u8 *) a0 + 4),
                  *(s32 *) ((u8 *) a0 + 8) << 0xc, *(s32 *) ((u8 *) a0 + 0xc) << 0xc, *(s32 *) ((u8 *) a0 + 0x10));
    return 0;
}

s32 func_02064bac(s32 *a0) {
    struct Unk0206486cZ *v1;

    v1 = (struct Unk0206486cZ *) func_020645c8(*a0);
    if (v1) {
        v1->mUnk_260 = v1->mUnk_260 | 0x10;
    }
    return 0;
}

s32 func_02064bd0(s32 *a0) {
    struct Unk0206486cZ *v1;

    v1 = (struct Unk0206486cZ *) func_020645c8(*a0);
    if (v1) {
        v1->mUnk_260 = v1->mUnk_260 & ~0x10;
    }
    return 0;
}

s32 func_02064bf4(struct Unk02064bf4Z *a0) {
    s32 v1;
    struct Unk02064434Z *v2;

    v1 = a0->mUnk_04;
    v2 = (struct Unk02064434Z *) func_020645c8(a0->mUnk_00);
    if (v2 != 0) {
        func_02064434(v2, v1, 0x1000);
    }
    return 0;
}

void func_02064c20(struct Unk02064910Z *a0) {
    func_02064910(a0);
}

void func_02064c2c(struct Unk02064954Z *a0) {
    func_02064954(a0);
}

void func_02064c38(struct Unk020649acZ *a0) {
    func_020649ac(a0);
}

void func_02064c44(struct Unk02064a08Z *a0) {
    func_02064a08(a0);
}

void func_02064c50(s32 *a0) {
    func_02064a60(a0);
}

void func_02064c5c(s32 *a0) {
    func_02064a98(a0);
}

struct Unkov003_02115bac_37 {
    /* 000 */ struct Unk02012e2c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08[0xc];
    /* 014 */ u8 mUnk_14[0x10];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ u8 pad_44[0x6c];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4c];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ struct Unkov003_02115d64B *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x44];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
};

struct Unk020c15a8_36 {
    /* 000 */ struct Unkov002_0210d3ecD *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk02012e2c **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk02012e2c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unkov003_02115bac_37 mUnk_28;
    /* 25c */ u8 pad_25c[0x10];
    /* 26c */ s32 mUnk_26c[2];
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ u8 pad_27c[0x1b0];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434[8];
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x24];
    /* 498 */ u8 mUnk_498[0x204];
    /* 69c */ s8 mUnk_69c;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mUnk_6bc;
};

s32 func_02064c68(s32 *a0) {
    (*(struct Unk020c15a8_36 *) &data_020c15a8).mUnk_42c = *a0;
    return 0;
}

s32 func_02064c80(s32 *a0) {
    (*(struct Unk020c15a8_36 *) &data_020c15a8).mUnk_430 = *a0;
    return 0;
}

void func_02064c98(struct Unk02064a08Z *a0) {
    func_02064a08(a0);
}

s32 func_02064ca4(struct Unk02064ca4Z *a0) {
    func_0201ccb8((struct Unk0201ccb8Z *) &data_020b4da4, a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_02064cc0(struct Unk02064640 *a0) {
    func_0201cccc(&data_020b4da4, (struct Unk02026704Y *) a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 0, 1, 1, 0);
    return 0;
}

s32 func_02064cfc(struct Unk02064640 *a0) {
    func_0201cccc(&data_020b4da4, (struct Unk02026704Y *) a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 1, 1, 1, 0);
    return 0;
}

s32 func_02064d3c(struct Unk02064640 *a0) {
    func_0201cccc(&data_020b4da4, (struct Unk02026704Y *) a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 2, 1, 1, 0);
    return 0;
}

void func_02064d7c(void) {
    func_0201ceac((struct Unk0201ceacY *) &data_020b4da4);
}

s32 func_02064d90(void) {
    func_0201cec8((struct Unk02006d08 *) &data_020b4da4);
    return 0;
}

s32 func_02064da8(struct Unk02064640 *a0) {
    func_0201df04(&data_020b4da4, (struct Unk02026704Y *) a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_02064dc4(void) {
    func_0201d6f4(&data_020b4da4);
    return 0;
}

s32 func_02064ddc(void) {
    func_0201d718(&data_020b4da4);
    return 0;
}

s32 func_02064df4(s32 *a0) {
    func_0201d73c(&data_020b4da4, *a0);
    return 0;
}

s32 func_02064e10(void) {
    func_0201d76c(&data_020b4da4);
    return 0;
}

s32 func_02064e28(s32 *a0) {
    func_0201d790(&data_020b4da4, *a0);
    return 0;
}

s32 func_02064e44(void) {
    func_0201d7c0(&data_020b4da4);
    return 0;
}

s32 func_02064e5c(void) {
    return 0;
}

void func_02064e64(void) {
    func_0201cfa4(&data_020b4da4);
}

void func_02064e78(void) {
    func_0201d5ac(&data_020b4da4);
}

s32 func_02064e8c(s32 *a0) {
    ((CTutorialManage *) (&data_020c15a8))->func_02063768(*a0);
    return 0;
}

s32 func_02064ea8(void) {
    return (*(struct Unk020c15a8_36 *) &data_020c15a8).mUnk_458 != 0;
}

s32 func_02064ec4(struct Unk02064640 *a0) {
    func_0201cccc(&data_020b4da4, (struct Unk02026704Y *) a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c,
                  a0->mUnk_10, 1, 1, 0);
    return 0;
}

Unk02064f0cZ::Unk02064f0cZ() {
    u32 v1 __attribute__((aligned(4)));
    s32 *v2;

    mUnk_00[0] = -1;
    mUnk_04 = -1;
    v1 = 0;
    do {
        v2 = &mUnk_00[v1];
        v1++;
        *(s32 *) ((u8 *) v2 + 8) = -1;
    } while (v1 < 9);
    mUnk_2c = 0;
    mUnk_30 = 0;
}

s32 func_02064f40(struct Unk020c1c74 *a0, s32 a1) {
    u32 v1;

    for (v1 = 0; v1 < 9; v1++) {
        if (a0->mUnk_08[v1] < 0) {
            a0->mUnk_08[v1] = a1;
            return 1;
        }
    }
    return 0;
}

Unk02064f0cZ::~Unk02064f0cZ() {}

struct Unk020c1ca8 *func_02064f74(struct Unk020c1ca8 *a0) {
    return a0;
}

struct Unk020c1ca8 *func_02064f78(struct Unk020c1ca8 *a0) {
    return a0;
}

void func_02064f7c(void) {
    void *v1;
    s32 v2;

    v1 = data_020c1ca8.mUnk_04;
    if (v1 == 0) {
        return;
    }
    v2 = (s32) data_020c1ca8.mUnk_00 - (s32) data_020c1cbc;
    if (v2 != 0) {
        fwrite(data_020c1cbc, v2, 1, (FILE *) v1);
        fflush(data_020c1ca8.mUnk_04);
    }
    data_020c1ca8.mUnk_00 = data_020c1cbc;
}

void func_02064fcc(s32 a0) {
    char *v1;

    v1 = (char *) a0;
    if (data_020c1ca8.mUnk_04 == 0 || *v1 == 0) {
        return;
    }
    do {
        *data_020c1ca8.mUnk_00++ = *v1++;
        if (data_020c1ca8.mUnk_00 >= (u8 *) &data_020c20bc) {
            func_02064f7c();
        }
    } while (*v1 != 0);
}

struct Unk020a957c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020a957c data_020a957c = {0, 3};

void func_0206502c(struct Unk020c1ca8 *a0) {
    s32 v2;

    v2 = data_020a957c.mUnk_04;
    if ((v2 & 4) != 0) {
        func_02064fcc((s32) a0);
    }
    if ((v2 & 2) != 0) {
        func_02064f74((struct Unk020c1ca8 *) a0);
    }
    if ((v2 & 8) != 0) {
        func_02064f78((struct Unk020c1ca8 *) a0);
    }
    if ((v2 & 0x10) != 0 && data_020c1ca8.mUnk_10 != 0) {
        data_020c1ca8.mUnk_10(a0, data_020c1ca8.mUnk_0c, data_020c1ca8.mUnk_08);
    }
}

void func_02065098(char *a0, void *a1) {
    u8 b0[512];

    vsprintf((char *) b0, a0, (char *) a1);
    func_02090988((char *) b0, (char *) (s32) data_020a9584);
    func_0206502c((struct Unk020c1ca8 *) b0);
}

void func_020650d4(char *a0, char *a1) {
    u8 b0[512];

    vsprintf((char *) b0, a0, a1);
    func_0206502c((struct Unk020c1ca8 *) b0);
}

void func_02065100(s32 a0, s32 a1, s32 a2, s32 a3) {
    func_02065098((char *) a0, (void *) (&a0 + 1));
}

void func_02065120(char *a0, struct Unk0206741cB *a1) {
    func_020650d4(a0, (char *) a1);
}

void func_0206512c(void) {
    data_020c20bc.mUnk_00 = OS_GetTick();
    data_020c20bc.mUnk_04 = 0x5d588b65;
    data_020c20bc.mUnk_08 = 0x269ec3;
}

void func_0206515c(void) {}

s32 func_02065160(struct Unk02065160 *a0, u32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;

    v1 = 1;
    for (v2 = 5; v2 >= 0; v2--) {
        v3 = data_020a9588[a1 % 0x28];
        a0->mUnk_00[v2] = v3;
        v4 = a1;
        if (v3 == 0) {
            v1 = 0;
        }
        a1 = v4 / 0x28;
    }
    a0->mUnk_06 = 0;
    return v1;
}

void func_020651c8(s32 *a0, s32 a1) {
    s32 v2;

    for (v2 = 0; v2 < 2 && func_02065160((struct Unk02065160 *) a1, a0[v2]); v2++, a1 += 6) {
    }
}

void func_02065204(void) {
    data_020c20c8.mUnk_00 = 0;
    func_02065930(0, (u8 *) data_020a96b0);
}

struct Unk020651c8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02065228_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02065228B_2 *mUnk_04;
    /* 08 */ struct Unk02065228B_2 *mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ struct Unk02065228_2 *mUnk_10;
};

struct Unk02065228B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

static inline BOOL func_02065228_inline(const struct Unk020652dcB *a0, const struct Unk020652dcB *a1) {
    return a0->mUnk_00 == a1->mUnk_00 && a0->mUnk_04 == a1->mUnk_04;
}

struct Unk02065228B *func_02065228(struct Unk02065228 *a0, struct Unk020652dcB *a1) {
    struct Unk02065228B *v1;

    for (v1 = a0->mUnk_04; v1 < ((struct Unk02065228B **) a0)[2]; v1++) {
        if (func_02065228_inline(a1, (struct Unk020652dcB *) v1)) {
            return v1;
        }
    }
    return 0;
}

struct Unk02065228B_2 *func_02065288(struct Unk020651c8 *a0, struct Unk02065228_2 **a1) {
    struct Unk02065228_2 *v1;
    struct Unk02065228B_2 *v2;

    for (v1 = (struct Unk02065228_2 *) data_020c20c8.mUnk_00; v1 != 0; v1 = v1->mUnk_10) {
        v2 = (struct Unk02065228B_2 *) func_02065228((struct Unk02065228 *) v1, (struct Unk020652dcB *) a0);
        if (v2 != 0) {
            if (a1 != 0) {
                *a1 = v1;
            }
            return v2;
        }
    }
    return 0;
}

void (*data_020a96b0[80])(void) = {(void (*)(void)) func_020673e0,
                                   (void (*)(void)) func_020673e8,
                                   (void (*)(void)) func_02067404,
                                   (void (*)(void)) func_0206741c,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   (void (*)(void)) func_02067748,
                                   (void (*)(void)) func_02067768,
                                   (void (*)(void)) func_02067780,
                                   (void (*)(void)) func_020677a8,
                                   (void (*)(void)) func_020677c0,
                                   (void (*)(void)) func_020677d8,
                                   (void (*)(void)) func_02067800,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   (void (*)(void)) func_02067434,
                                   (void (*)(void)) func_02067454,
                                   (void (*)(void)) func_020674b8,
                                   (void (*)(void)) func_020674d0,
                                   (void (*)(void)) func_020674e8,
                                   (void (*)(void)) func_020675bc,
                                   (void (*)(void)) func_020675cc,
                                   (void (*)(void)) func_020675dc,
                                   (void (*)(void)) func_02067468,
                                   (void (*)(void)) func_0206748c,
                                   (void (*)(void)) func_02067520,
                                   (void (*)(void)) func_0206756c,
                                   (void (*)(void)) func_020675ec,
                                   (void (*)(void)) func_02067608,
                                   (void (*)(void)) func_02067634,
                                   (void (*)(void)) func_0206764c,
                                   (void (*)(void)) func_02067654,
                                   (void (*)(void)) func_0206765c,
                                   (void (*)(void)) func_02067664,
                                   (void (*)(void)) func_0206766c,
                                   (void (*)(void)) func_02067674,
                                   (void (*)(void)) func_02067684,
                                   (void (*)(void)) func_02067698,
                                   (void (*)(void)) func_020676a0,
                                   (void (*)(void)) func_020676a8,
                                   (void (*)(void)) func_020676b0,
                                   (void (*)(void)) func_020676c4,
                                   (void (*)(void)) func_020676d4,
                                   (void (*)(void)) func_020676e0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   0,
                                   (void (*)(void)) func_020676ec,
                                   (void (*)(void)) func_02067708,
                                   (void (*)(void)) func_0206771c,
                                   (void (*)(void)) func_02067730,
                                   0,
                                   0,
                                   0,
                                   0};

u8 data_020a95b0[28] = "fsc:script endian error\n";
u8 data_020a95cc[32] = "fsc:script block header error\n";
u8 data_020a95ec[28] = "fsc:symbol not found %s\n";

s32 func_020652dc(struct Unk02065228 *a0, const s8 *a1) {
    Unk020652dcB b0(a1);
    struct Unk02065228B *v1;

    v1 = func_02065228(a0, &b0);
    return v1 ? v1->mUnk_08 : 0;
}

void func_0206588c(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct Unk0206588c *v0;
    s32 v1;
    u32 v2;

    v0 = (struct Unk0206588c *) a0;
    if (a0 == 0) {
        return;
    }
    v1 = v0->mUnk_00;
    if (v1 == 0x20000000) {
        func_02065100((s32) data_020a95b0, (s32) v1, (s32) a2, (s32) a3);
        return;
    }
    if (v1 != 0x20) {
        func_02065100((s32) data_020a95cc, (s32) v1, (s32) a2, (s32) a3);
        return;
    }
    v0->mUnk_00 = v1 + a0;
    v0->mUnk_04 += a0;
    v0->mUnk_08 += a0;
    v0->mUnk_0c += a0;
    v0->mUnk_10 = 0;
    v2 = v0->mUnk_04;
    if (v2 >= (u32) v0->mUnk_08) {
        return;
    }
    do {
        ((struct Unk0206588cB *) v2)->mUnk_08 = a0 + (((struct Unk0206588cB *) v2)->mUnk_08 << 2);
        v2 += sizeof(struct Unk0206588cB);
    } while (v2 < (u32) v0->mUnk_08);
}

s32 func_02065930(s32 a0, u8 *a1) {
    data_020c20cc[a0] = (Unk020c20cc *) a1;
    return a0;
}

void func_02065940(struct Unk02065940 *a0, u8 *a1, s32 a2) {
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_18 = a2;
    a0->mUnk_1c = a1;
    func_02065970((UnkStruct_02065970 *) a0);
}

void func_02065970(UnkStruct_02065970 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = a0->mUnk_1c + a0->mUnk_18;
    a0->mUnk_08 = a0->mUnk_1c;
    a0->mUnk_20 = 0;
}

struct Unk01ff8050B *func_02065998(const char *a0, ...) {
    struct Unk01ff8050B *v1;
    struct Unk02065998Z b0;

    v1 = data_020c20c8.mUnk_04;
    b0.mUnk_00 = (s32) a0;
    b0.mUnk_04 = (void *) (&a0 + 1);
    if (!v1) {
        return v1;
    }
    return (struct Unk01ff8050B *) v1->mUnk_08(&b0, 1);
}

struct Unk020659f4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020659f4Y {
    /* 00 */ struct Unk020659f4Z mUnk_00[1];
};

struct Unk020659f4X {
    /* 00 */ s32 pad_00[2];
    /* 08 */ struct Unk020659f4Y *mUnk_08;
};

struct Unk020659f4W {
    /* 00 */ s32 pad_00[5];
    /* 14 */ struct Unk020659f4X *mUnk_14;
};

struct Unk020659f4V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern u8 data_020a95ec[];

struct Unk020659f4Z *func_020659f4(struct Unk020659f4W *a0, s32 a1) {
    struct Unk020659f4Z *v1;
    s32 v2;
    u8 v5[16];
    s32 v3;
    struct Unk020659f4V v4;

    v1 = &a0->mUnk_14->mUnk_08->mUnk_00[a1];
    if (v1->mUnk_0c != 0) {
        return v1;
    }
    v4.mUnk_00 = v1->mUnk_00;
    v4.mUnk_04 = v1->mUnk_04;
    v2 = (s32) func_02065288((struct Unk020651c8 *) &v4, (struct Unk02065228_2 **) &v3);
    if (v2 != 0) {
        v1->mUnk_0c = v2;
        v1->mUnk_08 = v3;
        return v1;
    }
    func_020651c8((s32 *) &v4, (s32) v5);
    func_02065998((const char *) data_020a95ec, v5);
    return 0;
}

s32 UnkStruct_02065970::func_02065a80(s32 a) {
    union Unk02065a80A w;

    if (mUnk_20 != 0) {
        mUnk_20--;
        return 0x10;
    }
    while (a-- != 0) {
        if (mUnk_00 == NULL) {
            return 2;
        }
        w.mUnk_00_W = *mUnk_00++;
        switch (w.mUnk_00_B.mUnk_00) {
            case 0:
                break;
            case 2:
                switch (w.mUnk_00_B.mUnk_01) {
                    case 0:
                        mUnk_20 = w.mUnk_00_B.mUnk_02;
                        return 4;
                    case 1:
                        return 1;
                    case 2:
                        func_02065970();
                        break;
                    case 3:
                        mUnk_20 = *mUnk_04++;
                        return 4;
                    case 4:
                        if (*mUnk_04++) {
                            mUnk_20 = *mUnk_04++ - 1;
                            return 4;
                        }
                        break;
                }
                break;
            case 8:
                switch (w.mUnk_00_B.mUnk_01) {
                    case 1:
                        if (*mUnk_04++) {
                            mUnk_00 += w.mUnk_00_B.mUnk_02;
                        }
                        break;
                    case 2:
                        if (!*mUnk_04++) {
                            mUnk_00 += w.mUnk_00_B.mUnk_02;
                        }
                        break;
                    case 3:
                        if (*mUnk_04++) {
                            mUnk_00 += w.mUnk_00_B.mUnk_02;
                            return 4;
                        }
                        break;
                    case 4:
                        if (!*mUnk_04++) {
                            mUnk_00 += w.mUnk_00_B.mUnk_02;
                            return 4;
                        }
                        break;
                    case 5:
                        if (*mUnk_04++) {
                            mUnk_00 += w.mUnk_00_B.mUnk_02;
                            *--mUnk_04 = 1;
                        }
                        break;
                    case 6:
                        if (!*mUnk_04++) {
                            mUnk_00 += w.mUnk_00_B.mUnk_02;
                            *--mUnk_04 = 0;
                        }
                        break;
                    case 7:
                        if (mUnk_04[0] == mUnk_04[1]) {
                            mUnk_00 += w.mUnk_00_B.mUnk_02;
                            mUnk_04 += 2;
                        } else {
                            mUnk_04++;
                        }
                        break;
                    default:
                    case 0:
                        mUnk_00 += w.mUnk_00_B.mUnk_02;
                        break;
                }
                break;
            case 10:
                if (w.mUnk_00_B.mUnk_01 == *mUnk_04) {
                    mUnk_00 += w.mUnk_00_B.mUnk_02;
                    mUnk_04++;
                }
                break;
            case 1: {
                s32 c = w.mUnk_00_B.mUnk_02 & 0x3ff;
                s32 d = (w.mUnk_00_B.mUnk_02 >> 10) & 0x3f;
                s32 b = w.mUnk_00_B.mUnk_01;
                Unk020c20cc *e = data_020c20cc[d];
                if (e == NULL) {
                    func_02065998("fsc:undef syscall page=%d\n", d, c);
                } else {
                    Unk020c20cc f = e[c];
                    if (f == NULL) {
                        func_02065998("fsc:undef syscall function page=%d id=%x\n", d, c);
                    } else {
                        mUnk_10 = f(mUnk_04, b);
                    }
                }
                if (mUnk_00 != NULL) {
                    mUnk_04 += b;
                    a++;
                }
                break;
            }
            case 4: {
                s32 b = *mUnk_00++;
                func_02065a80_inline((s32) mUnk_00);
                func_02065a80_inline((s32) mUnk_0c);
                func_02065a80_inline((s32) mUnk_14);
                mUnk_0c = mUnk_04;
                mUnk_00 += b;
                break;
            }
            case 3:
                func_02065a80_inline((s32) mUnk_00);
                func_02065a80_inline((s32) mUnk_0c);
                func_02065a80_inline((s32) mUnk_14);
                mUnk_0c = mUnk_04;
                mUnk_00 += w.mUnk_00_B.mUnk_02;
                break;
            case 5: {
                struct Unk020659f4 *b = func_020659f4(w.mUnk_00_B.mUnk_02);
                if (b != NULL) {
                    func_02065a80_inline((s32) mUnk_00);
                    func_02065a80_inline((s32) mUnk_0c);
                    func_02065a80_inline((s32) mUnk_14);
                    mUnk_00 = b->mUnk_0c->mUnk_08;
                    mUnk_14 = b->mUnk_08;
                    mUnk_0c = mUnk_04;
                }
                break;
            }
            case 6:
                mUnk_14 = (struct Unk02065a80B *) *--mUnk_08;
                mUnk_0c = (s32 *) *--mUnk_08;
                mUnk_00 = (s32 *) *--mUnk_08;
                if (w.mUnk_00_B.mUnk_01) {
                    a++;
                    mUnk_10 = *mUnk_04++;
                }
                mUnk_04 += w.mUnk_00_B.mUnk_02;
                break;
            case 7:
                mUnk_04 -= w.mUnk_00_B.mUnk_02;
                break;
            case 15:
                mUnk_04 += w.mUnk_00_B.mUnk_02;
                break;
            case 13: {
                s32 b = mUnk_04[w.mUnk_00_B.mUnk_02];
                *--mUnk_04 = b;
                break;
            }
            case 11: {
                s32 b = mUnk_0c[w.mUnk_00_B.mUnk_02];
                *--mUnk_04 = b;
                break;
            }
            case 12:
                switch (w.mUnk_00_B.mUnk_01) {
                    case 0:
                        mUnk_0c[w.mUnk_00_B.mUnk_02] = *mUnk_04++;
                        break;
                    case 1:
                        mUnk_0c[w.mUnk_00_B.mUnk_02] += *mUnk_04++;
                        break;
                    case 2:
                        mUnk_0c[w.mUnk_00_B.mUnk_02] -= *mUnk_04++;
                        break;
                }
                break;
            case 16:
                *--mUnk_04 = w.mUnk_00_B.mUnk_02;
                break;
            case 17:
                func_02065a80_inline2(*mUnk_00++);
                break;
            case 25:
                *--mUnk_04 = (s32) (mUnk_00 + (w.mUnk_00_W >> 8));
                break;
            case 26: {
                s32 b = 0;
                s32 c = w.mUnk_00_B.mUnk_02;
                s32 d;
                if (w.mUnk_00_B.mUnk_01 & 0x10) {
                    b = c * *mUnk_04++;
                }
                d = *mUnk_04++;
                switch (c) {
                    default:
                        *--mUnk_04 = *(s32 *) (b + d);
                        break;
                    case 2:
                        *--mUnk_04 = *(s16 *) (b + d);
                        break;
                    case 1:
                        *--mUnk_04 = *(s8 *) (b + d);
                        break;
                }
                break;
            }
            case 27: {
                s32 b = 0;
                s32 c = w.mUnk_00_B.mUnk_02;
                s32 d;
                s32 e;
                if (w.mUnk_00_B.mUnk_01 & 0x10) {
                    b = c * *mUnk_04++;
                }
                d = *mUnk_04++;
                e = *mUnk_04++;
                switch (w.mUnk_00_B.mUnk_01 & 0xf) {
                    case 0:
                        switch (c) {
                            case 4:
                                *(s32 *) (b + d) = e;
                                break;
                            case 2:
                                *(s16 *) (b + d) = e;
                                break;
                            case 1:
                                *(s8 *) (b + d) = e;
                                break;
                        }
                        break;
                    case 1:
                        switch (c) {
                            case 4:
                                *(s32 *) (b + d) += e;
                                break;
                            case 2:
                                *(s16 *) (b + d) += e;
                                break;
                            case 1:
                                *(s8 *) (b + d) += e;
                                break;
                        }
                        break;
                    case 2:
                        switch (c) {
                            case 4:
                                *(s32 *) (b + d) -= e;
                                break;
                            case 2:
                                *(s16 *) (b + d) -= e;
                                break;
                            case 1:
                                *(s8 *) (b + d) -= e;
                                break;
                        }
                        break;
                }
                break;
            }
            case 18:
                *--mUnk_04 = mUnk_10;
                break;
            case 19:
                *--mUnk_04 = mUnk_14->mUnk_0c + (w.mUnk_00_W >> 8);
                break;
            case 20:
                switch (w.mUnk_00_B.mUnk_02) {
                    default:
                    case 0: {
                        s32 b = mUnk_04[1] + mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 2: {
                        s32 b = mUnk_04[1] * mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 1: {
                        s32 b = mUnk_04[1] - mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 3: {
                        s32 b = mUnk_04[1] / mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 4: {
                        s32 b = mUnk_04[1] % mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 5: {
                        s32 b = mUnk_04[1] & mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 6: {
                        s32 b = mUnk_04[1] | mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 7: {
                        s32 b = mUnk_04[1] ^ mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 8:
                        *mUnk_04 = ~*mUnk_04;
                        break;
                    case 9:
                        *mUnk_04 = !*mUnk_04;
                        break;
                    case 10:
                        *mUnk_04 = -*mUnk_04;
                        break;
                }
                break;
            case 21:
                func_02065998("fsc:float operator not imprement\n");
                break;
            case 22:
                switch (w.mUnk_00_B.mUnk_02) {
                    default:
                    case 11: {
                        s32 b = mUnk_04[1] == mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 12: {
                        s32 b = mUnk_04[1] != mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 13: {
                        s32 b = mUnk_04[1] > mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 14: {
                        s32 b = mUnk_04[1] < mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 15: {
                        s32 b = mUnk_04[1] >= mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 16: {
                        s32 b = mUnk_04[1] <= mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                }
                break;
            case 23:
                func_02065998("fsc:float operator not imprement\n");
                break;
            case 24:
                switch (w.mUnk_00_B.mUnk_02) {
                    default:
                    case 0: {
                        s32 b = mUnk_04[1] << mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 1: {
                        s32 b = mUnk_04[1] >> mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                    case 2: {
                        s32 b = (u32) mUnk_04[1] >> mUnk_04[0];
                        *++mUnk_04 = b;
                        break;
                    }
                }
                break;
            case 28:
                func_02065998("fsc:float operator not imprement\n");
                break;
            default:
                func_02065998("fsc:unknown opcode %x\n", w.mUnk_00_W);
                return 1;
        }
        if ((s32) mUnk_04 <= (s32) mUnk_08) {
            func_02065998("fsc:stack overflow stacksize=%d\n", mUnk_18);
        }
    }
    return 8;
}
