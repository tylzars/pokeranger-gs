#include "ov026/code_020d0d84_ov026.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d1898_ov026.h"
#include "ov003/code_020ea688.h"
#include "unk_virtuals.h"

void func_ov026_020d0d84(struct Unkov026_020d0d84Z *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7,
                         s32 a8) {
    struct Unkov026_020d0754A *v1;
    UnkStruct_ov026_020d0448 *v2;

    v1 = (struct Unkov026_020d0754A *) func_02001164(0xc);
    if (v1 != 0) {
        v1 = func_ov026_020d0754(v1);
    }
    a0->mUnk_04 = (struct Unkov026_020d0840Z *) v1;
    func_ov026_020d0840(a0->mUnk_04, a1, a2, a3, a4, a5, a8);
    v2 = (UnkStruct_ov026_020d0448 *) func_02001164(0x18);
    if (v2 != 0) {
        v2 = func_ov026_020d0470(v2);
    }
    a0->mUnk_08 = (struct Unkov026_020d0498Z *) v2;
    func_ov026_020d0498(a0->mUnk_08, a1, a2, a6, a7, a8);
}

void func_ov026_020d0e24(struct Unkov026_020d0e24Z *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    struct Unkov026_020d0840 *v3;

    func_ov026_020d0ee4((struct Unkov026_020d0ee4Z *) a0, 1);
    v1 = a1 / 0x64;
    v2 = a1 % 0x64;
    func_ov026_020d0ee4((struct Unkov026_020d0ee4Z *) a0, 1);
    if (a2 != 0) {
        v3 = a0->mUnk_04;
        if (v1 == 0) {
            func_ov026_020d0978(v3, 0);
            a0->mUnk_08->func_ov026_020d065c(v2, 1);
            return;
        }
        func_ov026_020d08d0(v3, v1, 1);
        a0->mUnk_08->func_ov026_020d065c(v2, 0);
        return;
    }
    func_ov026_020d08d0(a0->mUnk_04, v1, 0);
    a0->mUnk_08->func_ov026_020d065c(v2, 0);
}

void func_ov026_020d0ee4(struct Unkov026_020d0ee4Z *a0, s32 a1) {
    func_ov026_020d0978(a0->mUnk_04, a1);
    a0->mUnk_08->func_ov026_020d070c(a1);
}

struct Unkov026_020d0448 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

extern u8 data_ov026_020e62d0[];
s32 func_ov026_020d0448(...);

struct Unkov026_020d0448 *func_ov026_020d0f08(struct Unkov026_020d0448 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5,
                                              s32 a6, s32 a7) {
    func_ov026_020d0448(a0);
    a0->mUnk_00 = data_ov026_020e62d0;
    a0->mUnk_18 = a6;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = a7;
    a0->mUnk_24 = 0;
    func_ov026_020d0498((struct Unkov026_020d0498Z *) a0, a1, a2, a3, a4, a5);
    return a0;
}

UnkStruct_020d0f08::~UnkStruct_020d0f08() {}

void UnkStruct_020d0f08::func_ov026_020d0fac() {
    s32 v1;
    s32 v2;

    if (mUnk_24 != 0) {
        return;
    }
    v1 = mUnk_20;
    v2 = mUnk_1c;
    if (v2 >= v1) {
        func_ov026_020d065c(mUnk_18, 1);
        mUnk_24 = 1;
        return;
    }
    func_ov026_020d065c(mUnk_18 * v2 / v1, 1);
    mUnk_1c = mUnk_1c + 1;
}

s32 UnkStruct_020d0f08::func_ov026_020d1014() {
    return mUnk_24;
}

void UnkStruct_020d0f08::func_ov026_020d101c() {
    func_ov026_020d065c(0, 1);
    mUnk_1c = 0;
    mUnk_24 = 0;
}

void UnkStruct_020d0f08::func_ov026_020d1040() {
    mUnk_24 = 0;
    mUnk_1c = mUnk_20;
    func_ov026_020d0fac();
}

struct Unk020a1e78_35 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov026_020dcfac_6 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov028_020dd188_5 *mUnk_0c;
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

