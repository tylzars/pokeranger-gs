#include "main/code_02011414.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012fe8.h"
#include "main/code_020096fc.h"
#include "main/code_0200c14c.h"
#include "code_02079d64.h"
#include "main/code_02011948.h"

struct Unk0200bb78_5 {
    /* 00 */ struct Unk020a2310 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk02011414 {
    /* 00 */ u8 pad_00[0x34];
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x51];
    /* 89 */ u8 mUnk_89;
};

struct Unk020ab014_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void func_02011414(struct Unk02011414 *a0, struct Unk0200bb78_5 *a1, struct Unk0200bb78_5 *a2) {
    struct Unk0200bb78_5 *v1;
    s32 v2;
    struct Unk020ab014_4 *v3;

    v1 = a1;
    v2 = a0->mUnk_89;
    v3 = ((struct Unk020ab014_4 *) &data_020ab014);
    if (v2 != 0 && (a1 = (Unk0200bb78_5 *) (a0->mUnk_34))) {
        func_0200c37c((struct Unk020ab014 *) v3, (u32) a1);
    }
    a0->mUnk_89 = 0;
    if (a2) {
        a0->mUnk_34 = (int) (a2);
        a0->mUnk_89 = 0;
        return;
    }
    a0->mUnk_34 = (int) ((struct Unk0200bb78_5 *) func_0200c14c((struct Unk020ab014 *) v3, (s32) v1, (s32) 0, (s32) 1));
    a0->mUnk_89 = 1;
}

struct Unk02011480 {
    /* 00 */ u8 pad_00[0x34];
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x51];
    /* 89 */ u8 mUnk_89;
};

void func_02011480(struct Unk02011480 *a0) {
    s32 v1;

    struct Unk020ab014 *pD = &data_020ab014;

    v1 = a0->mUnk_89;
    if (v1 != 0 && (v1 = a0->mUnk_34) != 0) {
        func_0200c37c(pD, v1);
    }
    a0->mUnk_34 = 0;
    a0->mUnk_89 = 0;
}

s32 func_020114b8(struct Unk020114b8 *a0, void *a1, struct Unk020136c4B *a2) {
    return func_020136c4((struct Unk020136c4 *) a1, a2, a0->mUnk_34);
}

