#include "ov003/code_020f06f8.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200e724.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_0204f230.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d3f24.h"
#include "main/code_0200da64.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f12e0.h"
#include "ov003/code_020f26f4.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020f752c.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02055370.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "unk_virtuals.h"
#include "main/code_020667e0.h"

void UnkStruct_020edb9c::func_v3() {
    UnkStruct_ov003_0211aa30 *a = data_ov003_0211e224;
    BOOL b;

    if (func_ov003_020f06f8() == 0) {
        return;
    }
    b = FALSE;
    if (mUnk_1ea != 0) {
        if (mUnk_20c != 0) {
            func_ov003_020f4858((struct Unkov003_020f4858 *) &mUnk_720, mUnk_20c, mUnk_20e);
        } else if (func_ov003_020d40cc(a) != 0 || mUnk_21c == 0) {
            func_ov003_020f483c((struct Unkov003_020f4504 *) &mUnk_720, mUnk_1ea);
        } else if (func_ov003_020d1634() != 0) {
            s32 m = mUnk_1ea;
            s32 c = m - mUnk_21e;
            s32 d;
            s32 e;
            u16 f;

            if (c < 0) {
                c = 0;
            }
            d = m * 100 / func_ov003_020f1e60();
            e = c * 100 / func_ov003_020f1e60();
            f = mUnk_1ec[mUnk_210] * func_ov003_020f1e60() / 100;
            if (func_ov003_020f1d94(d, e, 0) != 0) {
                c = f;
            }
            func_ov003_020f483c((struct Unkov003_020f4504 *) &mUnk_720, (u16) (c + mUnk_21c * (mUnk_1ea - c) / 70));
        } else {
            func_ov003_020f483c((struct Unkov003_020f4504 *) &mUnk_720, mUnk_220);
        }
        Unkov003_020f26f4B *g = mUnk_248;
        Unk020031ac *n = func_v11();
        Unk020031ac *o = func_v11();
        func_ov003_020f4810(&mUnk_720, n->mUnk_00, o->mUnk_04 + (g->mUnk_49 << 12));
        ((UnkStruct_020edb9c *) &mUnk_720)->func_ov003_020f46e0();
        if ((mUnk_213 & 0xf) != 0) {
            struct UnkStruct_020126e4B *h =
                (struct UnkStruct_020126e4B *) func_020126e4((struct Unk02012214 *) &mUnk_20, 0);

            if (h != NULL) {
                s32 j = MUL_FIXED12_ROUNDED(h->mUnk_00 << 4, mUnk_228);
                s32 k = MUL_FIXED12_ROUNDED(h->mUnk_02 << 4, mUnk_228);
                s32 l = mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08;

                mUnk_3c4c.func_v9(j + func_v11()->mUnk_00 + 0x9000, k + (func_v11()->mUnk_04 - l));
                mUnk_3c4c.func_v3();
            }
            b = TRUE;
        }
        if (mUnk_3a78.mUnk_04_0) {
            struct UnkStruct_020126e4B *h =
                (struct UnkStruct_020126e4B *) func_020126e4((struct Unk02012214 *) &mUnk_20, 0);

            if (h != NULL) {
                s32 j = MUL_FIXED12_ROUNDED(h->mUnk_00 << 4, mUnk_228);
                s32 k = MUL_FIXED12_ROUNDED(h->mUnk_02 << 4, mUnk_228);
                s32 l = mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08;

                mUnk_3a78.func_v9(j + func_v11()->mUnk_00 - 0x9000, k + (func_v11()->mUnk_04 - l));
            }
            mUnk_3a78.func_v3();
        }
    } else {
        func_ov003_020f483c((struct Unkov003_020f4504 *) &mUnk_720, mUnk_1ea);
        ((UnkStruct_020edb9c *) &mUnk_720)->func_ov003_020f46e0();
        func_ov003_020f872c(&mUnk_2fe4);
        if (mUnk_369c != 0) {
            for (s32 i = 0; i < 8; i++) {
                mUnk_351c[i].func_v5();
            }
        }
    }
    UnkStruct_020f88bc::func_v3();
    if (mUnk_2e10.mUnk_04_0) {
        mUnk_2e10.func_v3();
    }
    if (mUnk_2c3c.mUnk_04_0) {
        mUnk_2c3c.func_v3();
    }
    if (mUnk_1e8 != 0 && !b) {
        func_0204f71c((struct Unk0204f71c *) &mUnk_36a0);
    }
    if (mUnk_211 != 0) {
        mUnk_3e20.func_v3();
    }
}

