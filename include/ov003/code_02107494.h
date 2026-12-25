#pragma once

#include "types.h"
#include "main/code_02006cf8.h"
#include "main/code_0200fbcc.h"
#include "ov003/code_020ff7fc.h"

struct Unk01ff8050B;
struct Unk02009370;
struct Unk0200e61cY;
struct Unk020a1e78;
class UnkStruct_0211dda0;
struct Unkov003_021062b0X;
struct Unkov003_02106bbc_108;
struct Unkov003_02115d3c;

class UnkStruct_0211d858 : public UnkStruct_020a29a4 {
public:
    UnkStruct_0211d858(UnkStruct_020103f4 *a1) : mUnk_0c(a1) {}
    virtual ~UnkStruct_0211d858() {}
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

    /* 0c */ UnkStruct_020103f4 *mUnk_0c;
};

class UnkStruct_021159bc : public UnkStruct_020103f4 {
public:
    UnkStruct_021159bc();
    void func_ov003_02115c60(struct Unk0200e61cY *a1);
    void func_ov003_02115eac(struct Unkov003_02106bbc_108 *a1, s32 a2, s32 a3);
    s32 func_ov003_02115ef0(u8 *a1);
    virtual ~UnkStruct_021159bc();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual void func_v6();
    virtual void func_v7();

    /* 1d4 */ UnkStruct_02006cf8 mUnk_1d4;
    /* 21c */ u8 pad_21c[0x8];
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ UnkStruct_0211d858 mUnk_234;
};

class UnkStruct_02113da0 {
public:
    UnkStruct_02113da0();
    ~UnkStruct_02113da0();

    /* 000 */ UnkStruct_020103f4 mUnk_00;
    /* 1d4 */ UnkStruct_021159bc mUnk_1d4;
    /* 418 */ u8 pad_418[0x8];
    /* 420 */ s32 mUnk_420;
    /* 424 */ s32 mUnk_424;
    /* 428 */ s32 mUnk_428;
};

class UnkStruct_021066e4 : public UnkStruct_0211cde4, public UnkStruct_02012764 {
public:
    UnkStruct_021066e4();
    virtual void func_v0(UnkStruct_0211dda0 *a1);
    virtual void func_v1(struct Unkov003_021062b0X *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual ~UnkStruct_021066e4();

    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ UnkStruct_021159bc mUnk_2c;
    /* 270 */ struct Unk02009370 *mUnk_270[2];
    /* 278 */ s32 mUnk_278;
    /* 27c */ s32 mUnk_27c;
};

struct Unkov003_02115d3c {
    /* 000 */ u8 pad_00[0x1d4];
    /* 1d4 */ struct Unk01ff8050B *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x4c];
    /* 224 */ s32 mUnk_224;
};

struct Unkov003_02107af8 {
    Unkov003_02107af8();
    ~Unkov003_02107af8();
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
};
