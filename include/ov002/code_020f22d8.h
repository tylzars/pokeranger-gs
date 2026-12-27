#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

struct Unk01ff8050B;

class CFieldContext;
class CFieldTargetObjectDropItem : public CFieldTargetObject {
public:
    CFieldTargetObjectDropItem() {
        mUnk_924 = 9;
    }
    virtual s32 func_v33(s32 a1);
    virtual void func_v49(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void func_v50(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);

    /* 924 */ u16 mUnk_924;
};

class CFieldTargetObjectSplinterFloor : public CFieldTargetObject {
public:
    CFieldTargetObjectSplinterFloor();
    virtual ~CFieldTargetObjectSplinterFloor();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual void func_v39();
    virtual void func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void func_v49(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void func_v50(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    void func_ov002_020f246c(CFieldContext *a1);
    s32 func_ov002_020f255c();
    s32 func_ov002_020f2584(CFieldContext *a1);
    s32 func_ov002_020f2734();

    /* 924 */ s32 mUnk_924;
    /* 928 */ u32 mUnk_928;
    /* 92c */ u32 mUnk_92c;
};

class CFieldTargetObjectFlyingPlate : public CFieldTargetObject {
public:
    CFieldTargetObjectFlyingPlate();
    virtual ~CFieldTargetObjectFlyingPlate();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30(s32 a1);
    virtual void func_v39();
    virtual void func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void func_v49(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void func_v50(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    void func_ov002_020f28bc(CFieldContext *a1);
    s32 func_ov002_020f2a0c(CFieldContext *a1);
    s32 func_ov002_020f2a98(CFieldContext *a1);

    /* 924 */ u8 pad_924[0x4];
    /* 928 */ s32 mUnk_928;
    /* 92c */ s32 mUnk_92c;
};

class CFieldTargetObjectFallFloor : public CFieldTargetObject {
public:
    CFieldTargetObjectFallFloor();
    virtual ~CFieldTargetObjectFallFloor();
    virtual s32 func_v30(s32 a1);
    virtual void func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void func_v49(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void func_v50(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);

    /* 924 */ s32 mUnk_924;
};

class CFieldTargetObjectElectricFloor : public CFieldTargetObject {
public:
    CFieldTargetObjectElectricFloor();
    virtual ~CFieldTargetObjectElectricFloor();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual void func_v39();
    virtual void func_v40();
    virtual void func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void func_v49(class CFieldContext *a1, class CCommuDataManager *a2);
    virtual void func_v50(class CFieldContext *a1, s32 a2, class CCommuDataManager *a3);
    virtual s32 func_v53(s32 a1, s32 a2);
    void func_ov002_020f2fdc(CFieldContext *a1);
    s32 func_ov002_020f3160();
    s32 func_ov002_020f3188(CFieldContext *a1, s32 a2);
    void func_ov002_020f331c(s32 a1, s32 a2);
    void func_ov002_020f33a4();

    /* 924 */ s32 mUnk_924;
    /* 928 */ u32 mUnk_928;
    /* 92c */ u32 mUnk_92c;
    /* 930 */ s32 mUnk_930;
};