struct Unk02013730_75 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unkov028_020dd188_5 {
    /* 000 */ struct Unk020a1e78_35 *mUnk_00;
    /* 004 */ struct Unkov026_020d065c_2 *mUnk_04;
    /* 008 */ struct Unkov026_020d065c_2 *mUnk_08;
    /* 00c */ s32 (*mUnk_0c)(...);
    /* 010 */ s32 (*mUnk_10)(...);
    /* 014 */ struct Unkov026_020d065c_2 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x44];
    /* 06c */ s32 mUnk_6c;
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ u16 mUnk_78;
    /* 07a */ u8 pad_7a[0x2];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x20];
    /* 0b0 */ struct Unk02013730_75 mUnk_b0;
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
    /* 148 */ struct Unkov026_020dcfac_6 mUnk_148;
};

struct Unkov026_020d065c_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk0200ac1c *mUnk_04;
    /* 08 */ struct Unk0200ac1c *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

extern struct Unk020a1e78_35 data_ov026_020e62c0;
s32 func_ov026_020d099c(...);

struct Unkov028_020dd188_5 *func_ov026_020d105c(struct Unkov028_020dd188_5 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5,
                                                s32 a6, s32 a7, s32 (*a8)(), struct Unkov026_020d065c_2 *a9) {
    func_ov026_020d099c(a0);
    a0->mUnk_00 = &data_ov026_020e62c0;
    a0->mUnk_0c = (int (*)(...))(a8);
    a0->mUnk_10 = 0;
    a0->mUnk_14 = a9;
    a0->mUnk_18 = 0;
    func_ov026_020d0b08((struct Unkov026_020d0b08Z *) a0, a1, a2, a3, a4, a5, a6, a7);
    return a0;
}

UnkStruct_020d105c::~UnkStruct_020d105c() {}

void UnkStruct_020d105c::func_ov026_020d1110() {
    s32 v1;
    s32 v2;

    if (mUnk_18 != 0) {
        return;
    }
    v1 = mUnk_14;
    v2 = mUnk_10;
    if (v2 >= v1) {
        func_ov026_020d0ba0(mUnk_0c, 1);
        mUnk_18 = 1;
        return;
    }
    func_ov026_020d0ba0(mUnk_0c * v2 / v1, 1);
    mUnk_10 = mUnk_10 + 1;
}

s32 UnkStruct_020d105c::func_ov026_020d1178() {
    return mUnk_18;
}

void UnkStruct_020d105c::func_ov026_020d1180() {
    func_ov026_020d0ba0(0, 1);
    mUnk_10 = 0;
    mUnk_18 = 0;
}

void UnkStruct_020d105c::func_ov026_020d11a4() {
    mUnk_18 = 0;
    mUnk_10 = mUnk_14;
    func_ov026_020d1110();
}

struct Unkov026_020d11c0Z {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

extern u8 data_ov026_020e6280[];
s32 _Znwm(...);

struct Unkov026_020d11c0Z *func_ov026_020d11c0(struct Unkov026_020d11c0Z *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5,
                                               s32 a6, s32 a7, s32 a8, s32 a9, s32 a10) {
    s32 v1;
    s32 v2;

    a0->mUnk_00 = data_ov026_020e6280;
    a0->mUnk_04 = a9;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = a10;
    a0->mUnk_10 = 0;
    v1 = _Znwm(0x18);
    if (v1 != 0) {
        v1 = ((s32(*)(...)) func_ov026_020d0470)(v1);
    }
    a0->mUnk_14 = v1;
    func_ov026_020d0498((struct Unkov026_020d0498Z *) a0->mUnk_14, a1, a2, a3, a4, a5);
    v2 = _Znwm(0x18);
    if (v2 != 0) {
        v2 = ((s32(*)(...)) func_ov026_020d0470)(v2);
    }
    a0->mUnk_18 = v2;
    func_ov026_020d0498((struct Unkov026_020d0498Z *) a0->mUnk_18, a1, a2, a6, a7, a8);
    return a0;
}

struct Unkov026_020d1284 {
    /* 00 */ struct Unk020a1e78_35 *mUnk_00;
    /* 04 */ u8 pad_04[0x10];
    /* 14 */ struct Unkov026_020d1284C **mUnk_14[1];
};

struct Unkov026_020d1284C {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unkov026_020d1284 *func_ov026_020d1284(struct Unkov026_020d1284 *a0) {
    s32 v1;
    struct Unkov026_020d1284C **v2;

