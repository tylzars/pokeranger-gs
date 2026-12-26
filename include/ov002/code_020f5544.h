#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

struct Unkov002_020f489c;
struct Unkov002_020f5808Z;
struct Unkov002_020f5cdcZ;
struct Unkov002_020f61b8Z;

class CFieldTargetObjectTreasureEffect : private CFieldTargetObject {
public:
    CFieldTargetObjectTreasureEffect();
    virtual ~CFieldTargetObjectTreasureEffect();
    virtual void func_v2(s32 a1);
    virtual s32 func_v30(s32 a1);
    virtual s32 func_v33(s32 a1);
    virtual s32 func_v34(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);
    virtual s32 func_v53(s32 a1, s32 a2);
};

class CFieldTargetObjectFallIcicle : private CFieldTargetObject {
public:
    CFieldTargetObjectFallIcicle();
    virtual ~CFieldTargetObjectFallIcicle();
    virtual void func_v3();
    virtual s32 func_v30(s32 a1);
    virtual void func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);
    virtual s32 func_v53(s32 a1, s32 a2);

    /* 924 */ s32 mUnk_924;
    /* 928 */ s32 mUnk_928;
};

class CFieldTargetObjectFallVertical : private CFieldTargetObject {
public:
    CFieldTargetObjectFallVertical();
    virtual ~CFieldTargetObjectFallVertical();
    virtual void func_v3();
    virtual s32 func_v30(s32 a1);
    virtual void func_v39();
    virtual void func_v40();
    virtual void func_v48(s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);
    virtual s32 func_v53(s32 a1, s32 a2);

    /* 924 */ s32 mUnk_924;
    /* 928 */ s32 mUnk_928;
    /* 92c */ s32 mUnk_92c;
    /* 930 */ u8 pad_930[0x4];
    /* 934 */ struct Unk020031ac mUnk_934;
    /* 93c */ s32 mUnk_93c;
};

struct Unkov002_020f5808Z {
    /* 000 */ s32 pad_00[534];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 pad_85c[51];
    /* 928 */ s32 mUnk_928;
};

struct Unkov002_020f5cdcZ {
    /* 000 */ s32 pad_00[534];
    /* 858 */ s32 mUnk_858;
    /* 85c */ s32 pad_85c[52];
    /* 92c */ s32 mUnk_92c;
};

struct Unkov002_020f61b8Z {
    /* 000 */ s32 pad_00[534];
    /* 858 */ s32 mUnk_858;
};

s32 func_ov002_020f5544(struct Unkov002_020f489c *a0);