struct Unk020114d4_48 {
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

void func_020114d4(struct Unk020114d4_48 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v2;

    a0->mUnk_3c = a0->mUnk_3c | 4;
    v2 = a4 != 0 ? a0->mUnk_3c | 8 : a0->mUnk_3c & ~8;
    a0->mUnk_3c = v2;
    a0->mUnk_84 = a3;
    a0->mUnk_80 = a1;
    if (a2 >= 8) {
        a2 = 8;
    }
    a0->mUnk_83 = a2;
}

void func_02011514(struct Unk020114d4 *a0, s32 a1) {
    a0->mUnk_80 = a1;
    a0->mUnk_83 = 0;
}

void func_02011524(struct Unk02011524 *a0) {
    a0->mUnk_3c = a0->mUnk_3c & ~4;
    a0->mUnk_80 = 0;
    a0->mUnk_81 = 0;
    a0->mUnk_82 = 0;
}

void func_02011544(struct Unk020114d4 *a0, s32 a1) {
    a0->mUnk_3c = a0->mUnk_3c | 1;
    a0->mUnk_3a = a1;
}

void func_02011558(struct Unk020114d4 *a0) {
    a0->mUnk_3c = a0->mUnk_3c & ~1;
}

void UnkStruct_020a28f4::func_02011568(s32 a1) {
    mUnk_3c = mUnk_3c | 0x10;
    mUnk_38 = a1;
}

void UnkStruct_020a28f4::func_0201157c() {
    mUnk_3c = mUnk_3c & ~0x10;
    mUnk_38 = 0x7fff;
}

struct Unk02011598Z {
    /* 00 */ s32 pad_00[1];
};

struct Unk02011598Y {
    /* 00 */ struct Unk02011598Z mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[2];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 pad_18[5];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[2];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 pad_44[7];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 pad_64[7];
    /* 80 */ s8 mUnk_80;
    /* 81 */ s8 mUnk_81;
    /* 82 */ s8 mUnk_82;
    /* 83 */ s8 mUnk_83;
};

void func_02011598(struct Unk02011598Y *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    s32 v2;
    s32 v3;
    s32 v4;

    if ((a0->mUnk_3c & 4) != 0) {
        a0->mUnk_81 = a0->mUnk_81 + a6;
        if (a0->mUnk_81 >= a0->mUnk_80) {
            a0->mUnk_81 = 0;
            v2 = a0->mUnk_83;
            if (a0->mUnk_82 < v2) {
                a0->mUnk_82 = a0->mUnk_82 + 1;
            } else if (a0->mUnk_82 > v2) {
                a0->mUnk_82 = a0->mUnk_82 - 1;
            }
            v3 = a0->mUnk_82;
            if (v3 > 0) {
                v4 = v3 - 1;
                while (v4 > 0) {
                    ((s32 *) ((u8 *) a0 + 0x40))[v4] = ((s32 *) ((u8 *) a0 + 0x3c))[v4];
                    ((s32 *) ((u8 *) a0 + 0x60))[v4] = ((s32 *) ((u8 *) a0 + 0x5c))[v4];
                    v4--;
                }
                a0->mUnk_40 = a0->mUnk_10;
                a0->mUnk_60 = a0->mUnk_14;
            } else {
                a0->mUnk_3c = a0->mUnk_3c & ~4;
            }
        }
    }
    a0->mUnk_10 = a1;
    a0->mUnk_14 = a2;
    a0->mUnk_2c = a4;
    a0->mUnk_30 = a5;
    a0->mUnk_04 = a3;
}

struct Unk02011668 {
    /* 000 */ s32 mUnk_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x100];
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
    /* 148 */ u8 mUnk_148[0x10];
    /* 158 */ s32 mUnk_158;
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 mUnk_168;
    /* 169 */ s8 mUnk_169;
    /* 16a */ u16 mUnk_16a;
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ s32 mUnk_174;
    /* 178 */ s32 mUnk_178;
    /* 17c */ s32 mUnk_17c;
    /* 180 */ u16 mUnk_180;
    /* 182 */ u16 mUnk_182;
    /* 184 */ s32 mUnk_184;
    /* 188 */ u8 pad_188[0x49];
    /* 1d1 */ u8 mUnk_1d1;
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0x40d];
    /* 5e0 */ struct Unkov002_020f6bd8B *mUnk_5e0;
    /* 5e4 */ u8 pad_5e4[0x128];
    /* 70c */ s32 mUnk_70c;
    /* 710 */ u8 pad_710[0xc];
    /* 71c */ s32 mUnk_71c;
    /* 720 */ u8 pad_720[0x20];
    /* 740 */ s32 mUnk_740;
    /* 744 */ s32 mUnk_744;
    /* 748 */ u8 pad_748[0x6a];
    /* 7b2 */ u8 mUnk_7b2;
    /* 7b3 */ u8 pad_7b3[0x1];
    /* 7b4 */ u8 mUnk_7b4;
    /* 7b5 */ u8 mUnk_7b5;
    /* 7b6 */ u16 mUnk_7b6;
    /* 7b8 */ u8 mUnk_7b8;
    /* 7b9 */ s8 mUnk_7b9;
    /* 7ba */ u16 mUnk_7ba;
    /* 7bc */ u16 mUnk_7bc;
    /* 7be */ u8 mUnk_7be;
    /* 7bf */ u8 mUnk_7bf;
    /* 7c0 */ s32 mUnk_7c0;
    /* 7c4 */ s32 mUnk_7c4;
    /* 7c8 */ s32 mUnk_7c8;
    /* 7cc */ s32 mUnk_7cc;
    /* 7d0 */ s32 mUnk_7d0;
    /* 7d4 */ u8 pad_7d4[0x6];
    /* 7da */ u16 mUnk_7da;
    /* 7dc */ s32 mUnk_7dc;
    /* 7e0 */ u8 pad_7e0[0xc];
    /* 7ec */ u16 mUnk_7ec;
    /* 7ee */ u16 mUnk_7ee;
};

