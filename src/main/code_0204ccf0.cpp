#include "main/code_0204ccf0.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_0200ab40.h"
#include "main/code_020179ac.h"
#include "main/code_02019e94.h"
#include "main/code_02022580.h"
#include "main/code_0204058c.h"
#include "main/code_02041f14.h"
#include "main/code_0204b960.h"
#include "main/code_0204e55c.h"
#include "main/code_02009000.h"
#include "main/code_0204d88c.h"
#include "ov002/code_020f489c.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "code_02069274.h"
#include "main/code_02044308.h"
#include "ov002/code_0210e584.h"
#include "ov002/code_0210f240.h"
#include "main/code_02045bb4.h"
#include "unk_virtuals.h"

struct Unk02009064_22 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_22 *mUnk_28;
    /* 2c */ struct Unk02009064_22 *mUnk_2c;
};

struct Unk0204ccf0 {
    /* 000 */ u8 pad_00[0x16c];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x12c];
    /* 29c */ struct Unk020161dc *mUnk_29c;
    /* 2a0 */ u8 pad_2a0[0x58];
    /* 2f8 */ struct Unk0204ccf0C **mUnk_2f8;
    /* 2fc */ u8 pad_2fc[0x8];
    /* 304 */ s32 mUnk_304;
};

struct Unk0204ccf0C {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 (*mUnk_10)(...);
};

u8 data_020a7cf0[12] = {7, 0, 0, 0, 8, 0, 0, 0, 9, 0, 0, 0};
u8 data_020a7cfc[12] = {0x10, 0, 0, 0, 0x11, 0, 0, 0, 0x12, 0, 0, 0};
u8 data_020a7d68[16] = {0x27, 0, 0, 0, 0x47, 0, 0, 0, 0x4a, 0, 0, 0, 0x4d, 0, 0, 0};
u8 data_020a7dbc[64] = {0,    0,    0,    0,    1,    0,    0,    0,    2,   0, 0, 0, 3,   0, 0, 0,
                        4,    0,    0,    0,    0xe,  0,    0,    0,    0xa, 0, 0, 0, 0xb, 0, 0, 0,
                        0xff, 0xff, 0xff, 0xff, 5,    0,    0,    0,    0xd, 0, 0, 0, 0xc, 0, 0, 0,
                        0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 0xff, 6,   0, 0, 0, 0xf, 0, 0, 0};

void func_0204ccf0(struct Unk0204ccf0 *a0) {
    struct Unk0204ccf0C **v1;
    struct Unk0204ccf0C **v2;
    s32 v3;

    func_020091b0(&data_020aa770, 0x1000112);
    v1 = a0->mUnk_2f8;
    if (v1) {
        ((UnkVirtuals *) v1)->func_v4();
    }
    v2 = a0->mUnk_2f8;
    if (v2) {
        if (v2) {
            ((UnkVirtuals *) v2)->func_v1();
        }
        a0->mUnk_2f8 = 0;
    }
    v3 = a0->mUnk_16c;
    if (v3 != 0) {
        if (v3 != 0) {
            func_0204e5d4((struct Unk02016704 *) v3);
            func_0200119c((void *) v3);
        }
        a0->mUnk_16c = 0;
    }
    a0->mUnk_304 = 0;
    func_02017d5c((struct Unk02017d5cU_2 *) a0->mUnk_29c);
}

struct Unk0204cd84 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk020b99f8_6 *mUnk_04;
    /* 008 */ struct Unk0201a5f8 *mUnk_08;
    /* 00c */ u8 pad_0c[0x30];
    /* 03c */ struct Unk0204d550B *mUnk_3c[41];
    /* 0e0 */ s32 mUnk_e0[4];
    /* 0f0 */ s32 mUnk_f0[10];
    /* 118 */ s32 mUnk_118[4];
    /* 128 */ s32 mUnk_128[7];
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 mUnk_148;
    /* 149 */ u8 mUnk_149;
    /* 14a */ u8 pad_14a[0x2];
    /* 14c */ s32 mUnk_14c[4];
    /* 15c */ s32 mUnk_15c[4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x12c];
    /* 29c */ struct Unk02016900 *mUnk_29c;
    /* 2a0 */ u8 pad_2a0[0x58];
    /* 2f8 */ s32 mUnk_2f8;
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ s32 mUnk_300;
};

