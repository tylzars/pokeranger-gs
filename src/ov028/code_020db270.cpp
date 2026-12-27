#include "ov028/code_020dab74.h"
#include "ov028/code_020d7cac.h"
#include "ov028/code_020d7418.h"
#include "ov028/code_020d2854.h"
#include "main/code_02022580.h"
#include "ov028/code_020d5ac4_ov028.h"

void CDemoSky::Init() {
    mUsesFixedSortKey = TRUE;
    mFixedSortKey = -0x1000;
}

void CDemoSky::NopRelease() {}

void CDemoSky::Update(s32 frames) {}

void CActor::SetupDemoSky() {
    SetData(gCurrentDemoContext->mActorDataManage.FindOrLoadData(0x257c, -1, 5, 0, 0, 0, 0, 0, 0), NULL);
    Enable();
    SetAnim(1, 0);
    SetPositionXY(0x80000, 0x60000);
}

void CDemoSky::Draw() {
    if (gCurrentDemoContext->mShowsLowerHalf != TRUE) {
        return;
    }
    CDemoActor::Draw();
}
