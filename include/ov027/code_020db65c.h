#pragma once

#include "types.h"

class UnkStruct_020dae58;

struct Unk020b61b0;
struct Unk020bd52c;

struct Unk020bd32cA {
    /* 00 */ u8 pad_00[0x32];
    /* 32 */ u16 mUnk_32;
};

struct Unk020bd32c {
    /* 0 */ u32 *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

void *func_02001164(u32 a);
void func_02022538(Unk020b61b0 *a, s32 b, s32 c, s32 d);
void func_020629b8(Unk020bd52c *a);
void func_ov027_020d1600();
void func_ov027_020d1654();

extern Unk020b61b0 data_020b61b0;
extern Unk020bd32c data_020bd32c;
extern Unk020bd52c data_020bd52c;

class UnkStruct_020a2738 {
public:
    virtual ~UnkStruct_020a2738();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13() = 0;

    /* 4 */ u8 pad_04[0x4];
    /* 8 */ s32 mUnk_08;
};

class UnkStruct_02061d18 : public UnkStruct_020a2738 {
public:
    void func_020624d0(s32 a);
    void func_02062598(s32 a);
    virtual ~UnkStruct_02061d18();
    virtual void func_v14();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v17();
    virtual void func_v18();
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23();
    virtual void func_v24();
    virtual void func_v25();
    virtual void func_v26();
    virtual void func_v27(s32 a);

    /* 000c */ u8 pad_0c[0x23b8];
};

class UnkStruct_ov027_020e3984 {
public:
    void func_ov027_020e42c0(s32 a);
};

class UnkStruct_ov027_020d68c0 {
public:
    void func_ov027_020d69a4(s32 a);
    s32 func_ov027_020d69b4();
    void func_ov027_020d69d4();
    void func_ov027_020d74e8(s32 a);
    s32 func_ov027_020d751c();
    s32 func_ov027_020d7524();
    s32 func_ov027_020d752c();
};

class UnkStruct_ov027_020d7db4 {
public:
    static void *operator new(unsigned long a) {
        return func_02001164(a);
    }
    UnkStruct_ov027_020d7db4(UnkStruct_020dae58 *a);

