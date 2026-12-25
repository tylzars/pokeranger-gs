#include "ov003/code_020ebd18.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200e724.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020528fc.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e9ebc.h"
#include "ov003/code_020ea688.h"
#include "ov003/code_020ead48.h"
#include "ov003/code_020eb170.h"
#include "fixed_arctangent.h"
#include "main/code_0201071c.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "unk_virtuals.h"
#include "ov003/code_020ec980.h"

struct Unkov003_020ebd18Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov003_020ebd18Y {
    /* 00 */ struct Unkov003_020ebd18Z *mUnk_00;
    /* 04 */ s32 pad_04[116];
};

struct Unkov003_020ebd18X {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 (*mUnk_08)(...);
};

struct Unkov003_020ebd18W {
    /* 000 */ struct Unkov003_020ebd18X *mUnk_00;
    /* 004 */ s32 pad_04[87];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
};

struct Unkov003_020ebd18V {
    /* 00 */ u8 pad_00[0x22];
    /* 22 */ u8 mUnk_22;
    /* 23 */ u8 mUnk_23;
};

struct Unkov003_020ebd18U {
    /* 000 */ s32 pad_00[4];
    /* 010 */ u16 mUnk_10;
    /* 012 */ u8 pad_12[0x2];
    /* 014 */ struct Unkov003_020ebd18Y mUnk_14;
    /* 1e8 */ s32 pad_1e8[822];
    /* ec0 */ struct Unkov003_020ebd18W *mUnk_ec0;
    /* ec4 */ s32 pad_ec4[1];
    /* ec8 */ s32 mUnk_ec8;
    /* ecc */ s32 pad_ecc[1];
    /* ed0 */ struct Unkov003_020ebd18V *mUnk_ed0;
    /* ed4 */ u8 pad_ed4[0x1];
    /* ed5 */ u8 mUnk_ed5;
    /* ed6 */ u8 pad_ed6[0x3];
    /* ed9 */ u8 mUnk_ed9;
    /* eda */ u16 mUnk_eda;
};

void func_ov003_020ebd18(struct Unkov003_020ebd18U *a0, s32 a1) {
    s32 v1;
    s32 v3;
    struct Unkov003_020ebd18Y *v4;
    struct Unkov003_020ebd18V *v5;
    s32 v6;
    struct Unkov003_020ebd18W *v7;
    struct Unkov003_020ebd18W *v8;
    s32 v9;
    s32 v10;
    struct Unkov003_020ebd18W *v11;
    s32 v12;

    if (func_ov003_020ebbd0((struct Unkov003_020ebbd0W *) a0) == 0) {
        return;
    }
    for (v1 = 0; v1 < a0->mUnk_ed5; v1++) {
        func_ov003_020ea56c((struct Unkov003_020ea56cV *) (a0->mUnk_ec8 + v1 * 0x500), a1);
    }
    v3 = 0;
    do {
        v4 = (&(&a0->mUnk_14)[v3]);
        ((UnkVirtuals *) v4)->func_v2(a1);
        v3++;
    } while (v3 < 8);
    v5 = a0->mUnk_ed0;
    if (!v5) {
        return;
    }
    v6 = a0->mUnk_ed9;
    switch (v6) {
        case 1:
            v7 = a0->mUnk_ec0;
            ((UnkVirtuals *) v7)->func_v2(a1);
            break;
        case 2:
            ((s32(*)(...)) func_ov003_020ec0f0)(a0, a1);
            v8 = a0->mUnk_ec0;
            ((UnkVirtuals *) v8)->func_v2(a1);
            v9 = a0->mUnk_eda;
            if (v9 == 0) {
                v10 = a0->mUnk_ed0->mUnk_23 == 2;
                if (v10 != 0) {
                    v11 = a0->mUnk_ec0;
                    v11->mUnk_160 = 0x1000;
                    v11->mUnk_164 = 0x1000;
                    func_ov003_020eadec((struct Unkov003_020ea56cV *) a0->mUnk_ed0, (struct Unkov003_020ead48 *) a0,
                                        a0->mUnk_10, (UnkStruct_020103f4 *) a0->mUnk_ec0);
                    a0->mUnk_ed9 = 3;
                }
            } else {
                a0->mUnk_eda = v9 - 1;
            }
            break;
        case 3:
            v12 = v5->mUnk_22 == 4;
            if (v12 != 0) {
                a0->mUnk_ed9 = 4;
            }
            break;
        case 4:
            break;
    }
    func_ov003_020ebe90((struct Unkov003_020ead48_4 *) a0, a1);
}

