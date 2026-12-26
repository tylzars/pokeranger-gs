#pragma once

#include "types.h"
#include "code_02085794.h"
#include "code_02085554.h"
#include "code_020865dc.h"
#include "code_020858dc.h"
#include "main/code_0204872c.h"

struct Unk02044664Z;
struct Unk020499a0;
struct Unk020ba700;

struct Unk02044664Z {
    /* 0 */ s32 pad_00[48];
};

struct Unk020499a0 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a[6];
    /* 10 */ u16 mUnk_10;
};

struct Unk020ba700 {
    /* 0 */ u8 mUnk_00[6];
};

extern const char *data_020a5600[11];
extern const char *data_020a562c[23];
extern const char *data_020a5688[27];
extern WMBssDesc data_020b7ccc[];
extern s32 data_020b99b8[];
extern u16 data_020ba680[];
extern ParentParameter data_020ba6c0;
extern struct Unk020ba700 data_020ba700[] __attribute__((aligned(32)));
extern WMDataSharing data_020baa20;
extern u8 data_020bba80[] __attribute__((aligned(32)));
extern u8 data_020bbc40[] __attribute__((aligned(32)));

void func_02049388(WMBssDesc *a0);
void func_020495b8(s32 a0);
s32 func_0204970c(struct Unk020499a0 *a0);
s32 func_02049728(void);
const char *func_02049770(u32 a0, s32 a1);
void func_0204978c(int a0);
void func_020497f0(int a0);
s32 func_0204980c(void);
void func_0204984c(WirelessMessage *a0);
s32 func_020498b0(void);
void func_02049910(WirelessMessage *a0);
s32 func_02049948(void);
void func_020499a0(struct Unk020499a0 *a0);
s32 func_02049b5c(void);
void func_02049bf0(WirelessMessage *a0);
