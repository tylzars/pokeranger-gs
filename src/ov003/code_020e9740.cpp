#include "ov003/code_020dd640.h"
#include "ov003/code_02119bf8.h"

Unkov003_0211e65c data_ov003_0211e65c[7] = {
    Unkov003_0211e65c(0x50000, 0x3c000), Unkov003_0211e65c(0x80000, 0x3c000), Unkov003_0211e65c(0xb0000, 0x3c000),
    Unkov003_0211e65c(0x38000, 0x78000), Unkov003_0211e65c(0x68000, 0x78000), Unkov003_0211e65c(0x98000, 0x78000),
    Unkov003_0211e65c(0xc8000, 0x78000),
};

struct Unkov003_020e9238 {
    /* 00 */ struct Unkov003_020e9238B *mUnk_00;
    /* 04 */ u8 pad_04[0x50];
    /* 54 */ s32 mUnk_54;
};

struct Unkov003_020e9238B;

inline void Unkov003_020e92ac::func_ov003_020e9580_set(s32 i) {
    if (mUnk_c54) {
        mUnk_c54->func_v6();
        if (mUnk_c54 != mUnk_c1c[i]) {
            mUnk_c54->func_v3();
            mUnk_c54 = mUnk_c1c[i];
            mUnk_c54->func_v2();
        }
    } else {
        mUnk_c54 = mUnk_c1c[i];
        mUnk_c54->func_v2();
    }
}

Unkov003_020e9740::Unkov003_020e9740() {
    mUnk_c1c[0] = 0;
    mUnk_c1c[2] = 0;
}

Unkov003_020e97c8::Unkov003_020e97c8() {}

Unkov003_020e97c8::~Unkov003_020e97c8() {}

Unkov003_020e9740::~Unkov003_020e9740() {}

void Unkov003_020e92ac::func_ov003_020e9860() {
    CActorManage *v1;

    func_ov003_020e9890();
    v1 = &mUnk_f4;
    v1->func_v3(0x10);
    mUnk_108 = 0;
    mUnk_f0 = 0;
}

void Unkov003_020e92ac::func_ov003_020e9890() {
    CActorManage *v1;

    v1 = &mUnk_f4;
    v1->func_02012868();
    mUnk_c1c[0] = 0;
    mUnk_c1c[2] = 0;
}

void Unkov003_020e92ac::func_ov003_020e98b8(s32 a1, s32 a2) {
    CActorManage *v1;
    s32 v2;
    struct Unkov003_020e97c8 *v3;

    if (mUnk_f0 != 0) {
        ((s32(*)(...)) func_ov003_020e9920)(this);
        return;
    }
    if (a2 != 0) {
        return;
    }
    v1 = &mUnk_f4;
    v1->func_v6(a1);
    v2 = 0;
    if (mUnk_108 <= 0) {
        return;
    }
    v3 = &mUnk_110[0];
    do {
        v3->mUnk_84.func_0200b2c0();
        v2++;
        v3++;
    } while (v2 < mUnk_108);
}

void func_ov003_020e9920(void) {}

static inline s32 func_ov003_020e9924_inline2() {
    return reg_GX_DISPCNT & 0x300010;
}

void Unkov003_020e92ac::func_ov003_020e9924() {
    Unk0200b91c *ga7d4 = ((Unk0200b91c *) &data_020aa7d4);
    s32 v2 __attribute__((aligned(4)));
    struct Unkov003_020e97c8 *v3;
    CActorManage *v1;
    struct UnkS32x2 sp0;

    v1 = &mUnk_f4;
    v1->func_v3();
    v2 = 0;
    if (mUnk_108 <= 0) {
        return;
    }
    v3 = &mUnk_110[0];
    do {
        sp0.mUnk_00 = data_ov003_0211e65c[v2].mUnk_00 - 0x30000;
        sp0.mUnk_04 = data_ov003_0211e65c[v2].mUnk_04 - 0x30000;
        UnkS32x2 *q = &sp0;
        ((CG2DCell *) &v3->mUnk_84)->func_0200b95c(func_ov003_020e9924_inline2(), ga7d4, q);
        v2++;
        v3++;
    } while (v2 < mUnk_108);
}
