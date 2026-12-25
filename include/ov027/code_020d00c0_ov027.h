#pragma once

#include "types.h"
#include "code_020d00c0.h"
#include "code_020d0164.h"
#include "code_020d05fc.h"
#include "code_020d070c.h"
#include "code_020d0848.h"

struct Unkov027_020d00c0;
struct Unkov027_020d0234Z;
struct Unkov027_020d03ac;
struct Unkov027_020d03acB;
struct Unkov027_020d03acZ;
struct Unkov027_020d05d8;
struct Unkov027_020d05fc;
struct Unkov027_020d067c;
struct Unkov027_020d070c;
struct Unkov027_020d0848;
struct Unkov027_020d093c;
struct Unkov027_020d0c50;
struct Unkov027_020eac80;

struct Unkov027_020d0234Z {
    /* 0000 */ s32 pad_00[1010];
    /* 0fc8 */ u8 mUnk_fc8;
    /* 0fc9 */ u8 pad_fc9[0x1a7];
    /* 1170 */ u8 mUnk_1170;
};

struct Unkov027_020d093c {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 mUnk_08[0x4];
};

struct Unkov027_020d03ac {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a[8];
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 pad_14[0x22];
    /* 36 */ u16 mUnk_36;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x8];
    /* 48 */ struct Unkov027_020d093c mUnk_48;
};

struct Unkov027_020d03acZ {
    /* 0000 */ s32 pad_00[1116];
    /* 1170 */ u8 mUnk_1170;
};

struct Unkov027_020d05d8 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unkov027_020d05fc {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unkov027_020d067c {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unkov027_020d070c {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unkov027_020d0848 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unkov027_020eac80 {
    /* 0 */ s32 (*mUnk_00)(...);
    /* 4 */ struct Unkov027_020d03acB *mUnk_04;
    /* 8 */ s32 mUnk_08;
};

extern s32 data_ov027_020ea954[];
extern u8 data_ov027_020ea97c[];
extern u8 data_ov027_020ea984[];
extern u8 data_ov027_020ea988[];
extern struct Unkov027_020eac80 data_ov027_020eac80;

s32 func_ov027_020d0234(void);
void func_ov027_020d03ac(struct Unkov027_020d03ac *a0);
s32 func_ov027_020d05b0(void);
void func_ov027_020d05d8(struct Unkov027_020d05d8 *a0);
s32 func_ov027_020d06c0(void);
s32 func_ov027_020d0818(void);
s32 func_ov027_020d0c74(void);
s32 func_ov027_020d0d4c(void);
