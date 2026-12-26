#pragma once

#include "types.h"
#include "main/code_02008470.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "ov002/code_020dbab8.h"
#include "main/code_0200ab40.h"
#include "main/code_02012fcc.h"
#include "main/code_0203e6e4.h"

struct Unk0200a910;
struct Unk0200d3f4;
struct Unk0200e470A;
struct Unk0200e61cZ;
class UnkStruct_0201fd68;
class CSignMemoListState;
struct Unkov030_020d05e0;
struct Unkov030_020d0f5c;
struct Unkov030_020d1ecc;
struct Unkov030_020d1f18W;
struct Unkov030_020d1f18Z;
struct Unkov030_020d226cX;
struct Unkov030_020d4494B;
struct Unkov030_020d44f4Y;
struct Unkov030_020d4fa0Z;
struct Unkov030_020d5038;
struct Unkov030_020d5038B;
struct Unkov030_020d5038C;
struct Unkov030_020d5294Y;
struct Unkov030_020d5294Z;
struct Unkov030_020d5384;

inline CFieldCaptureLine::~CFieldCaptureLine() {}

class CSignMemoObject : public CFieldCaptureLine {
public:
    CSignMemoObject();
    virtual ~CSignMemoObject();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);

    /* c28 */ s32 mUnk_c28;
    /* c2c */ s32 mUnk_c2c;
    /* c30 */ s32 mUnk_c30;
    /* c34 */ s32 mUnk_c34;
    /* c38 */ s32 mUnk_c38;
    /* c3c */ s32 mUnk_c3c;
};

class CSignMemoWindow : public CSignMemoObject, public CG2DCell {
public:
    CSignMemoWindow();
    virtual ~CSignMemoWindow();

    /* cc8 */ s32 mUnk_cc8;
    /* ccc */ s32 mUnk_ccc;
    /* cd0 */ s32 mUnk_cd0;
    /* cd4 */ UnkStruct_0200ab40 mUnk_cd4;
    /* d4c */ u8 pad_d4c[0x4];
};

struct Unkov030_020d05e0 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ u8 mUnk_18[0x3c];
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 pad_5c[0x4];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ u8 pad_68[0x4];
    /* 6c */ s32 mUnk_6c[8];
    /* 8c */ s32 mUnk_8c;
    /* 90 */ u8 pad_90[0x4];
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
};

class CSignMemoState {
public:
    virtual void func_v0(struct Unkov030_020d05e0 *a1) = 0;
    virtual void func_v1(struct Unkov030_020d05e0 *a1, s32 a2) = 0;
    virtual void func_v2(struct Unkov030_020d05e0 *a1, s32 a2) {}
    virtual void func_v3() = 0;
    virtual void func_v4() = 0;
    virtual void func_v5(struct Unkov030_020d05e0 *a1) = 0;
};

class CSignMemoInputState : public CSignMemoState {
public:
    CSignMemoInputState();
    ~CSignMemoInputState() {}
    virtual void func_v0(struct Unkov030_020d05e0 *a1);
    virtual void func_v1(struct Unkov030_020d05e0 *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(struct Unkov030_020d05e0 *a1);
    virtual void func_v6(s32 a1);
    virtual s32 func_v7(s32 a1);
    virtual s32 func_v8(struct Unkov030_020d4494B *a1);
    virtual s32 func_v9();
    virtual void func_v10(struct Unkov030_020d05e0 *a1, s32 a2);
    virtual void func_v11(struct Unkov030_020d44f4Y *a1);
    virtual void func_v12();
    virtual void func_v13(s32 a1);
    virtual void func_v14();
    virtual void func_v15();

    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ UnkStruct_0201fd68 *mUnk_0c;
    /* 010 */ CActorManage mUnk_10;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ CSignMemoObject mUnk_40;
    /* c80 */ struct Unk0200e61cZ *mUnk_c80;
    /* c84 */ s32 mUnk_c84;
    /* c88 */ u8 mUnk_c88;
    /* c89 */ u8 pad_c89[0x3];
    /* c8c */ s32 mUnk_c8c;
};

class CSignMemoNewState : public CSignMemoInputState {
public:
    CSignMemoNewState();
    ~CSignMemoNewState();
    virtual void func_v0(struct Unkov030_020d05e0 *a1);
    virtual void func_v1(struct Unkov030_020d05e0 *a1, s32 a2);
    virtual void func_v3();
    virtual s32 func_v8(struct Unkov030_020d4494B *a1);
    virtual void func_v16();
    virtual void func_v17();
    void func_ov030_020d3fa0();
};

class CSignMemoOverwriteState : public CSignMemoInputState {
public:
    CSignMemoOverwriteState();
    ~CSignMemoOverwriteState();
    virtual void func_v0(struct Unkov030_020d05e0 *a1);
    virtual void func_v1(struct Unkov030_020d05e0 *a1, s32 a2);
    virtual void func_v3();
    virtual s32 func_v8(struct Unkov030_020d4494B *a1);
    virtual void func_v11(struct Unkov030_020d44f4Y *a1);
    virtual void func_v16();
    virtual void func_v17();

