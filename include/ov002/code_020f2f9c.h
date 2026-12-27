#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020f22d8.h"

class CFieldContext;

class CFieldTargetObjectThrowRock : public CFieldTargetObject {
public:
    CFieldTargetObjectThrowRock();
    virtual ~CFieldTargetObjectThrowRock();
    virtual void func_v2(s32 a1);
    virtual s32 UpdateTargetObject(s32 a1);
    virtual void SetPlacementData(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void UpdateLocally(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void UpdateFromCommuState(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    s32 func_ov002_020f3690(CFieldContext *a1);

    /* 924 */ s32 mUnk_924;
    /* 928 */ s32 mUnk_928;
    /* 92c */ struct Vec2 mUnk_92c;
};

class CFieldTargetObjectMagmaFloor : public CFieldTargetObject {
public:
    CFieldTargetObjectMagmaFloor();
    virtual ~CFieldTargetObjectMagmaFloor();
    virtual void func_v2(s32 a1);
    virtual s32 UpdateTargetObject(s32 a1);
    virtual void SetPlacementData(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void UpdateLocally(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void UpdateFromCommuState(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    void func_ov002_020f3998(CFieldContext *a1);
    s32 func_ov002_020f39b0(CFieldContext *a1);

    /* 924 */ s32 mUnk_924;
};

class CFieldTargetObjectSpout : public CFieldTargetObject {
public:
    CFieldTargetObjectSpout();
    virtual ~CFieldTargetObjectSpout();
    virtual void func_v2(s32 a1);
    virtual s32 UpdateTargetObject(s32 a1);
    virtual s32 ResetState(s32 a1);
    virtual void JumpToOn();
    virtual void SetPlacementData(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void UpdateLocally(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void UpdateFromCommuState(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    virtual s32 SetState(s32 a1, s32 a2);
    void func_ov002_020f3c80(CFieldContext *a1);
    s32 func_ov002_020f3d9c();
    s32 func_ov002_020f3dc4(CFieldContext *a1);
    void func_ov002_020f40bc(s32 a1);
    void func_ov002_020f4190();

    /* 924 */ u32 mUnk_924;
    /* 928 */ u32 mUnk_928;
    /* 92c */ u16 mUnk_92c;
    /* 92e */ u8 pad_92e[0x2];
    /* 930 */ s32 mUnk_930;
    /* 934 */ s32 mUnk_934;
    /* 938 */ s32 mUnk_938;
    /* 93c */ s32 mUnk_93c;
    /* 940 */ s32 mUnk_940;
    /* 944 */ s32 mUnk_944;
    /* 948 */ u32 mUnk_948;
    /* 94c */ s32 mUnk_94c;
};