    /* 0 */ UnkStruct_020dae58 *mUnk_00;
    /* 4 */ void *mUnk_04;
    /* 8 */ void *mUnk_08;
    /* c */ u8 mUnk_0c;
};

class UnkStruct_ov027_020d801c {
public:
    void func_ov027_020d80dc(s32 a);
    void func_ov027_020d8100(s32 a);
    void func_ov027_020d86f4();
    char *func_ov027_020d8700();
    s32 func_ov027_020d8708();
};

class UnkStruct_ov027_020e1754 {
public:
    void func_ov027_020e2260();
    void func_ov027_020e22a0();
    void func_ov027_020e22c8();
    void func_ov027_020e22e4(s32 a);
    void func_ov027_020e2388(s32 a);
    void func_ov027_020e2448();
};

class UnkStruct_ov027_020e24d4 {
public:
    void func_ov027_020e24fc();
    void func_ov027_020e2528();
};

class UnkStruct_ov027_020e2634 {
public:
    void func_ov027_020e26ac(s32 a, s32 b);
    void func_ov027_020e27ac();
};

class UnkStruct_ov027_020e2acc {
public:
    void func_ov027_020e2ae8(s32 a);
    void func_ov027_020e2b78();
};

class UnkStruct_ov027_020e2ba8 {
public:
    void func_ov027_020e2c8c(s32 a);
    void func_ov027_020e2e14(s32 a, s32 b);
    void func_ov027_020e2e80(s32 a, s32 b, s32 c, s32 d);
    void func_ov027_020e2eac(s32 a, char *b, s32 c);
    void func_ov027_020e2efc();
};

class UnkStruct_ov027_020e3460 {
public:
    void func_ov027_020e34d0();
    s32 func_ov027_020e34dc();
    void func_ov027_020e34e4(BOOL a, BOOL b, s32 c);
    void func_ov027_020e3550();
};

class UnkStruct_ov027_020e3748 {
public:
    void func_ov027_020e3770(s32 a, s32 b);
    void func_ov027_020e381c();
    void func_ov027_020e3830();
    void func_ov027_020e3864();
};

class UnkStruct_ov027_020e537c {
public:
    UnkStruct_ov027_020e3984 *func_ov027_020e551c();
    void func_ov027_020e5564(s32 a);
    void func_ov027_020e5870();
    void func_ov027_020e5a3c();
    void func_ov027_020e5b54();
    void func_ov027_020e5c74();
    void func_ov027_020e5eb0();
    void func_ov027_020e5f80(s32 *a, s32 b, s32 c);
    void func_ov027_020e6144(s32 a);
    void func_ov027_020e6238(s32 a, s32 b);
    void func_ov027_020e62f8(s32 a);
    void func_ov027_020e63a0();
    void func_ov027_020e6460(s32 a, s32 b);
    void func_ov027_020e6554();
    void func_ov027_020e65fc(s32 a);
    void func_ov027_020e669c(s32 a);
    void func_ov027_020e6764();
    void func_ov027_020e6860();
    void func_ov027_020e69e8();
    void func_ov027_020e6c10();
    void func_ov027_020e6cf8(s32 *a, s32 b);
    void func_ov027_020e6e70();
    void func_ov027_020e7060(s32 a, s32 b);
    void func_ov027_020e71a0(s32 a, s32 *b);
    void func_ov027_020e72f4();
    void func_ov027_020e74b4();
    void func_ov027_020e7710(s32 a);
    void func_ov027_020e7884(s32 a);
    void func_ov027_020e79d0();
    void func_ov027_020e7acc(s32 *a, s32 b);
    void func_ov027_020e7c50();
    void func_ov027_020e7ea8(s32 a, s32 b);
    void func_ov027_020e7fe0(s32 a, s32 *b);
    void func_ov027_020e812c();
    void func_ov027_020e8240();
};

class UnkStruct_ov027_020e8268 {
public:
    void func_ov027_020e82c8(s32 a, s32 b, s32 c);
    void func_ov027_020e839c();
};

class UnkStruct_ov027_020e84e0 {
public:
    void func_ov027_020e8588();
    void func_ov027_020e8598(s32 a);
    void func_ov027_020e86f4(s32 a);
    void func_ov027_020e8778(s32 a);
    void func_ov027_020e8844(s32 a);
    void func_ov027_020e8958(s32 a, s32 b, s32 c);
    void func_ov027_020e89ec(s32 a, char *b);
};

class UnkStruct_ov027_020e8de0 {
public:
    void func_ov027_020e92e0();
    void func_ov027_020e931c();
    void func_ov027_020e9358();
    void func_ov027_020e9364();
    s32 func_ov027_020e9370();
    void func_ov027_020e939c(s32 a);
    void func_ov027_020e93a4(s32 *a, s32 b);
    void func_ov027_020e9d90();
    void func_ov027_020e9d9c();
    s32 func_ov027_020e9da8();
    s32 func_ov027_020e9db0();
    s32 func_ov027_020e9db8();
};

class UnkStruct_020dae58 : public UnkStruct_02061d18 {
public:
    BOOL func_ov027_020db0c4(s32 a);
    BOOL func_ov027_020db370(s32 a);
    s32 func_ov027_020db43c();
    void func_ov027_020db490(s32 *a, s32 b);
    s32 func_ov027_020db514();
    void func_ov027_020db55c(s32 *a, s32 b);
    s32 func_ov027_020db5d0();
    void func_ov027_020db608(s32 a, s32 b);
    void func_ov027_020db65c(s32 a);
    void func_ov027_020de150(s32 a);
    void func_ov027_020de15c(s32 a);
    void func_ov027_020df474(s32 a);
    void func_ov027_020df73c(s32 a);
    void func_ov027_020df890(s32 a, s32 b);
    void func_ov027_020df8b0();

    /* 23c4 */ u8 pad_23c4[0x8];
    /* 23cc */ s32 mUnk_23cc;
    /* 23d0 */ u8 pad_23d0[0x1c];
    /* 23ec */ UnkStruct_ov027_020e3748 *mUnk_23ec;
    /* 23f0 */ UnkStruct_ov027_020e537c *mUnk_23f0;
    /* 23f4 */ UnkStruct_ov027_020e2ba8 *mUnk_23f4;
    /* 23f8 */ UnkStruct_ov027_020e2acc *mUnk_23f8;
    /* 23fc */ UnkStruct_ov027_020e2634 *mUnk_23fc;
    /* 2400 */ UnkStruct_ov027_020e3460 *mUnk_2400;
    /* 2404 */ UnkStruct_ov027_020e1754 *mUnk_2404;
    /* 2408 */ UnkStruct_ov027_020e24d4 *mUnk_2408;
    /* 240c */ UnkStruct_ov027_020e8268 *mUnk_240c;
    /* 2410 */ UnkStruct_ov027_020e84e0 *mUnk_2410;
    /* 2414 */ UnkStruct_ov027_020d7db4 *mUnk_2414;
    /* 2418 */ s32 mUnk_2418;
    /* 241c */ UnkStruct_ov027_020e8de0 *mUnk_241c;
    /* 2420 */ UnkStruct_ov027_020d68c0 *mUnk_2420;
    /* 2424 */ UnkStruct_ov027_020d801c *mUnk_2424;
    /* 2428 */ s32 mUnk_2428;
    /* 242c */ u8 pad_242c[0x1c];
    /* 2448 */ s32 mUnk_2448;
    /* 244c */ s32 mUnk_244c;
    /* 2450 */ s32 mUnk_2450;
    /* 2454 */ u8 pad_2454[0x4];
    /* 2458 */ BOOL mUnk_2458;
    /* 245c */ u8 pad_245c[0x14];
    /* 2470 */ s32 mUnk_2470;
};