    v1 = 0;
    a0->mUnk_00 = (Unk020a1e78_35 *) (&data_ov026_020e6280);
    do {
        v2 = a0->mUnk_14[v1];
        if (v2) {
            if (v2) {
                ((UnkVirtuals *) v2)->func_v1();
            }
            a0->mUnk_14[v1] = 0;
        }
        v1++;
    } while (v1 < 2);
    return a0;
}

struct Unk02009064_74 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_74 *mUnk_28;
    /* 2c */ struct Unk02009064_74 *mUnk_2c;
};

struct Unkov026_020d12dc {
    /* 00 */ struct Unk020a1e78_35 *mUnk_00;
    /* 04 */ u8 pad_04[0x10];
    /* 14 */ struct Unkov026_020d12dcC **mUnk_14[1];
};

struct Unkov026_020d12dcC {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unkov026_020d12dc *func_ov026_020d12dc(struct Unkov026_020d12dc *a0) {
    s32 v1;
    struct Unkov026_020d12dcC **v2;

    v1 = 0;
    a0->mUnk_00 = (Unk020a1e78_35 *) (&data_ov026_020e6280);
    do {
        v2 = a0->mUnk_14[v1];
        if (v2) {
            if (v2) {
                ((UnkVirtuals *) v2)->func_v1();
            }
            a0->mUnk_14[v1] = 0;
        }
        v1++;
    } while (v1 < 2);
    func_0200119c(a0);
    return a0;
}

void UnkStruct_020d11c0::func_ov026_020d133c() {
    s32 v1;
    s32 v2;

    if (mUnk_10 != 0) {
        return;
    }
    v1 = mUnk_0c;
    v2 = mUnk_08;
    if (v2 >= v1) {
        func_ov026_020d139c(mUnk_04);
        mUnk_10 = 1;
        return;
    }
    func_ov026_020d139c(mUnk_04 * v2 / v1);
    mUnk_08 = mUnk_08 + 1;
}

void UnkStruct_020d11c0::func_ov026_020d139c(s32 a1) {
    s32 v1;

    mUnk_14[1]->func_ov026_020d065c(a1 % 0x3c, 0);
    v1 = a1 / 0x3c;
    mUnk_14[0]->func_ov026_020d065c(v1 % 0x3c, 0);
}

s32 UnkStruct_020d11c0::func_ov026_020d1418() {
    return mUnk_10;
}

void UnkStruct_020d11c0::func_ov026_020d1420() {
    mUnk_14[1]->func_ov026_020d065c(0, 0);
    mUnk_14[0]->func_ov026_020d065c(0, 0);
    mUnk_08 = 0;
    mUnk_10 = 0;
}

void UnkStruct_020d11c0::func_ov026_020d1458() {
    if (mUnk_10 != 0) {
        return;
    }
    mUnk_08 = mUnk_0c;
    func_ov026_020d133c();
}

void UnkStruct_020d11c0::func_ov026_020d1478(s32 a1) {
    s32 v1;

    for (v1 = 0; v1 < 2; v1++) {
        mUnk_14[v1]->func_ov026_020d070c(a1);
    }
}

struct Unkov026_020d14a8_2 {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

extern u8 data_ov026_020e62b0[];
s32 func_ov026_020d1674(...);

struct Unkov026_020d14a8_2 *func_ov026_020d14a8(struct Unkov026_020d14a8_2 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5,
                                                s32 a6, s32 a7, s32 a8) {
    a0->mUnk_00 = data_ov026_020e62b0;
    a0->mUnk_04 = a1;
    a0->mUnk_08 = a2;
    a0->mUnk_0c = a3;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = a4;
    a0->mUnk_18 = 0;
    a0->mUnk_24 = ((s32(*)(...)) _ffix)(((s32(*)(...)) _fmul)(0x45800000, a5));
    a0->mUnk_28 = a6;
    a0->mUnk_2c = a7;
    a0->mUnk_30 = a8;
    a0->mUnk_1c = func_02017408((struct Unk02016c84Y *) a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c);
    a0->mUnk_20 = func_020174a8((struct Unk02016c84Y *) a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c);
    func_ov026_020d1674(a0);
    return a0;
}

UnkStruct_020d14a8::~UnkStruct_020d14a8() {}

struct Unk0200b8f8_17 {
    /* 00 */ struct Unk0201eb90 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x1c];
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk0201a5f8_17 **mUnk_2c;
    /* 30 */ u8 pad_30[0x40];
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x8];
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
};

struct Unk0201a5f8_17 {
    /* 00 */ struct Unk02016a28 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0201a5f8_17 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x8];
    /* 34 */ struct Unk0200b8f8_17 mUnk_34;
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

struct Unkov026_020d1544Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

// non-matching: size, frame: 28 bytes larger (0x144 vs 0x128); 54 words differ (first +0x0)
void func_ov026_020d1544(struct Unkov026_020d1544Z *a0) {
    s32 v1;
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
    s32 v16;
    s32 v17;
    s32 v18;

    if (a0->mUnk_18 != 0) {
        return;
    }
    v1 = a0->mUnk_10;
    if (v1 >= a0->mUnk_14) {
        v2 = a0->mUnk_30;
        v3 = 0x1000;
        if (v2 != 0) {
            ((s32(*)(...)) func_02016ffc)(a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c, 0x1000, v3);
        } else {
            ((s32(*)(...)) func_02016d1c)(a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c, 0x1000, v4);
        }
        ((struct Unk0201a5f8_17 * (*) (...)) func_0201734c)(a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c, a0->mUnk_1c,
                                                            a0->mUnk_20);
        a0->mUnk_18 = 1;
        return;
    }
    if (v1 == 0) {
        v5 = a0->mUnk_04;
        v6 = a0->mUnk_08;
        v7 = a0->mUnk_0c;
        if (a0->mUnk_30 != 0) {
            ((s32(*)(...)) func_02016fb8)(v5, v6, v7, 1);
        } else {
            ((s32(*)(...)) func_02016d6c)(v5, v6, v7, 1);
        }
    }
    v8 = a0->mUnk_24;
    v9 = (v8 - (v8 - 0x1000) * a0->mUnk_10 / a0->mUnk_14) & ~0xff;
    v10 = v9;
    v11 = a0->mUnk_04;
    v12 = a0->mUnk_08;
    v13 = a0->mUnk_0c;
    if (a0->mUnk_30 != 0) {
        ((s32(*)(...)) func_02016ffc)(v11, v12, v13, v9, v10);
    } else {
        ((s32(*)(...)) func_02016d1c)(v11, v12, v13, v9, v4);
    }
    v14 = a0->mUnk_2c;
    v15 = a0->mUnk_28;
    v16 = (v9 * v14 >> 0xc) - v14;
    v17 = a0->mUnk_20 - v16 / 2;
    v18 = (v9 * v15 >> 0xc) - v15;
    ((struct Unk0201a5f8_17 * (*) (...)) func_0201734c)(a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c, a0->mUnk_1c - v18 / 2,
                                                        v17);
    a0->mUnk_10 = a0->mUnk_10 + 1;
}

s32 UnkStruct_020d14a8::func_ov026_020d166c() {
    return mUnk_18;
}

struct Unkov026_020d1674Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 pad_14[1];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 pad_1c[2];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[2];
    /* 30 */ s32 mUnk_30;
};

