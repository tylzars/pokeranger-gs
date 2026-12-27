#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

class CFieldTargetObjectFallRock : private CFieldTargetObject {
public:
    CFieldTargetObjectFallRock();
    virtual void func_v3();
    virtual s32 func_v30(s32 a1);
    virtual void func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void func_v49(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void func_v50(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    virtual s32 func_v53(s32 a1, s32 a2);

    /* 924 */ s32 mUnk_924;
    /* 928 */ s32 mUnk_928;
    /* 92c */ s32 mUnk_92c;
    /* 930 */ s32 mUnk_930;
};

class CFieldTargetObjectFallRockGround : public CFieldTargetObjectFallRock {
public:
    virtual void func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
};

class CFieldTargetObjectFallRockPlayer : public CFieldTargetObjectFallRock {
public:
    virtual void func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
};

class CFieldTargetObjectStayRock : public CFieldTargetObject {
public:
    CFieldTargetObjectStayRock();
    virtual s32 func_v30(s32 a1);
    virtual void func_v49(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void func_v50(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    virtual s32 func_v53(s32 a1, s32 a2);
};

class CFieldTargetObjectStayRockForAction : public CFieldTargetObjectStayRock {
public:
    virtual void func_v49(class CFieldContext *a1, class CCommuDataManager *a2);
};

class CFieldTargetObjectStayRockExplosion : public CFieldTargetObjectStayRock {
public:
    virtual void func_v49(class CFieldContext *a1, class CCommuDataManager *a2);
};

class CFieldTargetObjectClumbleFloor : private CFieldTargetObject {
public:
    CFieldTargetObjectClumbleFloor();
    virtual ~CFieldTargetObjectClumbleFloor();
    virtual s32 func_v30(s32 a1);
    virtual void func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void func_v49(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void func_v50(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    virtual s32 func_v53(s32 a1, s32 a2);

    /* 924 */ s32 mUnk_924;
};