struct Unkov003_020ec630_5 {
    /* 000 */ struct Unkov003_020ec010_2 *mUnk_00;
    /* 004 */ u8 pad_04[0x40];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0xa4];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6a];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0x1];
};

struct Unkov003_0211e4dc_27 {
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

struct Unkov003_020ea02c_5 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u8 pad_06[0x2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u16 mUnk_10;
    /* 012 */ u8 mUnk_12;
    /* 013 */ u8 mUnk_13;
    /* 014 */ u8 mUnk_14;
    /* 015 */ u8 mUnk_15;
    /* 016 */ u8 pad_16[0xc];
    /* 022 */ u8 mUnk_22;
    /* 023 */ u8 mUnk_23;
    /* 024 */ u16 mUnk_24;
    /* 026 */ u8 mUnk_26;
    /* 027 */ u8 mUnk_27;
    /* 028 */ u8 mUnk_28;
    /* 029 */ u8 pad_29[0xab];
    /* 0d4 */ s32 mUnk_d4;
    /* 0d8 */ u8 mUnk_d8[0x1c];
    /* 0f4 */ struct Unk02052da4 *mUnk_f4;
    /* 0f8 */ struct Unkov003_020ec630_5 mUnk_f8;
    /* 2cc */ s32 mUnk_2cc;
    /* 2d0 */ s32 mUnk_2d0;
    /* 2d4 */ s32 mUnk_2d4;
    /* 2d8 */ s32 mUnk_2d8;
    /* 2dc */ struct Unkov003_020ec630_5 *mUnk_2dc;
    /* 2e0 */ struct Unkov003_020eaed4B *mUnk_2e0;
    /* 2e4 */ u8 pad_2e4[0x1d0];
    /* 4b4 */ struct Unkov003_0211e4dc_27 mUnk_4b4;
    /* 4ec */ struct Unkov003_020eb4f4 *mUnk_4ec;
    /* 4f0 */ struct Unkov003_020eae54_2 *mUnk_4f0;
    /* 4f4 */ struct Unkov003_020ea02cB *mUnk_4f4;
    /* 4f8 */ u16 *mUnk_4f8;
};

struct Unkov003_020ebd18_4 {
    /* 00 */ struct Unkov003_020ebd18B *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov003_020ead48_4 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u16 mUnk_10;
    /* 012 */ u8 pad_12[0x2];
    /* 014 */ struct Unkov003_020ebd18_4 mUnk_14;
    /* 1e8 */ u8 pad_1e8[0xccc];
    /* eb4 */ struct Unkov003_020ec814 *mUnk_eb4;
    /* eb8 */ u8 pad_eb8[0x4];
    /* ebc */ struct Unkov003_020ec630B *mUnk_ebc;
    /* ec0 */ struct Unkov003_020ec630_5 *mUnk_ec0;
    /* ec4 */ struct Unkov003_020ebe90_2 *mUnk_ec4;
    /* ec8 */ struct Unkov003_020ea0b8 *mUnk_ec8;
    /* ecc */ u8 pad_ecc[0x4];
    /* ed0 */ struct Unkov003_020ea02c_5 *mUnk_ed0;
    /* ed4 */ u8 pad_ed4[0x1];
    /* ed5 */ u8 mUnk_ed5;
    /* ed6 */ s8 mUnk_ed6;
    /* ed7 */ u8 pad_ed7[0x2];
    /* ed9 */ u8 mUnk_ed9;
    /* eda */ u16 mUnk_eda;
};

struct Unkov003_020eae54_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x2a];
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 pad_30[0x1e];
    /* 4e */ u8 mUnk_4e;
};

