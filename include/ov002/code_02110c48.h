#pragma once

#include "types.h"
#include "ov002/code_020df450.h"

struct Unkov002_02110c74;
struct Unkov002_020d8568Z;
struct Unkov002_020db5b4Y;
struct Unkov002_020dfaa8Y;
struct Unkov002_02110c58Y;
struct Unkov002_02110f10Z;
struct Unkov002_02111240Z;
struct Unkov002_02111620Z;

class CCommuFieldMapJumpState : public CFieldMapJumpState {
public:
    virtual void func_v0(CFieldContext *a1);
    virtual void func_v1(CFieldContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(CFieldContext *a1);

    /* 10 */ s32 mUnk_10;
};

struct Unkov002_02110f8c {
    ~Unkov002_02110f8c();

    /* 0 */ CCommuFieldMapJumpState mUnk_00;
};

class CCommuFieldClearState : public CFieldMapJumpState {
public:
    virtual void func_v0(CFieldContext *a1);
    virtual void func_v1(CFieldContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(CFieldContext *a1);

    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov002_02111268 {
    ~Unkov002_02111268();

    /* 0 */ CCommuFieldClearState mUnk_00;
};

class CCommuFieldGameOverState : public CFieldMapJumpState {
public:
    virtual void func_v0(CFieldContext *a1);
    virtual void func_v1(CFieldContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(CFieldContext *a1);

    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unkov002_02111648 {
    ~Unkov002_02111648();

    /* 0 */ CCommuFieldGameOverState mUnk_00;
};

class CCommuFieldToCaptureState : public CFieldMapJumpState {
public:
    virtual void func_v0(CFieldContext *a1);
    virtual void func_v1(CFieldContext *a1, s32 a2);
    virtual void func_v3();
    virtual void func_v4(CFieldContext *a1);
    void func_ov002_02111950();

    /* 10 */ s32 mUnk_10;
};

struct Unkov002_021119a8 {
    ~Unkov002_021119a8();

    /* 0 */ CCommuFieldToCaptureState mUnk_00;
};

struct Unkov002_02110c58Y {
    /* 0000 */ s32 pad_00[2009];
    /* 1f64 */ s32 mUnk_1f64;
};

struct Unkov002_02110f10Z {
    /* 0000 */ s32 pad_00[2010];
    /* 1f68 */ u16 mUnk_1f68;
    /* 1f6a */ u16 mUnk_1f6a;
    /* 1f6c */ u16 mUnk_1f6c;
    /* 1f6e */ u16 mUnk_1f6e;
};

struct Unkov002_02111240Z {
    /* 0000 */ s32 pad_00[2010];
    /* 1f68 */ u16 mUnk_1f68;
    /* 1f6a */ u16 mUnk_1f6a;
    /* 1f6c */ u16 mUnk_1f6c;
    /* 1f6e */ u16 mUnk_1f6e;
};

struct Unkov002_02111620Z {
    /* 0000 */ s32 pad_00[2010];
    /* 1f68 */ u16 mUnk_1f68;
    /* 1f6a */ u16 mUnk_1f6a;
    /* 1f6c */ u16 mUnk_1f6c;
    /* 1f6e */ u16 mUnk_1f6e;
};

void func_ov002_02110f48(struct Unkov002_02110c74 *a0);
