#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "main/code_02000b98.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d8cc8_ov003.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "main/code_02023108.h"
#include "code_020727d4.h"
#include "ov003/code_0210aa8c.h"
#include "code_020744a4.h"
#include "ov003/code_02109db8.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_02102428.h"
#include "registers.h"
#include "ov003/code_02103d64.h"
#include "fx_mtx44.h"
#include "ov003/code_020feb94.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02027504.h"
#include "main/code_0205b768.h"
#include "code_02094ec4.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "ov003/code_0210b67c.h"
#include "gx_inlines.h"

CSkyUpper::CSkyUpper() : mScreen(NULL) {
    mScreenKind = SKY_UPPER_SCREEN_NONE;
    mSwitchState = SKY_UPPER_SWITCH_NONE;
}

CSkyUpper::~CSkyUpper() {}

void CSkyUpper::Init() {}

void CSkyUpper::Reset() {
    Release();
    mSwitchState = SKY_UPPER_SWITCH_NONE;
}

s32 CSkyUpper::Load() {
    return 1;
}

void CSkyUpper::Release() {
    ReleaseScreen();
}

void CSkyUpper::ReleaseScreen() {
    CUpperScreenBase *screen;
    CUpperScreenBase *deletedScreen;

    screen = mScreen;
    if (!screen) {
        return;
    }
    screen->ReleaseScreen();
    deletedScreen = mScreen;
    if (deletedScreen) {
        delete deletedScreen;
        mScreen = NULL;
    }
    mScreen = NULL;
    mScreenKind = SKY_UPPER_SCREEN_NONE;
}

void CSkyUpper::CreateScreen(s32 screenKind) {
    CSkyUpperFreeFlight *freeFlightScreen;
    CSkyUpperEventFlight *eventFlightScreen;
    CSkyUpperFreeMap *freeMapScreen;
    CCaptureUpperNormalScreen *normalScreen;
    CCaptureUpperResultScreen *resultScreen;
    CCaptureUpperPokemonScreen *pokemonScreen;

    ReleaseScreen();
    mScreenKind = screenKind;
    switch (screenKind) {
        case SKY_UPPER_SCREEN_NONE:
            break;
        case SKY_UPPER_SCREEN_FREE_FLIGHT:
            freeFlightScreen = new CSkyUpperFreeFlight();
            mScreen = freeFlightScreen;
            break;
        case SKY_UPPER_SCREEN_EVENT_FLIGHT:
            eventFlightScreen = new CSkyUpperEventFlight();
            mScreen = eventFlightScreen;
            break;
        case SKY_UPPER_SCREEN_FREE_MAP:
            freeMapScreen = new CSkyUpperFreeMap();
            mScreen = freeMapScreen;
            break;
        case SKY_UPPER_SCREEN_CAPTURE_NORMAL:
            normalScreen = new CCaptureUpperNormalScreen();
            mScreen = normalScreen;
            break;
        case SKY_UPPER_SCREEN_CAPTURE_RESULT:
            resultScreen = new CCaptureUpperResultScreen();
            mScreen = resultScreen;
            break;
        case SKY_UPPER_SCREEN_CAPTURE_POKEMON:
            pokemonScreen = new CCaptureUpperPokemonScreen();
            mScreen = pokemonScreen;
            break;
    }
}

s32 CSkyUpper::UpdateUpper() {
    if (mSwitchState != SKY_UPPER_SWITCH_LOAD && mSwitchState != SKY_UPPER_SWITCH_LOAD_NO_FADE && mScreen) {
        mScreen->UpdateScreen();
    }
    UpdateScreenSwitch();
    return 1;
}

void CSkyUpper::Draw() {
    if (mSwitchState != SKY_UPPER_SWITCH_LOAD && mSwitchState != SKY_UPPER_SWITCH_LOAD_NO_FADE && mScreen) {
        mScreen->DrawScreen();
    }
}

