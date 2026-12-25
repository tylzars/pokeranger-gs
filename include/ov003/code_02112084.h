#pragma once

#include "types.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_0210aa8c.h"

struct Unkov003_0210a16c_9;
struct Unkov003_0210d198_10;
struct Unkov003_021125ecX;
struct Unkov003_021125a0;
struct Unkov003_02112390X;
struct Unk01ff8050B;
class UnkStruct_021128d0;
struct Unkov003_02109db8A;
struct Unkov003_02112b94Z;
struct Unkov003_02122cd8;

class UnkStruct_021128d0 {
public:
    void func_ov003_02112c34();
    UnkStruct_021128d0();
    virtual ~UnkStruct_021128d0();
    virtual void func_v2();
    virtual s32 func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk01ff8050B **mUnk_0c;
    /* 10 */ struct Unk01ff8050B **mUnk_10;
};

class UnkStruct_021122e0 : public UnkStruct_02109db8 {
public:
    UnkStruct_021122e0();
    virtual ~UnkStruct_021122e0();
    virtual void func_v2(s32 a1);
    virtual void func_v3();

    /* 258 */ u8 pad_258[0x4c];
    /* 2a4 */ UnkStruct_0210b3e8 mUnk_2a4;
};

class UnkStruct_02113aec : public UnkStruct_02112d98 {
public:
    UnkStruct_02113aec();
    s32 func_ov003_02113ce4();
    virtual ~UnkStruct_02113aec();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual s32 func_v5();
    virtual void func_v6();
    virtual s32 func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();

    /* 08 */ Unk0200a910 mUnk_08;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
};

struct Unkov003_02112b94Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ s32 mUnk_10;
};

void func_ov003_02112084(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
void func_ov003_021120fc(s32 a0, struct Unk020031ac a1, s32 a2, s32 a3);
void func_ov003_02112390(struct Unkov003_02112390X *a0);
void func_ov003_0211259c(void);
void func_ov003_02112524(void *a0);
void func_ov003_021125a0(struct Unkov003_021125a0 *a0);
void func_ov003_021125ec(struct Unkov003_021125ecX *a0);
s32 func_ov003_021126e8(struct Unkov003_0210a16c_9 *a0, struct Unkov003_0210d198_10 *a1);
s32 func_ov003_021127bc(void *a0, s32 a1);
void func_ov003_02112940(UnkStruct_021128d0 *a0);
void func_ov003_02112994(UnkStruct_021128d0 *a0, s32 a1);
void func_ov003_02112b74(UnkStruct_021128d0 *a0, s32 a1);
void func_ov003_02112b94(struct Unkov003_02112b94Z *a0, s32 a1);
void func_ov003_02112be4(UnkStruct_021128d0 *a0, s32 a1);
