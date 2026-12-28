#include "ov028/code_020d1b80_ov028.h"
#include "game_files.h"
#include "actor_load_flags.h"

void CDemoSky::Init() {
    mUsesFixedSortKey = TRUE;
    mFixedSortKey = -0x1000;
}

void CDemoSky::NopRelease() {}

void CDemoSky::Update(s32 frames) {}

void CActor::SetupDemoSky() {
    SetData(gCurrentDemoContext->mActorDataManage.FindOrLoadData(
                FILE_DEMO_SKY_ACTOR, -1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0),
            NULL);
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
