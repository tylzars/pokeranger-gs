#include "unk_plain_types.h"
#include "ov003/code_021159bc.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02116654.h"
#include "main/code_020023ac.h"
#include "main/code_02008470.h"
#include "main/code_02010668.h"
#include "main/code_0205f000.h"
#include "main/oam_entry.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d5974.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f88bc.h"
#include "upper_screen_base.h"
#include "code_02074a94.h"

SkyAreaTriggerList gSkyAreaTriggerList;

SkyAreaTriggerList::SkyAreaTriggerList() {
    mCount = 0;
    mTriggers = NULL;
}

SkyAreaTriggerList::~SkyAreaTriggerList() {
    Release();
}

void SkyAreaTriggerList::Init(s32 count) {
    Release();
    mCount = count;
    mTriggers = new SkyAreaTrigger[count];
}

void SkyAreaTriggerList::Release() {
    if (mTriggers != NULL) {
        delete[] mTriggers;
        mTriggers = NULL;
    }
    mCount = 0;
}

void SkyAreaTriggerList::ReleaseWrapper() {
    Release();
}

void SkyAreaTriggerList::Update(CSkyContext *context) {
    s32 index;
    struct SkyAreaTrigger *trigger;
    struct Vec2 position;

    if (!mTriggers) {
        return;
    }
    Vec3 mapPosition = context->mPlayer.mMapPosition;
    position.mX = mapPosition.x;
    position.mY = mapPosition.z;
    for (index = 0; index < mCount; index++) {
        trigger = &mTriggers[index];
        if (trigger->mIsEnabled != FALSE && trigger->Update(context, &position) == 1) {
            return;
        }
    }
}

s32 SkyAreaTriggerList::AddRect(s32 index, RectS32 rect, BOOL isInverted, s32 functionName) {
    if (index >= mCount) {
        return -1;
    }
    mTriggers[index].SetupRect(index, rect, isInverted, functionName);
    return index;
}

s32 SkyAreaTriggerList::AddCircle(s32 index, Vec3 circle, BOOL isInverted, s32 functionName) {
    if (index >= mCount) {
        return -1;
    }
    mTriggers[index].SetupCircle(index, circle, isInverted, functionName);
    return index;
}

s32 SkyAreaTriggerList::AddMessage(s32 index, s32 placeId, s32 fieldIndex) {
    if (index >= mCount) {
        return -1;
    }
    mTriggers[index].SetupMessage(index, placeId, fieldIndex);
    return index;
}

SkyAreaTrigger::SkyAreaTrigger() {
    RectS32 *rectPointer;
    struct RectS32 rect;

    rectPointer = (RectS32 *) (s32) &rect;
    rectPointer->mX = 0;
    rectPointer->mY = 0;
    rectPointer->mWidth = 0;
    rectPointer->mHeight = 0;
    mX = 0;
    mY = rect.mY;
    mWidth = rect.mWidth;
    mHeight = rect.mHeight;
    mIsEnabled = FALSE;
    mState = SKY_AREA_TRIGGER_STATE_NONE;
    mScriptResult = 2;
    mFlags = 0;
}

SkyAreaTrigger::~SkyAreaTrigger() {}
