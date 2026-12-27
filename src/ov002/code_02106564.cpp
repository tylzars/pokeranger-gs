#include "unk_plain_types.h"
#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "ov002/code_020db61c.h"
#include "code_02079c2c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_0210496c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02076ecc.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "code_02094ec4.h"
#include "array_delete.h"
#include "main/code_0204f230.h"
#include "ov002/code_020d3a54.h"
#include "main/code_02003060.h"
#include "ov002/code_020ebfe0.h"
#include "unk_virtuals.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"
#include "ov002/code_02105db8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_02108724.h"
#include "ov002/code_02109600.h"
#include "main/code_0204e55c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020218b4.h"
#include "main/code_02019218.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0200ab40.h"
#include "main/code_02016d6c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_020096fc.h"
#include "main/code_02009488.h"
#include "os_reset.h"
#include "main/code_0201ab68.h"
#include "main/code_02041f14.h"
#include "main/code_02018650.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020e18b4.h"
#include "main/code_02009e6c.h"
#include "main/code_02013b3c.h"
#include "main/code_02009000.h"
#include "gx_inlines.h"
#include "main/code_02008470.h"

CFieldUpper::CFieldUpper() {
    mScreen = NULL;
    mScreenKind = FIELD_UPPER_SCREEN_NONE;
    mSwitchState = FIELD_UPPER_SWITCH_NONE;
    mReturnFrames = 0;
    mUsesFade = TRUE;
    mIsReturnTimed = FALSE;
    mReturnFrames = 0;
}

CFieldUpper::~CFieldUpper() {}

void CFieldUpper::Init() {}

void CFieldUpper::Reset() {
    ReleaseScreen();
    mSwitchState = FIELD_UPPER_SWITCH_NONE;
}

s32 CFieldUpper::Load() {
    return 1;
}

void CFieldUpper::Release() {
    Reset();
}

void CFieldUpper::ReleaseScreen() {
    CUpperScreenBase *screen;
    CUpperScreenBase *current;

    screen = mScreen;
    if (!screen) {
        return;
    }
    screen->ReleaseScreen();
    current = mScreen;
    if (current) {
        delete current;
        mScreen = NULL;
    }
    mScreen = NULL;
    mScreenKind = FIELD_UPPER_SCREEN_NONE;
}

void CFieldUpper::CreateScreen(s32 screenKind) {
    ReleaseScreen();
    mScreenKind = screenKind;
    switch (screenKind) {
        case FIELD_UPPER_SCREEN_NONE:
            break;
        case FIELD_UPPER_SCREEN_NORMAL:
            mScreen = new CFieldUpperNormal;
            break;
        case FIELD_UPPER_SCREEN_TARGET:
            mScreen = new CFieldUpperTarget;
            break;
        case FIELD_UPPER_SCREEN_POKEMON:
            mScreen = new CFieldUpperPokemon;
            break;
        case FIELD_UPPER_SCREEN_SINGLE:
            mScreen = new CFieldUpperSingle;
            break;
        case FIELD_UPPER_SCREEN_LOBBY:
            mScreen = new CFieldUpperLobby;
            break;
    }
}

s32 CFieldUpper::UpdateUpper(s32 elapsedFrames) {
    s32 screenKind;
    struct HeapSet *heaps;
    s32 heapIndex;
    s32 switchState;
    CUpperScreenBase *screen;
    s32 frames;

    screenKind = mScreenKind;
    heaps = &gHeaps;
    heapIndex = heaps->mCurrentIndex;
    switchState = mSwitchState;
    screen = (CUpperScreenBase *) heaps->SetCurrent(1);
    if (switchState != FIELD_UPPER_SWITCH_LOAD) {
        screen = mScreen;
        if (screen) {
            screen->UpdateScreen();
            if (mIsReturnTimed != FALSE) {
                frames = mReturnFrames + elapsedFrames;
                mReturnFrames = frames;
                if (frames >= 0xb4) {
                    mIsReturnTimed = FALSE;
                    mReturnFrames = 0;
                    if (screenKind != FIELD_UPPER_SCREEN_NORMAL) {
                        ChangeScreen(FIELD_UPPER_SCREEN_NORMAL, 0, 1, 0);
                    }
                }
            }
        }
    }
    UpdateScreenSwitch();
    heaps->SetCurrent(heapIndex);
    return 1;
}

