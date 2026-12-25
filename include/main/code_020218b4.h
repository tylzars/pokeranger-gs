#pragma once

#include "types.h"
#include "main/code_02022000.h"

struct Unk01ff8050B;
struct Unk02005fc4Z;
struct Unk020a2fe0A;
class UnkStruct_020b61b0;

class CFaderBase {
public:
    CFaderBase();
    virtual ~CFaderBase();
    virtual s32 func_v2() = 0;
    virtual void func_v3(s32 a1) = 0;

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

class CFaderMain : public CFaderBase {
public:
    virtual ~CFaderMain() {}
    virtual s32 func_v2();
    virtual void func_v3(s32 a1);
};

class CFaderSub : public CFaderBase {
public:
    virtual ~CFaderSub() {}
    virtual s32 func_v2();
    virtual void func_v3(s32 a1);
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
void func_020221b4(CFaderBase *a0);
void func_020221d0(CFaderBase *a0, s32 a1);
void func_02022204(CFaderBase *a0);
void func_02022234(CFaderBase *a0);
void func_02022284(CFaderBase *a0, s32 a1, s32 a2, s32 a3);
void func_020222e4(CFaderBase *a0, s32 a1, s32 a2);
void func_02022324(CFaderBase *a0, s32 a1, s32 a2);
s32 func_020223a4(CFaderBase *a0);
void func_02022494(s32 a0);
void func_020224ac(UnkStruct_020b61b0 *a0, s32 a1);
void func_020224d8(s32 a0);
void func_020224f0(void *a0, s32 a1, s32 a2, s32 a3);
void func_02022538(s32 a0, s32 a1, s32 a2, s32 a3);