struct Unk02010668_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_3 *mUnk_2c;
};

struct Unkov003_0211e4dc_4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02010668_3 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x18];
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_0211e224_7 {
    /* 00 */ struct Unkov003_020d2a30 *mUnk_00;
    /* 04 */ struct Unkov003_0211e228 *mUnk_04;
    /* 08 */ struct Unkov003_0211e22c *mUnk_08;
    /* 0c */ struct Unkov003_0211e230 *mUnk_0c;
    /* 10 */ struct Unkov003_0211df3c *mUnk_10;
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ struct Unkov003_0211aa30 *mUnk_20;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 mUnk_4a;
    /* 4b */ u8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 mUnk_55;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 mUnk_59;
    /* 5a */ u8 mUnk_5a;
    /* 5b */ u8 mUnk_5b;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u8 pad_5e[0x2];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 mUnk_6c;
    /* 6d */ u8 mUnk_6d;
    /* 6e */ u8 mUnk_6e;
    /* 6f */ u8 pad_6f[0x39];
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 mUnk_a9;
    /* aa */ u8 pad_aa[0x26];
    /* d0 */ s32 mUnk_d0;
    /* d4 */ u8 pad_d4[0x14];
    /* e8 */ s32 mUnk_e8;
};

struct Unkov003_0211e134_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 mUnk_14;
};

struct Unk02010668_3 *func_0200e61c(...);
s32 func_ov003_020f85e4(...);
s32 func_0204f3a8(...);
s32 func_ov003_020f1720(...);

