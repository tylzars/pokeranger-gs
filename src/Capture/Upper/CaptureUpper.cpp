#include "Capture/CaptureActorDataManage.h"
#include "Capture/Upper/CaptureUpperNormalScreenRows.h"
#include "Capture/Upper/CaptureUpperPokemonScreen.h"
#include "Capture/Upper/CaptureUpperPartyScreen.h"
#include "sound_ids.h"
#include "game_files.h"
#include "actor_load_flags.h"
#include "actor_anims.h"

BonusPointsDisplay::BonusPointsDisplay() {}

BonusPointsDisplay::~BonusPointsDisplay() {}

void BonusPointsDisplay::Reset() {
    mState = BONUS_POINTS_STATE_DROP;
}

void BonusPointsDisplay::Load() {
    ActorData *backData;
    ActorData *symbolData;

    mNumber.SetDigitCount(3);
    mNumber.TryFinishLoad(FILE_CAPTURE_NUMBER_ACTOR, &gCaptureActorDataManage, 0x65);
    mNumber.SetPaletteNumber(1);
    mNumber.SetSortKey(0x1001);
    backData = gCaptureActorDataManage.FindData(
        FILE_BONUS_POINTS_BACK_ACTOR, 1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_NO_PLAIN_CELLS);
    if (backData) {
        mBackActor.SetData(backData, 0);
        mBackActor.mUsesFixedSortKey = TRUE;
        mBackActor.mFixedSortKey = 0x1000;
    }
    symbolData = gCaptureActorDataManage.FindData(FILE_CAPTURE_NUMBER_ACTOR, -1,
                                                  ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS |
                                                      ACTOR_LOAD_OMIT_PALETTE | ACTOR_LOAD_NO_PLAIN_CELLS);
    if (symbolData) {
        mSymbolActor.SetData(symbolData, 0);
        mSymbolActor.mDrawImp.mPaletteNumber = 1;
        mSymbolActor.mUsesFixedSortKey = TRUE;
        mSymbolActor.mFixedSortKey = 0x1001;
    }
    CActor *backActor = &mBackActor;
    backActor->SetPositionXY(-0x100000, -0x20000);
}

void BonusPointsDisplay::Update(s32 frames) {
    CActor *symbolActor;
    s32 symbolHeight;
    CActor *placedActor;
    s32 numberHeight;
    s32 state;
    BOOL isDropping;
    BOOL isBouncing;
    CActor *backActor = &mBackActor;

    backActor->Update(frames);
    symbolActor = &mSymbolActor;
    symbolActor->Update(frames);
    symbolHeight = mBackActor.mHeightMotion.mBaseHeight + mBackActor.mHeightMotion.mOffset;
    placedActor = &mSymbolActor;
    placedActor->SetPositionXY(mSymbolX << 0xc, backActor->GetPosition()->mY - symbolHeight + 0x6000);
    mNumber.Update(frames);
    numberHeight = mBackActor.mHeightMotion.mBaseHeight + mBackActor.mHeightMotion.mOffset;
    mNumber.SetPosition(mNumberX << 0xc, backActor->GetPosition()->mY - numberHeight + 0x6000, 8);
    state = mState;
    switch (state) {
        case BONUS_POINTS_STATE_DONE:
        default:
            return;
        case BONUS_POINTS_STATE_DROP:
            isDropping = (mBackActor.mHeightMotion.mFlags & HEIGHT_MOTION_ACTIVE) != 0;
            if (isDropping != FALSE) {
                return;
            }
            mState = BONUS_POINTS_STATE_BOUNCE;
            mBackActor.mHeightMotion.StartJump(0x4000, 4, 0);
            break;
        case BONUS_POINTS_STATE_BOUNCE:
            isBouncing = (mBackActor.mHeightMotion.mFlags & HEIGHT_MOTION_ACTIVE) != 0;
            if (isBouncing != FALSE) {
                return;
            }
            mState = BONUS_POINTS_STATE_DONE;
            gSoundManager.StartSeqArc(SE_EVE_ACTIONSIGN_01);
            break;
    }
}

void BonusPointsDisplay::Draw() {
    CActor *symbolActor;
    CActor *backActor = &mBackActor;

    backActor->Draw();
    symbolActor = &mSymbolActor;
    symbolActor->Draw();
    mNumber.Draw();
}

