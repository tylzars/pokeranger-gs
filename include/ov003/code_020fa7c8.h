#pragma once

#include "types.h"
#include "main/code_0200ab40.h"
#include "ov003/code_020d00c0_ov003.h"

class UnkStruct_020fb070;
class UnkStruct_ov003_0211aa30;
struct Unkov003_020d2284;
struct Unkov003_020f953cY;
struct Unk01ff8050B;
struct Unkov003_020fb218B;
struct Unkov003_020fb218C;
struct Unkov003_0211df3c;

class UnkStruct_020fa7b8 : public UnkStruct_0211c1f8 {
public:
    s32 func_ov003_020fa820(UnkStruct_ov003_0211aa30 *a1, s32 a2, struct Unkov003_0211df3c *a3, s32 *a4);
    virtual void func_v0(UnkStruct_ov003_0211aa30 *a1);
    virtual void func_v1(struct Unkov003_020d2284 *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(struct Unkov003_020f953cY *a1);

    /* 8 */ u16 mUnk_08;
};

class UnkStruct_020fab88 : public UnkStruct_0211c1f8 {
public:
    s32 func_ov003_020fac58(struct Unkov003_020d2284 *a1, s32 a2, struct Unkov003_0211df3c *a3, u8 *a4);
    virtual void func_v0(UnkStruct_ov003_0211aa30 *a1);
    virtual void func_v1(struct Unkov003_020d2284 *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(struct Unkov003_020f953cY *a1);
};

class UnkStruct_020fad30 : public UnkStruct_0211c1f8 {
public:
    s32 func_ov003_020fada0(struct Unkov003_020d2284 *a1, s32 a2, struct Unkov003_0211df3c *a3, u8 *a4);
    virtual void func_v0(UnkStruct_ov003_0211aa30 *a1);
    virtual void func_v1(struct Unkov003_020d2284 *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(struct Unkov003_020f953cY *a1);

    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

class UnkStruct_020fae7c : public UnkStruct_0211c1f8 {
public:
    s32 func_ov003_020faee8(struct Unkov003_020d2284 *a1, s32 a2, struct Unkov003_0211df3c *a3, u8 *a4);
    virtual void func_v0(UnkStruct_ov003_0211aa30 *a1);
    virtual void func_v1(struct Unkov003_020d2284 *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(struct Unkov003_020f953cY *a1);

    /* 08 */ s32 mUnk_08;
};

class UnkStruct_020faf6c : public UnkStruct_0211c1f8 {
public:
    s32 func_ov003_020fafd8(struct Unkov003_020d2284 *a1, s32 a2, struct Unkov003_0211df3c *a3, u8 *a4);
    virtual void func_v0(UnkStruct_ov003_0211aa30 *a1);
    virtual void func_v1(struct Unkov003_020d2284 *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(struct Unkov003_020f953cY *a1);
};

struct Unkov003_020fa7c8A {
    Unkov003_020fa7c8A() {
        func_0200ab40(this);
    }
    ~Unkov003_020fa7c8A() {
        func_0200ab6c((s32) this);
    }

    /* 00 */ u8 mUnk_00[0x78];
};

class UnkStruct_020fb070 : public UnkStruct_0211c1f8 {
public:
    UnkStruct_020fb070();
    ~UnkStruct_020fb070();
    void func_ov003_020fb5f8(void *a1);
    virtual void func_v0(UnkStruct_ov003_0211aa30 *a1);
    virtual void func_v1(struct Unkov003_020d2284 *a1, s32 a2);
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4(struct Unkov003_020f953cY *a1);

    /* 008 */ struct Unkov003_020fb218C *mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ Unkov003_020fa7c8A mUnk_10;
    /* 088 */ Unk0200b300 mUnk_88;
    /* 110 */ struct Unk01ff8050B **mUnk_110;
};

struct Unkov003_020fb218B {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mUnk_01;
};

class UnkStruct_ov003_020fab88 {
public:
    UnkStruct_ov003_020fab88();
    /* 0 */ u8 pad_00[0xc];
};

class UnkStruct_ov003_020fad30 {
public:
    UnkStruct_ov003_020fad30();
    /* 0 */ u8 pad_00[0x14];
};

class UnkStruct_ov003_020fae7c {
public:
    UnkStruct_ov003_020fae7c();
    /* 0 */ u8 pad_00[0xc];
};

class UnkStruct_ov003_020faf6c {
public:
    UnkStruct_ov003_020faf6c();
    /* 0 */ u8 pad_00[0x10];
};

s32 func_ov003_020fb218(UnkStruct_020fb070 *a0, struct Unkov003_020d2284 *a1, s32 a2, struct Unkov003_0211df3c *a3,
                        struct Unkov003_020fb218B *a4);
