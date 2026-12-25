#pragma once

#include "types.h"
#include "main/code_02012314.h"
#include "ov028/code_020d34e4.h"
#include "main/code_02012fcc.h"

struct Unkov028_020db744;
struct Unkov028_020db270_3;
struct Unkov028_020dae4cY;
struct Unk01ff8050B;
struct Unk020291bcB;
struct Unkov028_020daed0;
struct Unkov028_020db270;
struct Unkov028_020db37c;
struct Vec3;

class UnkStruct_020dd570 : public UnkStruct_020a29a4 {
public:
    UnkStruct_020dd570() {}
    virtual ~UnkStruct_020dd570() {}
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);
    virtual void func_v4();
    virtual void func_v5();

    /* c */ s32 mUnk_0c;
};

class UnkStruct_020dd5ac : public UnkStruct_020a29a4 {
public:
    UnkStruct_020dd5ac() : mUnk_10d0(0) {}
    virtual ~UnkStruct_020dd5ac() {}
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);
    virtual void func_v4();
    virtual void func_v5();

    /* 000c */ u8 pad_0c[0x10c4];
    /* 10d0 */ s32 mUnk_10d0;
    /* 10d4 */ s32 mUnk_10d4;
};

class UnkStruct_020dd5e4 : public UnkStruct_020dd120 {
public:
    virtual ~UnkStruct_020dd5e4() {}
    virtual void func_v2(s32 a1);
    virtual void func_v3();
};

class UnkStruct_020da2ac {
public:
    UnkStruct_020da2ac();
    ~UnkStruct_020da2ac();

    /* 0000 */ s32 mUnk_00;
    /* 0004 */ UnkStruct_020dd570 mUnk_04;
    /* 0014 */ u8 pad_14[0x8cc];
    /* 08e0 */ s32 mUnk_8e0;
    /* 08e4 */ u8 pad_8e4[0xc];
    /* 08f0 */ UnkStruct_020dd5ac mUnk_8f0;
    /* 19c8 */ UnkStruct_020dd5e4 mUnk_19c8;
};

struct Unkov028_020db374 {
    Unkov028_020db374();
    ~Unkov028_020db374();

    /* 0 */ s32 mUnk_00[4];
};

struct Unkov028_020db270 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
};

void func_ov028_020dae4c(struct Unkov028_020dae4cY *a0);
void func_ov028_020daed0(struct Unkov028_020daed0 *a0);
void func_ov028_020db270(struct Unkov028_020db270 *a0);
void func_ov028_020db288(s32 *a0);
void func_ov028_020db290(struct Unkov028_020db270_3 *a0);
void func_ov028_020db37c(struct Unkov028_020db37c *a0);
void func_ov028_020db38c(s32 a0);
void func_ov028_020db740(s32 a0);
void func_ov028_020db744(struct Unkov028_020db744 *a0, s32 a1);
