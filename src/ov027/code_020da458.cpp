#include "types.h"
#include "code_020848b4.h"
#include "code_020da510.h"

struct Unkov027_020eacdc_4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x6];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u32 mUnk_44;
};

struct Unkov027_020eacdc_4 *func_ov027_020da510(...);
s32 _Z19func_ov027_020da4dcv(...);
struct Unkov027_020eacdc_4 *_Z19func_ov027_020da4d0v(...);
s32 _Z19func_ov027_020dae00v(...);

// non-matching: size: 8 bytes smaller (0x54 vs 0x5c); 13 words differ (first +0x10)
void func_ov027_020da458(void) {
    s32 v1;
    struct Unkov027_020eacdc_4 *v2;

    func_ov027_020da510(0xc);
    v1 = _Z19func_ov027_020da4dcv();
    if (v1 == 0 || v1 == 1) {
        func_020848b4();
        func_ov027_020da604(1);
    } else {
        if (v1 != 9) {
            return;
        }
        if (func_ov027_020da5cc() != 0) {
            return;
        }
        v2 = _Z19func_ov027_020da4d0v();
        _Z19func_ov027_020dae00v();
        v2->mUnk_1c = 1;
    }
}

s32 func_ov027_020da4b4(void) {
    return _Z19func_ov027_020da4d0v()->mUnk_20;
}

struct Unkov027_020eacdc_4 *func_ov027_020da4ec(s32 a0) {
    struct Unkov027_020eacdc_4 *v1;

    v1 = _Z19func_ov027_020da4d0v();
    v1->mUnk_00 = a0;
    return v1;
}

struct Unkov027_020eacdc_4 *func_ov027_020da510(s32 a0) {
    struct Unkov027_020eacdc_4 *v1;

    v1 = _Z19func_ov027_020da4d0v();
    v1->mUnk_01 = a0;
    return v1;
}

s32 func_ov027_020da524(void) {
    return _Z19func_ov027_020da4d0v()->mUnk_02;
}

s32 func_ov027_020da548(void) {
    return _Z19func_ov027_020da4d0v()->mUnk_03;
}

struct Unkov027_020da558_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
};

struct Unkov027_020da558_3 *func_ov027_020da558(void) {
    return (Unkov027_020da558_3 *) (_Z19func_ov027_020da4d0v()->mUnk_24);
}

s32 func_ov027_020da568(void) {
    return _Z19func_ov027_020da4d0v()->mUnk_2c;
}

s32 func_ov027_020da578(void) {
    return _Z19func_ov027_020da4d0v()->mUnk_30;
}

s32 func_ov027_020da588(void) {
    return _Z19func_ov027_020da4d0v()->mUnk_38;
}

s32 func_ov027_020da598(void) {
    return _Z19func_ov027_020da4d0v()->mUnk_3c;
}

struct Unkov027_020da5a8_4 {
    /* 00 */ u8 pad_00[0x44];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x8];
    /* 50 */ s32 mUnk_50;
    /* 54 */ u32 mUnk_54;
};

struct Unkov027_020da5a8_4 *func_ov027_020da5a8(void) {
    return (Unkov027_020da5a8_4 *) (_Z19func_ov027_020da4d0v()->mUnk_28);
}

s32 func_ov027_020da5cc(void) {
    return _Z19func_ov027_020da4d0v()->mUnk_14;
}

void func_ov027_020da5dc(s32 a0) {
    _Z19func_ov027_020da4d0v()->mUnk_14 = a0;
}

void func_ov027_020da604(s32 a0) {
    _Z19func_ov027_020da4d0v()->mUnk_20 = a0;
}

// non-matching: order: 1 word differs (first +0x8)
s32 func_ov027_020da618(void) {
    return (int) (_Z19func_ov027_020da4d0v() + 0x90);
}
