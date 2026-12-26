#include "ov028/code_020d1b80_ov028.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02016094.h"

s32 func_ov028_020d9e38(...);

s32 func_ov028_020d9e38(...);

Unkov028_020db374::Unkov028_020db374() {}

Unkov028_020db374::~Unkov028_020db374() {}

void func_ov028_020db37c(Unk020031ac *a0) {
    a0->mUnk_04 = 0;
    a0->mUnk_00 = 0;
}

void func_ov028_020db38c(s32 a0) {
    CBGText *v1;
    CBGText *v2;
    u16 *v3;
    const char *v4;
    s32 i;

    data_020aa714.func_02008e30(0, 0, 0xe, 0x1000117);
    data_020aa714.func_02008e30(0, 1, 0xe, 0x1000117);
    v1 = new CBGText();
    v1->func_02006544(2, 2, 1);
    v1->func_v2(1);
    v2 = new CBGText();
    v2->func_02006544(4, 0xf, 1);
    v2->func_v2(1);
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x204 | 0xc000;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0x4e04;
    struct Unk0200a910 b0;
    b0.mUnk_00 = 2;
    b0.func_0200a8b8(&b0.mUnk_04, 0x256f, 0);
    b0.func_0200a8b8(&b0.mUnk_3c, 0x2570, 0);
    b0.func_0200a8b8(&b0.mUnk_20, 0x2571, 0);
    DC_StoreAll();
    v3 = b0.mUnk_20.func_0200d52c();
    for (i = 0; i < 0x300; i++) {
        v3[i] += 0x9000;
    }
    DC_FlushRange(v3, b0.mUnk_20.func_0200d540());
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    b0.func_0200a988(0, 0x800, 0);
    b0.func_0200aa00(0, 0x120, 0x20);
    b0.mUnk_00 = 4;
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    b0.func_0200a988(0, 0x800, 0);
    b0.func_0200aa00(0, 0x120, 0x20);
    b0.func_0200a8e0();
    b0.func_0200a8f0();
    b0.func_0200a900();
    data_ov028_020dd700->func_ov028_020d2854(0x10000e8);
    v4 = data_020aa770.func_0200918c(0x10000e8, 9);
    v1->func_02006818(0, 0x20, 2, 0, 0xb, 0x60, -1, 0, 0xe, 0x1000115, 0);
    v1->func_v3(0, 0x80, 2, 1, v4, 1);
    v2->func_02006818(0, 0x20, 2, 0, 0xb, 0x60, -1, 0, 0xe, 0x1000115, 0);
    v2->func_v3(0, 0x80, 2, 1, v4, 1);
    delete v1;
    delete v2;
}

void func_ov028_020db740(s32 a0) {}

void func_ov028_020db744(UnkS32x3 *a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;

    v1 = (a0->mUnk_00 & 4) != 0;
    if (v1 == 0) {
        return;
    }
    a0->mUnk_08 = 0x100;
    v2 = a0->mUnk_04 + 1;
    v3 = v2 % 0x96;
    a0->mUnk_04 = v3;
    if (v3 < 0x78) {
        a0->mUnk_08 = 0;
    }
}
