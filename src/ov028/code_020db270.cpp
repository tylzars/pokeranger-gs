#include "ov028/code_020dab74.h"
#include "ov028/code_020d7cac.h"
#include "ov028/code_020d7418.h"
#include "ov028/code_020d2854.h"
#include "main/code_02022580.h"
#include "main/code_020023ac.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "ov003/code_020edb9c.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d4e70.h"
#include "code_02074a94.h"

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
