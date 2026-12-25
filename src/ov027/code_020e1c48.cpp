#include "ov027/code_020e1c48.h"
#include "code_02074f54.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_02010000.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_0203e6e4.h"
#include "ov027/code_020db65c_types.h"
#include "ov027/code_020de078.h"
#include "main/code_0201071c.h"
#include "unk_virtuals.h"

s32 func_ov027_020e2488(...);

void UnkStruct_ov027_020e1754::func_ov027_020e1c48() {
    s32 v1;
    s32 v2;

    if (func_ov027_020e24ac(1)) {
        if (func_ov027_020e24ac(2)) {
            v1 = 140 - mUnk_58 * 280 / 240;
            mUnk_54->func_v9(v1 << 12, 0);
            if (func_ov027_020e24ac(4) && v1 >= -100 && v1 <= 0) {
                func_ov027_020e2498(6);
                mUnk_00->func_ov027_020de150(0x9d);
                mUnk_54->func_v5(0x20, 0);
                mUnk_54->func_02010968(0x4000);
            }
            if (++mUnk_58 >= 240) {
                mUnk_58 = 0;
            }
        }
        mUnk_54->func_v2(1);
    }
    if (!func_ov027_020e24ac(8)) {
        return;
    }
    if (func_ov027_020e24ac(0x80)) {
        if (mUnk_84 >= 60) {
            func_02016d1c(mUnk_04, 0, 0x2f, 0x1000, 0x1000);
            func_ov027_020e2498(0x80);
            if (mUnk_80 != 0) {
                func_ov027_020e2488(0x110);
            } else {
                func_ov027_020e2488(0x120);
            }
            mUnk_84 = 0;
        } else {
            v2 = ((s64) (mUnk_84 << 12) << 12) / 0x3c000;
            if (v2 > 0) {
                func_02016d1c(mUnk_04, 0, 0x2f, v2, 0x1000);
            }
            mUnk_84++;
        }
    }
    if (func_ov027_020e24ac(0x100)) {
        v2 = ((s64) (0xa000 - (mUnk_84 << 12)) << 12) / 0xa000;
        v2 = MUL_FIXED12_ROUNDED(v2, 0x4cd) + 0xb33;
        if (v2 <= 0xb33) {
            func_02016d1c(mUnk_04, 0, 0x2f, 0xb33, 0x1000);
            func_ov027_020e2498(0x100);
            func_ov027_020e2488(0x200);
            mUnk_84 = 0;
        } else {
            func_02016d1c(mUnk_04, 0, 0x2f, v2, 0x1000);
            mUnk_84++;
        }
    } else if (func_ov027_020e24ac(0x200)) {
        v2 = ((s64) (mUnk_84 << 12) << 12) / 0xa000;
        v2 = MUL_FIXED12_ROUNDED(v2, 0x4cd) + 0xb33;
        if (v2 >= 0x1000) {
            func_02016d1c(mUnk_04, 0, 0x2f, 0x1000, 0x1000);
            func_ov027_020e2498(0x200);
            func_ov027_020e2488(0x100);
            mUnk_84 = 0;
        } else {
            func_02016d1c(mUnk_04, 0, 0x2f, v2, 0x1000);
            mUnk_84++;
        }
    }
    if (func_ov027_020e24ac(0x400)) {
        if (mUnk_84 >= 30) {
            func_02016d6c(mUnk_04, 0, 0x2f, 0);
            func_ov027_020e2498(0x400);
        } else {
            v2 = ((s64) ((30 - mUnk_84) << 12) << 12) / 0x3c000;
            if (v2 > 0) {
                func_02016d1c(mUnk_04, 0, 0x2f, v2, 0x1000);
            }
            mUnk_84++;
        }
    }
    if (func_ov027_020e24ac(0x10)) {
        mUnk_78->func_v9(0, -(mUnk_7c * 128 / 120) << 12);
        if (++mUnk_7c >= 120) {
            mUnk_78->func_v9(0, -0x80000);
            func_ov027_020e2498(0x310);
            func_ov027_020e2488(0x400);
            mUnk_7c = 0;
            mUnk_84 = 0;
        }
    }
    if (func_ov027_020e24ac(0x20)) {
        mUnk_78->func_v9(0, (mUnk_7c * 128 / 120 - 128) << 12);
        if (++mUnk_7c >= 120) {
            mUnk_78->func_v9(0, 0);
            func_ov027_020e2498(0x320);
            func_ov027_020e2488(0x400);
            mUnk_7c = 0;
            mUnk_84 = 0;
        }
    }
    mUnk_78->func_v2(1);
}

