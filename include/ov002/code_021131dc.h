#pragma once

#include "types.h"
#include "ov002/code_0210496c.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020eccb0.h"

class CCommuTextPrimitive;
struct Unkov002_02113304;

class CCommuFieldPlayerGauge : public CPlayerGauge, public IFieldTouchInputListener, public IFieldButtonInputListener {
public:
    CCommuFieldPlayerGauge();
    virtual void UpdateGauge(s32 a1);
    virtual s32 IsTouchHit(s32 a1, s32 a2);
    virtual s32 OnTouchPressed(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 OnTouchReleased(CFieldContext *a1, s32 a2, s32 a3);
    virtual void OnTouchExited(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 OnTouchHeld(CFieldContext *a1, s32 a2, s32 a3);
    virtual u16 GetWantedKeys(u16 a1);
    virtual u16 OnKeyPressed(CFieldContext *a1, u16 a2);
    virtual u16 OnKeyHeld(CFieldContext *a1, u16 a2);
    virtual u16 OnKeyReleased(CFieldContext *a1, u16 a2);
    virtual u16 OnKeyRepeated(CFieldContext *a1, u16 a2);

    /* 2dcc */ CFieldTouchable mUnk_2dcc;
    /* 2de0 */ CFieldButtonable mUnk_2de0;
};
