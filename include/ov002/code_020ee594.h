#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

class CFieldTargetObjectSwitchOnce : private CFieldTargetObject {
public:
    CFieldTargetObjectSwitchOnce();
    virtual ~CFieldTargetObjectSwitchOnce();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30(s32 a1);
    virtual s32 func_v33(s32 a1);
    virtual s32 func_v34(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual void func_v49(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void func_v50(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    void func_ov002_020ef150(class CFieldContext *a1);
};
