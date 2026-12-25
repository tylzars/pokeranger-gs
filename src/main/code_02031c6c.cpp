#include "main/code_02031c6c.h"
#include "main/code_02000b98.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02014748.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_02028e3c.h"
#include "main/code_0202b3ec.h"
#include "main/code_0202f9c8.h"
#include "main/code_0203068c.h"
#include "main/code_0203135c.h"

// non-matching: size: 40 bytes smaller (0x424 vs 0x44c); 146 words differ (first +0x18)
void UnkStruct_0203135c::func_02031c6c() {
    u32 v1;
    struct Unk020320b8B *v2;
    struct Unk020320b8 *v3;
    u16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u32 v8;
    s32 v9;
    s32 v10;
    u32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    u32 v19;
    s32 v20;
    s32 v21;
    s32 v25;
    u32 v26;
    s32 v27;
    struct Unk02032314B *v28;
    struct Unk02032314 *v29;

    v1 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    v2 = mUnk_1e4;
    v3 = mUnk_1e0;
    v4 = (u16) (v1 >> 0x10 >> 0xc) << 0xd;
    data_020c20bc.mUnk_00 = v1;
    v5 = 0;
    v6 = 0x7fff;
    do {
        v2->mUnk_08 = 0x1f;
        v2->mUnk_0a = v6;
        v2->mUnk_14 = 0x1000;
        v2->mUnk_18 = 0x1000;
        v3->mUnk_20 = data_020a38f4.mUnk_00;
        v3->mUnk_24 = data_020a38f4.mUnk_04;
        v3->mUnk_28 = data_020a38f4.mUnk_00;
        v3->mUnk_2c = data_020a38f4.mUnk_04;
        v3->mUnk_00 = 0;
        if (v5 < 8) {
            v2->mUnk_0c = (v5 % 8 << 5) - 0x20;
            v25 = data_0209cb44[v4 >> 4 << 1];
            v4 += 0x2800;
            v2->mUnk_10 = MUL_FIXED12_ROUNDED(v25, 0x10000) - 0x80;
            v3->mUnk_14 = 0x280000;
            v3->mUnk_10 = 0;
            v3->mUnk_24 = 0x1400;
            v3->mUnk_2c = 0x40;
        } else if (v5 < 0xa) {
            v2->mUnk_0c = 0;
            v2->mUnk_10 = -0x180;
            v2->mUnk_14 = 0x1800;
            v2->mUnk_18 = 0x1800;
            v3->mUnk_14 = 0x180000;
            v3->mUnk_10 = 0;
            v3->mUnk_0c = 0x1000;
            v3->mUnk_24 = 0x1400;
            v3->mUnk_2c = 0x40;
        } else {
            v7 = v5 - 8;
            v8 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
            data_020c20bc.mUnk_00 = v8;
            v9 = v7 / 4;
            v3->mUnk_00 = v9 * 0xc + 0x30 + (u16) (v8 >> 0x10 >> 0xb);
            v10 = v7 > 0x10 ? v7 % 3 * 0x18 + 0x40 : (v7 % 4 << 6) - 0x20;
            v2->mUnk_0c = v10;
            v2->mUnk_10 = -(v9 << 3) - 0x40;
            v3->mUnk_14 = 0x1c0000;
            v3->mUnk_10 = 0;
            v3->mUnk_0c = 0;
            v11 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
            data_020c20bc.mUnk_00 = v11;
            v12 = (u16) (((u32) ((u16) (v11 >> 0x10 >> 0xb) << 0x10) >> 0xa) + 0x3c00) >> 4 << 1;
            v13 = data_0209cb44[v12 + 1];
            v14 = data_0209cb44[v12];
            v3->mUnk_20 = MUL_FIXED12_ROUNDED(v13, 0x1400);
            v3->mUnk_24 = MUL_FIXED12_ROUNDED(v14, 0x1400);
            v19 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
            data_020c20bc.mUnk_00 = v19;
            v20 = ((u16) (v19 >> 0x10) & 0x7fff) >> 3;
            v21 = MUL_FIXED12_ROUNDED(v20, 0x200) + 0x40;
            v3->mUnk_28 = MUL_FIXED12_ROUNDED(v21, v13);
            v3->mUnk_2c = MUL_FIXED12_ROUNDED(v21, v14);
        }
        v26 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
        data_020c20bc.mUnk_00 = v26;
        v3->mUnk_08 = (u16) (v26 >> 0x10 >> 0xa);
        v2->mUnk_1c = v2->mUnk_0c << 0xc;
        v2->mUnk_20 = v2->mUnk_10 << 0xc;
        v2++;
        func_02030fe4(mUnk_10c, &v3->mUnk_30);
        func_02031054(&v3->mUnk_30, 0x100);
        v5++;
        v3++;
    } while (v5 < 0x40);
    func_02030a88(0x1000, (struct Unk02030a88 *) &mUnk_1cc);
    v27 = 0;
    v28 = mUnk_26c;
    v29 = mUnk_268;
    data_020c20bc.mUnk_00 = data_020c20bc.mUnk_04 * data_020c20bc.mUnk_00 + data_020c20bc.mUnk_08;
    do {
        v28->mUnk_08 = 0x1f;
        v28->mUnk_0a = 0x7fff;
        v28->mUnk_14 = 0x1000;
        v28->mUnk_18 = 0x1000;
        v28->mUnk_00 = 0;
        v28->mUnk_04 = v27 % 0x10 + 0x1f;
        v29->mUnk_04 = 0;
        func_020305c4(mUnk_120, &v29->mUnk_4c);
        v27++;
        v28++;
        v29++;
    } while (v27 < 0x40);
}

