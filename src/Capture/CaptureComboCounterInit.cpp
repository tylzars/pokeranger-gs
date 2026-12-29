#include "Capture/Upper/CaptureUpperPartyScreen.h"
#include "Capture/CaptureActorDataManage.h"
#include "low_entropy_data_and_halt.h"
#include "actor_load_flags.h"
#include "actor_anims.h"
#include "game_files.h"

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
    s32 index;
    NumberActors *numbers;
    ActorData *actorData;
    class CActor *symbolActor;
    class CActor *slidingActor;

    index = 0;
    numbers = mNumbers;
    do {
        numbers->Init(2);
        numbers->Load(FILE_CAPTURE_LOOP_NUMBER_ACTOR, dataManage, 0);
        numbers->SetSortKey(0x8a8);
        numbers->SetPosition(0, 0x2000, 0xd);
        numbers++;
        index++;
    } while (index < 3);
    mNumbers[1].SetPolygonId(0x28, TRUE);
    mNumbers[2].SetPolygonId(0x28, TRUE);
    mNumbers[2].SetSolidColor(COLOR15_WHITE);
    actorData = dataManage->FindData(FILE_CAPTURE_LOOP_NUMBER_ACTOR, -1,
                                     ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS);
    if (actorData != NULL) {
        mSymbolActor.SetData(actorData, 0);
        symbolActor = &mSymbolActor;
        symbolActor->SetAnim(NUMBER_ANIM_SYMBOL, 1);
        mSymbolActor.mUsesFixedSortKey = TRUE;
        mSymbolActor.mFixedSortKey = 0x8ab;
        mSlidingActor.SetData(actorData, 0);
        slidingActor = &mSlidingActor;
        slidingActor->SetAnim(COMBO_NUMBER_ANIM_SLIDING, 1);
        mSlidingActor.mUsesFixedSortKey = TRUE;
        mSlidingActor.mFixedSortKey = 0x8a8;
    }
    mHideTimer = 0;
    gUnusedComboCounterValue = 2;
}

void CaptureComboCounter::UpdateWrapper(s32 frames) {
    Update(frames);
}