s32 func_ov027_020de150(...);

void func_ov027_020e2194(s32 a0) {
    G3X_Reset();
    func_0200ce88(&data_020ab4a0);
    func_0200cf88(&data_020ab4a0);
    func_0200cef8(&data_020ab4a0);
    *(volatile s32 *) 0x4000540 = 1;
}

void UnkStruct_ov027_020e1754::func_ov027_020e21cc() {
    if (!func_ov027_020e24c0()) {
        return;
    }
    G3X_Reset();
    func_0200ce88((struct Unk0200ce64 *) ((s32) &data_020ab4a0));
    func_0200cf88((struct Unk0200ce64 *) ((s32) &data_020ab4a0));
    if (func_ov027_020e24ac(1)) {
        mUnk_54->func_v3();
    }
    if (func_ov027_020e24ac(8)) {
        mUnk_78->func_v3();
    }
    func_0200cef8((struct Unk0200ce64 *) ((s32) &data_020ab4a0));
    *(volatile s32 *) 0x4000540 = 1;
}

void UnkStruct_ov027_020e1754::func_ov027_020e2260() {
    func_ov027_020e2488(3);
    mUnk_54->func_v5(2, 0);
    mUnk_54->func_02010968(0x8000);
    mUnk_58 = 0;
}

void UnkStruct_ov027_020e1754::func_ov027_020e22a0() {
    func_ov027_020e2488(4);
}

s32 UnkStruct_ov027_020e1754::func_ov027_020e22b0() {
    return mUnk_54->mUnk_20.mUnk_04 == 0;
}

void UnkStruct_ov027_020e1754::func_ov027_020e22c8() {
    func_ov027_020e2498(3);
    func_ov027_020e2194();
}

struct Unkov027_020e2260 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk02016900 *mUnk_04;
    /* 08 */ u8 pad_08[0x4c];
    /* 54 */ struct Unkov027_020e2260C **mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ struct Unkov027_020e22e4B **mUnk_5c[7];
    /* 78 */ struct Unkov027_020e22e4B **mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
};

struct Unkov027_020e22e4B {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 (*mUnk_24)(...);
};

void func_ov027_020e22e4(struct Unkov027_020e2260 *a0, s32 a1) {
    s32 v1;
    struct Unkov027_020e22e4B **v2;
    struct Unkov027_020e22e4B **v3;

    v1 = a1;
    ((UnkStruct_ov027_020e1754 *) a0)->func_ov027_020e2488(0x88);
    if (v1 == 3) {
        v1 += ((UnkStruct_020dae58 *) a0->mUnk_00)->func_ov027_020db43c();
    }
    v2 = a0->mUnk_5c[v1];
    a0->mUnk_78 = v2;
    ((UnkVirtuals *) v2)->func_v5(1, 0);
    v3 = a0->mUnk_78;
    ((UnkVirtuals *) v3)->func_v9(0, 0);
    a0->mUnk_7c = 0;
    a0->mUnk_80 = 1;
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_04, 0, 0x2f, 1);
    func_02016d1c((struct Unk02016c84Y *) a0->mUnk_04, 0, 0x2f, 0x32, 0x1000);
    a0->mUnk_84 = 0;
}