struct Unkov003_020ebe90_2 {
    /* 000 */ struct Unkov003_020ebe90B *mUnk_00;
    /* 004 */ u8 pad_04[0x15c];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
};

struct Unkov003_020ec010_2 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ s32 (*mUnk_58)(...);
};

struct Unkov003_020ebe90B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ u8 pad_0c[0x18];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov003_020ebe90Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_020ebe90Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

static inline s32 func_ov003_020ebe90_inline(struct Unkov003_020ec630_5 *a0) {
    return a0->mUnk_4c;
}

void func_ov003_020ebe90(struct Unkov003_020ead48_4 *a0, s32 a1) {
    struct Unkov003_020ea02c_5 *v1;
    struct Unkov003_020ebe90_2 *v2;
    s32 v3;
    struct Unkov003_020ec630_5 *v4;
    struct Unkov003_020ec630_5 *v5;
    struct Unkov003_020ec630_5 *v6;
    struct Unkov003_020ebe90Z *v7;
    s32 v8;
    s32 v9;
    struct Unkov003_020ebe90_2 *v10;
    s32 v11;
    struct Unkov003_020ebe90_2 *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    struct Unkov003_020ebe90_2 *v16;
    struct Unkov003_020ebe90_2 *v17;
    struct Unkov003_020ebe90Y sp0;

    v1 = a0->mUnk_ed0;
    if (!v1 || !((v2 = a0->mUnk_ec4))) {
        return;
    }
    v3 = a0->mUnk_ed9;
    if (v3 != 2 && v3 != 3) {
        return;
    }
    if (v3 == 2) {
        v4 = a0->mUnk_ec0;
    } else if (v1->mUnk_28 == 0) {
        v4 = &v1->mUnk_f8;
    } else {
        v4 = v1->mUnk_2dc;
        if (!v4) {
            v4 = &v1->mUnk_f8;
        }
    }
    v5 = v4;
    ((UnkVirtuals *) v5)->func_v11();
    if (v4->mUnk_f4 + v4->mUnk_f8 + func_ov003_020ebe90_inline(v4) < 0x60000) {
        v6 = v4;
        v7 = (Unkov003_020ebe90Z *) (((UnkVirtuals *) v6)->func_v11());
        v8 = v7->mUnk_00;
        v9 = v7->mUnk_04;
        sp0.mUnk_00 = v8;
        sp0.mUnk_04 = v9;
        sp0.mUnk_00 = v8 + v4->mUnk_44;
        sp0.mUnk_04 = v9 + v4->mUnk_48;
        v10 = a0->mUnk_ec4;
        v10->mUnk_00->mUnk_28(v10, &sp0);
        v11 = 0x60000 - (v4->mUnk_f4 + v4->mUnk_f8 + func_ov003_020ebe90_inline(v4));
        v13 = a0->mUnk_ed0->mUnk_4f0->mUnk_4e * 0x1000 >> 6;
        v14 = (s32) ((((s64) v11 * 0x1000) / 0x60000));
        v15 = (s32) (((s64) v13 * v14 + 0x800) >> 12);
        v12 = a0->mUnk_ec4;
        v12->mUnk_160 = v15;
        v12->mUnk_164 = v15;
        v16 = a0->mUnk_ec4;
        v16->mUnk_00->mUnk_08(v16, a1);
        return;
    }
    v17 = a0->mUnk_ec4;
    v17->mUnk_00->mUnk_24(v17, 0x200000, 0);
}