void BonusPointsDisplay::Start(s32 points) {
    u32 shownPoints;
    CActor *symbolActor;
    CActor *animatedActor;
    CActor *backActor = &mBackActor;

    mPoints = points;
    shownPoints = mPoints;
    if (shownPoints >= 0x64) {
        mNumberX = 0x86;
        mSymbolX = 0x7e;
    } else if (shownPoints >= 0xa) {
        mNumberX = 0x82;
        mSymbolX = 0x82;
    } else {
        mNumberX = 0x80;
        mSymbolX = 0x86;
    }
    mNumber.SetNumber(points, FALSE);
    mNumber.SetPosition(0x7c000, -0x40000, 8);
    mBackActor.SetPositionXY(0x60000, 0x5a000);
    mBackActor.mHeightMotion.StartAccelerated(0x80000, 0, 0, 0xccc);
    mBackActor.SetAnim(1, 1);
    symbolActor = &mSymbolActor;
    symbolActor->SetPositionXY(mNumberX << 0xc, -0x40000);
    animatedActor = &mSymbolActor;
    animatedActor->SetAnim(NUMBER_ANIM_SYMBOL, 1);
    mState = BONUS_POINTS_STATE_DROP;
}

CCaptureUpper::CCaptureUpper() {
    mScreen = NULL;
    mScreenKind = CAPTURE_UPPER_SCREEN_NONE;
    mSwitchState = CAPTURE_UPPER_SWITCH_NONE;
}

CCaptureUpper::~CCaptureUpper() {}

void CCaptureUpper::Init() {}

void CCaptureUpper::Reset() {
    ReleaseScreen();
    mSwitchState = CAPTURE_UPPER_SWITCH_NONE;
}

s32 CCaptureUpper::Load() {
    return 1;
}

void CCaptureUpper::Release() {
    Reset();
}

void CCaptureUpper::ReleaseScreen() {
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
    mScreenKind = CAPTURE_UPPER_SCREEN_NONE;
}

void CCaptureUpper::CreateScreen(s32 screenKind) {
    CCaptureUpperNormalScreen *normalScreen;
    CCaptureUpperResultScreen *resultScreen;
    CCaptureUpperClearScreen *clearScreen;
    CCaptureUpperPokemonScreen *pokemonScreen;
    CCaptureUpperPartyScreen *partyScreen;

    ReleaseScreen();
    mScreenKind = screenKind;
    switch (screenKind) {
        case CAPTURE_UPPER_SCREEN_NONE:
            break;
        case CAPTURE_UPPER_SCREEN_NORMAL:
            normalScreen = new CCaptureUpperNormalScreen();
            mScreen = normalScreen;
            break;
        case CAPTURE_UPPER_SCREEN_RESULT:
            resultScreen = new CCaptureUpperResultScreen();
            mScreen = resultScreen;
            break;
        case CAPTURE_UPPER_SCREEN_CLEAR:
            clearScreen = new CCaptureUpperClearScreen();
            mScreen = clearScreen;
            break;
        case CAPTURE_UPPER_SCREEN_POKEMON:
            pokemonScreen = new CCaptureUpperPokemonScreen();
            mScreen = pokemonScreen;
            break;
        case CAPTURE_UPPER_SCREEN_PARTY:
            partyScreen = new CCaptureUpperPartyScreen();
            mScreen = partyScreen;
            break;
    }
}

s32 CCaptureUpper::UpdateUpper() {
    if (mSwitchState != CAPTURE_UPPER_SWITCH_LOAD && mScreen) {
        mScreen->UpdateScreen();
    }
    UpdateScreenSwitch();
    return 1;
}

void CCaptureUpper::Draw() {
    if (mSwitchState != CAPTURE_UPPER_SWITCH_LOAD && mScreen) {
        mScreen->DrawScreen();
    }
}

void CCaptureUpper::OnDrawFinished() {
    if (mSwitchState != CAPTURE_UPPER_SWITCH_LOAD && mScreen) {
        mScreen->NopScreen();
    }
}

