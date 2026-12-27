#pragma once

#include "types.h"
#include "ov002/code_0210496c.h"
#include "ov002/code_020d3a54.h"
#include "ov002/code_020eccb0.h"

class CCommuTextPrimitive;
struct CommuTextQuad;

class CCommuFieldPlayerGauge : public CPlayerGauge, public IFieldTouchInputListener, public IFieldButtonInputListener {
public:
    CCommuFieldPlayerGauge();
    virtual void UpdateGauge(s32 frameStep);
    virtual BOOL IsTouchHit(s32 x, s32 y);
    virtual s32 OnTouchPressed(CFieldContext *context, s32 x, s32 y);
    virtual s32 OnTouchReleased(CFieldContext *context, s32 x, s32 y);
    virtual void OnTouchExited(CFieldContext *context, s32 x, s32 y);
    virtual s32 OnTouchHeld(CFieldContext *context, s32 x, s32 y);
    virtual u16 GetWantedKeys(u16 keys);
    virtual u16 OnKeyPressed(CFieldContext *context, u16 keys);
    virtual u16 OnKeyHeld(CFieldContext *context, u16 keys);
    virtual u16 OnKeyReleased(CFieldContext *context, u16 keys);
    virtual u16 OnKeyRepeated(CFieldContext *context, u16 keys);

    /* 2dcc */ CFieldTouchable mTouchable;
    /* 2de0 */ CFieldButtonable mButtonable;
};
