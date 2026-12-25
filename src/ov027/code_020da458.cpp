#include "types.h"
#include "code_020848b4.h"
#include "code_020da510.h"
#include "code_020da500.h"
#include "ov027/code_020da180.h"
#include "ov027/code_020da458.h"

extern u8 data_ov027_020eaa60[];
extern u8 data_ov027_020eacdc[];

u8 data_ov027_020eaa60[64] = {0, 0, 0,    0, 0, 0, 0, 0, 0x31, 1, 0x40, 0, 0, 0, 1, 0, 9, 0, 0, 0, 0, 0,
                              0, 0, 0xc8, 0, 0, 0, 0, 0, 0,    0, 0,    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
                              0, 0, 0,    0, 0, 0, 0, 0, 0x40, 0, 0x40, 0, 0, 0, 0, 0, 0, 0, 0, 0};
u8 data_ov027_020eacdc[236];

void func_ov027_020da458(void) {
    Unkov027_020eacdc *v2;

    func_ov027_020da510(0xc);
    switch (func_ov027_020da4dc()) {
        case 0:
        case 1:
            func_020848b4();
            func_ov027_020da604(1);
            break;
        case 9:
            if (func_ov027_020da5cc() != 0) {
                return;
            }
            v2 = (Unkov027_020eacdc *) func_ov027_020da4d0();
            func_ov027_020dae00();
            v2->mUnk_1c = 1;
            break;
    }
}

s32 func_ov027_020da4b4(void) {
    return func_ov027_020da4d0()->mUnk_20;
}

ParentParameter *func_ov027_020da4c4(void) {
    return (ParentParameter *) data_ov027_020eaa60;
}

struct Unkov027_020eacdc *func_ov027_020da4d0(void) {
    return (struct Unkov027_020eacdc *) data_ov027_020eacdc;
}

u32 func_ov027_020da4dc(void) {
    return *(u8 *) func_ov027_020da4d0();
}

Unkov027_020eacdc *func_ov027_020da4ec(s32 a0) {
    Unkov027_020eacdc *v1;

    v1 = (Unkov027_020eacdc *) func_ov027_020da4d0();
    v1->mUnk_00 = a0;
    return v1;
}

u8 DWCi_GetConnectionAID(void) {
    return ((u8 *) func_ov027_020da4d0())[1];
}

Unkov027_020eacdc *func_ov027_020da510(s32 a0) {
    Unkov027_020eacdc *v1;

    v1 = (Unkov027_020eacdc *) func_ov027_020da4d0();
    v1->mUnk_01 = a0;
    return v1;
}

s32 func_ov027_020da524(void) {
    return func_ov027_020da4d0()->mUnk_02;
}

struct Unkov027_020eacdc *func_ov027_020da534(s32 a0) {
    struct Unkov027_020eacdc *p = func_ov027_020da4d0();

    ((Unkov027_020eacdc *) p)->mUnk_02 = a0;
    return p;
}

s32 func_ov027_020da548(void) {
    return func_ov027_020da4d0()->mUnk_03;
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
    return (Unkov027_020da558_3 *) (func_ov027_020da4d0()->mUnk_24);
}

s32 func_ov027_020da568(void) {
    return func_ov027_020da4d0()->mUnk_2c;
}

s32 func_ov027_020da578(void) {
    return func_ov027_020da4d0()->mUnk_30;
}

s32 func_ov027_020da588(void) {
    return func_ov027_020da4d0()->mUnk_38;
}

s32 func_ov027_020da598(void) {
    return func_ov027_020da4d0()->mUnk_3c;
}

struct Unkov027_020da5a8_4 {
    /* 00 */ u8 pad_00[0x44];
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x8];
    /* 50 */ s32 mUnk_50;
    /* 54 */ u32 mUnk_54;
};

struct Unkov027_020da5a8_4 *func_ov027_020da5a8(void) {
    return (Unkov027_020da5a8_4 *) (func_ov027_020da4d0()->mUnk_28);
}

struct Unkov027_020eacdc *func_ov027_020da5b8(s32 a0) {
    struct Unkov027_020eacdc *p = func_ov027_020da4d0();

    ((Unkov027_020eacdc *) p)->mUnk_0c = a0;
    return p;
}

s32 func_ov027_020da5cc(void) {
    return func_ov027_020da4d0()->mUnk_14;
}

void func_ov027_020da5dc(s32 a0) {
    func_ov027_020da4d0()->mUnk_14 = a0;
}

struct Unkov027_020eacdc *func_ov027_020da5f0(s32 a0) {
    struct Unkov027_020eacdc *p = func_ov027_020da4d0();

    ((Unkov027_020eacdc *) p)->mUnk_18 = a0;
    return p;
}

void func_ov027_020da604(s32 a0) {
    func_ov027_020da4d0()->mUnk_20 = a0;
}

s32 func_ov027_020da618(void) {
    return (s32) ((u8 *) func_ov027_020da4d0() + 0x90);
}

struct Unk020d949cD *func_ov027_020da628(void) {
    return (struct Unk020d949cD *) func_ov027_020da618();
}

struct Unkov027_020d8b60Z *func_ov027_020da634(void) {
    return (struct Unkov027_020d8b60Z *) func_ov027_020da618();
}
