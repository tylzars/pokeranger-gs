#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"

struct Unk02051784Z;

struct Unk02052688A {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02052688B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};
struct Unk0205209cZ;
struct Unk020523b8Z;

struct Unk0205209cZ {
    /* 000 */ u8 pad_00[0x1e9];
    /* 1e9 */ u8 mUnk_1e9;
    /* 1ea */ u8 pad_1ea[0xe];
    /* 1f8 */ s32 mUnk_1f8;
    /* 1fc */ s32 pad_1fc[21];
    /* 250 */ s32 mUnk_250;
    /* 254 */ s32 pad_254[2];
    /* 25c */ u8 mUnk_25c;
};

struct Unk020523b8Z {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 pad_04[121];
    /* 1e8 */ u8 mUnk_1e8;
    /* 1e9 */ u8 pad_1e9[0x59];
    /* 242 */ u16 mUnk_242;
};

class UnkStruct_020524c8 {
public:
    UnkStruct_020524c8();
    virtual ~UnkStruct_020524c8();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v4(s32 a1, s32 a2);
    virtual void func_v5(s32 a1);
    virtual void func_v6();
    virtual s32 func_v7();
    virtual s32 func_v8(s32 a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk02052688A *mUnk_18;
    /* 1c */ s32 *mUnk_1c;
    /* 20 */ struct Unk02052688B *mUnk_20;
    /* 24 */ struct Unk02052688A *mUnk_24;
    /* 28 */ u8 pad_28[0x8];
};

class UnkStruct_020a7fec : public UnkStruct_020507c0 {
public:
    UnkStruct_020a7fec() {
        mUnk_1e8 = 1;
        mUnk_242 = 0;
    }
    virtual ~UnkStruct_020a7fec();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual s32 func_v22(s32 a1, s32 a2, s32 a3);
    virtual s32 func_v23(s32 a1);
    virtual void func_v28(void *a1);
};

class UnkStruct_020a808c : public UnkStruct_020507c0 {
public:
    UnkStruct_020a808c() {
        mUnk_1e8 = 2;
    }
    virtual ~UnkStruct_020a808c();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual s32 func_v22(s32 a1, s32 a2, s32 a3);
    virtual s32 func_v23(s32 a1);
    virtual void func_v28();
};

class UnkStruct_020a812c : public UnkStruct_020507c0 {
public:
    UnkStruct_020a812c() {
        mUnk_1e8 = 3;
    }
    virtual ~UnkStruct_020a812c();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual s32 func_v22(s32 a1, s32 a2, s32 a3);
    virtual s32 func_v23(s32 a1);
    virtual void func_v28();
};

class UnkStruct_020a81c8 : public UnkStruct_020507c0 {
public:
    UnkStruct_020a81c8() {
        mUnk_1e8 = 4;
    }
    virtual ~UnkStruct_020a81c8();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual s32 func_v22(s32 a1, s32 a2, s32 a3);
    virtual s32 func_v23(s32 a1);
};

extern u8 data_020a7fec[];
extern u8 data_020a808c[];
extern u8 data_020a812c[];
extern u8 data_020a81c8[];

void func_02051c24(s32 a0);
void func_0205209c(struct Unk0205209cZ *a0);
struct Unk020523b8Z *func_020523b8(s32 a0);
void func_020525fc(void);
void func_02052600(void);
