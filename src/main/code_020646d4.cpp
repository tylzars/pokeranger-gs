#include "unk_plain_types.h"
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
#include "main/code_020667e0.h"
#include "main/code_020674b8.h"
#include "main/code_02067948.h"
#include "main/code_02053fac.h"
#include "types.h"
#include "main/data_020a96b0.h"
#include "registers.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02016094.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02055370.h"
#include "code_02079d64.h"
#include "main/code_020620e8.h"
#include "main/code_02028e3c.h"
#include "code_02094ec4.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02009000.h"
#include "code_0208d024.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_0200e724.h"
#include "main/code_02067d74.h"
#include "main/code_0200b4c0.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_02003060.h"
#include "code_02070dfc.h"
#include "main/code_02010000.h"
#include "main/code_020096fc.h"
#include "ov003/code_021018e4.h"

CTutorialObject *func_020645c8(s32 a0) {
    return (CTutorialObject *) data_020c15a8.func_020639a4(a0);
}

s32 func_020645e0(void) {
    data_020c15a8.func_02063360();
    return 0;
}

s32 func_020645f8(void) {
    data_020c15a8.func_020633b4();
    return 0;
}

s32 func_02064610(void) {
    data_020c15a8.func_020639e8();
    return 0;
}

s32 func_02064628(void) {
    data_020c15a8.func_02063a0c();
    return 0;
}

struct Unkov003_02113da0B_7 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02113da0_7 *mUnk_0c;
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

struct Unkov003_02113da0_7 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ struct Unk020b617c *mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ Unk020a1e78 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x18];
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 mUnk_4d;
    /* 04e */ u8 mUnk_4e;
    /* 04f */ u8 mUnk_4f;
    /* 050 */ u8 pad_50[0x60];
    /* 0b0 */ UnkStruct_020139a0 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ u8 pad_104[0x1c];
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
    /* 148 */ struct Unkov003_02113da0B_7 mUnk_148;
    /* 1d4 */ u8 mUnk_1d4[0x94];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x4];
    /* 274 */ s32 mUnk_274[8];
    /* 294 */ s32 mUnk_294;
    /* 298 */ u8 pad_298[0x188];
    /* 420 */ s32 mUnk_420;
    /* 424 */ s32 mUnk_424;
    /* 428 */ s32 mUnk_428;
};

struct Unk020020a4_7 {
    /* 00 */ Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ Unk020a1e78 *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ Unk020a1e78 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ struct Unk02018574 *mUnk_38;
    /* 3c */ struct Unkov003_02113da0_7 mUnk_3c;
};

struct Unk02012e2c_3 {
    /* 00 */ Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ struct Unk020020a4_7 mUnk_1c;
};

s32 func_02064640(struct UnkS32x2 *a0) {
    s32 v1;
    struct Unk02012e2c_3 *v2;
    struct UnkS32x2 sp0;

    v1 = a0->mUnk_04 << 0xc;
    sp0.mUnk_00 = a0->mUnk_00 << 0xc;
    v2 = (Unk02012e2c_3 *) (data_020c15a8.mUnk_14);
    sp0.mUnk_04 = v1;
    v2->mUnk_00->mUnk_28(v2, &sp0);
    return 0;
}

s32 func_02064684(struct UnkS32x3 *a0) {
    s32 v1;
    s32 v2;
    struct Unk02064684Y *v3;
    struct UnkS32x2 b0;

    v1 = a0->mUnk_04 << 0xc;
    b0.mUnk_00 = a0->mUnk_00 << 0xc;
    b0.mUnk_04 = v1;
    v2 = a0->mUnk_08;
    v3 = (struct Unk02064684Y *) func_020645c8(0);
    v3->mUnk_b0.func_020139a0((Unk020031ac *) (&b0), v2);
    v3->mUnk_25c = 2;
    return 0;
}


s32 func_020646d4(struct UnkS32x3 *a0) {
    s32 v1;
    s32 v2;
    CTutorialObject *v3;
    Unk020031ac sp0;

    v1 = a0->mUnk_04 << 0xc;
    sp0.mUnk_00 = a0->mUnk_00 << 0xc;
    sp0.mUnk_04 = v1;
    v2 = a0->mUnk_08;
    v3 = func_020645c8(0);
    v3->func_v12(&sp0, v2);
    v3->mUnk_25c = 2;
    return 0;
}