struct Unkov003_020ec980B_2 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov003_020ec010Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_ov003_020ec010(struct Unkov003_020ead48_4 *a0, s32 a1, s32 a2) {
    s32 v1;
    struct Unkov003_020ec980B_2 **v2;
    struct Unkov003_020ec010Z *v3;
    s32 v4;
    s32 v5;
    struct Unkov003_020ec630_5 *v6;

    a0->mUnk_00 = a1 << 0xc;
    a0->mUnk_04 = a2 << 0xc;
    v1 = 0;
    v2 = (struct Unkov003_020ec980B_2 **) func_ov003_020ec980((s32) a0, (struct Unkov003_020ead48_3 *) a0);
    if (v2) {
        v3 = (Unkov003_020ec010Z *) ((*v2)->mUnk_2c(v2));
        a0->mUnk_08 = v3->mUnk_00;
        a0->mUnk_0c = v3->mUnk_04;
    }
    v5 = a0->mUnk_08 - a0->mUnk_00;
    v4 = a0->mUnk_0c - a0->mUnk_04;
    if (v5 != 0 || v4 != 0) {
        v1 = FX_Atan2Idx(v4, v5);
    }
    a0->mUnk_10 = v1;
    if (!a0->mUnk_ed0) {
        return;
    }
    v6 = a0->mUnk_ec0;
    v6->mUnk_00->mUnk_24(v6, a0->mUnk_00, a0->mUnk_04);
    func_02010968(a0->mUnk_ec0, a0->mUnk_10);
    func_ov003_020ead48((struct Unkov003_020ea56cV *) a0->mUnk_ed0, (struct Unkov003_020ead48 *) a0, a0->mUnk_10);
}

void func_ov003_020ec0c0(struct Unkov003_020ec748X *a0) {
    *(u16 *) ((u8 *) a0 + 0xeda) = 0x1e;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0xec0) + 0xf4) = 0x100000;
    data_020b617c.func_0202208c(0x124);
}

void func_ov003_020ec0f0(struct Unkov003_020ead48 *a0, s32 a1) {
    s32 v3;
    struct Unkov003_020ec630 *v2;
    s32 v1;

    v1 = a0->mUnk_eda;
    a0->mUnk_ec0->mUnk_f4 = v1 * (v1 * v1) * 0x333;
    v2 = a0->mUnk_ec0;
    v3 = 0xa - a0->mUnk_eda;
    if (v3 < 0) {
        v3 = 0;
    }
    v2->mUnk_160 = _ffix(_fmul(0x45800000, _fmul(0x3dcccccd, _fflt(v3))));
    v2->mUnk_164 = _ffix(_fmul(0x45800000, _fadd(0x3f800000, _fmul(0x3dcccccd, _fflt(0xa - v3)))));
}

struct Unkov003_020ec190B {
    /* 00 */ struct Unkov003_020ec190E *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov003_020ec190 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ struct Unkov003_020ec190B mUnk_14;
    /* 1e8 */ u8 pad_1e8[0xcd8];
    /* ec0 */ struct Unkov003_020ec190F **mUnk_ec0;
    /* ec4 */ struct Unkov003_020ec190G **mUnk_ec4;
    /* ec8 */ u8 pad_ec8[0x8];
    /* ed0 */ s32 mUnk_ed0;
    /* ed4 */ u8 pad_ed4[0x5];
    /* ed9 */ u8 mUnk_ed9;
};

struct Unkov003_020ec190E {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_020ec190F {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_020ec190G {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void func_ov003_020ec190(struct Unkov003_020ec190 *a0) {
    s32 v2;
    struct Unkov003_020ec190B *v3;
    s32 v4;
    s32 v5;
    struct Unkov003_020ec190F **v6;
    struct Unkov003_020ec190F **v7;
    struct Unkov003_020ec190G **v8;
    struct Unkov003_020ec190G **v9;

