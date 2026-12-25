#pragma once

#include "types.h"
#include "main/code_020422a4.h"

struct Unk0202272c;
struct Unk020441bcT;
struct Unk020441bcU;
struct Unk020441bcV;
struct Unk020441bcY;
struct Unk020441bcZ;
struct Unk020b86c0;
struct Unk020b87c0;
class UnkStruct_020422a4;

struct Unk020441bcU {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0xc];
};

struct Unk020441bcT {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unk020441bcU mUnk_04[4];
    /* 3c */ s32 pad_3c[1];
};

struct Unk020441bcV {
    /* 0 */ s32 mUnk_00[16];
};

struct Unk020441bcY {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x10];
    /* 16 */ u8 mUnk_16;
};

struct Unk020441bcZ {
    /* 000 */ s32 pad_00[117];
    /* 1d4 */ struct Unk0202272c *mUnk_1d4;
};

struct Unk020b86c0 {
    /* 00 */ u8 pad_00[0x9a];
    /* 9a */ u16 mUnk_9a;
};

struct Unk020b87c0 {
    /* 00 */ u8 pad_00[0x60];
    /* 60 */ s16 mUnk_60;
};

extern s32 data_020a4bcc[];
extern s32 data_020a4bf0[];
extern s32 data_020a4c14[];
extern s32 data_020a4c40[];
extern s32 data_020a4c6c[];
extern s32 data_020a4ca0[];
extern struct Unk020b86c0 data_020b86c0;
extern s32 data_020b8770[];
extern s32 data_020b98c4;
extern s8 data_020b98e5;
extern struct Unk020b8780 data_020b8780[];
extern struct Unk020b87c0 data_020b87c0;
extern struct Unk020b8838 data_020b8838[];
extern struct Unk020441bcV data_020b9110[];
extern u8 data_020b911c[];
extern u8 data_020b93c8[];

void func_02043c74(u8 a0, u16 a1);
void func_02043cb0(void *a0);
void func_02043cd8(UnkStruct_020422a4 *a0);
void func_02043d38(UnkStruct_020422a4 *a0);
void func_02043db4(UnkStruct_020422a4 *a0);
void func_02043e30(UnkStruct_020422a4 *a0);
s32 func_02043e98(s32 a0, s32 a1);
void func_02043f14(s32 a0, u8 a1, s32 a2);
void func_02043f8c(void);
void func_02043fe8(UnkStruct_020422a4 *a0);
void func_02044024(UnkStruct_020422a4 *a0, s32 a1);
void func_02044060(UnkStruct_020422a4 *a0, s32 a1, s32 a2);
void func_020440b4(UnkStruct_020422a4 *a0, s32 a1);
void func_020440f0(UnkStruct_020422a4 *a0, s32 a1);
s32 func_02044134(s32 a0, s32 a1, s32 a2);
void func_0204413c(UnkStruct_020422a4 *a0, u16 a1);
void func_0204416c(UnkStruct_020422a4 *a0, s32 a1, s32 a2);
s32 func_020441bc(struct Unk020441bcZ *a0, s32 a1);

struct Unk020b87b0 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 pad_05[0x7];
    /* 0c */ u8 mUnk_0c[4];
    /* 10 */ u16 mUnk_10[4];
};

extern struct Unk020b87b0 data_020b87b0[];