s32 func_0204cd84(struct Unk0204cd84 *a0) {
    struct Unk020b8878 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = &data_020b8878[((UnkStruct_020422a4 *) a0->mUnk_04)->vfunc_74()];
    v3 = v1->mUnk_218 << 0xc;
    v2 = v1->mUnk_216 << 0xc;
    v4 = func_0204df20((CCommuFieldUpperNormal *) a0);
    ((CCommuFieldUpperNormal *) a0)->func_0204df14((v2 >> 0xc) / v4, (v3 >> 0xc) / v4, v4);
    v5 = ((struct Unk020aa0c8 *) &data_020aa0c8)->mUnk_1c;
    func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, 1);
    func_02017f4c((struct Unk02017f7cY *) a0->mUnk_29c, 0x1000);
    func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, v5);
    if (a0->mUnk_2f8 != 0) {
        func_020411ac();
    }
    func_0204d668((s32) a0, (struct Unk0204d668Y **) a0->mUnk_04);
    func_0204e2d8((s32) a0, (struct Unk0204e2d8Z **) a0->mUnk_04);
    ((CCommuFieldUpperNormal *) a0)->func_0204e45c((UnkStruct_020422a4 *) a0->mUnk_04);
    if (a0->mUnk_16c != 0) {
        func_0204e620((struct Unk0204e9e8Y *) a0->mUnk_16c);
    }
    func_0204da00((struct Unk0204cd84_2 *) a0);
    v5 = ((struct Unk020aa0c8 *) &data_020aa0c8)->mUnk_1c;
    func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, 1);
    func_0204cf2c(a0);
    func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, v5);
    return -2;
}

void CCommuFieldUpperNormal::func_v8() {
    s32 v1;
    CCommuFieldUpperMap *v2;

    v1 = ((struct Unk020aa0c8 *) &data_020aa0c8)->mUnk_1c;
    func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, 1);
    func_020182e8((u8 *) mUnk_29c);
    func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, v1);
    v2 = mUnk_2f8;
    if (!v2) {
        return;
    }
    v2->func_v7(mUnk_2fc, mUnk_300);
    func_020411b4((struct Unk01ff8050B **) mUnk_2f8);
}

void CCommuFieldUpperNormal::func_v9() {}

void CCommuFieldUpperNormal::func_v10() {
    struct Unk0204e640 *v1;
    struct Unk020418ac *v2;

    v1 = mUnk_16c;
    if (v1 != 0) {
        func_0204e640(v1);
    }
    v2 = (struct Unk020418ac *) mUnk_2f8;
    if (v2 == 0) {
        return;
    }
    func_020411b8(v2);
}

struct Unk0204b7b4B_6 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204b7b4_7 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4B_6 mUnk_0c[1];
};

struct Unk020b99f8_6 {
    /* 000 */ struct Unk020a4cdc_8 *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x58];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ s32 mUnk_d4[10];
    /* 0fc */ struct Unk0204b7b4_7 mUnk_fc;
    /* 118 */ u8 pad_118[0xb0];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x8];
    /* 1d4 */ struct Unk020bcf34 *mUnk_1d4;
};

struct Unk020a4cdc_8 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 (*mUnk_20)(...);
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ u8 pad_38[0x8];
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ s32 (*mUnk_48)(...);
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x14];
    /* 70 */ s32 (*mUnk_70)(...);
    /* 74 */ s32 (*mUnk_74)(...);
    /* 78 */ u8 pad_78[0x4];
    /* 7c */ s32 (*mUnk_7c)(...);
    /* 80 */ s32 (*mUnk_80)(...);
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 (*mUnk_88)(...);
};

s32 func_0204dfac(...);
s32 func_0204da44(...);

s32 func_0204da44(...);

s32 func_0204cf2c(struct Unk0204cd84 *a0) {
    struct Unk020b99f8_6 *v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_04;
    ((UnkVirtuals *) v1)->func_v29();
    ((CCommuFieldUpperNormal *) a0)->func_0204dfac();
    ((UnkVirtuals *) v1)->func_v17();
    for (v2 = 0; v2 < 4; v2++) {
        v3 = func_0204e0f8((CCommuFieldUpperNormal *) a0, v2);
        if (v3 != -1) {
            func_0204dcd0((struct Unk0204cd84_2 *) a0, v3);
        }
    }
    if (a0->mUnk_148 != 0) {
        ((CCommuFieldUpperNormal *) a0)->func_0204da44();
    }
    func_0204d550((struct Unk0204d550W *) a0);
    return 0;
}

typedef s32 (*FN)(...);
extern u8 data_020a7cf0[];
extern u8 data_020a7cfc[];
extern s32 data_020a7d38[];
extern s32 data_020a7d48[];
extern u8 data_020a7d68[];
extern u8 data_020a7dbc[];

