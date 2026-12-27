#include "unk_plain_types.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_02116654.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_021159bc.h"
#include "ov003/code_02117324.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_020e062c.h"
#include "main/code_0205aab0.h"
#include "main/code_02059f14.h"
#include "ov003/code_020f37b8.h"
#include "main/code_0201071c.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "main/code_02003060.h"
#include "fixed_arctangent.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0200e724.h"
#include "ov003/code_020e4864.h"
#include "main/code_020646d4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "g3_inlines.h"
#include "main/code_020023ac.h"
#include "main/code_02011414.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0205167c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_02012fe8.h"
#include "main/code_02001000.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0201c47c.h"
#include "g3_util.h"
#include "unk_virtuals.h"
#include "ov003/code_020feb94.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"
#include "ov002/code_020e4224.h"

#include "ov003/code_020ef41c.h"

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
    s32 fileId = playerKind == 0 ? 0x1ab0 : 0x1aaf;
    SetData(gCaptureActorDataManage.FindData(fileId, 1, 0x45), NULL);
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
                if (gSaveData.GetSaveValue_inline2() != 0) {
                    pokemonId = 0xfb;
                } else {
                    pokemonId = 0xfd;
                }
                gSoundManager.StartStreamTwin((gPokeParamTable.GetEntry(pokemonId))->mBrowserNumber, 0x40);
                return TRUE;
            }
        }
    }
    return FALSE;
}
