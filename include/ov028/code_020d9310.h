#pragma once

#include "types.h"
#include "ov028/code_020d8888.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "ov028/code_020db7a4.h"
#include "main/code_0200ab40.h"

struct Unk0200a910;
class UnkStruct_020d982c;
struct Unkov028_020d42a8Y;
struct Unkov028_020d795c;
struct Unkov028_020d98e8B;
struct Unkov028_020d9968B;
struct Unkov028_020db9d8;

struct Unkov028_020db960 {
    Unkov028_020db960();
    ~Unkov028_020db960();

    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200b300 mUnk_04;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
};

struct Unkov028_020db9d8 {
    Unkov028_020db9d8();
    ~Unkov028_020db9d8();
    void func_ov028_020db9d8();
    void func_ov028_020dbaa8(s32 a1);
    void func_ov028_020dbaf0();
    void func_ov028_020dbb7c();
    s32 func_ov028_020dbc7c();
    void func_ov028_020dbef0();
    void func_ov028_020dbfbc();

    /* 000 */ s32 mUnk_00;
    /* 004 */ UnkStruct_0200ab40 mUnk_04[2];
    /* 0f4 */ struct Unkov028_020db960 mUnk_f4[2];
    /* 21c */ struct Unkov028_020dbef0B mUnk_21c[3];
    /* 234 */ struct Unk0200a910 mUnk_234;
    /* 28c */ s32 mUnk_28c;
};

class UnkStruct_020d9224 {
public:
    UnkStruct_020d9224();
    ~UnkStruct_020d9224();
    virtual void func_v0();
    virtual void func_v1(struct Unkov028_020d98e8B *a1, s32 a2);
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(struct Unkov028_020d8fd8Z *a1);

    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unkov028_020db9d8 mUnk_0c;
    /* 29c */ u8 pad_29c[0x40];
    /* 2dc */ s32 mUnk_2dc;
    /* 2e0 */ s32 mUnk_2e0;
};

class UnkStruct_020d982c {
public:
    UnkStruct_020d982c();
    ~UnkStruct_020d982c();
    virtual void func_v0(s32 a1);
    virtual void func_v1(struct Unkov028_020d98e8B *a1);
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();

    /* 4 */ s32 mUnk_04;
};

class UnkStruct_020d9958 {
public:
    UnkStruct_020d9958();
    ~UnkStruct_020d9958();
    void func_ov028_020d9e38(struct Unkov028_020d8fd8Z *a1);
    virtual void func_v0(struct Unkov028_020d9968B *a1);
    virtual void func_v1(struct Unkov028_020d8fd8Z *a1);
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(struct Unkov028_020d8fd8Z *a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov028_020d795c {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x18];
    /* 030 */ u8 mUnk_30[0x424];
    /* 454 */ s32 mUnk_454;
};

struct Unkov028_020d98e8B {
    /* 000 */ u8 pad_00[0x16c];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x54];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x4];
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x8];
    /* 1e0 */ struct Unkov028_020d795c mUnk_1e0;
    /* 638 */ u8 pad_638[0x28];
    /* 660 */ s32 mUnk_660;
    /* 664 */ u8 pad_664[0x4];
    /* 668 */ s32 mUnk_668;
};

class UnkStruct_ov028_020d982c {
public:
    UnkStruct_ov028_020d982c();
    ~UnkStruct_ov028_020d982c();
    /* 0 */ u8 pad_00[0xc];
};

class UnkStruct_ov028_020d9958 {
public:
    UnkStruct_ov028_020d9958();
    ~UnkStruct_ov028_020d9958();
    /* 0 */ u8 pad_00[0x14];
};

class UnkStruct_ov028_020d9e80 {
public:
    UnkStruct_ov028_020d9e80();
    ~UnkStruct_ov028_020d9e80();
    /* 0 */ u8 pad_00[0x10];
};

s32 func_ov028_020d2b2c(struct Unkov028_020d98e8B *a0);
void func_ov028_020d97d0(UnkStruct_020d9224 *a0, struct Unkov028_020d8fd8Z *a1);
void func_ov028_020d9950(UnkStruct_020d982c *a0, struct Unkov028_020d98e8B *a1);