// non-matching: size: 16 bytes larger (0x394 vs 0x384); 106 words differ (first +0x8)
s32 func_ov003_020f06f8(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unk02010668_3 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk02010668_3 *v7;
    s32 v8;
    s32 v9;
    struct Unk02010668_3 *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;

    v1 = *(u8 *) ((u8 *) a0 + 0x369f);
    v2 = *(s32 *) ((u8 *) ((struct Unkov003_0211e224_7 *) &data_ov003_0211e224));
    switch (v1) {
        case 0:
            v3 = func_0200e61c(((struct Unkov003_0211e4dc_4 *) &data_ov003_0211e4dc),
                               *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x248) + 0xc) + 0x6b7, -1,
                               *(s32 *) ((u8 *) a0 + 0x230));
            if (!v3) {
                return 0;
            }
            v4 = *(s32 *) ((u8 *) ((struct Unkov003_0211e134_2 *) &data_ov003_0211e134) + 4) != 0;
            if (v4 != 0) {
                ((s32(*)(...)) func_02010668)(
                    a0, v3, *(s32 *) ((u8 *) ((struct Unkov003_0211e134_2 *) &data_ov003_0211e134) + 8));
            } else {
                ((s32(*)(...)) func_02010668)(a0, v3, 0);
            }
            (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) a0) + 0x14))(a0, 1, 0);
            v5 = ((s32(*)(...)) func_ov003_020f7ca8)(a0 + 0x28c, *(s32 *) ((u8 *) a0 + 0x6e0));
            *(s32 *) ((u8 *) a0 + 0x294) = v5;
            if (v5 != 0) {
                if (((struct Unkov003_020d1634 * (*) (...)) func_ov003_020d1634)()) {
                    v6 = *(s32 *) ((u8 *) a0 + 0x29c) - 4;
                    *(s32 *) ((u8 *) a0 + 0x29c) = v6;
                    *(s32 *) ((u8 *) v6) = a0;
                    ((s32(*)(...)) func_020667e0)(a0 + 0x298, *(s32 *) ((u8 *) a0 + 0x294),
                                                  ((u8 *) data_ov003_0211bc74));
                }
                *(u8 *) ((u8 *) a0 + 0x369f) = 1;
                v7 = func_0200e61c(((struct Unkov003_0211e4dc_4 *) &data_ov003_0211e4dc), 0x18e2, 0xff, 0x45);
                ((s32(*)(...)) func_02010668)(a0 + 0x3c4c, v7, 0);
                v8 = a0 + 0x3c4c;
                (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v8) + 0x18))(v8);
                ((s32(*)(...)) func_02010668)(a0 + 0x3a78, v7, 0);
                v9 = a0 + 0x3a78;
                (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v9) + 0x18))(v9);
                func_ov003_020f85e4(a0 + 0x2fe4, ((struct Unkov003_0211e4dc_4 *) &data_ov003_0211e4dc));
                ((s32(*)(...)) func_02010668)(
                    a0 + 0x2c3c,
                    func_0200e61c(((struct Unkov003_0211e4dc_4 *) &data_ov003_0211e4dc), 0x18d9, 0xff, 0x45), 0);
                v10 = ((s32(*)(...)) func_ov003_020d4088)(v2) != 0
                          ? func_0200e61c(((struct Unkov003_0211e4dc_4 *) &data_ov003_0211e4dc), 0x18dd, 1, 0x45)
                          : func_0200e61c(((struct Unkov003_0211e4dc_4 *) &data_ov003_0211e4dc), 0x18dc, 1, 0x45);
                ((s32(*)(...)) func_02010668)(a0 + 0x2e10, v10, 0);
                v11 = a0 + 0x2e10;
                (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v11) + 0x18))(v11);
                v12 = a0 + 0x2e10;
                (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v12) + 0x14))(v12, 1, 1);
                *(s32 *) ((u8 *) a0 + 0x2f3c) = -0x100;
                *(u8 *) ((u8 *) a0 + 0x2fe2) = 0xb;
                *(s32 *) ((u8 *) a0 + 0x2f4c) = 0x10;
                v13 = a0 + 0x2e10;
                (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v13) + 0x24))(v13, -0x80000, -0x80000);
                ((s32(*)(...)) func_0204f230)(a0 + 0x36a0, ((struct Unkov003_0211e4dc_4 *) &data_ov003_0211e4dc), a0, 0,
                                              0, 0x20000);
                v14 = *(u16 *) ((u8 *) a0 + 0x1e8);
                switch (v14) {
                    case 1:
                        func_0204f3a8(a0 + 0x36a0, 2);
                        break;
                    case 2:
                        func_0204f3a8(a0 + 0x36a0, 3);
                        break;
                }
                v15 = *(u8 *) ((u8 *) a0 + 0x213);
                if (v15 != 0) {
                    v16 = a0 + 0x3c4c;
                    (*(s32(**)(...))((u8 *) *(s32 *) ((u8 *) v16) + 0x14))(v16, v15, 1);
                }
                v17 = a0 + 0x100;
                v18 = *(u16 *) ((u8 *) v17 + 0xe6);
                if (v18 != 0xb5) {
                    v17 = 0x1a1;
                }
                if (v18 == 0xb5 || v18 == v17) {
                    func_ov003_020f1720(a0, 3, 0, 0);
                } else {
                    if (v18 != 0x54) {
                        v19 = v17 - 6;
                    }
                    if (v18 == 0x54 || v18 == v19) {
                        func_ov003_020f1720(a0, 2, 0, 0);
                    }
                }
            }
            return 0;
        case 1:
            return 1;
        default:
            return 1;
    }
}

struct Unkov003_0211e230_7 {
    /* 00 */ struct Unkov003_020de054 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ struct Unkov003_020e461c *mUnk_20;
};

struct Unk020114d4_7 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unk02010b3cE {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0xc];
};

struct Unk02010b3cD_2 {
    /* 00 */ struct Unk02010b3cE mUnk_00;
};