struct Unk02030ad0B_7 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

struct Unk020317d4_2 {
    /* 000 */ u8 pad_00[0xec];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ u8 pad_f4[0x4];
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ u8 pad_100[0x10];
    /* 110 */ struct Unk02030ad0 *mUnk_110;
    /* 114 */ u8 pad_114[0xc];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u8 pad_124[0xa8];
    /* 1cc */ struct Unk02030ad0B_7 mUnk_1cc;
    /* 1d8 */ u8 pad_1d8[0x4];
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020320b8_2 *mUnk_1e0;
    /* 1e4 */ struct Unk020320b8B_2 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x80];
    /* 268 */ struct Unk02032314_2 *mUnk_268;
    /* 26c */ struct Unk02032314B_2 *mUnk_26c;
};

struct Unk0203068c_5 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk020320b8_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x6];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x5c];
};

struct Unk020320b8B_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x8];
};

struct Unk020305c4B_5 {
    /* 00 */ struct Unk0203068c_5 mUnk_00;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02032314_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x18];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x10];
    /* 40 */ struct Unk02030ad0B_7 mUnk_40;
    /* 4c */ struct Unk020305c4B_5 mUnk_4c;
};

struct Unk02032314B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x8];
};

// non-matching: frame, regs, order: 137 words differ (first +0x4)
void func_020320b8(struct Unk020317d4_2 *a0) {
    struct Unk020320b8B_2 *v1;
    struct Unk020320b8_2 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    struct Unk02032314B_2 *v17;
    struct Unk02032314_2 *v18;
    s32 v19;
    s32 v20;
    s32 v23;
    s32 v24;
    s32 v25;

    v1 = a0->mUnk_1e4;
    v2 = a0->mUnk_1e0;
    v3 = 0;
    do {
        v4 = v2->mUnk_00;
        if (v4 != 0) {
            v2->mUnk_00 = v4 - 1;
        } else {
            v5 = v1->mUnk_1c;
            v6 = v1->mUnk_20;
            v7 = v2->mUnk_10;
            v8 = v5;
            v9 = v6;
            if (v7 < v2->mUnk_14) {
                v10 = v2->mUnk_24;
                v11 = v2->mUnk_20;
                v2->mUnk_10 = v7 + v10;
                v9 = v6 + v10;
                v12 = v2->mUnk_24 + v2->mUnk_2c;
                v8 = v5 + v11;
                v2->mUnk_20 = v2->mUnk_20 + v2->mUnk_28;
                v2->mUnk_24 = v12;
                if (v12 >= 0x2800) {
                    v2->mUnk_24 = 0x2800;
                }
                if (v3 < 8) {
                    v13 = v2->mUnk_08;
                    if (v13 % 0x20 == 0) {
                        ((s32(*)(...)) func_02032314)(a0, v3, v1->mUnk_0c + 0x40, v1->mUnk_10 + 0x20);
                    }
                } else {
                    v14 = v2->mUnk_08;
                    if (v14 % 0x60 == 0) {
                        ((s32(*)(...)) func_02032314)(a0, v3, v1->mUnk_0c + 0x40, v1->mUnk_10 + 0x20);
                    }
                }
                v2->mUnk_08 = v2->mUnk_08 + 1;
            }
            v15 = v8;
            v16 = v9;
            v1->mUnk_1c = v15;
            v1->mUnk_20 = v16;
            v1->mUnk_0c = v15 >> 0xc;
            v1->mUnk_10 = v16 >> 0xc;
        }
        v3++;
        v2++;
        v1++;
    } while (v3 < 0x2a);
    v17 = a0->mUnk_26c;
    v18 = a0->mUnk_268;
    v19 = 0;
    if (a0->mUnk_1dc <= 0) {
        return;
    }
    do {
        v20 = v18->mUnk_04;
        if (v20 != 0) {
            v18->mUnk_04 = v20 - 1;
        } else if (((s32(*)(...)) func_02030e3c)(&v18->mUnk_40, 0) == 1) {
            v17->mUnk_00 = 0;
        } else {
            v17->mUnk_08 = v18->mUnk_40.mUnk_04;
        }
        v17->mUnk_1c = (v17->mUnk_1c + v18->mUnk_20);
        v17->mUnk_20 = (v17->mUnk_20 + v18->mUnk_24);
        v17->mUnk_0c = (v17->mUnk_1c + v18->mUnk_20) >> 0xc;
        v17->mUnk_10 = (v17->mUnk_20 + v18->mUnk_24) >> 0xc;
        v23 = v18->mUnk_24;
        v24 = v23 + v18->mUnk_2c;
        v18->mUnk_20 = v18->mUnk_20 + v18->mUnk_28;
        v18->mUnk_24 = v24;
        if (v24 >= 0x2800) {
            v18->mUnk_24 = 0x2800;
        }
        ((s32(*)(...)) func_020307c4)(&v18->mUnk_4c, 1, v24, v23, (v17->mUnk_1c + v18->mUnk_20),
                                      (v17->mUnk_20 + v18->mUnk_24));
        v19++;
        v17->mUnk_14 = v18->mUnk_4c.mUnk_00.mUnk_0c;
        v25 = v18->mUnk_4c.mUnk_00.mUnk_10;
        v18++;
        v17->mUnk_18 = v25;
        v17++;
    } while (v19 < a0->mUnk_1dc);
}

