#pragma once

#include "types.h"
#include "ov028/code_020dd2bc.h"
#include "main/code_0200da64.h"
#include "ov028/code_020d4e70.h"

class CDemoTitleState;
struct Unkov028_020d42a8Z;
struct Unkov028_020d8fd8Z;
struct Unkov028_020d8e78B;
struct Unkov028_020d8f14B;
struct Unkov028_020d8fd8Z;
struct Unkov028_020d9020B;

class CDemoSkyState : public CDemoState {
public:
    CDemoSkyState();
    ~CDemoSkyState();
    virtual void func_v0(struct Unkov028_020d8fd8Z *a1);
    virtual void func_v1(struct Unkov028_020d8fd8Z *a1, s32 a2);
    virtual void func_v2(struct Unkov028_020d8fd8Z *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(struct Unkov028_020d8fd8Z *a1);

    /* 4 */ s32 mUnk_04;
};

class CDemoTitleState : public CDemoState {
public:
    CDemoTitleState();
    ~CDemoTitleState();
    virtual void func_v0(struct Unkov028_020d8fd8Z *a1);
    virtual void func_v1(struct Unkov028_020d8fd8Z *a1, s32 a2);
    virtual void func_v2(struct Unkov028_020d8fd8Z *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5(struct Unkov028_020d8fd8Z *a1);

    /* 4 */ s32 mUnk_04;
};

struct Unkov028_020d42a8Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ u32 mUnk_04;
    /* 8 */ struct Unkov028_020d42a8Z ***mUnk_08;
};

struct Unkov028_020d42a8Z {
    /* 00 */ s32 pad_00[7];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_ov028_020d91f4(CDemoTitleState *a0, struct Unkov028_020d8fd8Z *a1);