void func_ov027_020e2388(struct Unkov027_020e2260 *a0, s32 a1) {
    s32 v1;
    struct Unkov027_020e22e4B **v2;
    struct Unkov027_020e22e4B **v3;

    v1 = a1;
    ((UnkStruct_ov027_020e1754 *) a0)->func_ov027_020e2488(0x88);
    if (v1 == 3) {
        v1 += ((UnkStruct_020dae58 *) a0->mUnk_00)->func_ov027_020db43c();
    }
    v2 = a0->mUnk_5c[v1];
    a0->mUnk_78 = v2;
    ((UnkVirtuals *) v2)->func_v5(1, 0);
    v3 = a0->mUnk_78;
    ((UnkVirtuals *) v3)->func_v9(0, -0x80000);
    a0->mUnk_7c = 0;
    a0->mUnk_80 = 0;
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_04, 0, 0x2f, 1);
    func_02016d1c((struct Unk02016c84Y *) a0->mUnk_04, 0, 0x2f, 0x32, 0x1000);
    a0->mUnk_84 = 0;
}

s32 UnkStruct_ov027_020e1754::func_ov027_020e242c() {
    return func_ov027_020e24ac(0x7b0) == 0;
}

void UnkStruct_ov027_020e1754::func_ov027_020e2448() {
    func_ov027_020e2498(0x7b8);
    mUnk_78 = 0;
    mUnk_7c = 0;
    mUnk_84 = 0;
    func_02016d6c(mUnk_04, 0, 0x2f, 0);
    func_ov027_020e2194();
}

void UnkStruct_ov027_020e1754::func_ov027_020e2488(s32 a1) {
    mUnk_88 = mUnk_88 | a1;
}

void UnkStruct_ov027_020e1754::func_ov027_020e2498(s32 a1) {
    mUnk_88 = mUnk_88 & ~a1;
}

s32 UnkStruct_ov027_020e1754::func_ov027_020e24ac(s32 a1) {
    return (mUnk_88 & a1) != 0;
}

s32 UnkStruct_ov027_020e1754::func_ov027_020e24c0() {
    return mUnk_88 != 0;
}

struct Unkov027_020e24d4 *func_ov027_020e24d4(struct Unkov027_020e24d4 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 5;
    a0->mUnk_08 = 0;
    return a0;
}

void func_ov027_020e24e8(void *a0) {}

void func_ov027_020e24ec(s32 *a0, s32 a1) {
    *a0 = a1;
    func_ov027_020e2528((struct Unkov027_020e2528Z *) a0);
}

void func_ov027_020e24fc(struct Unkov027_020e24fcZ *a0) {
    func_ov027_020e2584(a0, 1);
    a0->mUnk_08 = 0;
    a0->mUnk_04 = 3;
    func_ov027_020e25d4((struct Unkov027_020e24ec_2 *) a0);
}

void func_ov027_020e2528(struct Unkov027_020e2528Z *a0) {
    func_ov027_020e2584(a0, 0);
    a0->mUnk_04 = 5;
}

void func_ov027_020e2544(struct Unkov027_020e2544Z *a0) {
    s32 v1;

    if (a0->mUnk_04 == 5) {
        return;
    }
    v1 = a0->mUnk_08;
    if (v1 < 0x3c) {
        a0->mUnk_08 = v1 + 1;
        return;
    }
    a0->mUnk_08 = 0;
    func_ov027_020e25bc((struct Unkov027_020e25bcZ *) a0);
    func_ov027_020e25d4((struct Unkov027_020e24ec_2 *) a0);
}

void func_ov027_020e2584(void *a0, s32 a1) {
    s32 v1;

    for (v1 = 0; v1 < 3; v1++) {
        func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0)), 0, v1 + 0x2b, a1);
    }
}

void func_ov027_020e25bc(struct Unkov027_020e25bcZ *a0) {
    s32 v1;

    v1 = a0->mUnk_04 + 1;
    if (v1 >= 4) {
        v1 = 0;
    }
    a0->mUnk_04 = v1;
}

struct Unkov027_020e24ec_2 {
    /* 00 */ struct Unk02016900_3 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02013730_4 {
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

struct Unkov026_020d9b04B_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov026_020d1d9c_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov026_020d9b04B_2 mUnk_04[1];
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ s32 mUnk_20;
};

struct Unkov026_020e0330C_3 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02016900_3 *mUnk_0c;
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

struct Unk02016d6c_2 {
    /* 00 */ struct Unk0201a5f8 *mUnk_00;
    /* 04 */ u8 pad_04[0x1070];
};

struct Unkov026_020d7bb8_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_0210bb3cB *mUnk_04[1];
};

