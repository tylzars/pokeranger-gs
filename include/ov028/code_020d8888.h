#pragma once

#include "types.h"
#include "main/code_0200da64.h"
#include "ov028/code_020d4e70.h"

class UnkStruct_020d9010;
struct Unkov028_020d42a8Y;
struct Unkov028_020d42a8Z;
struct Unkov028_020d8e0cZ;
struct Unkov028_020d8e78B;
struct Unkov028_020d8f14B;
struct Unkov028_020d8fd8Z;
struct Unkov028_020d9020B;

class UnkStruct_020d8e68 {
public:
    virtual void func_v0(struct Unkov028_020d8e78B *a1);
    virtual void func_v1(struct Unkov028_020d8f14B *a1);
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(struct Unkov028_020d8fd8Z *a1);

    /* 4 */ s32 mUnk_04;
};

class UnkStruct_020d9010 {
public:
    virtual void func_v0(struct Unkov028_020d9020B *a1);
    virtual void func_v1(struct Unkov028_020d8fd8Z *a1);
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();

    /* 4 */ s32 mUnk_04;
};

struct Unkov028_020d42a8Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u32 mUnk_04;
    /* 8 */ struct Unkov028_020d42a8Z ***mUnk_08;
};

struct Unkov028_020d42a8Z {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

struct Unkov028_020d8e0cZ {
    /* 000 */ s32 pad_00[95];
    /* 17c */ struct Unk0200e724Z mUnk_17c;
    /* 1b4 */ u8 pad_1b4[0x24];
    /* 1d8 */ struct Unkov028_020d42a8Y *mUnk_1d8;
};

struct Unkov028_020d8fd8Z {
    /* 000 */ s32 pad_00[94];
    /* 178 */ s32 *mUnk_178;
    /* 17c */ struct Unk0200e724Z mUnk_17c;
    /* 1b4 */ struct Unkov028_020d59fcZ mUnk_1b4;
    /* 1c0 */ u8 pad_1c0[0x18];
    /* 1d8 */ struct Unkov028_020d42a8Y *mUnk_1d8;
};

s32 func_ov028_020d8bf8(s32 a0);
s32 func_ov028_020d8e50(s32 a0);
void func_ov028_020d900c(void);
void func_ov028_020d91f4(UnkStruct_020d9010 *a0, struct Unkov028_020d8fd8Z *a1);
void func_ov028_020d9220(void);
