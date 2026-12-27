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
    virtual BOOL IsTouchHit(s32 touchX, s32 touchY) = 0;
    virtual s32 OnTouchPressed(CFieldContext *context, s32 x, s32 y) {
        return 0;
    }
    virtual s32 OnTouchHeld(CFieldContext *context, s32 touchX, s32 touchY) {
        return 0;
    }
    virtual s32 OnTouchReleased(CFieldContext *context, s32 x, s32 y) {
        return 0;
    }
    virtual void OnTouchEntered(CFieldContext *context, s32 x, s32 y) {}
    virtual void OnTouchExited(CFieldContext *context, s32 x, s32 y) {}
};

class CFieldTouchable {
public:
    CFieldTouchable() : mListener(0), mNext(0), mPriority(0), mAcceptsHeldPen(FALSE) {}
    virtual ~CFieldTouchable() {}

    /* 04 */ IFieldTouchInputListener *mListener;
    /* 08 */ CFieldTouchable *mNext;
    /* 0c */ s32 mPriority;
    /* 10 */ BOOL mAcceptsHeldPen;
};

class IFieldButtonInputListener {
public:
    virtual u16 GetWantedKeys(u16 keys) = 0;
    virtual u16 OnKeyPressed(CFieldContext *context, u16 pressedKeys) {
        return 0;
    }
    virtual u16 OnKeyHeld(CFieldContext *context, u16 downKeys) {
        return 0;
    }
    virtual u16 OnKeyReleased(CFieldContext *context, u16 downKeys) {
        return 0;
    }
    virtual u16 OnKeyRepeated(CFieldContext *context, u16 downKeys) {
        return 0;
    }
};

class CFieldButtonable {
public:
    CFieldButtonable() : mListener(0), mNext(0), mPriority(0), mTouchState(0) {}
    virtual ~CFieldButtonable() {}

    /* 04 */ IFieldButtonInputListener *mListener;
    /* 08 */ CFieldButtonable *mNext;
    /* 0c */ s32 mPriority;
    /* 10 */ s32 mTouchState;
};

struct FieldTouchManage {
    FieldTouchManage();
    ~FieldTouchManage();
    void Init(s32 capacity);
    void Release();
    void Reset();
    s32 Add(CFieldTouchable *touchable, BOOL isFront);
    void Update(CFieldContext *context);
    void SetExclusiveTouchable(CFieldTouchable *touchable);

    /* 00 */ CFieldTouchable **mTouchables;
    /* 04 */ s32 mCapacity;
    /* 08 */ s32 mFrontCount;
    /* 0c */ s32 mBackIndex;
    /* 10 */ CFieldTouchable *mListHead;
    /* 14 */ CFieldTouchable *mExclusiveTouchable;
    /* 18 */ CFieldTouchable *mHoveredTouchable;
    /* 1c */ BOOL mWasDown;
};

class CFieldTargetLineHandle : public IFieldTouchInputListener {
public:
    CFieldTargetLineHandle() {
        mTouchable.mPriority = 0x80000000;
        mTouchable.mListener = this;
        mScrollOffset = 0;
        mActorCount = 0;
        mHeadActor = 0;
        mIsDragging = FALSE;
        for (s32 i = 0; i < 17; i++) {
            mSegmentActors[i] = 0;
        }
    }
    void UpdateActors();
    virtual BOOL IsTouchHit(s32 x, s32 y);
    virtual s32 OnTouchPressed(CFieldContext *context, s32 x, s32 y);
    virtual s32 OnTouchHeld(CFieldContext *context, s32 x, s32 y);
    virtual s32 OnTouchReleased(CFieldContext *context, s32 x, s32 y);
    void AddTouchable();
    void ClearActors();
    void DrawFrom(Vec2 *start);

    /* 04 */ s32 mStartX;
    /* 08 */ s32 mStartY;
    /* 0c */ s32 mEndX;
    /* 10 */ s32 mEndY;
    /* 14 */ s32 mSegmentX;
    /* 18 */ s32 mSegmentY;
    /* 1c */ s32 mSegmentCount;
    /* 20 */ s32 mScrollOffset;
    /* 24 */ s32 mActorCount;
    /* 28 */ CActor *mHeadActor;
    /* 2c */ CActor *mSegmentActors[17];
    /* 70 */ CFieldTargetLine mTargetLine;
    /* 94 */ CFieldTouchable mTouchable;
    /* a8 */ BOOL mIsDragging;
};

extern struct FieldTouchManage gFieldTouchManage;

void DeleteFieldContext(void);