// non-matching: size
void func_0204cfb8(s32 a0, s32 a1, s32 a2) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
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

    v1 = *(s32 *) ((u8 *) a0 + 0x29c);
    v2 = *(s32 *) ((u8 *) v1 + 0x22d0);
    if (v2 == 0) {
        return;
    }
    if (a2 < 0) {
        if (a1 > 0) {
            func_02016878((struct Unk02016750 *) v1, 1, *(s32 *) ((u8 *) data_020a7d38 + ((s32) a1 << 2)), 0);
            func_0201a6e0((struct Unk0201a6e0 *) v2, *(s32 *) ((u8 *) data_020a7cf0 + (a1 - 1 << 2)));
            v3 = 0;
            v4 = *(s32 *) ((u8 *) data_020a7d48 + ((s32) a1 << 2));
            do {
                func_02016d6c((struct Unk02016c84Y *) *(s32 *) ((u8 *) a0 + 0x29c), 1, v4 + v3, 0);
                v3++;
            } while (v3 < 3);
            v5 = 0;
            v6 = *(s32 *) ((u8 *) data_020a7d68 + ((s32) a1 << 2));
            do {
                func_02016d6c((struct Unk02016c84Y *) *(s32 *) ((u8 *) a0 + 0x29c), 1, v6 + v5, 0);
                v5++;
            } while (v5 < 3);
            return;
        }
    } else if (a1 > 0) {
        func_0201a6e0((struct Unk0201a6e0 *) v2, *(s32 *) ((u8 *) data_020a7cfc + (a1 - 1 << 2)));
        ((CCommuFieldUpperNormal *) a0)->func_0204e110(a2, *(s32 *) ((u8 *) data_020a7d68 + ((s32) a1 << 2)), 0x1e);
    } else {
        ((CCommuFieldUpperNormal *) a0)->func_0204e110(a2, 0x27, 0xf);
    }
    func_0204e1cc((struct Unk0204e1ccY *) a0, a2, *(s32 *) ((u8 *) data_020a7d48 + ((s32) a1 << 2)));
    v7 = *(s32 *) ((u8 *) a0 + 4);
    v8 = ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v7) + 0x74))(v7);
    v9 = -1;
    v10 = -1;
    switch (a1) {
        case 0:
            v9 = v8;
            v10 = v8;
            break;
        case 1:
        case 2:
        case 3:
            v10 = a2;
            v9 = (s32) a2 + ((s32) a1 << 2);
            break;
    }
    if (v9 >= 0) {
        v9 = *(s32 *) ((u8 *) data_020a7dbc + (v9 << 2));
    }
    if (v9 >= 0 && v9 >= 0) {
        func_0201a6e0((struct Unk0201a6e0 *) v2, v9);
    }
    if (a1 > 0) {
        if (v10 < 0) {
            return;
        }
        v11 = (s32) a0 + ((s32) a1 << 2);
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) v11 + 0xc) + 0xb0) = v10;
        v12 = *(u8 *) ((u8 *) ((u8 *) &data_020b8878) + ((s32) a2 & 0xff) * 0x224 + 0xa);
        if (v12 != *(s32 *) ((u8 *) v11 + 0x170)) {
            *(s32 *) ((u8 *) v11 + 0x170) = v12;
            v11 = v12 == 0 ? v10 : v10 + 4;
            NNS_GfdRegisterNewVramTransferTask(0x1e, v10 + 2 << 5, (void *) ((s32) a0 + 0x184 + (v11 << 5)), 0x20);
        }
    }
    if (v10 < 0) {
        return;
    }
    v13 = *(s32 *) ((u8 *) a0 + 4);
    v14 = 3;
    if (a1 == 0) {
        v14 = 2;
    }
    func_02016878((struct Unk02016750 *) *(s32 *) ((u8 *) a0 + 0x29c), 1,
                  *(s32 *) ((u8 *) data_020a7d38 + ((s32) a1 << 2)), 0);
    v15 = a1 == 0 ? (s32) func_02044630((struct Unk0204856c *) v13)
                  : (s32) ((UnkStruct_020422a4 *) v13)->func_020445fc(v10);
    func_02016750((struct Unk02016750 *) *(s32 *) ((u8 *) a0 + 0x29c), 1,
                  *(s32 *) ((u8 *) data_020a7d38 + ((s32) a1 << 2)), (void *) v15, 0, v14, 0xb, 0, 0);
}