struct Unk0200d3f4_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 **mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov026_020defc4 **mUnk_0c;
    /* 10 */ struct Unkov026_020defc4C **mUnk_10;
    /* 14 */ struct Unkov026_020defc4C **mUnk_14;
    /* 18 */ struct Unk0200d3f4B *mUnk_18;
};

struct Unkov026_020ded50_3 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov026_020d7bb8_3 mUnk_04;
    /* 0c */ struct Unk0200d3f4_4 mUnk_0c;
};

struct Unk0200a988_2 {
    /* 00 */ struct Unk020b617c *mUnk_00;
    /* 04 */ struct Unk020b617c *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk02016900_3 *mUnk_2c;
    /* 30 */ struct Unkov026_020ded50_3 mUnk_30;
};

struct Unkov026_020e4520C_2 {
    /* 0000 */ u8 pad_00[0x8];
    /* 0008 */ struct Unk02013730_4 mUnk_08;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ s32 mUnk_50;
    /* 0054 */ u8 pad_54[0x24];
    /* 0078 */ s32 mUnk_78;
    /* 007c */ u16 mUnk_7c;
    /* 007e */ u8 pad_7e[0x2];
    /* 0080 */ s32 mUnk_80;
    /* 0084 */ s32 mUnk_84;
    /* 0088 */ s32 mUnk_88;
    /* 008c */ u8 pad_8c[0x8];
    /* 0094 */ s32 mUnk_94;
    /* 0098 */ u8 pad_98[0x4];
    /* 009c */ s32 mUnk_9c;
    /* 00a0 */ struct Unkov026_020e0330C_3 mUnk_a0;
    /* 012c */ u8 pad_12c[0xa0];
    /* 01cc */ s32 mUnk_1cc;
    /* 01d0 */ u8 pad_1d0[0xfe4];
    /* 11b4 */ struct Unk02016d6c_2 mUnk_11b4[1];
    /* 2228 */ struct Unk0201a5f8 *mUnk_2228;
    /* 222c */ u8 pad_222c[0x90];
    /* 22bc */ struct Unk0201b7f8 *mUnk_22bc;
    /* 22c0 */ u8 pad_22c0[0x20];
    /* 22e0 */ struct Unk0200a988_2 mUnk_22e0;
    /* 2338 */ struct Unkov026_020defc4C **mUnk_2338;
    /* 233c */ s32 mUnk_233c;
    /* 2340 */ s32 mUnk_2340;
    /* 2344 */ struct Unkov026_020defc4C **mUnk_2344;
    /* 2348 */ s32 mUnk_2348;
    /* 234c */ s32 mUnk_234c;
    /* 2350 */ s32 mUnk_2350;
    /* 2354 */ s32 mUnk_2354;
    /* 2358 */ s32 mUnk_2358;
    /* 235c */ s32 mUnk_235c;
    /* 2360 */ s32 mUnk_2360;
    /* 2364 */ s32 mUnk_2364;
    /* 2368 */ u8 mUnk_2368;
    /* 2369 */ u8 pad_2369[0x1];
    /* 236a */ u16 mUnk_236a;
    /* 236c */ u16 mUnk_236c;
    /* 236e */ u8 pad_236e[0x2];
    /* 2370 */ struct Unkov028_020dd188 *mUnk_2370;
    /* 2374 */ struct Unkov026_020e1f38C **mUnk_2374;
    /* 2378 */ s32 mUnk_2378;
    /* 237c */ s32 mUnk_237c;
    /* 2380 */ s32 mUnk_2380;
    /* 2384 */ s32 mUnk_2384;
    /* 2388 */ u8 mUnk_2388[0x58];
    /* 23e0 */ s32 mUnk_23e0;
    /* 23e4 */ s32 mUnk_23e4;
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 mUnk_23f8;
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ struct Unkov026_020d1d9c_3 mUnk_2400;
    /* 2424 */ u8 pad_2424[0x150];
};