void CCaptureUpper::UpdateAfterVBlank() {
    if (mSwitchState != CAPTURE_UPPER_SWITCH_LOAD && mScreen) {
        mScreen->UpdateAfterVBlank();
    }
}

void CCaptureUpper::ChangeScreen(s32 screenKind) {
    if (screenKind == mNextScreenKind) {
        return;
    }
    mNextScreenKind = screenKind;
    if (mSwitchState == CAPTURE_UPPER_SWITCH_LOAD) {
        return;
    }
    ScreenFaders *faders = &gScreenFaders;
    mSwitchState = CAPTURE_UPPER_SWITCH_FADE_OUT;
    if (((faders))->IsFadedOut(1) != 0) {
        return;
    }
    (faders)->StartFadeOut(1, 0xf, FADE_COLOR_BLACK);
}

void CCaptureUpper::ForceChangeScreen(s32 screenKind) {
    struct ScreenFaders *faders;

    mNextScreenKind = screenKind;
    if (mSwitchState == CAPTURE_UPPER_SWITCH_LOAD) {
        return;
    }
    faders = &gScreenFaders;
    mSwitchState = CAPTURE_UPPER_SWITCH_FADE_OUT;
    if (((faders))->IsFadedOut(1) != 0) {
        return;
    }
    (faders)->StartFadeOut(1, 0xf, FADE_COLOR_BLACK);
}

void CCaptureUpper::UpdateScreenSwitch() {
    s32 switchState;
    class ScreenFaders *faders;
    s32 screenKind;
    CUpperScreenBase *sameScreen;
    CUpperScreenBase *shownScreen;
    CUpperScreenBase *initScreen;
    CUpperScreenBase *loadingScreen;
    CUpperScreenBase *loadedScreen;
    CUpperScreenBase *reloadingScreen;
    CUpperScreenBase *doneScreen;

    switchState = mSwitchState;
    faders = &gScreenFaders;
    switch (switchState) {
        case CAPTURE_UPPER_SWITCH_FADE_OUT:
            if (faders->IsFading(1) != 0) {
                return;
            }
            screenKind = mNextScreenKind;
            if (mScreenKind == screenKind) {
                sameScreen = mScreen;
                if (sameScreen->mCanReload != FALSE) {
                    sameScreen->StartReload();
                    mNextScreenKind = CAPTURE_UPPER_SCREEN_NONE;
                    mSwitchState = CAPTURE_UPPER_SWITCH_LOAD;
                    return;
                }
            }
            CreateScreen(screenKind);
            shownScreen = mScreen;
            shownScreen->InitDisplay();
            initScreen = mScreen;
            initScreen->InitScreen();
            mNextScreenKind = CAPTURE_UPPER_SCREEN_NONE;
            mSwitchState = CAPTURE_UPPER_SWITCH_LOAD;
            return;
        case CAPTURE_UPPER_SWITCH_LOAD:
        case CAPTURE_UPPER_SWITCH_RELOAD:
            switch (switchState) {
                case CAPTURE_UPPER_SWITCH_LOAD:
                    loadingScreen = mScreen;
                    if (loadingScreen->LoadScreen() == 0) {
                        return;
                    }
                    loadedScreen = mScreen;
                    if (loadedScreen->TryFinishScreenLoad() == 0) {
                        return;
                    }
                    break;
                case CAPTURE_UPPER_SWITCH_RELOAD:
                    reloadingScreen = mScreen;
                    if (reloadingScreen->TryFinishScreenLoad() == 0) {
                        return;
                    }
                    break;
            }
            if (mNextScreenKind != CAPTURE_UPPER_SCREEN_NONE) {
                mSwitchState = CAPTURE_UPPER_SWITCH_FADE_OUT;
                return;
            }
            doneScreen = mScreen;
            doneScreen->OnLoaded();
            mSwitchState = CAPTURE_UPPER_SWITCH_FADE_IN;
            faders->StartFadeIn(1, 0xf, FADE_COLOR_BLACK);
            return;
        case CAPTURE_UPPER_SWITCH_FADE_IN:
            if (faders->IsFading(1) == 0) {
                mSwitchState = CAPTURE_UPPER_SWITCH_NONE;
            }
            return;
    }
}

CCaptureUpper gCaptureUpper;
