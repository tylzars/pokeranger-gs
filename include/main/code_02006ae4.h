#pragma once

#include "types.h"
#include "main/code_02005e20.h"
#include "main/code_02006cf8.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"

struct Unk02006c4c;
struct Unk0200724cB;
struct Unk0200726cX;
struct Unk0200726cZ;
struct Unk0200747c;
struct Unk0200747cB;
struct Unk02007ae8;
struct Unk02007af4;
struct Unk02026704Y;
struct Unk02026704Z;
struct Unk02096b44;
struct Unk02096b44B;

struct Unk02006c4c {
    union {
        /* 0 */ s32 mUnk_00;
        struct {
            u32 mUnk_00_0 : 8;  // y
            u32 mUnk_00_8 : 6;
            u32 mUnk_00_14 : 2; // shape
            u32 mUnk_00_16 : 9; // x
            u32 mUnk_00_25 : 5;
            u32 mUnk_00_30 : 2; // size
        };
    };
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
};

struct Unk0200724cB {
    /* 00 */ struct Unk02006c4c *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk0200726cZ {
    /* 0 */ s32 mUnk_00[3][4];
};

struct Unk0200726cX {
    /* 0 */ struct Unk0200726cZ mUnk_00;
};

struct Unk0200747c {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ u8 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk02096b44B {
    /* 0 */ s32 mUnk_00[7];
};

struct Unk02007ae8 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24[1];
};

struct Unk02007af4 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24[1];
};

struct Unk02026704Y {
    /* 00 */ struct Unk02026704Z *mUnk_00;
    /* 04 */ s32 pad_04[29];
    /* 78 */ struct Unk02026704Y *mUnk_78;
};

struct Unk02026704Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 pad_14[16];
    /* 54 */ s32 (*mUnk_54)(...);
};

struct Unk02096b44 {
    /* 0 */ struct Unk02096b44B mUnk_00;
};

extern struct Unk0200726cX data_02096b14;
extern struct Unk02096b44 data_02096b44;
s32 func_0206bc04(Unk0206af0cC *a0, s32 a1, s32 a2, s32 a3, s32 a4);
s32 func_0206bdf4(struct Unk02006c4c *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);

void *func_02006b38(void *a0, s32 a1);
u16 *func_02006bac(void *a0, s32 a1);
void func_02006c4c(struct Unk02006c4c *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
void **func_02006cf8(void **a0);
void **func_02006d08(void **a0);
void func_02006d98(void *a0);
void func_02006de4(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11,
                   s32 a12, s32 a13, s32 a14);
void func_02007228(UnkStruct_02006cf8 *a0, s32 a1, s32 a2, s32 a3);
void func_0200724c(UnkStruct_02006cf8 *a0, s32 a1, s32 a2);
void func_0200747c(struct Unk0200747c *a0, struct Unk0200747cB *a1, s32 a2, s32 a3, s32 a4, s32 a5, u8 *a6, s32 a7);
void func_02007638(struct Unk0200747c *a0);
void func_02007660(struct Unk0200747c *a0);
void func_02007694(struct Unk0200747c *a0);
void func_020076f8(struct Unk0200747c *a0);
void func_02007734(struct Unk0200747c *a0);