s32 func_02064728(struct UnkS32x4 *a0) {
    s32 v1;
    s32 v3;
    UnkS32x2 sp0;

    v1 = a0->mUnk_00;
    sp0.mUnk_04 = a0->mUnk_04 << 0xc;
    sp0.mUnk_00 = (v1 << 0xc);
    s32 v2 = a0->mUnk_0c;
    ((func_020645c8(0)))->func_02064068(&sp0, (v3 = a0->mUnk_08 << 0xc), v2);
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
    CTutorialObject *v1;

    v1 = func_020645c8(0);
    v1->func_v13();
}

s32 func_020647c0(struct UnkS32x4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    CTutorialObject *v5;

    v3 = a0->mUnk_00 << 0xc;
    v1 = (a0->mUnk_04 << 16) / 360;
    v2 = (a0->mUnk_08 << 16) / 360;
    v4 = a0->mUnk_0c;
    v5 = func_020645c8(0);
    v5->func_02064210(v3, v1, v2, v4);
    return 0;
}

s32 func_0206482c(struct UnkS32x5 *a0) {
    ((&data_020c15a8))->func_02063434(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08 << 0xc, a0->mUnk_0c << 0xc, a0->mUnk_10);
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

s32 func_020648b4(struct UnkS32x2 *a0) {
    s32 v1;
    CTutorialObject *v2;

    v1 = a0->mUnk_04;
    v2 = func_020645c8(a0->mUnk_00);
    if (v2) {
        v2->func_v5(v1, 0);
    }
    return 0;
}

s32 func_020648e8(struct UnkS32x3 *a0) {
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

s32 func_02064910(struct UnkS32x3 *a0) {
    s32 v1;
    s32 v2;
    CTutorialObject *v3;
    Unk020031ac b0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    b0.mUnk_00 = a0->mUnk_04 << 0xc;
    b0.mUnk_04 = v2;
    v3 = func_020645c8(v1);
    if (v3) {
        v3->func_v10(&b0);
    }
    return 0;
}

s32 func_02064954(struct UnkS32x4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk02064684Y *v4;
    struct UnkS32x2 b0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    b0.mUnk_00 = a0->mUnk_04 << 0xc;
    b0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = (struct Unk02064684Y *) func_020645c8(v1);
    if (v4) {
        v4->mUnk_b0.func_020139a0((Unk020031ac *) (&b0), v3);
        v4->mUnk_25c = 2;
    }
    return 0;
}

s32 func_020649ac(struct UnkS32x4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    CTutorialObject *v4;
    Unk020031ac sp0;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_08 << 0xc;
    sp0.mUnk_00 = a0->mUnk_04 << 0xc;
    sp0.mUnk_04 = v2;
    v3 = a0->mUnk_0c;
    v4 = func_020645c8(v1);
    if (v4) {
        v4->func_v12(&sp0, v3);
        v4->mUnk_25c = 2;
    }
    return 0;
}

s32 func_02064a08(struct UnkS32x5 *a0) {
    s32 v1;
    s32 v2;
    s32 v4;
    CTutorialObject *v5;
    UnkS32x2 sp0;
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
    v5 = (func_020645c8(v1));
    if (v5) {
        v5->func_02064068(&sp0, v4, v3);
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
    CTutorialObject *v1;

    v1 = func_020645c8(*a0);
    if (!v1) {
        return 0;
    }
    return v1->func_v13();
}

s32 func_02064ac0(struct UnkS32x2 *a0) {
    u16 v1;
    class CActor *v2;

    v1 = a0->mUnk_04;
    v2 = func_020645c8(a0->mUnk_00);
    if (v2 != 0) {
        v2->func_02010968(v1);
    }
    return 0;
}

s32 func_02064af0(struct UnkS32x5 *a0) {
    s32 v5;
    s32 v6;
    s32 v1;
    CTutorialObject *v7;
    s32 v4;
    s32 v3;
    s32 v2;

    v1 = a0->mUnk_08;
    v2 = a0->mUnk_0c;
    v3 = a0->mUnk_10;
    v4 = a0->mUnk_04 << 0xc;
    v5 = (v1 << 0x10) / 0x168;
    v6 = (v2 << 0x10) / 0x168;
    v7 = func_020645c8(a0->mUnk_00);
    if (v7 != 0) {
        v7->func_02064210(v4, v5, v6, v3);
    }
    return 0;
}

s32 func_02064b6c(struct UnkS32x5 *a0) {
    (((&data_020c15a8)))
        ->func_020634f4(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08 << 0xc, a0->mUnk_0c << 0xc, a0->mUnk_10);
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

s32 func_02064bf4(struct UnkS32x2 *a0) {
    s32 v1;
    struct Unk02064434Z *v2;

    v1 = a0->mUnk_04;
    v2 = (struct Unk02064434Z *) func_020645c8(a0->mUnk_00);
    if (v2 != 0) {
        func_02064434(v2, v1, 0x1000);
    }
    return 0;
}

void func_02064c20(struct UnkS32x3 *a0) {
    func_02064910(a0);
}

void func_02064c2c(struct UnkS32x4 *a0) {
    func_02064954(a0);
}

void func_02064c38(struct UnkS32x4 *a0) {
    func_020649ac(a0);
}

void func_02064c44(struct UnkS32x5 *a0) {
    func_02064a08(a0);
}

void func_02064c50(s32 *a0) {
    func_02064a60(a0);
}

void func_02064c5c(s32 *a0) {
    func_02064a98(a0);
}

s32 func_02064c68(s32 *a0) {
    data_020c15a8.mUnk_42c = *a0;
    return 0;
}

s32 func_02064c80(s32 *a0) {
    data_020c15a8.mUnk_430 = *a0;
    return 0;
}

void func_02064c98(struct UnkS32x5 *a0) {
    func_02064a08(a0);
}

s32 func_02064ca4(struct UnkS32x2 *a0) {
    data_020b4da4.func_0201ccb8(a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_02064cc0(struct UnkS32x5 *a0) {
    data_020b4da4.func_0201cccc(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 0, 1, 1, 0);
    return 0;
}

s32 func_02064cfc(struct UnkS32x5 *a0) {
    data_020b4da4.func_0201cccc(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 1, 1, 1, 0);
    return 0;
}

s32 func_02064d3c(struct UnkS32x5 *a0) {
    data_020b4da4.func_0201cccc(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 2, 1, 1, 0);
    return 0;
}

void func_02064d7c(void) {
    data_020b4da4.func_0201ceac();
}

s32 func_02064d90(void) {
    data_020b4da4.func_0201cec8();
    return 0;
}

s32 func_02064da8(struct UnkS32x5 *a0) {
    data_020b4da4.func_0201df04(a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_02064dc4(void) {
    data_020b4da4.func_0201d6f4();
    return 0;
}

s32 func_02064ddc(void) {
    data_020b4da4.func_0201d718();
    return 0;
}

s32 func_02064df4(s32 *a0) {
    data_020b4da4.func_0201d73c(*a0);
    return 0;
}

s32 func_02064e10(void) {
    data_020b4da4.func_0201d76c();
    return 0;
}

s32 func_02064e28(s32 *a0) {
    data_020b4da4.func_0201d790(*a0);
    return 0;
}

s32 func_02064e44(void) {
    data_020b4da4.func_0201d7c0();
    return 0;
}

s32 func_02064e5c(void) {
    return 0;
}

void func_02064e64(void) {
    data_020b4da4.func_0201cfa4();
}

void func_02064e78(void) {
    data_020b4da4.func_0201d5ac();
}

s32 func_02064e8c(s32 *a0) {
    data_020c15a8.func_02063768(*a0);
    return 0;
}

s32 func_02064ea8(void) {
    return data_020c15a8.mUnk_458 != 0;
}

s32 func_02064ec4(struct UnkS32x5 *a0) {
    data_020b4da4.func_0201cccc(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c, a0->mUnk_10, 1, 1, 0);
    return 0;
}
