#include "Capture/Upper/CaptureUpperNormalScreenRows.h"
#include "Capture/Upper/CaptureUpperPokemonScreen.h"
#include "Sky/Upper/SkyUpperEventFlight.h"
#include "background_screen_and_character_addresses.h"
#include "gx_blend_planes.h"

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

void CSkyUpper::OnDrawFinished() {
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
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG2,
                       GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG1 | GX_BLEND_PLANEMASK_BG3, 0x1d, 2);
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
    faders->StartFadeOut(1, 0xf, FADE_COLOR_BLACK);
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
            faders->StartFadeIn(1, 0xf, FADE_COLOR_BLACK);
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
