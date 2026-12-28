#include "unk_plain_types.h"
#include "ov003/code_020d18d8.h"
#include "main/code_020528fc.h"
#include "main/code_02055f40.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020da4c8.h"
#include "code_020792f0.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "code_02074a94.h"

s32 gUnusedComboCounterValue;

// points holds one entry: an index of 1 or more halts.
void SetVec2At(struct Vec2 *points, s32 x, s32 y, s32 index) {
    if (index >= 1) {
        OS_Terminate();
    }
    points[index].mX = x;
    points[index].mY = y;
}

CaptureComboCounter::CaptureComboCounter() {}

CaptureComboCounter::~CaptureComboCounter() {}

void CaptureComboCounter::Init() {
    CActorDataManage *dataManage = &gCaptureActorDataManage;
    s32 index __attribute__((aligned(4)));
    NumberActors *numbers;
    ActorData *actorData;
    class CActor *symbolActor;
    class CActor *slidingActor;

    index = 0;
    numbers = mNumbers;
    do {
        numbers->Init(2);
        numbers->Load(0x1000160, dataManage, 0);
        numbers->SetSortKey(0x8a8);
        numbers->SetPosition(0, 0x2000, 0xd);
        numbers++;
        index++;
    } while (index < 3);
    mNumbers[1].SetPolygonId(0x28, TRUE);
    mNumbers[2].SetPolygonId(0x28, TRUE);
    mNumbers[2].SetSolidColor(0x7fff);
    actorData = dataManage->FindData(0x1000160, -1, 0x45);
    if (actorData != NULL) {
        mSymbolActor.SetData(actorData, 0);
        symbolActor = &mSymbolActor;
        symbolActor->SetAnim(0x400, 1);
        mSymbolActor.mUsesFixedSortKey = TRUE;
        mSymbolActor.mFixedSortKey = 0x8ab;
        mSlidingActor.SetData(actorData, 0);
        slidingActor = &mSlidingActor;
        slidingActor->SetAnim(0x800, 1);
        mSlidingActor.mUsesFixedSortKey = TRUE;
        mSlidingActor.mFixedSortKey = 0x8a8;
    }
    mHideTimer = 0;
    gUnusedComboCounterValue = 2;
}

void CaptureComboCounter::UpdateWrapper(s32 frames) {
    Update(frames);
}
