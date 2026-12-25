#pragma once

#include "types.h"
#include "main/code_02022000.h"

struct Unk01ff8050B;
struct Unk02005fc4Z;
struct Unk020221b4;
struct Unk020221d0;
struct Unk02022204;
struct Unk02022284;
struct Unk020223a4;
struct Unk020a2fe0A;
class UnkStruct_020b61b0;

struct Unk020221b4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ s32 mUnk_1c;
};

struct Unk020221d0 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 mUnk_24[0x24];
    /* 48 */ s32 mUnk_48;
};

struct Unk02022204 {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ u8 pad_04[0x18];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk02022284 {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk020223a4 {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
};

class CFaderBase {
public:
    CFaderBase();
    virtual ~CFaderBase();
    virtual void func_v2() = 0;
    virtual void func_v3(s32 a1) = 0;
};

class CFaderMain : public CFaderBase {
public:
    virtual ~CFaderMain() {}
    virtual void func_v2();
    virtual void func_v3(s32 a1);

    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x4];
};

class CFaderSub : public CFaderBase {
public:
    virtual ~CFaderSub() {}
    virtual void func_v2();
    virtual void func_v3(s32 a1);

    /* 04 */ u8 pad_04[0x18];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x4];
};

class UnkStruct_020b61b0 {
public:
    UnkStruct_020b61b0();
    ~UnkStruct_020b61b0();
    void func_020224f0(s32 a1, s32 a2, s32 a3);
    void func_02022538(s32 a1, s32 a2, s32 a3);
    s32 func_02022580(s32 a1);
    void func_020225a0(s32 a1);
    s32 func_02022610(s32 a1);
    void func_020225d8(s32 a1);
    s32 func_02022664(s32 a1);
    void func_02022474();

    /* 00 */ CFaderMain mUnk_00;
    /* 24 */ CFaderSub mUnk_24;
    /* 48 */ s32 mUnk_48;
};

void func_020221a8(void *a0);
void func_020221b4(struct Unk020221b4 *a0);
void func_020221d0(struct Unk020221d0 *a0, s32 a1);
void func_02022204(struct Unk02022204 *a0);
void func_02022234(struct Unk020221d0 *a0);
void func_02022284(struct Unk02022284 *a0, s32 a1, s32 a2, s32 a3);
void func_020222e4(struct Unk02022284 *a0, s32 a1, s32 a2);
void func_02022324(struct Unk02022284 *a0, s32 a1, s32 a2);
s32 func_020223a4(struct Unk020223a4 *a0);
void func_02022494(s32 a0);
void func_020224ac(struct Unk020221d0 *a0, s32 a1);
void func_020224d8(s32 a0);
void func_020224f0(void *a0, s32 a1, s32 a2, s32 a3);
void func_02022538(s32 a0, s32 a1, s32 a2, s32 a3);
