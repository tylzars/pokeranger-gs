#pragma once

#include "types.h"
#include "main/code_02009e6c.h"
#include "main/code_02022580.h"

struct Unk0204e1ccY;
struct Unk0204de5c;
struct Unk01ff8050B;
struct Unk0200ac1c;
struct Unk0201973c;
struct Unk0201973cB;
struct Unk0202272c;
struct Unk0204d278;
struct Unk0204dbd0Z;
struct Unk020b97ee;
class CCommuFieldUpperNormal;

struct Unk0201973cB {
    /* 000 */ u8 pad_00[0x3c8];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ u8 pad_3cc[0x8];
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ struct Unk0200ac1c mUnk_3d8[24];
    /* f18 */ s32 mUnk_f18[24];
    /* f78 */ s32 mUnk_f78[63];
};

struct Unk0201973c {
    /* 000 */ u8 pad_00[0x6c];
    /* 06c */ s32 mUnk_6c[24];
    /* 0cc */ s32 mUnk_cc[24];
    /* 12c */ s32 mUnk_12c[24];
    /* 18c */ s32 mUnk_18c[24];
    /* 1ec */ s32 mUnk_1ec[36];
    /* 27c */ struct Unk0201973cB mUnk_27c[2];
};

struct Unk0204dbd0Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ u16 mUnk_08;
};

struct Unk020b97ee {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
};

extern struct Unk020b97ee data_020b97ee[];
extern struct Unk0202272c data_020bcf34;

void func_0204d88c(struct Unk0204d278 *a0, s32 a1, s32 a2, s32 a3);
void func_0204de5c(struct Unk0204de5c *a0, s32 a1);
s32 func_0204decc(struct Unk01ff8050B **a0);
struct Unk0204cd84_2;
struct Unk0204e2d8Z;

void func_0204da00(struct Unk0204cd84_2 *a0);
void func_0204dcd0(struct Unk0204cd84_2 *a0, s32 a1);
void func_0204e2d8(s32 a0, struct Unk0204e2d8Z **a1);
s32 func_0204df20(CCommuFieldUpperNormal *a0);
void func_0204df28(s32 a0);
s32 func_0204e0f8(CCommuFieldUpperNormal *a0, s32 a1);
void func_0204e1cc(struct Unk0204e1ccY *a0, s32 a1, s32 a2);