void CFieldUpper::Draw() {
    CUpperScreenBase *screen;

    if (mSwitchState == FIELD_UPPER_SWITCH_LOAD || !((screen = mScreen))) {
        return;
    }
    screen->DrawScreen();
}

void CFieldUpper::func_v7() {
    CUpperScreenBase *screen;

    if (mSwitchState == FIELD_UPPER_SWITCH_LOAD || !((screen = mScreen))) {
        return;
    }
    screen->NopScreen();
}

void CFieldUpper::UpdateAfterVBlank() {
    CUpperScreenBase *screen;

    if (mSwitchState == FIELD_UPPER_SWITCH_LOAD || !((screen = mScreen))) {
        return;
    }
    screen->UpdateAfterVBlank();
}

void CFieldUpper::EnablePlayerFollow() {
    CUpperScreenBase *screen;

    if (mScreenKind != FIELD_UPPER_SCREEN_NORMAL) {
        return;
    }
    screen = mScreen;
    if (screen) {
        ((CFieldUpperNormal *) screen)->mFollowsPlayer = TRUE;
    }
}

void CFieldUpper::DisablePlayerFollow() {
    CUpperScreenBase *screen;

    if (mScreenKind != FIELD_UPPER_SCREEN_NORMAL) {
        return;
    }
    screen = mScreen;
    if (screen) {
        ((CFieldUpperNormal *) screen)->mFollowsPlayer = FALSE;
    }
}

void CFieldUpper::ChangeScreen(s32 screenKind, s32 isTimed, s32 isForced, s32 isImmediate) {
    HeapSet *heaps;
    s32 heapIndex;
    ScreenFaders *faders;

    mReturnFrames = 0;
    if (isTimed != 0) {
        mIsReturnTimed = TRUE;
        mReturnFrames = 0;
    } else {
        mIsReturnTimed = FALSE;
        mReturnFrames = 0;
    }
    if (isForced != 0) {
        mScreenKind = FIELD_UPPER_SCREEN_NONE;
    } else {
        if (screenKind == mNextScreenKind || mSwitchState == FIELD_UPPER_SWITCH_LOAD) {
            return;
        }
    }
    mNextScreenKind = screenKind;
    if (isImmediate != 0) {
        heaps = &gHeaps;
        heapIndex = heaps->mCurrentIndex;
        heaps->SetCurrent(1);
        LoadNextScreen(TRUE);
        gHeaps.SetCurrent(heapIndex);
        return;
    }
    mSwitchState = FIELD_UPPER_SWITCH_FADE_OUT;
    if (mUsesFade == FALSE) {
        return;
    }
    faders = &gScreenFaders;
    if (((faders))->IsFadedOut(1) != 0) {
        return;
    }
    (faders)->StartFadeOut(1, 0xa, 1);
}

