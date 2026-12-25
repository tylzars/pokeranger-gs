#include "ov003/code_02114a34_ov003.h"
#include "main/code_02000b98.h"
#include "main/code_0200fbcc.h"
#include "unk_virtuals.h"

struct Unk020a1e78 **func_ov003_02114a34(struct Unk020a1e78 **a0) {
    func_020103f4((void **) (a0 + 702));
    func_020103f4((void **) (a0 + 585));
    func_020103f4((void **) (a0 + 468));
    func_020103f4((void **) (a0 + 351));
    func_020103f4((void **) (a0 + 234));
    func_020103f4((void **) (a0 + 117));
    func_020103f4((void **) a0);
    return a0;
}

void func_ov003_02114a88(struct Unkov003_02114a88 *a0) {
    func_ov003_02114a94(a0);
}

void func_ov003_02114a94(struct Unkov003_02114a88 *a0) {
    a0->mUnk_cd0 = 0;
    a0->mUnk_cdc = -1;
    a0->mUnk_cd8 = 0;
}

void func_ov003_02114aac(u8 *a0) {}

struct Unk02010668_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_10 *mUnk_2c;
};

struct Unk02010668_10 *func_0200e724(...);

// non-matching: regs, order: 35 words differ (first +0xe4)
void func_ov003_02114ab0(struct Unkov003_02114a88 *a0, s32 a1, struct Unkov003_0211e4dc *a2) {
    s32 v1;
    struct Unk02010668_10 *v2;
    struct Unk02010668_10 *v3;

    v1 = a1 | 0x10000 | 0x80000000;
    a0->mUnk_cd4 = v1;
    if ((v1 & 2) != 0) {
        v2 = func_0200e724(a2, 0x2512, -1, 5, 0, 0, 0, 0, 0, 0);
        ((s32(*)(...)) func_02010668)(a0, v2, 0);
        a0->mUnk_128 = 1;
        a0->mUnk_130 = 0x2000;
        ((UnkVirtuals *) a0)->func_v9(0x74000, 0xc0000);
        ((UnkVirtuals *) a0)->func_v5(1, 0);
        ((UnkVirtuals *) a0)->func_v6();
        ((s32(*)(...)) func_02010668)(&a0->mUnk_1d4, v2, 0);
        a0->mUnk_2fc = 1;
        a0->mUnk_304 = 0x2000;
        a0->mUnk_1d4->mUnk_24(&a0->mUnk_1d4, 0x6c000, 0xc8000);
        a0->mUnk_1d4->mUnk_14(&a0->mUnk_1d4, 4, 0);
        a0->mUnk_310 = 0x10;
        a0->mUnk_1d4->mUnk_18(&a0->mUnk_1d4);
    }
    if ((a0->mUnk_cd4 & 4) != 0) {
        v3 = func_0200e724(a2, 0x2513, -1, 5, 0, 0, 0, 0, 0, 0);
        ((s32(*)(...)) func_02010668)(&a0->mUnk_750, v3, 0);
        a0->mUnk_878 = 1;
        a0->mUnk_880 = 0x2000;
        a0->mUnk_750->mUnk_24(&a0->mUnk_750, -0x20000, 0x40000);
        a0->mUnk_88c = 0x10;
        a0->mUnk_750->mUnk_14(&a0->mUnk_750, 1, 0);
        a0->mUnk_922 = 4;
        a0->mUnk_750->mUnk_18(&a0->mUnk_750);
        ((s32(*)(...)) func_02010668)(&a0->mUnk_924, v3, 0);
        a0->mUnk_a4c = 1;
        a0->mUnk_a54 = 0x2000;
        a0->mUnk_924->mUnk_24(&a0->mUnk_924, 0x100000, 0x40000);
        a0->mUnk_a60 = 0x10;
        a0->mUnk_924->mUnk_14(&a0->mUnk_924, 2, 0);
        a0->mUnk_af6 = 4;
        a0->mUnk_924->mUnk_18(&a0->mUnk_924);
    }
    if ((a0->mUnk_cd4 & 0x10) == 0) {
        return;
    }
    ((s32(*)(...)) func_02010668)(&a0->mUnk_af8, func_0200e724(a2, 0x2514, -1, 5, 0, 0, 0, 0, 0, 0), 0);
    a0->mUnk_c20 = 1;
    a0->mUnk_c28 = 0x2000;
    a0->mUnk_af8->mUnk_24(&a0->mUnk_af8, 0xde000, 0xc0000);
    a0->mUnk_af8->mUnk_14(&a0->mUnk_af8, 1, 0);
    a0->mUnk_af8->mUnk_18(&a0->mUnk_af8);
}