struct Unk0200b8f8 {
    /* 00 */ struct Unk0201eb90 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8_2 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201a5f8_2 {
    /* 00 */ struct Unk02016a28 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0201a5f8_2 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x8];
    /* 34 */ struct Unk0200b8f8 mUnk_34;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ s32 mUnk_e0;
};

struct Unk0204d278_2 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ struct Unk020b99f8_6 *mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ struct Unk0201a5f8_2 *mUnk_0c[4];
    /* 01c */ struct Unk0201a5f8_2 *mUnk_1c[4];
    /* 02c */ struct Unk0204d88c_2 *mUnk_2c[4];
    /* 03c */ struct Unk0201a5f8_2 *mUnk_3c[152];
    /* 29c */ struct Unk0204d278B_2 *mUnk_29c;
    /* 2a0 */ u8 pad_2a0[0x58];
    /* 2f8 */ s32 mUnk_2f8;
};

struct Unk020b8878_3 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s16 mUnk_08;
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x205];
    /* 210 */ s32 mUnk_210;
    /* 214 */ u8 pad_214[0x2];
    /* 216 */ u16 mUnk_216;
    /* 218 */ u16 mUnk_218;
    /* 21a */ u8 pad_21a[0xa];
};

struct Unk020b974c_7 {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x2c];
    /* 058 */ u8 mUnk_58;
    /* 059 */ u8 pad_59[0x76];
    /* 0cf */ u8 mUnk_cf;
    /* 0d0 */ u8 mUnk_d0;
    /* 0d1 */ u8 pad_d1[0x9e];
    /* 16f */ u8 mUnk_16f;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ s32 mUnk_178;
    /* 17c */ s32 mUnk_17c;
    /* 180 */ s32 mUnk_180;
    /* 184 */ u8 pad_184[0xc];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ u8 mUnk_198;
    /* 199 */ s8 mUnk_199;
    /* 19a */ u8 pad_19a[0x2];
    /* 19c */ s32 mUnk_19c;
    /* 1a0 */ s32 mUnk_1a0;
    /* 1a4 */ s32 mUnk_1a4;
    /* 1a8 */ s32 mUnk_1a8;
    /* 1ac */ u8 pad_1ac[0x18];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8e];
    /* 26a */ u8 mUnk_26a;
    /* 26b */ u8 mUnk_26b;
};

struct Unk020b8a92_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01[3];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x21a];
};

struct Unk020b8a94_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x222];
};

struct Unk0204d88c_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0xc];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unk0204d278B_2 {
    /* 0000 */ u8 pad_00[0x22d0];
    /* 22d0 */ s32 mUnk_22d0;
};

static inline s32 data_020b974c_isFlag178() {
    if ((*(struct Unk020b974c_7 *) &data_020b974c).mUnk_178 != 0) {
        return 1;
    }
    return 0;
}
void func_0204d278(struct Unk0204d278_2 *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5) {
    struct Unk020b99f8_6 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    struct Unk020b8a92_4 *pD = (struct Unk020b8a92_4 *) &data_020b8a92;

    v1 = a0->mUnk_04;
    if (a0->mUnk_2f8 == 0 || !v1) {
        return;
    }
    if (a0->mUnk_29c->mUnk_22d0 == 0) {
        return;
    }
    ((UnkVirtuals *) v1)->func_v29();
    v2 = func_0204df20((CCommuFieldUpperNormal *) a0);
    v3 = a4 / v2;
    v4 = a5 / v2;
    if (a2 >= 0) {
        ((s32(*)(...)) func_0204d45c)(a0, a1, pD[a2].mUnk_00 & 0x7f, a2,
                                      ((Unk020b8a92_4 *) (&data_020b8a92[a2]))->mUnk_04 / v2,
                                      ((Unk020b8a92_4 *) (&data_020b8a92[a2]))->mUnk_06 / v2, v3, v4, a3, v1);
        if (a1 > 0) {
            v6 = ((Unk020b8a92_4 *) (&data_020b8a92[a2]))->mUnk_00;
            v8 = v6 & 0x7f;
            if (data_020b974c_isFlag178()) {
                v8 = 0;
            }
            if (((UnkStruct_020422a4 *) v1)->func_02043d20(((u8) a2)) == 2) {
                v8 = 4;
            }
            func_0204d800((struct Unk0204d278 *) a0, a1, v8,
                          (((struct Unk020b8878_3 *) &data_020b8878)[a2 & 0xff].mUnk_0a));
            func_0204d88c((struct Unk0204d278 *) a0, a1, ((struct Unk020b8a94_2 *) &data_020b8a94)[a2].mUnk_00,
                          ((struct Unk020b8a94_2 *) &data_020b8a94)[a2].mUnk_01);
            return;
        }
        func_0204d88c((struct Unk0204d278 *) a0, a1, ((struct Unk020b8a94_2 *) &data_020b8a94)[a2].mUnk_00,
                      ((struct Unk020b8a94_2 *) &data_020b8a94)[a2].mUnk_01);
        return;
    }
    if (a1 <= 0) {
        return;
    }
    a0->mUnk_0c[a1]->mUnk_04 = 0;
    a0->mUnk_1c[a1]->mUnk_04 = 0;
    a0->mUnk_2c[a1]->mUnk_04 = 0;
}

