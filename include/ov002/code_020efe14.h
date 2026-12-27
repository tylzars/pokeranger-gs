#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

class CFieldContext;
class CFieldPlayer;
class CFieldTargetObjectThunderBar : private CFieldTargetObject {
public:
    CFieldTargetObjectThunderBar();
    virtual ~CFieldTargetObjectThunderBar();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30(s32 a1);
    virtual s32 func_v33(s32 a1);
    virtual s32 func_v34(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual void func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void func_v49(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void func_v50(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    void func_ov002_020eff08(CFieldContext *a1, class CCommuDataManager *a2);
    s32 func_ov002_020f0024(CFieldContext *a1);

    /* 924 */ u16 mUnk_924;
};

class CFieldTargetObjectMine : private CFieldTargetObject {
public:
    CFieldTargetObjectMine();
    virtual ~CFieldTargetObjectMine();
    virtual void func_v2(s32 a1);
    virtual void func_v3();
    virtual s32 func_v30(s32 a1);
    virtual void func_v31(s32 a1, s32 a2, s32 a3);
    virtual void func_v32(s32 a1, s32 a2, s32 a3, s32 a4);
    virtual s32 func_v33(s32 a1);
    virtual s32 func_v34(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual void func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void func_v49(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void func_v50(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    void func_ov002_020f0588(CFieldContext *a1);
    void func_ov002_020f0680(CFieldContext *a1);
    s32 func_ov002_020f07b4(CFieldContext *a1, s32 a2, CFieldPlayer *a3);

    /* 924 */ u16 mUnk_924;
    /* 928 */ s32 mUnk_928;
};

class CFieldContext;
class CFieldPlayer;
