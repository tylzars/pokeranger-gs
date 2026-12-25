#pragma once

#include "types.h"

struct Unkov003_0211e230_24;
#include "ov003/code_020d3f24.h"

struct Unkov003_020d43e4;
struct Unkov003_020d6144Y;
struct Unkov003_020dcb58A;
struct Unkov003_020e43ecV;
struct Unkov003_020e43ecW;
struct Unkov003_020e43ecX;
struct Unkov003_020e43ecY;
struct Unkov003_020e43ecZ;
struct Unkov003_020e45d8;
struct Unkov003_020e472cY;
struct Unkov003_020e472cZ;
struct Unkov003_020e4824B;
struct Unkov003_020e4824C;
struct Unkov003_020e8750Y;

struct Unkov003_020e43ecX {
    /* 000 */ struct Unkov003_020e43ecY *mUnk_00;
    /* 004 */ s32 pad_04[87];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
};

struct Unkov003_020e43ecV {
    /* 0000 */ s32 pad_00[77];
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 pad_13c[3349];
    /* 3590 */ struct Unkov003_020e43ecZ *mUnk_3590;
    /* 3594 */ s32 pad_3594[8];
    /* 35b4 */ s32 mUnk_35b4;
    /* 35b8 */ s32 pad_35b8[69];
    /* 36cc */ s32 mUnk_36cc;
    /* 36d0 */ s32 pad_36d0[37];
    /* 3764 */ struct Unkov003_020e43ecX mUnk_3764;
    /* 38cc */ s32 pad_38cc[378];
    /* 3eb4 */ struct Unkov003_020e43ecW *mUnk_3eb4;
    /* 3eb8 */ u8 pad_3eb8[0x601];
    /* 44b9 */ u8 mUnk_44b9;
    /* 44ba */ u8 mUnk_44ba;
    /* 44bb */ u8 mUnk_44bb;
};

struct Unkov003_020e43ecW {
    /* 0 */ s32 pad_00[3];
    /* c */ s32 (*mUnk_0c)(...);
};

struct Unkov003_020e43ecY {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 pad_10[5];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_020e43ecZ {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 pad_10[1];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 pad_18[3];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_020e45d8 {
    Unkov003_020e45d8();
    ~Unkov003_020e45d8();
    /* 00 */ s32 mUnk_00[6];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 mUnk_20;
};

struct Unkov003_020e472cY {
    /* 00 */ struct Unkov003_020e472cZ **mUnk_00[8];
    /* 20 */ struct Unkov003_020e8750Y *mUnk_20;
};

struct Unkov003_020e472cZ {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 (*mUnk_04)(...);
};

struct Unkov003_020e4824B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct Unkov003_020e4824C {
    /* 000 */ u8 pad_00[0x164];
    /* 164 */ struct Unkov003_020d43e4 mUnk_164;
    /* 16c */ u8 mUnk_16c;
};

struct Unkov003_020e8750Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x3];
    /* b */ u8 mUnk_0b;
    /* c */ u8 pad_0c[0x1];
    /* d */ u8 mUnk_0d[4];
    /* 11 */ u8 mUnk_11[7];
};

void func_ov003_020e43ec(struct Unkov003_020e43ecV *a0);
void func_ov003_020e4614(struct Unkov003_0211e230 *a0, s32 a1, struct Unkov003_020dcb58A *a2);
void func_ov003_020e472c(struct Unkov003_020e472cY *a0);
void func_ov003_020e47c0(struct Unkov003_0211e230_24 *a0);
struct Unkov003_020d6144Y **func_ov003_020e4820(struct Unkov003_020d6144Y **a0);
void func_ov003_020e4824(struct Unkov003_020e4824C **a0, s32 a1, struct Unkov003_020e4824B *a2, s32 a3);
void func_ov003_020e461c(struct Unkov003_0211e230_24 *a0, s32 a1, s32 a2, s32 a3);
