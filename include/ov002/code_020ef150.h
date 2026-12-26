#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

struct Unkov002_020ef150C;
struct Unk01ff8050B;
struct Unkov002_020eddf0Z;
struct Unkov002_020ede30Z;
struct Unkov002_020ede70Z;
struct Unkov002_020ef8e8Z;
class CCaptureActorDataManage;

class CFieldTargetObjectSwitchPress : private CFieldTargetObject {
public:
    CFieldTargetObjectSwitchPress();
    virtual ~CFieldTargetObjectSwitchPress();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30(s32 a1);
    virtual s32 func_v33(s32 a1);
    virtual s32 func_v34(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual void func_v49(class CFieldContext *a1, s32 a2);
    virtual void func_v50(class CFieldContext *a1, s32 a2, s32 a3);
    void func_ov002_020ef5f8(class CFieldContext *a1);
};

class CFieldTargetObjectDoorCoupledWithSwitch : private CFieldTargetObject {
public:
    CFieldTargetObjectDoorCoupledWithSwitch();
    virtual ~CFieldTargetObjectDoorCoupledWithSwitch();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30(s32 a1);
    virtual s32 func_v33(s32 a1);
    virtual s32 func_v34(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual void func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void func_v49(class CFieldContext *a1, s32 a2);
    virtual void func_v50(class CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 func_v53(s32 a1, s32 a2);
    void func_ov002_020efa18(class CFieldContext *a1);
};

class CFieldTargetObjectBossZone : private CFieldTargetObject {
public:
    CFieldTargetObjectBossZone();
    virtual ~CFieldTargetObjectBossZone();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30(s32 a1);
    virtual s32 func_v33(s32 a1);
    virtual s32 func_v34(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual void func_v49(class CFieldContext *a1, s32 a2);
    virtual void func_v50(class CFieldContext *a1, s32 a2, s32 a3);
};
