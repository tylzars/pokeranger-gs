#pragma once

#include "types.h"
#include "main/oam_entry.h"

struct OamEntry;
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006cf8.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"

class COBJText;
struct Unk0200724cB;
struct Unk0200726cZ;
struct TextPrinter;
struct Unk0200747cB;

struct Unk0200724cB {
    /* 00 */ OamEntry *mUnk_00;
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

extern "C" s32 NNS_G2dArrangeOBJ1D(struct OamEntry *oam, s32 areaWidth, s32 areaHeight, s32 originX, s32 originY,
                                   s32 color, s32 charName, s32 vramMode);

void func_02006c4c(OamEntry *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
void **func_02006cf8(void **a0);
void **func_02006d08(void **a0);
void func_02006de4(COBJText *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10,
                   s32 a11, s32 a12, s32 a13, s32 a14);
void func_0200747c(struct TextPrinter *a0, struct Unk0200747cB *a1, s32 a2, s32 a3, s32 a4, s32 a5, u8 *a6, s32 a7);
void func_02007638(struct TextPrinter *a0);
void func_02007660(struct TextPrinter *a0);
void func_02007694(struct TextPrinter *a0);
void func_020076f8(struct TextPrinter *a0);
void func_02007734(struct TextPrinter *a0);
