#pragma once

#include "main/code_02022000.h"
#include "types.h"

struct Unk0205f25c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x15];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 pad_1c[0x7];
    /* 23 */ s8 mUnk_23;
    /* 24 */ s8 mUnk_24;
    /* 25 */ s8 mUnk_25;
    /* 26 */ u8 pad_26[0x8];
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 pad_30[0xf];
    /* 3f */ u8 mUnk_3f;
    /* 40 */ u8 pad_40[0x2];
    /* 42 */ u16 mUnk_42;
    /* 44 */ u8 pad_44[0x6];
    /* 4a */ s8 mUnk_4a;
    /* 4b */ s8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
};

struct Unk0205f2b4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x3];
    /* 09 */ s8 mUnk_09;
    /* 0a */ s8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ s8 mUnk_0e;
    /* 0f */ s8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 pad_13[0x4];
    /* 17 */ s8 mUnk_17;
    /* 18 */ s8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
};

struct Unk0205f30c {
    /* 00 */ s32 mUnk_00;
};

struct Unk0205f450 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ u64 mUnk_08;
};

class UnkStruct_020bd37c : public UnkStruct_0202272c {
public:
    Unk0205f25c *func_0205f25c(s32 a1);
};

class UnkStruct_020bd3a4 : public UnkStruct_0202272c {
public:
    Unk0205f2b4 *func_0205f2b4(s32 a1);
};

class UnkStruct_020bd3cc : public UnkStruct_0202272c {
public:
    Unk0205f30c *func_0205f30c(s32 a1);
};

class UnkStruct_020bd444 : public UnkStruct_0202272c {
public:
    void func_0205f40c();
    void func_0205f41c(u32 a1);
    Unk0205f450 *func_0205f450(s32 a1);
};

class UnkStruct_020bd46c : public UnkStruct_0202272c {
public:
    void func_0205f47c(u32 a1);
};

extern UnkStruct_020bd37c data_020bd37c;
extern UnkStruct_020bd3a4 data_020bd3a4;
extern UnkStruct_020bd3cc data_020bd3cc;
extern UnkStruct_020bd444 data_020bd444;
extern UnkStruct_020bd46c data_020bd46c;