BOOL CFieldUpper::LoadNextScreen(BOOL isBlocking) {
    __typeof__(gScreenFaders) &faders = gScreenFaders;
    s32 screenKind;
    CBinaryFileLoadManage *loadManage;
    CUpperScreenBase *sameScreen;
    CUpperScreenBase *reloadScreen;
    s32 wasAsync;
    CUpperScreenBase *pollScreen;
    CUpperScreenBase *shownScreen;
    CUpperScreenBase *newScreen;
    CUpperScreenBase *createdScreen;
    s32 wasLoadAsync;
    CUpperScreenBase *loadingScreen;
    CUpperScreenBase *doneScreen;

    screenKind = mNextScreenKind;
    loadManage = (*&gBinaryFileLoadManage);
    if (mScreenKind == screenKind) {
        sameScreen = mScreen;
        if (sameScreen->mCanReload != FALSE) {
            sameScreen->InitDisplay();
            reloadScreen = mScreen;
            reloadScreen->StartReload();
            if (isBlocking != 0) {
                wasAsync = loadManage->mIsAsync;
                loadManage->SetAsync(0, "BinaryFileLoadManage.h", 0x18a, "");
                do {
                    pollScreen = mScreen;
                } while (pollScreen->TryFinishScreenLoad() == 0);
                loadManage->SetAsync(wasAsync, "BinaryFileLoadManage.h", 0x18a, "");
                shownScreen = mScreen;
                shownScreen->OnLoaded();
                if (mUsesFade == FALSE) {
                    mSwitchState = FIELD_UPPER_SWITCH_NONE;
                } else {
                    faders.StartFadeIn(1, 0xa, 1);
                    mSwitchState = FIELD_UPPER_SWITCH_FADE_IN;
                }
            }
            return TRUE;
        }
    }
    CreateScreen(screenKind);
    newScreen = mScreen;
    newScreen->InitDisplay();
    createdScreen = mScreen;
    createdScreen->InitScreen();
    if (isBlocking != 0) {
        wasLoadAsync = loadManage->mIsAsync;
        loadManage->SetAsync(0, "BinaryFileLoadManage.h", 0x18a, "");
        do {
            loadingScreen = mScreen;
        } while (loadingScreen->LoadScreen() == 0);
        loadManage->SetAsync(wasLoadAsync, "BinaryFileLoadManage.h", 0x18a, "");
        doneScreen = mScreen;
        doneScreen->OnLoaded();
        if (mUsesFade == FALSE) {
            mSwitchState = FIELD_UPPER_SWITCH_NONE;
        } else {
            faders.StartFadeIn(1, 0xa, 1);
            mSwitchState = FIELD_UPPER_SWITCH_FADE_IN;
        }
    }
    return FALSE;
}

void CFieldUpper::UpdateScreenSwitch() {
    s32 switchState;
    ScreenFaders *faders;
    s32 nextState;
    CUpperScreenBase *loadingScreen;
    CUpperScreenBase *reloadingScreen;
    CUpperScreenBase *screen;

    switchState = mSwitchState;
    faders = &gScreenFaders;
    switch (switchState) {
        case FIELD_UPPER_SWITCH_NONE:
            break;
        case FIELD_UPPER_SWITCH_FADE_OUT:
            if (faders->IsFading(1) != 0) {
                return;
            }
            nextState = LoadNextScreen(FALSE) != FALSE ? FIELD_UPPER_SWITCH_RELOAD : FIELD_UPPER_SWITCH_LOAD;
            mSwitchState = nextState;
            mNextScreenKind = FIELD_UPPER_SCREEN_NONE;
            return;
        case FIELD_UPPER_SWITCH_LOAD:
        case FIELD_UPPER_SWITCH_RELOAD:
            switch (switchState) {
                case FIELD_UPPER_SWITCH_LOAD:
                    loadingScreen = mScreen;
                    if (loadingScreen->LoadScreen() == 0) {
                        return;
                    }
                    break;
                case FIELD_UPPER_SWITCH_RELOAD:
                    reloadingScreen = mScreen;
                    if (reloadingScreen->TryFinishScreenLoad() == 0) {
                        return;
                    }
                    break;
            }
            if (mNextScreenKind != FIELD_UPPER_SCREEN_NONE) {
                mSwitchState = FIELD_UPPER_SWITCH_FADE_OUT;
                return;
            }
            screen = mScreen;
            screen->OnLoaded();
            if (mUsesFade == FALSE) {
                mSwitchState = FIELD_UPPER_SWITCH_NONE;
                return;
            }
            mSwitchState = FIELD_UPPER_SWITCH_FADE_IN;
            faders->StartFadeIn(1, 0xa, 1);
            return;
        case FIELD_UPPER_SWITCH_FADE_IN:
            if (faders->IsFading(1) == 0) {
                mSwitchState = FIELD_UPPER_SWITCH_NONE;
            }
            return;
    }
}

BOOL CFieldUpper::IsScreenReady() {
    s32 switchState;

    switchState = mSwitchState;
    switch (switchState) {
        case FIELD_UPPER_SWITCH_FADE_OUT:
        case FIELD_UPPER_SWITCH_LOAD:
        case FIELD_UPPER_SWITCH_RELOAD:
            return FALSE;
    }
    return TRUE;
}