struct Unk0209cb44_11 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02[1];
};

// non-matching: size: 4 bytes larger (0x108 vs 0x104); 9 words differ (first +0x7c)
void func_02011668(struct Unk02011668 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 *v3;

    *(s32 *) ((u8 *) a0 + 4) &= ~1;
    *(s32 *) ((u8 *) a0 + 8) = -1;
    v1 = 0;
    *(s32 *) ((u8 *) a0 + 0xc) = v1;
    *(s32 *) ((u8 *) a0 + 0x10) = v1;
    *(s32 *) ((u8 *) a0 + 0x14) = 0x1000;
    *(s32 *) ((u8 *) a0 + 0x18) = -1;
    *(s32 *) ((u8 *) a0 + 0x1c) = v1;
    *(s32 *) ((u8 *) a0 + 0x120) = v1;
    *(u16 *) ((u8 *) a0 + 0x124) = v1;
    *(s32 *) ((u8 *) a0 + 0x128) = v1;
    *(s32 *) ((u8 *) a0 + 0x12c) = v1;
    *(s32 *) ((u8 *) a0 + 0x130) = v1;
    *(s32 *) ((u8 *) a0 + 0x13c) = 0x1f;
    *(s32 *) ((u8 *) a0 + 0x144) = 1;
    *(s32 *) ((u8 *) a0 + 4) &= ~2;
    *(s32 *) ((u8 *) a0 + 0x158) = v1;
    *(s32 *) ((u8 *) a0 + 0x15c) = v1;
    *(u8 *) ((u8 *) a0 + 0x168) = 0x1f;
    *(s32 *) ((u8 *) a0 + 0x160) = 0x1000;
    *(s32 *) ((u8 *) a0 + 0x164) = 0;
    *(s32 *) ((u8 *) a0 + 0x164) |= 0x1000;
    *(s32 *) ((u8 *) a0 + 0x174) = v1;
    *(s32 *) ((u8 *) a0 + 0x17c) = v1;
    *(s8 *) ((u8 *) a0 + 0x169) = -1;
    *(s32 *) ((u8 *) a0 + 0x178) = *(s32 *) ((u8 *) a0 + 0x184) = v1;
    *(u8 *) ((u8 *) a0 + 0x1d2) = v1;
    *(u16 *) ((u8 *) a0 + 0x180) = *(u16 *) ((u8 *) a0 + 0x182) = 0x7fff;
    *(u8 *) ((u8 *) a0 + 0x1d1) = v1;
    v2 = *(s16 *) ((u8 *) ((struct Unk0209cb44_11 *) &data_0209cb44) + (v1 >> 4 << 2));
    *(u16 *) ((u8 *) a0 + 0x16a) = v1;
    *(s32 *) ((u8 *) a0 + 0x16c) = v2;
    *(s32 *) ((u8 *) a0 + 0x170) = *(s16 *) ((u8 *) ((struct Unk0209cb44_11 *) &data_0209cb44) +
                                             ((*(u16 *) ((u8 *) a0 + 0x16a) >> 4 << 1) + 1 << 1));
    do {
        v3 = &a0->mUnk_00[v1];
        *(s32 *) ((u8 *) v3 + 0x188) = 0;
        v1++;
        *(s32 *) ((u8 *) v3 + 0x1a8) = 0;
    } while (v1 < 8);
    ((s32(*)(...)) func_02011524)(a0->mUnk_148);
}

s32 UnkStruct_020103f4::func_v18() {
    return mUnk_148.mUnk_38;
}

void UnkStruct_020103f4::func_v17(s32 a1) {
    mUnk_148.mUnk_38 = a1;
}

void UnkStruct_020103f4::func_v16() {
    mUnk_148.func_0201157c();
}

void UnkStruct_020103f4::func_v15(s32 a1) {
    mUnk_148.func_02011568(a1);
}

s32 UnkStruct_020103f4::func_v14() {
    return mUnk_b0.mUnk_3c >= mUnk_b0.mUnk_38;
}