void CSkyUpper::func_v7() {
    if (mSwitchState != SKY_UPPER_SWITCH_LOAD && mSwitchState != SKY_UPPER_SWITCH_LOAD_NO_FADE && mScreen) {
        mScreen->NopScreen();
    }
}

void CSkyUpper::UpdateAfterVBlank() {
    if (mSwitchState != SKY_UPPER_SWITCH_LOAD && mSwitchState != SKY_UPPER_SWITCH_LOAD_NO_FADE && mScreen) {
        mScreen->UpdateAfterVBlank();
    }
    if (reg_G2_BLDCNT != 0) {
        return;
    }
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 5, 0xb, 0x1d, 2);
}

void CSkyUpper::ChangeScreen(s32 screenKind) {
    s32 nextKind;
    s32 shownKind;

    nextKind = mNextScreenKind;
    if (screenKind == nextKind || screenKind == (shownKind = mScreenKind)) {
        return;
    }
    ForceChangeScreen(screenKind);
}

void CSkyUpper::ForceChangeScreen(s32 screenKind) {
    s32 switchState;
    ScreenFaders *faders;

    mNextScreenKind = screenKind;
    switchState = mSwitchState;
    if (switchState == SKY_UPPER_SWITCH_LOAD || switchState == SKY_UPPER_SWITCH_LOAD_NO_FADE) {
        return;
    }
    faders = &gScreenFaders;
    mSwitchState = SKY_UPPER_SWITCH_FADE_OUT;
    if (faders->IsFadedOut(1) != FALSE) {
        return;
    }
    faders->StartFadeOut(1, 0xf, 1);
}

void CSkyUpper::StartScreenWithoutFade(s32 screenKind) {
    CreateScreen(screenKind);
    mScreen->InitDisplay();
    mScreen->InitScreen();
    mScreen->LoadScreen();
    mNextScreenKind = SKY_UPPER_SCREEN_NONE;
    mSwitchState = SKY_UPPER_SWITCH_LOAD_NO_FADE;
}

void CSkyUpper::UpdateScreenSwitch() {
    s32 switchState;

    switchState = mSwitchState;
    ScreenFaders *faders = &gScreenFaders;
    switch (switchState) {
        case SKY_UPPER_SWITCH_FADE_OUT:
            if (faders->IsFading(1) != FALSE) {
                return;
            }
            CreateScreen(mNextScreenKind);
            mScreen->InitDisplay();
            mScreen->InitScreen();
            mNextScreenKind = SKY_UPPER_SCREEN_NONE;
            mSwitchState = SKY_UPPER_SWITCH_LOAD;
            break;
        case SKY_UPPER_SWITCH_LOAD:
        case SKY_UPPER_SWITCH_RELOAD:
            switch (switchState) {
                case SKY_UPPER_SWITCH_LOAD:
                    if (mScreen->LoadScreen() == 0) {
                        return;
                    }
                case SKY_UPPER_SWITCH_RELOAD:
                    if (mScreen->TryFinishScreenLoad() == 0) {
                        return;
                    }
                    break;
            }
            if (mNextScreenKind != SKY_UPPER_SCREEN_NONE) {
                mSwitchState = SKY_UPPER_SWITCH_FADE_OUT;
                return;
            }
            mScreen->OnLoaded();
            mSwitchState = SKY_UPPER_SWITCH_FADE_IN;
            faders->StartFadeIn(1, 0xf, 1);
            break;
        case SKY_UPPER_SWITCH_FADE_IN:
            if (faders->IsFading(1) == FALSE) {
                mSwitchState = SKY_UPPER_SWITCH_NONE;
            }
            break;
        case SKY_UPPER_SWITCH_LOAD_NO_FADE:
            if (mScreen->LoadScreen() == 0) {
                return;
            }
            mScreen->OnLoaded();
            mSwitchState = SKY_UPPER_SWITCH_NONE;
            break;
    }
}