void func_ov026_020d1674(struct Unkov026_020d1674Z *a0) {
    a0->mUnk_18 = 0;
    a0->mUnk_10 = 0;
    if (a0->mUnk_30 != 0) {
        func_02016ffc((struct Unk02016c84Y *) a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c, a0->mUnk_24, a0->mUnk_24);
        func_02016fb8((struct Unk02016c84Y *) a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c, 0);
        return;
    }
    func_02016d1c((struct Unk02016c84Y *) a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c, a0->mUnk_24, a0->mUnk_24);
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_04, a0->mUnk_08, a0->mUnk_0c, 0);
}

struct Unkov026_020d16d8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x14];
    /* 30 */ s32 mUnk_30;
};

void func_ov026_020d16d8(struct Unkov026_020d16d8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a0->mUnk_18 != 0) {
        return;
    }
    v3 = a0->mUnk_0c;
    v1 = a0->mUnk_04;
    v2 = a0->mUnk_08;
    if (a0->mUnk_30 != 0) {
        func_02016fb8((struct Unk02016c84Y *) v1, v2, v3, 1);
    } else {
        func_02016d6c((struct Unk02016c84Y *) v1, v2, v3, 1);
    }
    a0->mUnk_10 = a0->mUnk_14;
    ((s32(*)(...)) func_ov026_020d1544)(a0);
}

