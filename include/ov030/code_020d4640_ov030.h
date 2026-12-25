#pragma once

#include "types.h"
#include "main/code_0203e6e4.h"
#include "ov030/code_020d0b7c_ov030.h"

struct Unk020291bcB;
struct Unkov030_020d05e0;
struct Unkov030_020d4494B;
struct Unkov030_020d4cbcB;
struct Unkov030_020d4f1c_2;
struct Unkov030_020d4fa0Z;
struct Unkov030_020d5038;
struct Unkov030_020d5038B;

class UnkStruct_020d48c4 : public UnkStruct_020d2c44 {
public:
    virtual void func_v0(struct Unkov030_020d05e0 *a1);
    virtual void func_v1(struct Unkov030_020d226cX *a1, s32 a2);
    virtual void func_v3();
    virtual s32 func_v8(struct Unkov030_020d4494B *a1);
};

class UnkStruct_020d5cb4 : public UnkStruct_020d4eb4 {
public:
    virtual ~UnkStruct_020d5cb4();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
};

struct Unkov030_020d4cbcB {
    /* 00 */ u8 pad_00[0x9c];
    /* 9c */ s32 mUnk_9c;
};

struct Unkov030_020d4f1c_2 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0xbfc];
    /* c08 */ s32 mUnk_c08;
    /* c0c */ u8 pad_c0c[0x4];
    /* c10 */ s32 mUnk_c10;
    /* c14 */ u16 mUnk_c14;
    /* c16 */ u8 pad_c16[0x12];
    /* c28 */ s32 mUnk_c28;
    /* c2c */ s32 mUnk_c2c;
    /* c30 */ s32 mUnk_c30;
};

struct Unkov030_020d2c44_2 {
    Unkov030_020d2c44_2();
    ~Unkov030_020d2c44_2();
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 pad_04[0xc];
    /* 010 */ struct Unk020a1e78 *mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ struct Unkov030_020d4f1c_2 mUnk_40;
    /* c74 */ u8 pad_c74[0x1c];
    /* c90 */ struct Unkov030_020d4f1c_2 mUnk_c90;
};

void func_ov030_020d4f1c(struct Unkov030_020d4f1c_2 *a0);
void func_ov030_020d4f84(s32 a0);
void func_ov030_020d4fa0(struct Unkov030_020d4fa0Z *a0);
void func_ov030_020d5038(struct Unkov030_020d5038 *a0, struct Unkov030_020d5038B *a1, s32 a2);
void **func_ov030_020d5114(void **a0);
s32 func_ov030_020d5148(s32 a0);
void func_ov030_020d51a8(struct Unkov030_020d4fa0Z *a0);
void func_ov030_020d51b4(s32 a0);
