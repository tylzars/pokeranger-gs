#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02010000.h"
#include "main/code_020646d4.h"

class CSkyContext;

// SkyAreaTrigger.mState
#define SKY_AREA_TRIGGER_STATE_NONE 0
#define SKY_AREA_TRIGGER_STATE_MESSAGE 1
#define SKY_AREA_TRIGGER_STATE_SCRIPT_WAIT 2
#define SKY_AREA_TRIGGER_STATE_SCRIPT_RUN 3
// SkyAreaTrigger.mKind
#define SKY_AREA_TRIGGER_KIND_MESSAGE 1
#define SKY_AREA_TRIGGER_KIND_SCRIPT 2
// SkyAreaTrigger.mFlags: the player is inside when outside the shape
#define SKY_AREA_TRIGGER_INVERTED 1
// A sky map area: shows a message or starts a script function while the player is in it (out of it if inverted)
struct SkyAreaTrigger {
    SkyAreaTrigger();
    ~SkyAreaTrigger();
    s32 Update(class CSkyContext *context, Vec2 *position);
    void SetupRect(s32 index, RectS32 rect, BOOL isInverted, s32 functionName);
    void SetupCircle(s32 index, Vec3 circle, BOOL isInverted, s32 functionName);
    void SetupMessage(s32 index, s32 placeId, s32 fieldIndex);

    /* 000 */ s32 mX;
    /* 004 */ s32 mY;
// The radius when mIsCircle
    /* 008 */ s32 mWidth;
    /* 00c */ s32 mHeight;
    /* 010 */ BOOL mIsEnabled;
    /* 014 */ s32 mState;
    /* 018 */ s32 mIndex;
    /* 01c */ s32 mPlaceId;
    /* 020 */ s32 mMessageIndex;
    /* 024 */ s32 mFieldIndex;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ class ScriptRunner mScriptRunner;
    /* 050 */ u8 mScriptStack[0x200];
    /* 250 */ s32 mScriptResult;
    /* 254 */ s32 mFunctionName;
    /* 258 */ s32 mFlags;
    /* 25c */ s32 mKind;
    /* 260 */ BOOL mIsCircle;
};

// The trigger areas of the sky
struct SkyAreaTriggerList {
    SkyAreaTriggerList();
    ~SkyAreaTriggerList();
    void Init(s32 count);
    void Release();
    void ReleaseWrapper();
    void Update(CSkyContext *context);
    s32 AddRect(s32 index, RectS32 rect, BOOL isInverted, s32 functionName);
    s32 AddCircle(s32 index, Vec3 circle, BOOL isInverted, s32 functionName);
    s32 AddMessage(s32 index, s32 placeId, s32 fieldIndex);

    /* 0 */ s32 mCount;
    /* 4 */ SkyAreaTrigger *mTriggers;
};

extern const s16 gSkyMessageEndHalfHeights[];
extern SkyAreaTriggerList gSkyAreaTriggerList;
