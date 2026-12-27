#pragma once

#include "types.h"
#include "main/code_0203ed84.h"
#include "main/code_0203f3b8.h"
#include "ov002/code_020eb56c.h"
#include "ov002/code_020d2f50_types.h"

struct FieldCamera;
class CActor;
class CFieldContext;

struct Vec2;
class IFieldTouchInputListener {
public:
    virtual s32 IsTouchHit(s32 a1, s32 a2) = 0;
    virtual s32 OnTouchPressed(CFieldContext *a1, s32 a2, s32 a3) {
        return 0;
    }
    virtual s32 OnTouchHeld(CFieldContext *a1, s32 a2, s32 a3) {
        return 0;
    }
    virtual s32 OnTouchReleased(CFieldContext *a1, s32 a2, s32 a3) {
        return 0;
    }
    virtual void OnTouchEntered(CFieldContext *a1, s32 a2, s32 a3) {}
    virtual void OnTouchExited(CFieldContext *a1, s32 a2, s32 a3) {}
};

class CFieldTouchable {
public:
    CFieldTouchable() : mUnk_04(0), mUnk_08(0), mUnk_0c(0), mUnk_10(0) {}
    virtual ~CFieldTouchable() {}

    /* 04 */ IFieldTouchInputListener *mUnk_04;
    /* 08 */ CFieldTouchable *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

class IFieldButtonInputListener {
public:
    virtual u16 GetWantedKeys(u16 a1) = 0;
    virtual u16 OnKeyPressed(CFieldContext *a1, u16 a2) {
        return 0;
    }
    virtual u16 OnKeyHeld(CFieldContext *a1, u16 a2) {
        return 0;
    }
    virtual u16 OnKeyReleased(CFieldContext *a1, u16 a2) {
        return 0;
    }
    virtual u16 OnKeyRepeated(CFieldContext *a1, u16 a2) {
        return 0;
    }
};

class CFieldButtonable {
public:
    CFieldButtonable() : mUnk_04(0), mUnk_08(0), mUnk_0c(0), mUnk_10(0) {}
    virtual ~CFieldButtonable() {}

    /* 04 */ IFieldButtonInputListener *mUnk_04;
    /* 08 */ CFieldButtonable *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov002_020ec7a8 {
    Unkov002_020ec7a8();
    ~Unkov002_020ec7a8();
    void Init(s32 a1);
    void Release();
    void Reset();
    s32 Add(CFieldTouchable *a1, BOOL a2);
    void Update(CFieldContext *a1);
    void SetExclusiveTouchable(CFieldTouchable *a1);

    /* 00 */ CFieldTouchable **mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ CFieldTouchable *mUnk_10;
    /* 14 */ CFieldTouchable *mUnk_14;
    /* 18 */ CFieldTouchable *mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

class CFieldTargetLineHandle : public IFieldTouchInputListener {
public:
    CFieldTargetLineHandle() {
        mUnk_94.mUnk_0c = 0x80000000;
        mUnk_94.mUnk_04 = this;
        mUnk_20 = 0;
        mUnk_24 = 0;
        mUnk_28 = 0;
        mUnk_a8 = 0;
        for (s32 i = 0; i < 17; i++) {
            mUnk_2c[i] = 0;
        }
    }
    void UpdateActors();
    virtual s32 IsTouchHit(s32 a1, s32 a2);
    virtual s32 OnTouchPressed(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 OnTouchHeld(CFieldContext *a1, s32 a2, s32 a3);
    virtual s32 OnTouchReleased(CFieldContext *a1, s32 a2, s32 a3);
    void AddTouchable();
    void ClearActors();
    void DrawFrom(Vec2 *a1);

    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ CActor *mUnk_28;
    /* 2c */ CActor *mUnk_2c[17];
    /* 70 */ CFieldTargetLine mUnk_70;
    /* 94 */ CFieldTouchable mUnk_94;
    /* a8 */ s32 mUnk_a8;
};

extern struct Unkov002_020ec7a8 gFieldTouchManage;

void DeleteFieldContext(void);