s32 func_02032314(struct Unk020317d4 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unk020320b8 *v1;
    struct Unk02032314B *v2;
    struct Unk02032314 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = &a0->mUnk_1e0[a1];
    v2 = a0->mUnk_26c;
    v3 = a0->mUnk_268;
    v4 = 0;
    do {
        v5 = v2->mUnk_00;
        if (v5 == 0) {
            v2->mUnk_00 = 1;
            v2->mUnk_1c = a2 << 0xc;
            v2->mUnk_20 = a3 << 0xc;
            v2->mUnk_0c = v2->mUnk_10 = -0x40;
            v3->mUnk_04 = 0x18;
            v6 = v1->mUnk_20;
            v3->mUnk_20 = (s32) ((((s64) v6 << 0xc) / 0x4000));
            v7 = v1->mUnk_24;
            v3->mUnk_24 = (s32) ((((s64) v7 << 0xc) / 0x4000));
            v3->mUnk_28 = data_020a38f4.mUnk_00;
            v3->mUnk_2c = data_020a38f4.mUnk_04;
            func_020305c4(a0->mUnk_120, &v3->mUnk_4c);
            v2->mUnk_14 = v3->mUnk_4c.mUnk_00.mUnk_0c;
            v2->mUnk_18 = v3->mUnk_4c.mUnk_00.mUnk_10;
            func_02030ad0(a0->mUnk_110, &v3->mUnk_40, 0);
            v2->mUnk_08 = 0x10;
            return 0x10;
        }
        v4++;
        v3++;
        v2++;
    } while (v4 < 0x18);
    return v5;
}