    struct Unkov003_020ec190B *v1 = &a0->mUnk_14;
    v2 = 0;
    do {
        v3 = v1;
        ((UnkVirtuals *) v3)->func_v3();
        v2++;
        v1++;
    } while (v2 < 8);
    v4 = a0->mUnk_ed0;
    if (v4 == 0) {
        return;
    }
    v5 = a0->mUnk_ed9;
    switch (v5) {
        case 1:
            v6 = a0->mUnk_ec0;
            ((UnkVirtuals *) v6)->func_v3();
            break;
        case 2:
            v7 = a0->mUnk_ec0;
            ((UnkVirtuals *) v7)->func_v3();
            v8 = a0->mUnk_ec4;
            if (!v8) {
                return;
            }
            ((UnkVirtuals *) v8)->func_v3();
            break;
        case 3:
            ((s32(*)(...)) func_ov003_020eb00c)(v4);
            v9 = a0->mUnk_ec4;
            if (!v9) {
                return;
            }
            ((UnkVirtuals *) v9)->func_v3();
            break;
    }
}

struct Unkov003_020ec24cZ {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020ec24cY {
    /* 00 */ struct Unkov003_020ec24cZ *mUnk_00;
    /* 04 */ s32 pad_04[116];
};

struct Unkov003_020ec24cX {
    /* 00 */ struct Unkov003_020ec24cY mUnk_00[1];
};

struct Unkov003_020ec24cW {
    /* 000 */ s32 pad_00[942];
    /* eb8 */ s32 mUnk_eb8;
    /* ebc */ struct Unkov003_020ec24cX *mUnk_ebc;
    /* ec0 */ s32 pad_ec0[2];
    /* ec8 */ s32 mUnk_ec8;
    /* ecc */ s32 pad_ecc[2];
    /* ed4 */ u8 mUnk_ed4;
    /* ed5 */ u8 mUnk_ed5;
};

struct Unkov003_020ec24cV data_ov003_0211e14c[7];

s32 func_ov003_020ec24c(struct Unkov003_020ec24cW *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 *v3;
    struct Unkov003_020ec24cV *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov003_020ec24cY *v9;

    v1 = a0->mUnk_ed5;
    if (v1 == a0->mUnk_ed4) {
        return 0;
    }
    v2 = a0->mUnk_ec8 + (v1 + (v1 << 2) << 8);
    v3 = (s32 *) func_0205f25c((void *) ((u8 *) &data_020bd37c), a1);
    func_02041f5c((s32) ((u8 *) &data_020b7c78), (s32) a1);
    func_ov003_020e9ef8((struct Unkov003_020ea56cV *) v2, a1, a2, 1);
    v4 = &data_ov003_0211e14c[a0->mUnk_ed5];
    v5 = v4->mUnk_04;
    v6 = v5 != 0;
    v7 = v6 != 0 ? (s32) func_0200e9cc((void *) a0->mUnk_eb8, *v3 + 0x6b7, 1, 0x4c, v4->mUnk_00, v5, 0, 0, 0, 0)
                 : (s32) func_0200e9cc((void *) a0->mUnk_eb8, *v3 + 0x6b7, 1, 0x4c, 0, 0, 0, 0, 0, 0);
    v8 = v7;
    if (v8 != 0) {
        func_02010668((void *) &a0->mUnk_ebc->mUnk_00[a0->mUnk_ed5], (void *) v8, 0);
        v9 = &a0->mUnk_ebc->mUnk_00[a0->mUnk_ed5];
        ((UnkVirtuals *) v9)->func_v5(1, 1);
    }
    a0->mUnk_ed5 = a0->mUnk_ed5 + 1;
    return 1;
}

struct Unkov003_020ec3b4Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020ec3b4Y {
    /* 00 */ struct Unkov003_020ec3b4Z *mUnk_00;
    /* 04 */ s32 pad_04[116];
};

struct Unkov003_020ec3b4X {
    /* 00 */ struct Unkov003_020ec3b4Y mUnk_00[1];
};

struct Unkov003_020ec3b4W {
    /* 000 */ s32 pad_00[942];
    /* eb8 */ s32 mUnk_eb8;
    /* ebc */ struct Unkov003_020ec3b4X *mUnk_ebc;
    /* ec0 */ s32 pad_ec0[2];
    /* ec8 */ s32 mUnk_ec8;
    /* ecc */ s32 pad_ecc[2];
    /* ed4 */ u8 mUnk_ed4;
    /* ed5 */ u8 mUnk_ed5;
};

struct Unkov003_020ec3b4V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
};

s32 func_ov003_020ec3b4(struct Unkov003_020ec3b4W *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 *v3;
    struct Unkov003_020ec3b4V *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov003_020ec3b4Y *v9;

    v1 = a0->mUnk_ed5;
    if (v1 == a0->mUnk_ed4) {
        return 0;
    }
    v2 = a0->mUnk_ec8 + (v1 + (v1 << 2) << 8);
    v3 = (s32 *) func_0205f25c((void *) ((u8 *) &data_020bd37c), a1);
    func_02041f5c((s32) ((u8 *) &data_020b7c78), (s32) a1);
    func_ov003_020e9fa8((struct Unkov003_020ea56cV *) v2, a1, a2, a3, 1);
    v4 = (Unkov003_020ec3b4V *) (&data_ov003_0211e14c[a0->mUnk_ed5]);
    v5 = v4->mUnk_04;
    v6 = v5 != 0;
    v7 = v6 != 0 ? (s32) func_0200e9cc((void *) a0->mUnk_eb8, *v3 + 0x6b7, 1, 0x4c, v4->mUnk_00, v5, 0, 0, 0, 0)
                 : (s32) func_0200e9cc((void *) a0->mUnk_eb8, *v3 + 0x6b7, 1, 0x4c, 0, 0, 0, 0, 0, 0);
    v8 = v7;
    if (v8 != 0) {
        func_02010668((void *) &a0->mUnk_ebc->mUnk_00[a0->mUnk_ed5], (void *) v8, 0);
        v9 = &a0->mUnk_ebc->mUnk_00[a0->mUnk_ed5];
        ((UnkVirtuals *) v9)->func_v5(1, 1);
    }
    a0->mUnk_ed5 = a0->mUnk_ed5 + 1;
    return 1;
}

struct Unkov003_020ec528Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov003_020ec528Y {
    /* 00 */ struct Unkov003_020ec528Z *mUnk_00;
    /* 04 */ s32 pad_04[116];
};

struct Unkov003_020ec528X {
    /* 00 */ struct Unkov003_020ec528Y mUnk_00[1];
};

struct Unkov003_020ec528W {
    /* 000 */ s32 pad_00[942];
    /* eb8 */ s32 mUnk_eb8;
    /* ebc */ struct Unkov003_020ec528X *mUnk_ebc;
    /* ec0 */ s32 pad_ec0[2];
    /* ec8 */ s32 mUnk_ec8;
    /* ecc */ u8 pad_ecc[0x9];
    /* ed5 */ u8 mUnk_ed5;
};

s32 func_ov003_020ec528(struct Unkov003_020ec528W *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 *v3;
    s32 v4;
    struct Unkov003_020ec528Y *v5;

    v1 = a0->mUnk_ed5;
    if (v1 != 0) {
        return 0;
    }
    v2 = a0->mUnk_ec8 + (v1 + (v1 << 2) << 8);
    v3 = (s32 *) func_0205f25c((void *) ((u8 *) &data_020bd37c), a1);
    func_02041f5c((s32) ((u8 *) &data_020b7c78), (s32) a1);
    func_ov003_020ea02c((struct Unkov003_020ea56cV *) v2, a1, a2, a3, 1);
    v4 = (s32) func_0200e9cc((void *) a0->mUnk_eb8, *v3 + 0x6b7, 1, 0x4c, 0, 0, 0, 0, 0, 0);
    if (v4 != 0) {
        func_02010668((void *) &a0->mUnk_ebc->mUnk_00[a0->mUnk_ed5], (void *) v4, 0);
        v5 = &a0->mUnk_ebc->mUnk_00[a0->mUnk_ed5];
        ((UnkVirtuals *) v5)->func_v5(1, 1);
    }
    a0->mUnk_ed5 = a0->mUnk_ed5 + 1;
    return 1;
}

s32 func_ov003_020ec630(struct Unkov003_020ec630X *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unkov003_020ead8c *v3;
    struct Unkov003_020ead8c *v4;
    struct Unkov003_020ec630Z *v5;

    v1 = a0->mUnk_ed5;
    if (a1 >= v1) {
        return 0;
    }
    a0->mUnk_ed6 = a1;
    v2 = a0->mUnk_ed5;
    v3 = (struct Unkov003_020ead8c *) (a1 >= v2 ? 0 : a0->mUnk_ec8 + (a1 + (a1 << 2) << 8));
    a0->mUnk_ed0 = v3;
    a0->mUnk_08 = 0x80000;
    a0->mUnk_0c = 0x60000;
    v4 = a0->mUnk_ed0;
    if (v4 == 0) {
        return 0;
    }
    func_ov003_020ead8c(v4);
    v5 = &a0->mUnk_ebc->mUnk_00[a0->mUnk_ed6];
    a0->mUnk_ec0 = v5;
    v5->mUnk_160 = 0x1000;
    v5->mUnk_164 = 0x1000;
    a0->mUnk_ec0->mUnk_f4 = 0;
    a0->mUnk_ec0->mUnk_1d2 = 0x25;
    a0->mUnk_ec0->mUnk_13c = 0x10;
    a0->mUnk_ed9 = 1;
    return 1;
}

void func_ov003_020ec6e0(struct Unkov003_020ead48 *a0) {
    struct Unkov003_020ea02c *v1;

    a0->mUnk_ed6 = -1;
    v1 = a0->mUnk_ed0;
    if (!v1) {
        return;
    }
    func_ov003_020eade0(v1);
    a0->mUnk_ed0 = 0;
    a0->mUnk_ec0 = 0;
    a0->mUnk_ed9 = 0;
}

void func_ov003_020ec714(struct Unkov003_020ec714Z *a0) {
    struct Unkov003_020ea4ecX *v1;

    v1 = a0->mUnk_ed0;
    if (v1 != 0) {
        func_ov003_020eafa0((struct Unkov003_020ea56cV *) v1);
        a0->mUnk_ed0 = 0;
        a0->mUnk_ec0 = 0;
        a0->mUnk_ed9 = 0;
    }
    a0->mUnk_ed6 = -1;
}

void func_ov003_020ec748(struct Unkov003_020ead48_4 *a0, struct Unkov003_020ead48_4 *a1, s32 a2) {
    struct Unkov003_020ea02c_5 *v1;
    struct Unkov003_020ec630_5 *v2;
    struct Unkov003_020ebe90_2 *v3;

    a0->mUnk_00 = a1->mUnk_00;
    a0->mUnk_04 = a1->mUnk_04;
    a0->mUnk_10 = a2;
    v1 = a0->mUnk_ed0;
    if (v1) {
        func_ov003_020ead48((struct Unkov003_020ea56cV *) v1, (struct Unkov003_020ead48 *) a1, a2);
        v2 = a0->mUnk_ec0;
        ((UnkVirtuals *) v2)->func_v9(a0->mUnk_00, a0->mUnk_04);
        func_02010968(a0->mUnk_ec0, a2);
    }
    v3 = a0->mUnk_ec4;
    if (v3) {
        ((UnkVirtuals *) v3)->func_v9(0x200000, 0);
    }
    func_ov003_020ec7c4((struct Unkov003_020ec748X *) a0);
}

s32 func_ov003_020ec7c4(struct Unkov003_020ec748X *a0) {
    if (*(s32 *) ((u8 *) a0 + 0xed0) == 0) {
        return 0;
    }
    if (func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) (*(s32 *) ((u8 *) &data_ov003_0211e224))) != 0) {
        func_ov003_020ea1c8((struct Unkov003_020ea56cV *) (*(s32 *) ((u8 *) a0 + 0xed0)));
    }
    *(u8 *) ((u8 *) a0 + 0xed9) = 2;
    func_ov003_020ec0c0(a0);
    return 1;
}

s32 func_ov003_020ec814(struct Unkov003_020ead48 *a0) {
    s32 v1;
    struct Unkov003_0211e230 *v2;
    s32 v3;
    s32 v4;

    if (*(s32 *) ((u8 *) a0 + 0xed0) == 0) {
        return 0;
    }
    if (*(u8 *) ((u8 *) a0 + 0xed9) != 3) {
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0xec0) + 0xf4) = 0;
        v1 = *(s32 *) ((u8 *) a0 + 0xec0);
        *(s32 *) ((u8 *) v1 + 0x160) = 0x1000;
        *(s32 *) ((u8 *) v1 + 0x164) = 0x1000;
        func_ov003_020eadec((struct Unkov003_020ea56cV *) (*(s32 *) ((u8 *) a0 + 0xed0)), a0,
                            *(u16 *) ((u8 *) a0 + 0x10), (UnkStruct_020103f4 *) (*(s32 *) ((u8 *) a0 + 0xec0)));
        *(u8 *) ((u8 *) a0 + 0xed9) = 3;
    }
    func_ov003_020eaed4((struct Unkov003_020ea56cV *) (*(s32 *) ((u8 *) a0 + 0xed0)));
    v2 = func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) (*(s32 *) ((u8 *) &data_ov003_0211e224)));
    if (v2 != 0) {
        v3 = *(s32 *) ((u8 *) a0 + 0xeb4);
        v4 = *(u8 *) ((u8 *) v3 + 0xe9);
        if (v4 != 0) {
            *(u8 *) ((u8 *) v3 + 0xe9) = 0;
        }
    }
    return 1;
}