struct Unk020117bc {
    /* 00 */ u8 pad_00[0xb0];
    /* b0 */ s32 mUnk_b0;
};

s32 func_020117bc(struct Unk020117bc *a0) {
    s32 v2;

    v2 = 0;
    if (a0->mUnk_b0 != 0 && a0->mUnk_b0 != 6) {
        v2 = 1;
    }
    return v2;
}

void UnkStruct_020103f4::func_v12(struct Unk020031ac *a1, s32 a2) {
    func_020139d8((struct Unk020139d8 *) &mUnk_b0, a1, a2);
}

void UnkStruct_020103f4::func_v8(s32 a1, s32 a2, s32 a3) {
    mUnk_b0.mUnk_00 = 0;
    mUnk_b0.mUnk_04.mUnk_00 = a1;
    mUnk_b0.mUnk_04.mUnk_04 = a2;
    mUnk_b0.mUnk_3c = 0;
    mUnk_b0.mUnk_38 = 0;
    mUnk_f0.mUnk_04 = a3;
}

void UnkStruct_020103f4::func_v9(s32 a1, s32 a2) {
    mUnk_b0.mUnk_00 = 0;
    mUnk_b0.mUnk_04.mUnk_00 = a1;
    mUnk_b0.mUnk_04.mUnk_04 = a2;
    mUnk_b0.mUnk_3c = 0;
    mUnk_b0.mUnk_38 = 0;
}

struct Unk02011820 {
    /* 00 */ u8 pad_00[0xb0];
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ u8 pad_bc[0x2c];
    /* e8 */ s32 mUnk_e8;
    /* ec */ s32 mUnk_ec;
};

struct Unk02011820B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_02011820(struct Unk02011820 *a0, struct Unk02011820B *a1) {
    s32 v1;
    s32 v2;

    v2 = a1->mUnk_04;
    v1 = a1->mUnk_00;
    a0->mUnk_b0 = 0;
    a0->mUnk_b4 = v1;
    a0->mUnk_b8 = v2;
    a0->mUnk_ec = 0;
    a0->mUnk_e8 = 0;
}

struct Unk02009064_78 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_78 *mUnk_28;
    /* 2c */ struct Unk02009064_78 *mUnk_2c;
};

s32 func_02011840(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

void func_02011854(struct Unk02011854 *a0) {
    a0->mUnk_04 = 0;
    a0->mUnk_08 = -1;
    a0->mUnk_0c = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_22 = 0;
    a0->mUnk_88 = 0;
    a0->mUnk_8c = 0;
}

struct Unk02011884_11 {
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

struct Unk02011884B {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
};

void func_02011884(struct Unk02011884_11 *a0, struct Unk02011884B *a1) {
    s32 v1;
    s32 v2;

    if (a1) {
        v1 = a1->mUnk_0c;
        a0->mUnk_04 = v1;
        a0->mUnk_00 = v1;
        a0->mUnk_08 = a1->mUnk_04;
        v2 = a1->mUnk_06 != 0;
        a0->mUnk_0c = v2;
    } else {
        a0->mUnk_04 = 0;
        a0->mUnk_00 = 0;
        a0->mUnk_08 = -1;
        a0->mUnk_0c = 0;
    }
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_22 = 0;
    a0->mUnk_2c = 0;
    a0->mUnk_28 = 0;
    a0->mUnk_24 = 0;
    a0->mUnk_38 = 0;
    a0->mUnk_34 = 0;
    a0->mUnk_30 = 0;
    a0->mUnk_44 = 0;
    a0->mUnk_40 = 0;
    a0->mUnk_3c = 0;
    a0->mUnk_48 = 0x1f000;
    a0->mUnk_4c = 0;
    ((s32(*)(...)) MI_CpuFill8)(a0->mUnk_50, 0, 0x30);
    a0->mUnk_80 = 0;
    a0->mUnk_88 = 0;
    a0->mUnk_8c = 0;
    func_02011948((struct Unk02012214 *) a0, 0, 1);
}
