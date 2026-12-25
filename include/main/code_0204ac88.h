#pragma once

#include "types.h"
#include "code_02085794.h"
#include "code_02085554.h"
#include "code_02086c98.h"
#include "main/code_020422a4.h"

struct Unk02002150Z;
struct Unk0202272c;
struct Unk0204b1b4;
struct Unk0204b68c;
class UnkStruct_0204b7b4;
struct Unk0204b7b4;
struct Unk0204b8c4Y;
struct Unk0204b8c4Z;
struct Unk020a5ff4;
struct Unk020ba620;
struct Unk020ba700;

struct Unk0204b1b4 {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk0204b8b8 {
    /* 00 */ u8 pad_00[0x68];
    /* 68 */ u8 mUnk_68;
    /* 69 */ u8 mUnk_69;
};

struct Unk0204b8c4Z {
    /* 0 */ u16 mUnk_00[8];
};

struct Unk0204b8c4Y {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s16 mUnk_18[8];
    /* 28 */ struct Unk0204b8c4Z mUnk_28[1];
};

struct Unk020a5ff4B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unk020a5ff4 {
    /* 0 */ struct Unk020a5ff4B (*mUnk_00)[9];
    /* 4 */ s32 mUnk_04;
};

struct Unk020a7250 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

extern u8 data_020a5824[];
extern u8 data_020a583c[];
extern u8 data_020a5a48[];
extern u8 data_020a5a64[];
extern u8 data_020a5a80[];
extern struct Unk020a5ff4B data_020a5a9c[2][9];
extern struct Unk020a5ff4B data_020a5ae4[4][9];
extern struct Unk020a5ff4B data_020a5b74[4][9];
extern struct Unk020a5ff4B data_020a5c04[4][9];
extern struct Unk020a5ff4B data_020a5c94[4][9];
extern struct Unk020a5ff4B data_020a5d24[5][9];
extern struct Unk020a5ff4B data_020a5dd8[5][9];
extern struct Unk020a5ff4B data_020a5e8c[5][9];
extern struct Unk020a5ff4B data_020a5f40[5][9];
extern struct Unk020a5ff4B data_020a60bc[6][9];
extern struct Unk020a5ff4B data_020a6194[6][9];
extern struct Unk020a5ff4B data_020a626c[6][9];
extern struct Unk020a5ff4B data_020a6344[6][9];
extern struct Unk020a5ff4B data_020a641c[6][9];
extern struct Unk020a5ff4B data_020a64f4[7][9];
extern struct Unk020a5ff4B data_020a65f0[7][9];
extern struct Unk020a5ff4B data_020a66ec[7][9];
extern struct Unk020a5ff4B data_020a67e8[8][9];
extern struct Unk020a5ff4B data_020a6908[8][9];
extern struct Unk020a5ff4B data_020a6a28[9][9];
extern struct Unk020a5ff4B data_020a6b6c[9][9];
extern struct Unk020a5ff4B data_020a6cb0[10][9];
extern struct Unk020a5ff4B data_020a6e18[10][9];
extern struct Unk020a5ff4B data_020a6f80[10][9];
extern struct Unk020a5ff4B data_020a70e8[10][9];
extern struct Unk020a5ff4 data_020a5ff4[25];
extern struct Unk020a7250 data_020a7250[];
extern WMDataSet data_020ba820;
extern u8 data_020bc000[];
extern struct Unk0202272c data_020bcf0c;
#ifdef __cplusplus
extern "C" {
#endif
void DC_WaitWriteBufferEmpty(void);
#ifdef __cplusplus
}
#endif

s32 func_0204ac88(s32 a0);
s32 func_0204ad64(void);
struct Unk020ba620 *func_0204adb4(void);
void func_0204ae08(WirelessMessage *a0);
s32 func_0204ae28(void);
s32 func_0204ae78(void);
void func_0204aea8(WirelessMessage *a0);
s32 func_0204aee0(void);
void func_0204af10(WirelessMessage *a0);
s32 func_0204af64(s32 a0, s32 a1, s32 a2);
s32 func_0204b0a4(s32 a0, WMBssDesc *a1);
void func_0204b1a4(s32 (*a0)(...));
struct Unk0204b1b4 *func_0204b1b4(s32 a0);
s32 func_0204b1d4(void *a0);
void func_0204b234(void);
void func_0204b27c(void);
s32 func_0204b3c0(void);
s32 func_0204b41c(void);
struct Unk020ba700 *func_0204b42c(s32 a0);
void func_0204b440(s32 (*a0)(...));
void func_0204b450(void);
void func_0204b478(s32 a0);
void func_0204b484(UnkStruct_0204b7b4 *a0, s32 a1, s32 a2, s32 a3);
s32 func_0204b698(UnkStruct_0204b7b4 *a0, s32 a1, s32 a2);
s32 func_0204b72c(UnkStruct_0204b7b4 *a0, s32 a1);
struct Unk020a5ff4B *func_0204b7cc(UnkStruct_0204b7b4 *a0, s32 a1, s32 a2);
UnkStruct_0204b7b4 *func_0204b7ec(UnkStruct_0204b7b4 *a0);
void func_0204b810(s32 a0);
void func_0204b814(struct Unk02002150Z *a0);
void func_0204b820(void *a0, s32 a1);
void *func_0204b854(struct Unk0202272c *a0, s32 a1);
s32 func_0204b860(struct Unk0202272c *a0);
void func_0204b880(struct Unk0202272c *a0);
void func_0204b884(void *a0, s32 a1);
void *func_0204b8b8(struct Unk0202272c *a0, s32 a1);
s32 func_0204b8c4(struct Unk0202272c *a0, s32 a1, s32 a2);