    /* 0c90 */ CSignMemoObject mUnk_c90;
};

struct Unkov030_020d0f5c {
    Unkov030_020d0f5c();
    ~Unkov030_020d0f5c();

    /* 00 */ s32 mUnk_00;
    /* 04 */ struct CG2DCell mUnk_04;
    /* 8c */ UnkStruct_020139a0 mUnk_8c;
};

class CSignMemoListState : public CSignMemoState {
public:
    CSignMemoListState();
    ~CSignMemoListState();
    virtual void func_v0(struct Unkov030_020d05e0 *a1);
    virtual void func_v1(struct Unkov030_020d05e0 *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(struct Unkov030_020d05e0 *a1);
    void func_ov030_020d1564();
    void func_ov030_020d17ac(struct Unk0200a910 *a1, s32 a2, s32 a3, s32 a4);
    void func_ov030_020d17f8(struct Unk0200a910 *a1);
    void func_ov030_020d1840(struct Unk0200a910 *a1);
    void func_ov030_020d1f18(s32 a1);
    void func_ov030_020d21e8();
    void func_ov030_020d27dc(s32 a1, s32 a2, s32 a3, s32 a4);
    void func_ov030_020d1ad0();
    s32 func_ov030_020d226c(struct Unkov030_020d05e0 *a1);

    /* 00004 */ s32 mUnk_04;
    /* 00008 */ s32 mUnk_08;
    /* 0000c */ s32 mUnk_0c;
    /* 00010 */ CSignMemoObject mUnk_10;
    /* 00c50 */ CSignMemoWindow mUnk_c50[31];
    /* 1a900 */ UnkStruct_0200ab40 mUnk_1a900[8];
    /* 1acc0 */ CBGText mUnk_1acc0;
    /* 1ad0c */ CBGText mUnk_1ad0c;
    /* 1ad58 */ struct Unk0200a910 mUnk_1ad58;
    /* 1adb0 */ struct Unkov030_020d0f5c mUnk_1adb0[5];
    /* 1b1ac */ UnkStruct_020139a0 mUnk_1b1ac;
    /* 1b1ec */ s32 mUnk_1b1ec;
    /* 1b1f0 */ s32 mUnk_1b1f0;
    /* 1b1f4 */ s32 mUnk_1b1f4;
    /* 1b1f8 */ s32 mUnk_1b1f8;
    /* 1b1fc */ s32 mUnk_1b1fc;
    /* 1b200 */ s32 mUnk_1b200;
    /* 1b204 */ s32 mUnk_1b204;
};

struct Unkov030_020d5384 {
    /* 000 */ u8 pad_00[0xcc8];
    /* cc8 */ s32 mUnk_cc8;
    /* ccc */ u8 pad_ccc[0x24];
    /* cf0 */ CNCLRFile mUnk_cf0;
    /* d0c */ u8 pad_d0c[0x44];
};

struct Unkov030_020d1ecc {
    /* 00000 */ u8 pad_00[0xc50];
    /* 00c50 */ struct Unkov030_020d5384 mUnk_c50[31];
    /* 1a900 */ u8 pad_1a900[0x8ec];
    /* 1b1ec */ s32 mUnk_1b1ec;
};

struct Unkov030_020d1f18Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[851];
};

struct Unkov030_020d1f18W {
    /* 00000 */ s32 pad_00[1571];
    /* 0188c */ struct Unkov030_020d1f18Z mUnk_188c[30];
    /* 1a7ec */ s32 pad_1a7ec[309];
    /* 1acc0 */ CBGText mUnk_1acc0;
    /* 1ad0c */ CBGText mUnk_1ad0c;
    /* 1ad58 */ u8 pad_1ad58[0x494];
    /* 1b1ec */ s32 mUnk_1b1ec;
    /* 1b1f0 */ s32 mUnk_1b1f0;
};

struct Unkov030_020d4fa0Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[771];
    /* c14 */ u16 mUnk_c14;
};

struct Unkov030_020d5038C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov030_020d5038 {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ struct Unkov030_020d5038C mUnk_0c[383];
    /* c04 */ u8 pad_c04[0x4];
    /* c08 */ u32 mUnk_c08;
};

struct Unkov030_020d5038B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct Unkov030_020d5294Z {
    /* 0 */ s32 pad_00[1];
};

struct Unkov030_020d5294Y {
    /* 000 */ s32 pad_00[783];
    /* c3c */ s32 mUnk_c3c;
    /* c40 */ void *mUnk_c40;
    /* c44 */ s32 pad_c44[30];
    /* cbc */ s32 mUnk_cbc;
    /* cc0 */ s32 mUnk_cc0;
    /* cc4 */ s32 pad_cc4[1];
    /* cc8 */ s32 mUnk_cc8;
    /* ccc */ s32 pad_ccc[2];
    /* cd4 */ struct Unkov030_020d5294Z mUnk_cd4;
    /* cd8 */ s32 pad_cd8[6];
    /* cf0 */ u8 mUnk_cf0[0x1c];
    /* d0c */ u8 mUnk_d0c[0x1c];
    /* d28 */ u8 mUnk_d28[0x4];
};

extern class UnkStruct_020d0958 data_ov030_020d5ed0;