struct Unk0204d45cZ {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[3];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unk0204d45cY {
    /* 00 */ s32 pad_00[15];
    /* 3c */ struct Unk0204d45cZ *mUnk_3c[1];
};

struct Unk0204d45cX {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk0204d45cW {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x222];
};

extern struct Unk0204d45cX data_020a7ccc;

// non-matching: regs, sched
void func_0204d45c(struct Unk0204d45cY *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk0204d45cZ *v4;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = a0->mUnk_3c[a3];
    if (a8 == (((struct Unk0204d45cW *) &data_020b8a92)[a3].mUnk_01 & 0xf)) {
        v1 = data_020a7ccc.mUnk_0c + (a4 - a6) - 8;
        v2 = data_020a7ccc.mUnk_00 + (a5 - a7) - 8;
        v3 = 1;
    }
    if (v3 == 0 || v1 <= data_020a7ccc.mUnk_14 - 4 || v1 >= data_020a7ccc.mUnk_08 + 4 ||
        v2 <= data_020a7ccc.mUnk_10 - 4 || v2 >= data_020a7ccc.mUnk_04 + 4) {
        v4->mUnk_04 = 0;
        return;
    }
    v4->mUnk_04 = 1;
    v4->mUnk_14 = v1;
    if (a2 == 4) {
        a3 += 4;
    }
    v4->mUnk_18 = v2;
    func_0201a96c((struct Unk02016fb8X *) v4, a3);
}

struct Unk0204d550Z {
    /* 000 */ u8 pad_00[0x216];
    /* 216 */ u16 mUnk_216;
    /* 218 */ u16 mUnk_218;
};

struct Unk0204d550Y {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unk0204d550X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
};

struct Unk0204d550W {
    /* 000 */ FN *mUnk_00;
    /* 004 */ struct Unk0204d550Y **mUnk_04;
    /* 008 */ s32 pad_08[13];
    /* 03c */ struct Unk0204d550X *mUnk_3c[67];
    /* 148 */ u8 mUnk_148;
    /* 149 */ u8 pad_149[0x13];
    /* 15c */ s32 mUnk_15c[1];
};

struct Unk0204d550V {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01[1];
};

void func_0204d550(struct Unk0204d550W *a0) {
    struct Unk0204d550Y **v1;
    s32 v2;
    struct Unk0204d550Z *v3;
    s32 v6;
    s32 v4;
    s32 v5;
    s32 v7;
    struct Unk0204d550X *v9;
    s32 v10;

    v1 = a0->mUnk_04;
    v2 = (*v1)->mUnk_74(v1) * 0x224;
    v3 = (struct Unk0204d550Z *) ((u8 *) ((u8 *) &data_020b8878) + v2);
    v4 = v3->mUnk_216;
    v5 = v3->mUnk_218;
    v6 = (*(struct Unk0204d550V *) &data_020b8a92).mUnk_01[v2] & 0xf;
    v7 = 0;
    do {
        v9 = a0->mUnk_3c[v7];
        v7++;
        v9->mUnk_04 = 0;
    } while (v7 < 4);
    for (s32 v8 = 0; v8 < 4; v8++) {
        v10 = func_0204e0f8((CCommuFieldUpperNormal *) a0, v8);
        if (a0->mUnk_148 == 0) {
            if (v10 != a0->mUnk_15c[v8]) {
                func_0204d638((CCommuFieldUpperNormal *) a0, v8, v10, v6, v4, v5);
            }
            ((UnkVirtuals *) a0)->func_v0(v8, v10, v6, v4, v5);
        }
    }
}

void func_0204d638(CCommuFieldUpperNormal *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    a0->func_0204cfb8(a1, a2);
    a0->func_0204daa0(a1, a2);
    a0->mUnk_15c[a1] = a2;
}

struct Unk0204d668Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[3];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

struct Unk0204d668Y {
    /* 00 */ s32 pad_00[29];
    /* 74 */ s32 (*mUnk_74)(...);
};

struct Unk0204d668X {
    /* 000 */ u8 pad_00[0x216];
    /* 216 */ u16 mUnk_216;
    /* 218 */ u16 mUnk_218;
    /* 21a */ u8 pad_21a[0xa];
};

struct Unk0204d668W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk0204d668E {
    s16 x;
    s16 y;
    s16 type;
};

struct Unk0204d668C {
    /* 00 */ u8 pad_00[0x4c];
    /* 4c */ struct Unk0204d668Z *mUnk_4c[9];
    /* 70 */ struct Unk0204d668E mUnk_70[17];
    /* d8 */ s32 mUnk_d8;
};

static inline s32 func_0204d668_inline0(struct Unk0204d668X *a0) {
    return a0->mUnk_218 << 0xc;
}

static inline s32 func_0204d668_inline1(struct Unk0204d668C *a0) {
    return a0->mUnk_d8;
}

void func_0204d668(s32 a0, struct Unk0204d668Y **a1) {
    struct Unk0204d668X *v1 = (Unk0204d668X *) (&data_020b8878[((UnkVirtuals *) a1)->func_v29()]);
    s32 v2 = func_0204d668_inline0(v1);
    s32 v3 = v1->mUnk_216 << 0xc;
    s32 v4 = func_0204df20((CCommuFieldUpperNormal *) a0);
    s32 v5 = (v3 >> 0xc) / v4;
    s32 v7 = (v2 >> 0xc) / v4;
    s32 n = func_0204d668_inline1((struct Unk0204d668C *) a0);
    s32 i;
    for (i = 0; i < n; i++) {
        s32 x = (*(struct Unk0204d668W *) &data_020a7ccc).mUnk_0c +
                (((struct Unk0204d668C *) a0)->mUnk_70[i].x / v4 - v5) - 4;
        s32 y = (*(struct Unk0204d668W *) &data_020a7ccc).mUnk_00 +
                (((struct Unk0204d668C *) a0)->mUnk_70[i].y / v4 - v7) - 4;
        if (!(x > (*(struct Unk0204d668W *) &data_020a7ccc).mUnk_14 - 4 &&
              x < (*(struct Unk0204d668W *) &data_020a7ccc).mUnk_08 &&
              y > (*(struct Unk0204d668W *) &data_020a7ccc).mUnk_10 - 4 &&
              y < (*(struct Unk0204d668W *) &data_020a7ccc).mUnk_04)) {
            ((struct Unk0204d668Z **) ((u8 *) a0 + 0x4c))[i]->mUnk_04 = 0;
        } else {
            ((struct Unk0204d668Z **) ((u8 *) a0 + 0x4c))[i]->mUnk_04 = 1;
            struct Unk0204d668Z *p = ((struct Unk0204d668Z **) ((u8 *) a0 + 0x4c))[i];
            p->mUnk_14 = x;
            p->mUnk_18 = y;
            s32 anim = 8;
            switch (((struct Unk0204d668C *) a0)->mUnk_70[i].type) {
                case 1:
                case 3:
                    anim = 9;
                    break;
                case 2:
                    anim = 0x29;
                    break;
            }
            func_0201a96c((struct Unk02016fb8X *) ((struct Unk0204d668Z **) ((u8 *) a0 + 0x4c))[i], anim);
        }
    }
    for (; i < 9; i++) {
        ((struct Unk0204d668Z **) ((u8 *) a0 + 0x4c))[i]->mUnk_04 = 0;
    }
}

void func_0204d800(struct Unk0204d278 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    struct Unk0201a5f8 *v2;

    v1 = -1;
    switch (a2) {
        case 4:
            v1 = 4;
            break;
        case 0:
        case 5:
            v1 = 0;
            break;
        case 1:
        case 3:
        case 0xa:
            v1 = 2;
            break;
    }
    if (v1 < 0) {
        return;
    }
    v2 = a0->mUnk_0c[a1];
    if (a3 != 0) {
        v1++;
    }
    func_0201a96c((struct Unk02016fb8X *) v2, v1);
    a0->mUnk_0c[a1]->mUnk_04 = 1;
}

s32 data_020a7d38[4] = {0x15, 0x17, 0x18, 0x19};
s32 data_020a7d48[4] = {0x3b, 0x3e, 0x41, 0x44};
