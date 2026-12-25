#pragma once

#include "types.h"
#include "main/code_02012fcc.h"
#include "main/code_02005e20.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010000.h"
#include "ov003/code_020ff7fc.h"
#include "main/code_0200ab40.h"

struct Unkov003_02108344;
struct Unk01ff8050B;
struct Unk020a1e78;
class UnkStruct_021082c8;
class UnkStruct_0211dda0;
struct Unkov003_021062b0X;
struct Unkov003_02108268;
struct Unkov003_0210a16c;
struct Unkov003_0211e228;
struct Unkov003_02122cd8;

class UnkStruct_02107af8 : public UnkStruct_0211cde4 {
public:
    virtual void func_v0(UnkStruct_0211dda0 *a1);
    virtual void func_v1(struct Unkov003_021062b0X *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v5();

    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s32 mUnk_08;
};

class UnkStruct_02107fec : public UnkStruct_0211cde4, public UnkStruct_020a29a4 {
public:
    UnkStruct_02107fec();
    void func_ov003_02118014(struct Unkov003_0210a16c *a1, struct Unkov003_02122cd8 *a2);
    virtual void func_v0(UnkStruct_0211dda0 *a1);
    virtual void func_v1(struct Unkov003_021062b0X *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v5();
    virtual ~UnkStruct_02107fec();
    virtual s32 func_v2(s32 a1, struct Unk020291bcB *a2);
    virtual void func_v3(s32 (***a1)(...), s32 a2, s32 a3);

    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 (**mUnk_14)(...);
    /* 18 */ s32 mUnk_18;
};

class UnkStruct_02108258 : public UnkStruct_0211cde4 {
public:
    virtual void func_v0(UnkStruct_0211dda0 *a1);
    virtual void func_v1(struct Unkov003_021062b0X *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v5();
};

struct Unkov003_0210884cC {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

class UnkStruct_021082c8 : public UnkStruct_0211cde4 {
public:
    UnkStruct_021082c8();
    ~UnkStruct_021082c8();
    void func_ov003_02108ee0();
    virtual void func_v0(UnkStruct_0211dda0 *a1);
    virtual void func_v1(struct Unkov003_021062b0X *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();

    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unkov003_0210884cC mUnk_10[10];
    /* 0b0 */ UnkStruct_020064ac mUnk_b0;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ UnkStruct_0200ab40 mUnk_100[2];
    /* 1f0 */ Unk0200b300 mUnk_1f0[2];
    /* 300 */ struct Unk0200a910 mUnk_300;
    /* 358 */ Unk020031ac mUnk_358;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 mUnk_364[0x600];
    /* 964 */ s32 mUnk_964;
    /* 968 */ s32 mUnk_968;
    /* 96c */ s32 mUnk_96c;
    /* 970 */ s32 mUnk_970;
    /* 974 */ s32 mUnk_974;
    /* 978 */ s32 mUnk_978;
};

struct Unkov003_02108268 {
    /* 000 */ u8 pad_00[0xe48];
    /* e48 */ s32 mUnk_e48;
};

class UnkStruct_ov003_02108258 {
public:
    UnkStruct_ov003_02108258();
    ~UnkStruct_ov003_02108258();
    /* 0 */ u8 pad_00[0x8];
};

class UnkStruct_ov003_021082c8 {
public:
    UnkStruct_ov003_021082c8();
    ~UnkStruct_ov003_021082c8();
    /* 0 */ u8 pad_00[0x804];
};

extern struct Unkov003_0211e228 *data_ov003_0211e228;

struct Unkov003_0211e228 *func_ov003_02107e10(void);
void func_ov003_02108424(struct Unkov003_02108344 *a0);