struct Unkov026_020e4520B_2 {
    /* 00 */ u8 pad_00[0x20];
    /* 20 */ struct Unkov026_020e4520C_2 mUnk_20;
};

struct Unkov026_020e1f38_3 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov026_020e4520B_2 mUnk_14;
};

struct Unk02016900_3 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20[0x54];
    /* 74 */ struct Unkov026_020e1f38_3 mUnk_74;
};

void func_ov027_020e25d4(struct Unkov027_020e24ec_2 *a0) {
    s32 v1;

    for (v1 = 0; v1 < 3; v1++) {
        if (a0->mUnk_04 == v1) {
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_00, 0, v1 + 0x2b, 0x11);
        } else {
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_00, 0, v1 + 0x2b, 0x10);
        }
    }
}

struct Unkov027_020e2634 *func_ov027_020e2634(struct Unkov027_020e2634 *a0) {
    a0->mUnk_00 = 5;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0xd9;
    a0->mUnk_18 = 0xd9;
    return a0;
}

void func_ov027_020e2660(void *a0) {}

void func_ov027_020e2664(struct Unkov027_020e2634 *a0, void *a1, s32 a2, s32 a3) {
    *(s32 *) ((u8 *) a0 + 8) = (s32) a1;
    *(s32 *) ((u8 *) a0 + 0xc) = a2;
    *(s32 *) ((u8 *) a0 + 0x10) = a3;
    func_02016dfc((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x1f, 1);
    func_02016dfc((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x20, 1);
    func_ov027_020e27ac(a0);
}

void func_ov027_020e26ac(s32 a0, s32 a1, s32 a2) {
    *(s32 *) ((u8 *) a0 + 0x14) = a1;
    *(s32 *) ((u8 *) a0 + 0x18) = a2;
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x1f, 1);
    func_02016c84((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x1f, 6);
    func_02016750((struct Unk02016750 *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x1a,
                  func_0200918c((void *) (*(s32 *) ((u8 *) a0 + 0x10)), (struct Unk02026704Y *) 0x10000f9, 8), 0x2c, 0,
                  1, 1, 0);
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x20, 1);
    func_02016c84((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x20, 8);
    func_02016750((struct Unk02016750 *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x1a,
                  func_0200918c((void *) (*(s32 *) ((u8 *) a0 + 0x10)), (struct Unk02026704Y *) 0x10000f9, 9), 0x8c, 0,
                  1, 1, 0);
    *(s32 *) ((u8 *) a0) = 0;
    ((UnkStruct_020dae58 *) (*(s32 *) ((u8 *) a0 + 8)))->func_ov027_020de084(0);
}

void func_ov027_020e27ac(struct Unkov027_020e2634 *a0) {
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x1f, 0);
    func_02016c84((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x1f, 6);
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x20, 0);
    func_02016c84((struct Unk02016c84Y *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x20, 8);
    func_02016878((struct Unk02016750 *) (*(s32 *) ((u8 *) a0 + 0xc)), 0, 0x1a, 0);
    *(s32 *) ((u8 *) a0) = 3;
    ((UnkStruct_020dae58 *) (*(s32 *) ((u8 *) a0 + 8)))->func_ov027_020de098();
}

s32 func_ov027_020e282c(s32 *a0) {
    return *a0 != 3;
}

struct Unkov027_020e2664_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk02062598 *mUnk_08;
    /* 0c */ struct Unk02016900 *mUnk_0c;
    /* 10 */ struct Unk020b617c *mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

void func_ov027_020e2840(struct Unkov027_020e2664_2 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_00;
    switch (v1) {
        case 1:
        case 2:
            v2 = a0->mUnk_04;
            if (v2 >= 0x1e) {
                v1 = v1 == 1 ? a0->mUnk_14 : a0->mUnk_18;
                ((UnkStruct_020dae58 *) a0->mUnk_08)->func_ov027_020db608(v1, 0);
                func_ov027_020e27ac((struct Unkov027_020e2634 *) a0);
                return;
            }
            a0->mUnk_04 = v2 + 1;
            break;
        default:
            break;
        case 0:
            break;
        case 3:
            break;
    }
}
