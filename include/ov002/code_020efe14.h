#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"


class CFieldTargetObjectThunderBar : public CFieldTargetObject {
public:
    CFieldTargetObjectThunderBar();
    virtual ~CFieldTargetObjectThunderBar();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30(s32 a1);
    virtual s32 func_v33(s32 a1);
    virtual s32 func_v34(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual void func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);

    /* 924 */ u16 mUnk_924;
};

class CFieldTargetObjectMine : public CFieldTargetObject {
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
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);

    /* 924 */ u16 mUnk_924;
    /* 928 */ s32 mUnk_928;
};

class CFieldContext;
class CFieldPlayer;

s32 func_ov002_020efecc(void);
void func_ov002_020eff08(CFieldTargetObjectThunderBar *a0, CFieldContext *a1, s32 a2);
s32 func_ov002_020f0024(CFieldTargetObjectThunderBar *a0, CFieldContext *a1);
void func_ov002_020f02cc(CFieldTargetObjectThunderBar *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
s32 func_ov002_020f049c(CFieldTargetObject *a0, s32 a1);
s32 func_ov002_020f04b4(CFieldTargetObject *a0, s32 a1);
s32 func_ov002_020f04cc(void);
void func_ov002_020f0568(CFieldTargetObjectMine *a0, CFieldContext *a1);
void func_ov002_020f0588(CFieldTargetObjectMine *a0, CFieldContext *a1);
void func_ov002_020f0680(CFieldTargetObjectMine *a0, CFieldContext *a1);
s32 func_ov002_020f07b4(CFieldTargetObjectMine *a0, CFieldContext *a1, s32 a2, CFieldPlayer *a3);
void func_ov002_020f088c(CFieldTargetObjectMine *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
void func_ov002_020f09dc(void);
