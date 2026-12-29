#include "Capture/Pokemon/CapturePokemonManage.h"
#include "Capture/CaptureActorDataManage.h"
#include "Field/Script/FieldSyscalls.h"
#include "System/TouchPanel.h"
#include "Sky/Upper/SkyRatiButton.h"
#include "game_files.h"
#include "actor_load_flags.h"

CSkyRatiButton::CSkyRatiButton() {}

CSkyRatiButton::~CSkyRatiButton() {}

void CSkyRatiButton::ClearState() {
    mFlags = 0;
    mState = SKY_RATI_BUTTON_IDLE;
}

void CSkyRatiButton::NopSkyRatiButton() {}

void CSkyRatiButton::Setup() {
    SkyStartParams *startParams;
    s32 playerKind;

    startParams = &gSkyStartParams;
    playerKind = startParams->mPlayerKind;
    if ((playerKind & 1) != 0) {
        return;
    }
    s32 fileId = playerKind == 0 ? FILE_SKY_RATI_BUTTON_BOY_ACTOR : FILE_SKY_RATI_BUTTON_GIRL_ACTOR;
    SetData(gCaptureActorDataManage.FindData(fileId, 1,
                                             ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS),
            NULL);
    SetAnim(1, 0);
    SetPositionXY(0x100000, 0xc0000);
    mUsesFixedSortKey = TRUE;
    mFixedSortKey = 0x2010;
    mFlags = mFlags | SKY_RATI_BUTTON_SET_UP;
}

void CSkyRatiButton::Update(s32 frames) {
    s32 state;

    if ((mFlags & SKY_RATI_BUTTON_SET_UP) == 0) {
        return;
    }
    state = mState;
    switch (state) {
        case SKY_RATI_BUTTON_SLIDING_IN:
            if (IsMoving() == 0) {
                mFlags = mFlags | SKY_RATI_BUTTON_SLID_IN;
                mState = SKY_RATI_BUTTON_IDLE;
            }
            break;
        case SKY_RATI_BUTTON_SLIDING_OUT:
            if (IsMoving() == 0) {
                mFlags = mFlags & ~SKY_RATI_BUTTON_DRAWN;
                mState = SKY_RATI_BUTTON_IDLE;
            }
            break;
    }
    CActor::Update(frames);
}

void CSkyRatiButton::Draw() {
    if ((mFlags & SKY_RATI_BUTTON_DRAWN) == 0) {
        return;
    }
    CActor::Draw();
}

void CSkyRatiButton::SlideIn() {
    s32 flags;
    Vec2 goal;

    flags = mFlags;
    if ((flags & SKY_RATI_BUTTON_SET_UP) == 0) {
        return;
    }
    if ((flags & SKY_RATI_BUTTON_CALLED) == 0) {
        return;
    }
    if (GetPosition()->mY <= 0x80000) {
        return;
    }
    goal.mX = 0xc0000;
    goal.mY = 0x80000;
    StartMoveBySpeed(&goal, 0xc000);
    mFlags = mFlags | SKY_RATI_BUTTON_DRAWN;
    mState = SKY_RATI_BUTTON_SLIDING_IN;
}

void CSkyRatiButton::SlideOut() {
    Vec2 goal;

    if ((mFlags & SKY_RATI_BUTTON_DRAWN) == 0) {
        return;
    }
    goal.mX = 0x100000;
    goal.mY = 0xc0000;
    StartMoveBySpeed(&goal, 0xc000);
    mFlags = mFlags & ~SKY_RATI_BUTTON_SLID_IN;
    mState = SKY_RATI_BUTTON_SLIDING_OUT;
}

BOOL CSkyRatiButton::CheckTouch() {
    CTouchPanel *touchPanel;
    s32 touchY;
    s32 touchX;
    BOOL isInside;
    s32 pokemonId;

    if ((mFlags & SKY_RATI_BUTTON_SLID_IN) != 0) {
        touchPanel = gTouchInput.GetTouchPanel();
        if (touchPanel->mPressed != 0) {
            touchY = touchPanel->mY << 0xc;
            touchX = touchPanel->mX << 0xc;
            if (touchX >= 0xc8000 && touchX < 0x100000 && touchY >= 0x88000 && touchY < 0xc0000) {
                isInside = TRUE;
            } else {
                isInside = FALSE;
            }
            if (isInside == TRUE) {
                if (gSaveData.GetPlayerSex() != 0) {
                    pokemonId = POKEMON_ID_LATIAS;
                } else {
                    pokemonId = POKEMON_ID_LATIOS;
                }
                gSoundManager.StartStreamTwin((gPokeParamTable.GetEntry(pokemonId))->mBrowserNumber, 0x40);
                return TRUE;
            }
        }
    }
    return FALSE;
}
