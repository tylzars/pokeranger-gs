#pragma once

#include "types.h"
#include "code_0206abb0.h"

struct Unk0206af0cC;
struct Unk02007b08D;
struct Unk0200b2c0;
struct Unk01ff8050B;
struct Unk02007b08B;
struct Unk02007ba8;
struct Unk02007ba8C;
struct Unk02008174;
struct Unk020081b8;

struct Unk02007b08 {
    Unk02007b08();
    ~Unk02007b08();
    /* 00 */ struct Unk02007b08B *mUnk_00;
    /* 04 */ struct Unk02007b08B *mUnk_04;
    /* 08 */ struct Unk02007ba8 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x4];
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200b2c0 *mUnk_1c;
    /* 20 */ struct Unk02007b08D *mUnk_20;
    /* 24 */ s32 mUnk_24[10];
    /* 4c */ s32 mUnk_4c[10];
    /* 74 */ u8 *mUnk_74;
    /* 78 */ u8 *mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ char mUnk_80[0x18];
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
    /* b0 */ s32 mUnk_b0;
    /* b4 */ s32 mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ s32 mUnk_d8;
    /* dc */ s32 mUnk_dc;
    /* e0 */ s32 mUnk_e0[10];
};

struct Unk02007b08D {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02007ba8 {
    /* 0 */ Unk0206af0cC *mUnk_00;
    /* 4 */ NNSG2dFont *mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02007b08B {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ u8 pad_04[0x10];
    /* 14 */ struct Unk01ff8050B *mUnk_14;
    /* 18 */ struct Unk02007ba8 mUnk_18;
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x4];
};

struct Unk0206af0cC;

struct Unk02008174 {
    /* 00 */ u8 pad_00[0x74];
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0x24];
    /* 9c */ s32 mUnk_9c;
    /* a0 */ u8 pad_a0[0x4];
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ s32 mUnk_ac;
    /* b0 */ u8 pad_b0[0x18];
    /* c8 */ s32 mUnk_c8;
    /* cc */ s32 mUnk_cc;
    /* d0 */ s32 mUnk_d0;
    /* d4 */ s32 mUnk_d4;
    /* d8 */ u8 pad_d8[0x4];
    /* dc */ s32 mUnk_dc;
};

struct Unk020081b8 {
    /* 00 */ u8 pad_00[0x9c];
    /* 9c */ s32 mUnk_9c;
};

struct Unk0206af0cC;

void func_02007794(struct Unk0200747c *a0);
void func_020077f4(struct Unk0200747c *a0, struct Unk0200747cB *a1, s32 a2, s32 a3, s32 a4, s32 a5, u8 *a6);
void func_020078c8(struct Unk0200747c *a0);
void func_020078f0(struct Unk0200747c *a0, struct Unk0200747cB *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
u8 *func_02007a30(struct Unk0200747c *a0, struct Unk0200747cB *a1, const s8 *str, s32 target);
void func_02007ae8(struct Unk0200747c *a0, s32 a1, s32 a2);
s32 func_02007af4(struct Unk0200747c *a0, s32 a1);
void func_02007b08(struct Unk02007b08 *a0, struct Unk02007b08B *a1, s32 a2, s32 a3);
void func_02007b9c(struct Unk02007b08 *a0, struct Unk0200b2c0 *a1, struct Unk02007b08D *a2);
s32 func_02007c64(struct Unk02007b08 *a0);
void func_02007ba8(struct Unk02007b08 *a0, s32 a1, s32 a2, s32 a3, void *a4);
void func_02007c28(struct Unk02007b08 *a0);
s32 func_02007f78(struct Unk02007b08 *a0, s32 a1);
s32 func_0200810c(struct Unk02007b08 *a0);
s32 func_02008174(struct Unk02008174 *a0);
s32 func_020081b8(struct Unk020081b8 *a0);
s32 func_020081c8(struct Unk02007b08 *a0);
s32 func_02008230(struct Unk02007b08 *a0);
s32 func_0200827c(struct Unk02007b08 *a0);
s32 func_020082a8(struct Unk02007b08 *a0);
s32 func_02008368(struct Unk02007b08 *a0);
s32 func_020083a8(struct Unk02007b08 *a0);
s32 func_0200840c(struct Unk02007b08 *a0);