s32 UnkStruct_0203135c::func_v2(s32 a1, struct Unk020291bcB *a2) {
    UnkStruct_0202902c::func_v2(a1, a2);
}

UnkStruct_0203135c::~UnkStruct_0203135c() {}

void UnkStruct_02032458::func_v27(s32 a1) {
    mUnk_7c = a1;
    func_v6();
}

struct Unk02032498Z {
    /* 00 */ s32 pad_00[1];
};

struct Unk02032498Y {
    /* 000 */ struct Unk02032498Z mUnk_00[22];
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 pad_5c[7];
    /* 078 */ s32 mUnk_78;
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 pad_80[31];
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 pad_100[31];
    /* 17c */ s32 mUnk_17c;
    /* 180 */ s32 pad_180[6];
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
};

s32 func_02029128(...);

void func_02032498(struct Unk02032498Y *a0) {
    s32 v1 __attribute__((aligned(4)));

    func_02029128(a0);
    v1 = 0;
    a0->mUnk_7c = 0x37;
    a0->mUnk_78 = v1;
    a0->mUnk_fc = v1;
    do {
        *(s32 *) ((u8 *) (&a0->mUnk_00[v1]) + 0x100) = 0;
        *(s32 *) ((u8 *) (&a0->mUnk_00[v1]) + 0x110) = 0;
        v1++;
    } while (v1 < 4);
    a0->mUnk_17c = 0xa;
    a0->mUnk_58 = 0xa;
    a0->mUnk_198 = (int) (func_020010ec(a0->mUnk_17c * 0x54, 4));
    a0->mUnk_19c = (int) (func_020010ec(a0->mUnk_17c * 0x24, 4));
}

struct Unk02032514Z {
    /* 00 */ s32 pad_00[1];
};

struct Unk02032514Y_2 {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk02032514X {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x1];
    /* 0e */ u8 mUnk_0e;
};

