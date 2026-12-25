#pragma once

#include "types.h"

#include "main/code_0200b4c0.h"
#include "main/code_0200d000.h"

struct Unk0200e688B_6;
struct Unk0200e688_2;
struct Unk02010668_6;
struct Unkov003_0211e4dc_70;
struct Unk0200e018_3;
struct Unk020a1e78;
struct Unk01ff8050B;
struct Unk0200dc38;
struct Unk0200dc5c;
struct Unk0200d668;
struct Unk0200de98B;
struct Unk0200e018;
struct Unk0200e3c0Z;
struct Unk0200e61cY;
struct Unk0200e61cZ;
struct Unk0200e724Z;
struct Unk0200e9ccZ;
struct Unk0200ed34;
struct Unk0200f448;
struct Unk0200f478;
struct Unk0200fe58C;
struct Unk02016750;
struct Unk020aa7d4;
struct Unkov026_020dc350;

struct Unk0200dc38 {
    /* 0000 */ u8 pad_00[0x97f0];
    /* 97f0 */ s32 mUnk_97f0;
    /* 97f4 */ s32 mUnk_97f4;
};

struct Unk0200dc5c {
    /* 0000 */ u8 pad_00[0x97f0];
    /* 97f0 */ s32 mUnk_97f0;
};

struct Unk0200de98B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ struct Unk01ff8050B **mUnk_04;
};

struct Unk0200e018 {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ struct Unkov026_020dc350 *mUnk_04;
};

struct Unk0200e3c0Z {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 *mUnk_08;
    /* c */ s32 *mUnk_0c;
};

struct Unk0200e9ccZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
};

struct Unk0200e724Z {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk0200ed34 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccZ *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x18];
    /* 34 */ struct Unk0200ed34 *mUnk_34;
};

struct Unk0200f478 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ void *mUnk_04;
};

struct Unk0200da64C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk0200ed34 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk0200f478 mUnk_18;
    /* 20 */ struct Unk0200f448 *mUnk_20;
    /* 24 */ struct Unk0200fe58C *mUnk_24;
    /* 28 */ struct Unk0200da64C *mUnk_28;
    /* 2c */ u32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
};

struct Unk0200d668 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ s32 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk0200da64A {
    Unk0200da64A() {
        func_02002190((s32) this);
    }
    ~Unk0200da64A() {
        func_020021e8((void **) this);
    }

    /* 0000 */ u8 mUnk_00[0x97ec];
};

struct Unk0200d5ecB {
    /* 0:0 */ s32 mUnk_00_0 : 1;
    /* 0:1 */ s32 mUnk_00_1 : 1;
    /* 0:2 */ s32 mUnk_00_2 : 1;
};

class UnkStruct_0200d5ec {
public:
    UnkStruct_0200d5ec();
    void func_0200d668(struct Unk0200d668 *a1);
    void func_0200da64(s32 a1, s32 a2, s32 a3);
    s32 func_0200de98();
    virtual ~UnkStruct_0200d5ec();

    /* 0004 */ Unk0200da64A mUnk_04;
    /* 97f0 */ struct Unk0200de98B *mUnk_97f0;
    /* 97f4 */ s32 mUnk_97f4;
    /* 97f8 */ s32 mUnk_97f8;
    /* 97fc */ struct Unk0200d5ecB mUnk_97fc;
};

class UnkStruct_020a2738 {
public:
    virtual ~UnkStruct_020a2738() {}
    virtual s32 func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7(s32 a1);
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    virtual void func_v11();
    virtual void func_v12();
    virtual s32 func_v13() = 0;

    /* 4 */ struct Unk02016750 *mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

class UnkStruct_0200df78 {
public:
    UnkStruct_0200df78();
    virtual ~UnkStruct_0200df78();

    /* 4 */ UnkStruct_020a2738 *mUnk_04;
};

struct Unkov026_020dc350 {
    /* 0000 */ struct Unk01ff8050B *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ u8 pad_10[0x2404];
    /* 2414 */ s32 mUnk_2414;
    /* 2418 */ s32 mUnk_2418;
};

extern struct Unk020a1e78 data_020a27b4;
extern void *data_020aa7a0;
extern struct Unk020aa7d4 data_020aabec[];
extern struct Unk0200e3c0Z data_020b4d88;

void func_0200dc38(struct Unk0200dc38 *a0, s32 (*a1)(...), s32 a2);
void func_0200dc5c(struct Unk0200dc5c *a0, s32 (*a1)(...));
void func_0200de38(void);
void func_0200dc70(s32 a0);
void func_0200dec4(void);
extern struct Unk02009dfc data_020aa7b0;
UnkStruct_020a2738 *func_0200e018(struct Unk0200e018 *a0, s32 a1);
void func_0200e218(struct Unk0200e018 *a0);
s32 func_0200e270(struct Unk0200e018 *a0);
s32 func_0200e2a4(struct Unk0200e018 *a0);
void func_0200e2d0(struct Unk0200e018_3 *a0, s32 a1);
void func_0200e2f8(struct Unk0200e018_3 *a0);
void func_0200e320(struct Unk0200e018_3 *a0);
void func_0200e348(struct Unk0200e018_3 *a0);
void func_0200e370(struct Unk0200e018_3 *a0, s32 a1);
void func_0200e3c0(s32 a0, void (*a1)(...));
void func_0200e418(s32 a0, s32 (*a1)(...));
void **func_0200e470(void **a0);
void func_0200e4f0(struct Unk0200e724Z *a0, s32 a1);
void func_0200e588(struct Unk0200e724Z *a0);
s32 func_0200e5d8(struct Unk0200e724Z *a0, struct Unk0200ed34 *a1, s32 a2, s32 a3, s32 a4);
struct Unk02010668_6 *func_0200e61c(struct Unkov003_0211e4dc_70 *a0, s32 a1, s32 a2, s32 a3);
s32 func_0200e688(struct Unk0200e688_2 *a0, struct Unk0200e688B_6 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7,
                  s32 a8, s32 a9);
