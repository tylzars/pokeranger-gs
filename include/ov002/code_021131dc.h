#pragma once

#include "types.h"
#include "ov002/code_0210496c.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020eccb0.h"

struct Unkov002_02113460W;
struct Unkov002_02112ca0_2;
struct Unkov002_02113304_3;
struct Unkov002_0211393cY;

class CCommuFieldPlayerGauge : public CPlayerGauge, public IFieldTouchInputListener, public IFieldButtonInputListener {
public:
    CCommuFieldPlayerGauge();
    virtual void func_v0(s32 a1);
    virtual s32 func_v0(s32 a1, s32 a2);
    virtual s32 func_v1(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 func_v3(CFieldContext *a1, s32 a2, s32 a3);
    virtual void func_v5(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 func_v2(CFieldContext *a1, s32 a2, s32 a3);
    virtual u16 func_v0(u16 a1);
    virtual u16 func_v1(CFieldContext *a1, u16 a2);
    virtual u16 func_v2(CFieldContext *a1, u16 a2);
    virtual u16 func_v3(CFieldContext *a1, u16 a2);
    virtual u16 func_v4(CFieldContext *a1, u16 a2);

    /* 2dcc */ CFieldTouchable mUnk_2dcc;
    /* 2de0 */ CFieldButtonable mUnk_2de0;
};

struct Unkov002_0211393cY {
    /* 000 */ u8 pad_00[0x199];
    /* 199 */ u8 mUnk_199;
};

void func_ov002_02113304(struct Unkov002_02112ca0_2 *a0, struct Unkov002_02113304_3 *a1);
void func_ov002_02113408(struct Unkov002_02112ca0_2 *a0);
void func_ov002_02113460(struct Unkov002_02113460W *a0);
void func_ov002_02113628(s32 a0, s32 a1);
