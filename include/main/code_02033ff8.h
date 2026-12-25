#pragma once

#include "types.h"
#include "main/code_02022580.h"
#include "main/code_02025fc4.h"
#include "main/code_02033348.h"

struct Unk020291bcB;
struct Unk02029298B;
struct Unk020292c4B;
struct Unk020292c4C;
struct Unk0202ba6cW;
struct Unk0202bd34B;
struct Unk02033348B;
class UnkStruct_02033cd0;

class UnkStruct_0203408c : public UnkStruct_02033cd0 {
public:
    UnkStruct_0203408c();
    virtual ~UnkStruct_0203408c();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v20();
    virtual void func_v23(s32 a1);
    virtual void func_v24(s32 a1);
    virtual void func_v27();
};

class UnkStruct_020342e0 : public UnkStruct_0202902c {
public:
    void func_0203435c(s32 a1, s32 a2, s32 a3, s32 a4);
    UnkStruct_020342e0();
    virtual ~UnkStruct_020342e0();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);
    virtual s32 func_v4();
    virtual void func_v6();
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v10(struct Unk0202ba6cW *a1, s32 a2);
    virtual void func_v11(struct Unk0202bd34B *a1);

    /* 0a8 */ struct Unk02029298B mUnk_a8;
    /* 0cc */ u8 pad_cc[0x1c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ u8 pad_f4[0x4];
    /* 0f8 */ struct Unk020292c4B *mUnk_f8[2];
    /* 100 */ struct Unk020292c4C *mUnk_100[2];
};

struct Unk02034e8c {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct Unk02030fe4 mUnk_28;
};

struct Unk02034e8cB {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ s32 mUnk_04;
};

class UnkStruct_020347d0 : public UnkStruct_02032de4 {
public:
    UnkStruct_020347d0();
    virtual ~UnkStruct_020347d0();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);
    virtual void func_v6();
    virtual void func_v7(struct Unk02033348B *a1);
    virtual void func_v8(u32 a1);
    virtual void func_v9();
    virtual void func_v23(s32 a1);
    virtual void func_v24(s32 a1);
    virtual void func_v27(s32 a1);
    virtual void func_v28();
    virtual void func_v29();
    virtual void func_v30(s32 a1);

    /* 3d0 */ struct Unk02034e8cB *mUnk_3d0;
    /* 3d4 */ struct Unk02034e8c *mUnk_3d4;
};

s32 func_02033ff8(UnkStruct_02033cd0 *a0);
void func_02034048(UnkStruct_02033cd0 *a0);