void func_ov003_020ec8a8(struct Unkov003_020ec8a8Z *a0) {
    struct Unkov003_020eaf6cY *v1;

    v1 = a0->mUnk_ed0;
    if (v1 != 0) {
        func_ov003_020eb748(v1);
        a0->mUnk_ed0 = 0;
    }
    a0->mUnk_ed9 = 0;
    a0->mUnk_ed6 = -1;
}

struct Unkov003_020ec8dcC {
    /* 00 */ struct Unkov003_020ec8dcD *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov003_020ec8dc {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ struct Unkov003_020ec8dcC mUnk_14[8];
    /* eb4 */ u8 pad_eb4[0x23];
    /* ed7 */ u8 mUnk_ed7;
};

struct Unkov003_020ec8dcD {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 (*mUnk_24)(...);
};

void func_ov003_020ec8dc(struct Unkov003_020ec8dc *a0, struct Unk020031ac *a1) {
    struct Unkov003_020ec8dcC *v1;
    struct Unkov003_020ec8dcC *v2;
    s32 v3;
    s32 v4;

    v1 = &a0->mUnk_14[a0->mUnk_ed7];
    ((UnkVirtuals *) v1)->func_v9(a1->mUnk_00, a1->mUnk_04);
    v2 = &a0->mUnk_14[a0->mUnk_ed7];
    ((UnkVirtuals *) v2)->func_v5(1, 1);
    v3 = a0->mUnk_ed7 + 1;
    v4 = v3 & 0xff;
    a0->mUnk_ed7 = v3;
    if (v4 == 8) {
        a0->mUnk_ed7 = 0;
    }
}

s32 func_ov003_020ec94c(struct Unkov003_020ec94c *a0) {
    struct Unkov003_020ec94cB *v1;

    v1 = a0->mUnk_ed0;
    if (v1) {
        if (v1->mUnk_26 == 5) {
            return 2;
        }
        if (a0->mUnk_ed9 == 2) {
            return 1;
        }
    }
    return 0;
}
