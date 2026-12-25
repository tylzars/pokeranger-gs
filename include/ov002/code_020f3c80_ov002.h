#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"
#include "ov002/code_020f2f9c.h"

class CFieldContext;
class CFieldTargetObjectTreasureBox;

struct Unk01ff8050B;

class CFieldTargetObjectTreasureBox : public CFieldTargetObject {
public:
    CFieldTargetObjectTreasureBox();
    virtual ~CFieldTargetObjectTreasureBox();
    s32 func_ov002_020f4d20();
    virtual void func_v2(s32 a1);
    virtual void func_v29(s32 a1);
    virtual s32 func_v30(s32 a1);
    virtual s32 func_v33(s32 a1);
    virtual s32 func_v34(s32 a1);
    virtual s32 func_v35(s32 a1);
    virtual s32 func_v36(s32 a1);
    virtual s32 func_v38();
    virtual s32 func_v1(CFieldContext *a1, s32 a2, s32 a3);
    virtual void func_v49(void *a1, s32 a2);
    virtual void func_v50(void *a1, s32 a2, s32 a3);
    virtual s32 func_v52();
    virtual s32 func_v53(s32 a1, s32 a2);

    /* 924 */ s32 mUnk_924;
    /* 928 */ s32 mUnk_928;
    /* 92c */ s32 mUnk_92c;
};

extern const s16 data_ov002_0211fadc[];
extern const s16 data_ov002_0211fae2[];

void func_ov002_020f3c80(CFieldTargetObjectSpout *a0, CFieldContext *a1);
s32 func_ov002_020f3d9c(CFieldTargetObjectSpout *a0);
s32 func_ov002_020f3dc4(CFieldTargetObjectSpout *a0, CFieldContext *a1);
void func_ov002_020f3fb0(CFieldTargetObjectSpout *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6);
void func_ov002_020f40bc(CFieldTargetObjectSpout *a0, s32 a1);
void func_ov002_020f4190(CFieldTargetObjectSpout *a0);
void func_ov002_020f4670(CFieldTargetObjectTreasureBox *a0, s32 a1);
s32 func_ov002_020f482c(CFieldTargetObjectTreasureBox *a0);