struct Unk020139d8_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unk02010b3cD_2 mUnk_24;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02011884_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 mUnk_50[0x30];
    /* 80 */ s32 mUnk_80;
    /* 84 */ u8 pad_84[0x4];
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
};

struct Unk02013d90_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_020dc34c_2 {
    /* 000 */ u8 pad_00[0x128];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0xa4];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x8];
    /* 1e8 */ s32 mUnk_1e8;
};

struct Unk02052a1c_6 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_6 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_6 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[4];
    /* 1f0 */ s32 mUnk_1f0[4];
    /* 200 */ s32 mUnk_200[4];
    /* 210 */ struct Unkov002_020f6cf8 *mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0xcc];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f1e6c_7 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_7 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c_2 *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_7 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8_2 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_7 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_7 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_6 mUnk_1f8;
};

struct Unkov003_020f8770_2 {
    /* 000 */ struct Unkov003_020f8770B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ struct Unkov003_020f8770D *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0xf0];
    /* 2c8 */ s32 mUnk_2c8;
    /* 2cc */ u8 pad_2cc[0x34];
    /* 300 */ s32 mUnk_300;
    /* 304 */ u8 pad_304[0xc];
    /* 310 */ s32 mUnk_310;
    /* 314 */ u8 pad_314[0x20];
    /* 334 */ s32 mUnk_334;
    /* 338 */ s32 mUnk_338;
    /* 33c */ u8 pad_33c[0x6a];
    /* 3a6 */ u8 mUnk_3a6;
    /* 3a7 */ u8 pad_3a7[0x181];
    /* 528 */ s32 mUnk_528;
    /* 52c */ s32 mUnk_52c;
    /* 530 */ u16 mUnk_530;
    /* 532 */ u16 mUnk_532;
    /* 534 */ u8 mUnk_534;
    /* 535 */ u8 pad_535[0x3];
};