struct Unk02032514W {
    /* 000 */ struct Unk02032514Z mUnk_00[4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 pad_14[24];
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 pad_78[2];
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 pad_88[2];
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 pad_98[2];
    /* 0a0 */ struct Unk02032514Y_2 *mUnk_a0;
    /* 0a4 */ s32 mUnk_a4;
    /* 0a8 */ struct Unk02032514Y_2 *mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ s32 mUnk_c0;
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ u16 mUnk_c8;
    /* 0ca */ u8 pad_ca[0x2];
    /* 0cc */ u16 mUnk_cc;
    /* 0ce */ u16 mUnk_ce;
    /* 0d0 */ u16 mUnk_d0;
    /* 0d2 */ u8 pad_d2[0x2];
    /* 0d4 */ u16 mUnk_d4;
    /* 0d6 */ u16 mUnk_d6;
    /* 0d8 */ u16 mUnk_d8;
    /* 0da */ u16 mUnk_da;
    /* 0dc */ u16 mUnk_dc;
    /* 0de */ u16 mUnk_de;
    /* 0e0 */ s32 mUnk_e0;
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ s32 pad_e8[1];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ struct Unk02032514X *mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 pad_100[8];
    /* 120 */ u8 mUnk_120[0x40];
    /* 160 */ u8 mUnk_160[0x20];
    /* 180 */ s32 mUnk_180;
    /* 184 */ s32 mUnk_184;
};

struct Unk02032514V {
    /* 00 */ struct Unk02032514Y_2 *mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk02032514X *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[4];
    /* 28 */ s32 mUnk_28;
};

s32 func_02029678(...);
s32 func_02029298(...);
s32 func_02032b74(...);

// non-matching: regs, order: 11 words differ (first +0x84)
void func_02032514(struct Unk02032514W *a0, struct Unk02032514V *a1) {
    s32 v1 __attribute__((aligned(4)));
    struct Unk02032514Y_2 **v2;
    struct Unk02032514Z *v3;
    struct Unk02032514X *v4;
    struct Unk02032514Y_2 *v5;
    struct Unk02032514X *v6;

    func_02029678(a0, a1->mUnk_08, a1->mUnk_0c, a1->mUnk_10->mUnk_0b, a1->mUnk_10->mUnk_0c, 0);
    v1 = 0;
    a0->mUnk_fc = a1->mUnk_28;
    while (v1 < 4) {
        v2 = &a1->mUnk_00[v1];
        v3 = &a0->mUnk_00[v1];
        *(s32 *) ((u8 *) v3 + 0x100) = *(s32 *) ((u8 *) v2 + 0x2c);
        v1++;
        *(s32 *) ((u8 *) v3 + 0x110) = *(s32 *) ((u8 *) v2 + 0x3c);
    }
    v4 = a1->mUnk_10;
    a0->mUnk_f4 = v4;
    a0->mUnk_74 = v4->mUnk_06;
    a0->mUnk_f8 = a1->mUnk_14;
    v5 = a1->mUnk_00[0];
    if (!v5) {
        a0->mUnk_84 = 0x10;
        a0->mUnk_80 = 0x10;
    } else {
        a0->mUnk_a4 = a1->mUnk_04;
        a0->mUnk_a0 = v5;
        a0->mUnk_80 = 8 << a0->mUnk_a0->mUnk_20;
        a0->mUnk_84 = 8 << a0->mUnk_a0->mUnk_24;
    }
    v6 = a1->mUnk_10;
    a0->mUnk_a8 = a0->mUnk_a0;
    a0->mUnk_ac = a0->mUnk_a4;
    a0->mUnk_bc = 0x10;
    a0->mUnk_b0 = 0;
    a0->mUnk_b4 = 0;
    a0->mUnk_b8 = 0;
    a0->mUnk_c0 = v6->mUnk_0e;
    a0->mUnk_c4 = 0;
    a0->mUnk_c8 = 0x7fff;
    func_02029298(a0, &a0->mUnk_a8);
    a0->mUnk_cc = 0;
    a0->mUnk_ce = 0;
    a0->mUnk_d0 = 0x38;
    a0->mUnk_e0 = 0;
    a0->mUnk_e4 = 0;
    a0->mUnk_d6 = v6->mUnk_09;
    a0->mUnk_d4 = v6->mUnk_0a;
    a0->mUnk_d8 = a0->mUnk_90;
    a0->mUnk_da = a0->mUnk_94;
    a0->mUnk_dc = a0->mUnk_80;
    a0->mUnk_de = a0->mUnk_84;
    ((s32(*)(...)) func_020293ec)(a0, &a0->mUnk_cc, 0);
    func_02032b74(a0, 0);
    a0->mUnk_180 = 1;
    a0->mUnk_184 = 1;
    ((s32(*)(...)) func_020305c4)(a0->mUnk_f8, a0->mUnk_120);
    ((s32(*)(...)) func_02030ad0)(a0->mUnk_f4, a0->mUnk_160, 1);
    a0->mUnk_ec = 0;
    a0->mUnk_f0 = 0;
    a0->mUnk_10 = 0;
}

void UnkStruct_02032458::func_v9() {
    void *v1;
    void *v2;

    func_02029150(this);
    v1 = mUnk_198;
    if (v1 != 0) {
        func_0200119c(v1);
        mUnk_198 = 0;
    }
    v2 = mUnk_19c;
    if (v2 != 0) {
        func_0200119c(v2);
        mUnk_19c = 0;
    }
    mUnk_70 = 0;
}