s32 UnkStruct_020d14a8::func_ov026_020d1720() {
    return mUnk_0c;
}

struct Unkov026_020d1728Z *func_ov026_020d1728(struct Unkov026_020d1728Z *a0) {
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_24 = 0;
    a0->mUnk_28 = 3;
    a0->mUnk_2c = 0;
    a0->mUnk_30 = 0x40;
    a0->mUnk_34 = 0x68;
    a0->mUnk_38 = 0x42;
    a0->mUnk_3c = 0x98;
    a0->mUnk_40 = 0x40;
    a0->mUnk_44 = 0x68;
    a0->mUnk_48 = 0x42;
    return a0;
}

void func_ov026_020d178c(void *a0) {}

void func_ov026_020d1790(s32 a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    *(s32 *) ((u8 *) a0) = (s32) a1;
    *(s32 *) ((u8 *) a0 + 4) = a2;
    *(s32 *) ((u8 *) a0 + 8) = a3;
    *(s32 *) ((u8 *) a0 + 0xc) = a4;
    *(s32 *) ((u8 *) a0 + 0x10) = a5;
    *(s32 *) ((u8 *) a0 + 0x14) = func_020174a8((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)),
                                                *(s32 *) ((u8 *) a0 + 8), *(s32 *) ((u8 *) a0 + 0xc));
    *(s32 *) ((u8 *) a0 + 0x18) = func_020174a8((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)),
                                                *(s32 *) ((u8 *) a0 + 8), *(s32 *) ((u8 *) a0 + 0x10));
    func_0201734c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)), *(s32 *) ((u8 *) a0 + 8),
                  *(s32 *) ((u8 *) a0 + 0xc), -0x68, *(s32 *) ((u8 *) a0 + 0x14));
    func_0201734c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)), *(s32 *) ((u8 *) a0 + 8),
                  *(s32 *) ((u8 *) a0 + 0x10), 0x100, *(s32 *) ((u8 *) a0 + 0x18));
}

void func_ov026_020d1804(struct Unkov026_020d1cd4Z *a0) {
    func_02016c84((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)), *(s32 *) ((u8 *) a0 + 8),
                  *(s32 *) ((u8 *) a0 + 0xc), 1);
    func_02016c84((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)), *(s32 *) ((u8 *) a0 + 8),
                  *(s32 *) ((u8 *) a0 + 0x10), 3);
    func_020175b4((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)), *(s32 *) ((u8 *) a0 + 8),
                  *(s32 *) ((u8 *) a0 + 0xc), 0, *(s32 *) ((u8 *) a0 + 0x14), 0xa);
    func_020175b4((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 4)), *(s32 *) ((u8 *) a0 + 8),
                  *(s32 *) ((u8 *) a0 + 0x10), 0x98, *(s32 *) ((u8 *) a0 + 0x18), 0xa);
    *(s32 *) ((u8 *) a0 + 0x28) = 3;
    func_ov026_020d1cd4(a0, 1);
}

s32 func_ov026_020d1884(struct Unkov026_020d1884 *a0) {
    return a0->mUnk_20 != 0;
}
