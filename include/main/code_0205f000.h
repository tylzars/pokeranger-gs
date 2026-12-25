#pragma once

#include "main/code_02022000.h"
#include "types.h"

struct Unk0205f25c {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

struct Unk0205f450 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

class UnkStruct_020bd37c : public UnkStruct_0202272c {
public:
    Unk0205f25c *func_0205f25c(s32 a1);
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
extern UnkStruct_020bd444 data_020bd444;
extern UnkStruct_020bd46c data_020bd46c;