struct Unk020108b8_2 {
    /* 0000 */ struct Unk02010b3cB *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk02011884_2 mUnk_20;
    /* 00b0 */ struct Unk020139d8_2 mUnk_b0;
    /* 00f0 */ struct Unk02013d90_7 mUnk_f0;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ s32 mUnk_114;
    /* 0118 */ s32 mUnk_118;
    /* 011c */ s32 mUnk_11c;
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ s32 mUnk_12c;
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ u8 pad_134[0x8];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u8 pad_144[0x4];
    /* 0148 */ struct Unk020114d4_7 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_7 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ u8 pad_7e4[0x10];
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ u16 mUnk_7fc;
    /* 07fe */ u16 mUnk_7fe;
    /* 0800 */ u16 mUnk_800;
    /* 0802 */ u16 mUnk_802;
    /* 0804 */ struct Unkov002_020ea6c4 *mUnk_804;
    /* 0808 */ s32 mUnk_808;
    /* 080c */ s32 mUnk_80c;
    /* 0810 */ s32 mUnk_810;
    /* 0814 */ s32 mUnk_814;
    /* 0818 */ s32 mUnk_818;
    /* 081c */ s32 mUnk_81c;
    /* 0820 */ s32 mUnk_820;
    /* 0824 */ u8 mUnk_824[0xc];
    /* 0830 */ s32 mUnk_830;
    /* 0834 */ u8 pad_834[0x4];
    /* 0838 */ struct Unkov002_02117438 *mUnk_838;
    /* 083c */ s32 mUnk_83c;
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ s32 mUnk_844;
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ u16 mUnk_85c;
    /* 085e */ u8 mUnk_85e;
    /* 085f */ u8 mUnk_85f;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ u8 pad_864[0xe0];
    /* 0944 */ s32 mUnk_944;
    /* 0948 */ s32 mUnk_948;
    /* 094c */ s32 mUnk_94c;
    /* 0950 */ s32 mUnk_950;
    /* 0954 */ s16 mUnk_954;
    /* 0956 */ s16 mUnk_956;
    /* 0958 */ s16 mUnk_958;
    /* 095a */ s16 mUnk_95a;
    /* 095c */ u8 pad_95c[0x1a4];
    /* 0b00 */ u8 mUnk_b00[0xc5];
    /* 0bc5 */ u8 mUnk_bc5;
    /* 0bc6 */ u8 pad_bc6[0x2];
    /* 0bc8 */ s32 mUnk_bc8;
    /* 0bcc */ u8 pad_bcc[0x4];
    /* 0bd0 */ u8 mUnk_bd0;
    /* 0bd1 */ u8 pad_bd1[0x1];
    /* 0bd2 */ s8 mUnk_bd2;
    /* 0bd3 */ s8 mUnk_bd3;
    /* 0bd4 */ s16 mUnk_bd4;
    /* 0bd6 */ u8 pad_bd6[0x32];
    /* 0c08 */ struct Unkov002_020fcc00B *mUnk_c08;
    /* 0c0c */ u8 pad_c0c[0x414];
    /* 1020 */ s32 mUnk_1020;
    /* 1024 */ u8 mUnk_1024;
    /* 1025 */ u8 pad_1025[0x40f];
    /* 1434 */ struct Unkov003_020daff8B *mUnk_1434;
    /* 1438 */ u8 pad_1438[0x128];
    /* 1560 */ s32 mUnk_1560;
    /* 1564 */ u8 pad_1564[0xc];
    /* 1570 */ s32 mUnk_1570;
    /* 1574 */ u8 pad_1574[0x20];
    /* 1594 */ s32 mUnk_1594;
    /* 1598 */ s32 mUnk_1598;
    /* 159c */ u8 pad_159c[0x6a];
    /* 1606 */ u8 mUnk_1606;
    /* 1607 */ u8 pad_1607[0x1];
    /* 1608 */ s32 mUnk_1608;
    /* 160c */ struct Unkov003_020dc34c_2 mUnk_160c;
    /* 17f8 */ s32 mUnk_17f8;
    /* 17fc */ u8 pad_17fc[0x3c];
    /* 1838 */ s32 mUnk_1838;
    /* 183c */ s32 mUnk_183c;
    /* 1840 */ u8 pad_1840[0x4];
    /* 1844 */ s32 mUnk_1844;
    /* 1848 */ s32 mUnk_1848;
    /* 184c */ struct Unk020c15a8 *mUnk_184c;
    /* 1850 */ u8 pad_1850[0x268];
    /* 1ab8 */ s32 mUnk_1ab8;
    /* 1abc */ u8 pad_1abc[0x4];
    /* 1ac0 */ s32 mUnk_1ac0;
    /* 1ac4 */ u8 pad_1ac4[0x1174];
    /* 2c38 */ struct Unkov003_020f8084_2 *mUnk_2c38;
    /* 2c3c */ u8 pad_2c3c[0x10c];
    /* 2d48 */ struct Unkov023_020d57e8 *mUnk_2d48;
    /* 2d4c */ s32 mUnk_2d4c;
    /* 2d50 */ u8 pad_2d50[0x4];
    /* 2d54 */ s32 mUnk_2d54;
    /* 2d58 */ s32 mUnk_2d58;
    /* 2d5c */ u8 pad_2d5c[0x288];
    /* 2fe4 */ struct Unkov003_020f8770_2 mUnk_2fe4;
    /* 351c */ u8 pad_351c[0x182];
    /* 369e */ u8 mUnk_369e;
    /* 369f */ u8 mUnk_369f;
    /* 36a0 */ u8 pad_36a0[0x3d8];
    /* 3a78 */ struct Unkov003_020f1904 *mUnk_3a78;
    /* 3a7c */ u8 pad_3a7c[0xec];
    /* 3b68 */ struct Unk02013d90_7 mUnk_3b68;
    /* 3b88 */ u8 pad_3b88[0x2c];
    /* 3bb4 */ s32 mUnk_3bb4;
    /* 3bb8 */ u8 pad_3bb8[0x43c];
    /* 3ff4 */ struct Unk020b617c *mUnk_3ff4;
};

