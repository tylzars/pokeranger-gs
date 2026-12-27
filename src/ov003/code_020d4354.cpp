#include "unk_plain_types.h"
#include "ov003/code_020d18d8.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_020096fc.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0201c47c.h"
#include "main/code_02022000.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "main/code_02041f14.h"
#include "main/code_020528fc.h"
#include "main/code_0205341c.h"
#include "main/code_02055f40.h"
#include "main/code_02056bc8.h"
#include "main/code_0205787c.h"
#include "main/code_02058300.h"
#include "main/code_020596a0.h"
#include "main/code_02059f14.h"
#include "main/code_0206149c.h"
#include "main/code_02062d28.h"
#include "main/code_020646d4.h"
#include "code_02094ec4.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d4908_ov003.h"
#include "ov003/code_020d4fc0.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d9970.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020f06f8.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_020ee5d4.h"
#include "ov003/code_020f8eac.h"
#include "unk_virtuals.h"
#include "main/code_0200e724.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023108.h"
#include "main/code_02025fc4.h"
#include "ov003/code_020fde3c.h"
#include "ov003/code_020fe0e8.h"
#include "ov003/code_020fd768.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02103d64.h"
#include "ov003/code_02104a44.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_020218b4.h"
#include "main/code_02043bdc.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020f3408.h"
#include "main/code_02060010.h"
#include "main/code_0201d73c.h"
#include "main/code_0205ea50.h"
#include "array_delete.h"
#include "main/code_02001000.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_020f12e0.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02029ac4.h"
#include "main/code_02053fac.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "main/code_0201c000.h"
#include "ov003/code_020deddc.h"
#include "main/code_0205d0e8.h"
#include "ov002/code_02119a50.h"
#include "ov003/code_02105c30.h"
#include "code_020792f0.h"
#include "main/code_02012fe8.h"
#include "main/code_02016094.h"
#include "main/code_0204e55c.h"
#include "ov002/code_020da1d0.h"
#include "main/code_0205aab0.h"
#include "main/code_0200148c.h"
#include "main/code_02010668.h"

extern "C" s32 _ZN15CCapturePokemonD1Ev(...);

s32 data_ov003_0211e514;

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

extern s32 data_ov003_0211e514;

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
    data_ov003_0211e514 = 2;
}

void CaptureComboCounter::UpdateWrapper(s32 frames) {
    Update(frames);
}
