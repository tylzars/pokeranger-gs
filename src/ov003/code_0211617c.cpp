#include "unk_plain_types.h"
#include "ov003/code_021159bc.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205167c.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02107494.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "code_0206ac44.h"
#include "array_delete.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "g3_inlines.h"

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