struct Unkov003_020f8084_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u16 mUnk_0c[6];
    /* 18 */ struct Unkov003_020f8084B_2 *mUnk_18[3];
    /* 24 */ struct Unkov003_020f6bdc *mUnk_24;
    /* 28 */ u8 pad_28[0x8];
    /* 30 */ struct Unkov003_020f8084B_2 *mUnk_30;
};

struct Unkov003_020f8084B_2 {
    /* 00 */ struct Unkov003_020f8084C *mUnk_00;
    /* 04 */ u8 pad_04[0xd];
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u8 mUnk_14;
};

struct Unkov003_020f1a0c_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x2c];
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0xf];
    /* 45 */ s8 mUnk_45;
    /* 46 */ s8 mUnk_46;
};

s32 func_ov003_020f8be0(...);
s32 func_ov003_020ef740(...);

void func_ov003_020f0a7c(struct Unk020108b8_2 *a0, s32 a1) {
    struct Unkov003_020f8084_2 *v1;
    struct Unkov003_020f8084B_2 *v2;
    struct Unkov003_020f1a0c_2 *v3;

    if (!(struct Unkov003_0211e230_7 *) func_ov003_020d40cc(
            (UnkStruct_ov003_0211aa30 *) (*(struct Unkov003_0211e224_7 *) ((
                                              struct Unkov003_0211e224_7 *) &data_ov003_0211e224))
                .mUnk_00)) {
        a0->mUnk_148.mUnk_18 = 0x1000;
        a0->mUnk_148.mUnk_1c = 0x1000;
        a0->mUnk_13c = 0x1f;
        a0->mUnk_1d8.mUnk_04.mUnk_04 = 1;
        if (a0->mUnk_1d8.mUnk_04.mUnk_54 == 0x6c) {
            a0->mUnk_148.mUnk_21 = 0;
        }
        v1 = a0->mUnk_2c38;
        v2 = v1 ? v1->mUnk_30 : 0;
        if (v2 && func_02055e38((struct Unkov003_020f8084B *) v2) != 0) {
            func_ov003_020f8114((struct Unkov003_020f8084 *) a0->mUnk_2c38);
        }
    }
    func_ov003_020f8be0(a0, a1);
    v3 = a0->mUnk_1d8.mUnk_04.mUnk_6c;
    func_ov003_020f8dd4((struct Unkov003_020f8dd4 *) a0, v3->mUnk_45 << 0xc, v3->mUnk_46 << 0xc);
    func_ov003_020ef740(a0, a1);
}

s32 func_ov003_020f1d94(...);
s32 func_ov003_020f4810(...);
s32 func_ov003_020f46e0(...);
s32 func_ov003_020f872c(...);
s32 func_ov003_020f8bec(...);

struct Unkov003_020f0fa4Z_2 {
    /* 0000 */ s32 pad_00[147];
    /* 024c */ s32 mUnk_24c;
    /* 0250 */ u8 pad_250[0x344f];
    /* 369f */ u8 mUnk_369f;
};

struct Unkov003_020f0fa4Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

void func_ov003_020f0fa4(struct Unkov003_020f0fa4Z_2 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = (s32) func_02041f5c((s32) ((u8 *) &data_020b7c78), (s32) a1);
    a0->mUnk_24c = (s32) func_0205f25c((void *) ((u8 *) &data_020bd37c), a1);
    v2 = (*(struct Unkov003_020f0fa4Y *) &data_ov003_0211e134).mUnk_04 != 0;
    if (v2 != 0) {
        func_ov003_020f752c((struct Unkov003_020f0fa4_9 *) a0, (struct Unkov003_020f752c_3 *) v1);
        func_02000ff0((struct Unk020aa0c8 *) ((u8 *) &data_020aa0c8), 3);
        func_ov003_020f7694((s32) a0);
        func_02000ff0((struct Unk020aa0c8 *) ((u8 *) &data_020aa0c8), 2);
    } else {
        func_ov003_020f10d4((struct Unkov003_020f0fa4Z *) a0, (struct Unkov003_020f752cZ *) v1);
    }
    a0->mUnk_369f = 0;
}

void func_ov003_020f103c(struct Unkov003_020f103cZ *a0, s32 a1) {
    s32 v1;
    void *v2;
    s32 v3;

    v1 = data_ov003_0211e134.mUnk_04;
    v2 = &data_ov003_0211e4dc;
    v3 = v1 != 0;
    if (v3 != 0) {
        func_0200e9cc(v2, a1, -1, a0->mUnk_230, data_ov003_0211e134.mUnk_00, v1, 0, 0, 0, 0);
        return;
    }
    func_0200e9cc(v2, a1, -1, a0->mUnk_230, 0, 0, 0, 0, 0, 0);
}

static inline Unk020031ac func_ov003_020f10d4_inline(s32 a0, s32 a1) {
    Unk020031ac a;

    a.mUnk_00 = a0;
    a.mUnk_04 = a1;
    return a;
}

static inline void func_ov003_020f10d4_inline2(struct Unkov003_020f0fa4Z *a0, Unk020031ac a1, s32 a2) {
    a0->mUnk_1d4 = a1.mUnk_00;
    a0->mUnk_1d8 = a1.mUnk_04;
    a0->mUnk_1dc = a2;
}

void func_ov003_020f10d4(struct Unkov003_020f0fa4Z *a0, struct Unkov003_020f752cZ *a1) {
    a0->mUnk_248 = a1;
    if (a1 == NULL) {
        return;
    }
    for (s32 i = 0; i < 4; i++) {
        if (a0->mUnk_248->mUnk_40[i] >= 0xf) {
            a0->mUnk_230 = 0x6c;
            break;
        }
    }
    func_ov003_020f103c((struct Unkov003_020f103cZ *) a0, a1->mUnk_0c + 0x6b7);
    func_ov003_020f10d4_inline2(a0, func_ov003_020f10d4_inline(0, 0), a1->mUnk_44 >> 1 << 12);
    a0->mUnk_f4 = a0->mUnk_248->mUnk_4a << 12;
    for (s32 i = 0; i < 4; i++) {
        struct Unkov003_020f10d4Z *a = &a0->mUnk_250[i];

        if (a1->mUnk_18[i] == 0) {
            continue;
        }
        a->mUnk_00 = a1->mUnk_18[i];
        a->mUnk_02 = a0->mUnk_248->mUnk_10[i];
        a->mUnk_04 = a0->mUnk_248->mUnk_20[i];
        a->mUnk_06 = a0->mUnk_248->mUnk_28[i];
        a->mUnk_08 = a0->mUnk_248->mUnk_40[i];
        if (a->mUnk_08 >= 0xf) {
            a->mUnk_08 -= 0xf;
            a->mUnk_09 = 1;
        } else {
            a->mUnk_09 = 0;
        }
        if (a0->mUnk_2c38 != NULL) {
            func_ov003_020f7efc(a0->mUnk_2c38, i, a->mUnk_00, 1);
            a0->mUnk_2c38->mUnk_0c[i] = a->mUnk_02;
        }
    }
    func_ov003_020f8588((struct Unkov003_020f8508 *) a0);
    if (a0->mUnk_1e6 == 0x68 || a0->mUnk_1e6 == 0x1a0) {
        func_ov003_020f12bc(a0, 1);
    }
}

void func_ov003_020f125c(struct Unkov003_020f125cY *a0) {
    switch (a0->mUnk_1e8) {
        case 0:
        case 1:
            a0->mUnk_6e0 = func_ov003_020f79d8(a0->mUnk_248->mUnk_30);
            break;
        case 2:
            a0->mUnk_6e0 = func_ov003_020f79d8(a0->mUnk_248->mUnk_32);
            break;
    }
    func_ov003_020f7b88(a0->mUnk_28c, 0, a0->mUnk_6e0);
}

void func_ov003_020f12bc(void *a0, s32 a1) {
    if (a1 == 0) {
        func_ov003_020f147c((struct Unkov003_020f147c *) a0, 0x1000);
        return;
    }
    func_ov003_020f147c((struct Unkov003_020f147c *) a0, 0x2000);
}
