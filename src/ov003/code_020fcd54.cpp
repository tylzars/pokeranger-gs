#include "ov003/code_020fcd54.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020f81fc.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_020422a4.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020f8eac.h"
#include "ov003/code_020fc174.h"
#include "registers.h"
#include "ov002/code_020ed988.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020e4864.h"
#include "main/code_02096684.h"
#include "main/code_0204b960.h"
#include "ov003/code_021198c8.h"
#include "ov003/code_020dd640.h"
#include "gx_inlines.h"
#include "fx_mtx44.h"

BOOL CCaptureIntrusionState::ProcMain(CCaptureContext *context, s32 frames, CCaptureCommandManage *commandManage,
                                      u8 *command) {
    s32 i;
    s32 j;
    s32 newPlayerMask;
    struct CaptureCommuNotice *notice;

    mIntrusionFrames++;
    notice = context->mCommuNotice;
    if (context->mUnusedRestartFlag != 0) {
        context->mUnusedRestartFlag = 0;
    }
    switch (mIntrusionState) {
        case CAPTURE_INTRUSION_STATE_SETUP:
            if (mIcons == NULL) {
                mIconCount = notice->GetIconCount();
                mIcons = new CaptureIntrusionIcon[mIconCount];
            }
            for (i = 0; i < mIconCount; i++) {
                Vec2 start;
                Vec2 target;

                start.mX = (i * 40 + 0x100) << 12;
                start.mY = 0x58000;
                target.mX = (i * 40 + 0x58) << 12;
                target.mY = 0x58000;
                InitCaptureIntrusionIcon(&mIcons[i], notice, i, notice->GetIconCell(i), start, target);
            }
            mUnused10 = 0;
            mScrollX = 0;
            SetIntrusionState(CAPTURE_INTRUSION_STATE_START_FADE_IN);
            break;
        case CAPTURE_INTRUSION_STATE_START_FADE_IN:
            if (mIntrusionFrames >= 10) {
                GX_SetVisiblePlane(0x12);
                reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x2000;
                reg_G2_WININ = (reg_G2_WININ & ~0x3f) | 0x12;
                reg_G2_WINOUT = reg_G2_WINOUT & ~0x3f;
                reg_G2_WIN0H = 0xff;
                reg_G2_WIN0V = 0x6060;
                mUnused10 = 0x60;
                gScreenFaders.StartFadeIn(0, 5, 1);
                context->ResetCapture();
                if (IsCaptureHost() != FALSE) {
                    context->StoreParentInfo();
                }
                context->mIsPaused = TRUE;
                context->mIsIntrusion = TRUE;
                gSoundManager.StartSeqArc(SE_CAP_RANNYU_01);
                SetIntrusionState(CAPTURE_INTRUSION_STATE_WAIT_FADE_IN);
            }
            break;
        case CAPTURE_INTRUSION_STATE_WAIT_FADE_IN:
            if (mIntrusionFrames >= 10) {
                SetIntrusionState(CAPTURE_INTRUSION_STATE_OPEN_WINDOW);
            }
            break;
        case CAPTURE_INTRUSION_STATE_OPEN_WINDOW:
            if (mIntrusionFrames >= 20) {
                reg_G2_WIN0H = 0xff;
                reg_G2_WIN0V = 0x3090;
                SetIntrusionState(CAPTURE_INTRUSION_STATE_WAIT_PLAYERS);
            } else {
                u32 windowTop = (20 - mIntrusionFrames) * 48 / 20 + 48;

                reg_G2_WIN0H = 0xff;
                reg_G2_WIN0V = ((windowTop << 8) & 0xff00) | ((0xc0 - windowTop) & 0xff);
            }
            break;
        case CAPTURE_INTRUSION_STATE_WAIT_PLAYERS:
            newPlayerMask = notice->TakeNewPlayers();

            if (newPlayerMask != 0) {
                for (j = 0; j < 4; j++) {
                    if ((newPlayerMask & (1 << j)) != 0 && j != gCommuDataManager->GetAid()) {
                        StartCaptureIntrusionIcon(FindFreeIcon(), j);
                    }
                }
            }
            if (mIntrusionFrames >= 120) {
                if (context->IsTimeUp() != 0 || IsIntrusionFinished(context) != FALSE || mIsHostDone != FALSE) {
                    context->mChangedMembers = 0;
                    gScreenFaders.StartFadeOut(0, 5, 2);
                    SetIntrusionState(CAPTURE_INTRUSION_STATE_FADE_OUT);
                } else {
                    mIntrusionFrames = 120;
                }
            } else if (IsCaptureHost() == FALSE && HasHostFinished(context) != FALSE) {
                mIsHostDone = TRUE;
            }
            break;
        case CAPTURE_INTRUSION_STATE_WAIT_FINISH:
            if (IsIntrusionFinished(context) != FALSE) {
                context->mChangedMembers = 0;
                gScreenFaders.StartFadeOut(0, 5, 2);
                SetIntrusionState(CAPTURE_INTRUSION_STATE_FADE_OUT);
            }
            break;
        case CAPTURE_INTRUSION_STATE_FADE_OUT:
            if (mIntrusionFrames >= 7) {
                GX_SetVisiblePlane(0x11);
                reg_GX_DISPCNT = reg_GX_DISPCNT & ~0xe000;
                context->RequestState(CAPTURE_STATE_NORMAL);
            }
            break;
    }
    mScrollX -= 12;
    if (mScrollX < 0) {
        mScrollX += 0x100;
    } else if (mScrollX > 0x100) {
        mScrollX -= 0x100;
    }
    reg_G2_BG1OFS = mScrollX & 0x1ff;
    return FALSE;
}

s32 CCaptureIntrusionState::UpdateAfterVBlank() {
    gCurrentCaptureContext->mCommuNotice->ArrangeBoxes();
}

void CCaptureIntrusionState::Draw() {
    s32 unused;

    gCurrentCaptureContext->mCommuNotice->NopDraw();
    for (s32 i = 0; i < mIconCount; i++) {
        mIcons[i].Draw();
    }
}

CaptureIntrusionIcon::CaptureIntrusionIcon() {
    mState = 4;
    mCommuNotice = NULL;
    mSlideFrames = 0;
    mAid = -1;
}

void InitCaptureIntrusionIcon(CaptureIntrusionIcon *icon, CaptureCommuNotice *notice, s32 index, CG2DCell *cell,
                              Vec2 start, Vec2 target) {
    icon->mCommuNotice = notice;
    icon->mTextBoxIndex = index;
    icon->mCell = cell;
    icon->mStartX = start.mX;
    icon->mStartY = start.mY;
    icon->mTargetX = target.mX;
    icon->mTargetY = target.mY;
    icon->mX = icon->mStartX;
    icon->mY = icon->mStartY;
    icon->mSlideFrames = 0;
    icon->mAid = -1;
    SetCaptureIntrusionIconState(icon, CAPTURE_INTRUSION_ICON_HIDDEN);
}

BOOL IsCaptureIntrusionIconFree(s32 *state) {
    return *state == CAPTURE_INTRUSION_ICON_HIDDEN;
}

static inline struct CommuPlayer *GetPlayerWrapper(u8 aid) {
    s32 playerAid = aid;

    return GetPlayer(playerAid);
}

void StartCaptureIntrusionIcon(CaptureIntrusionIcon *icon, s32 aid) {
    struct CG2DCell *cell;
    s32 paletteIndex;
    s32 isAfterOwn;
    BOOL usesFirstCell;
    long memberAid;
    s32 ownAid;
    CCommuDataManager *dataManager;

    icon->mAid = aid;
    dataManager = (*&gCommuDataManager);
    ownAid = dataManager->GetAid();
    memberAid = icon->mAid;
    if (GetPlayerWrapper(memberAid)->mPlayerSex == 0) {
        usesFirstCell = TRUE;
    } else {
        usesFirstCell = FALSE;
    }
    if (memberAid >= ownAid) {
        isAfterOwn = 1;
    } else {
        isAfterOwn = 0;
    }
    paletteIndex = memberAid + -isAfterOwn;
    cell = icon->mCell;
    if (usesFirstCell != FALSE) {
        cell->SetCell(0);
        icon->mCell->mPaletteNumber = paletteIndex;
    } else {
        cell->SetCell(1);
        icon->mCell->mPaletteNumber = paletteIndex + 3;
    }
    SetCaptureIntrusionIconState(icon, CAPTURE_INTRUSION_ICON_SLIDING);
}

// non-matching: regs
void UpdateCaptureIntrusionIcon(CaptureIntrusionIcon *icon) {
    s32 slideFrames __attribute__((aligned(4)));
    s32 startY;
    s32 distanceX;
    s32 scaledX;
    s32 distanceY;
    s32 scaledY;

    if (icon->mState != CAPTURE_INTRUSION_ICON_SLIDING) {
        return;
    }
    slideFrames = icon->mSlideFrames;
    if (slideFrames >= 0xa) {
        icon->mX = icon->mTargetX;
        icon->mY = icon->mTargetY;
        icon->mCommuNotice->PrintPlayerMessage(icon->mTextBoxIndex, icon->mAid);
        SetCaptureIntrusionIconState(icon, CAPTURE_INTRUSION_ICON_SHOWN);
        return;
    }
    startY = icon->mStartY;
    distanceX = icon->mTargetX - icon->mStartX;
    scaledX = FX_Mul(distanceX, slideFrames);
    distanceY = icon->mTargetY - startY;
    scaledY = FX_Mul(distanceY, slideFrames);
    icon->mX = icon->mStartX + (s32) ((((s64) scaledX << 0xc) / 0xa));
    icon->mY = startY + (s32) ((((s64) scaledY << 0xc) / 0xa));
    icon->mSlideFrames = icon->mSlideFrames + 1;
}

void CaptureIntrusionIcon::Draw() {
    if (mState == CAPTURE_INTRUSION_ICON_HIDDEN) {
        return;
    }
    mCell->DrawToOamBuffer(reg_GX_DISPCNT & 0x300010, gScreenOamBuffers, &mX);
}

void SetCaptureIntrusionIconState(CaptureIntrusionIcon *icon, s32 state) {
    icon->mState = state;
}

BOOL CCaptureIntrusionState::IsIntrusionFinished(CCaptureContext *context) {
    if (IsCaptureHost() != FALSE) {
        return context->AreMembersReady();
    }
    if (context->mHostState != CAPTURE_STATE_INTRUSION) {
        return TRUE;
    }
    return context->mHostStateArg == 0;
}

BOOL CCaptureIntrusionState::HasHostFinished(CCaptureContext *context) {
    if (context->mHostState != CAPTURE_STATE_INTRUSION) {
        return TRUE;
    }
    return context->mHostStateArg == 0;
}

CCaptureDataChangeState::CCaptureDataChangeState() {}

void CCaptureDataChangeState::Init(CCaptureContext *context) {
    gScreenFaders.StartFadeOut(0, 5, 2);
    mChangeFrames = 0;
    mChangeState = CAPTURE_DATA_CHANGE_STATE_WAIT_FADE;
}

void CCaptureDataChangeState::Proc(CCaptureContext *context, s32 frames) {
    ProcMain(context);
}

BOOL CCaptureDataChangeState::ProcMain(CCaptureContext *context) {
    s32 state;
    CBinaryFileLoadManage *loadManage;
    BOOL isLoading;
    class SoundManager *soundManager;
    CCapturePokemonManage *pokemonManage;
    CBinaryFileLoadManage *endLoadManage;
    BOOL isStillLoading;
    CapturePlayerManage *playerManage;

    mChangeFrames = mChangeFrames + 1;
    state = mChangeState;
    switch (state) {
        case CAPTURE_DATA_CHANGE_STATE_WAIT_FADE:
            if (mChangeFrames >= 7) {
                loadManage = (*&gBinaryFileLoadManage);
                isLoading = loadManage->mQueueReadIndex != loadManage->mQueueWriteIndex;
                if (isLoading == FALSE) {
                    context->ResetCapture();
                    if (context->IsSinglePlay() && (*&gCapturePlayerManage)) {
                        gCapturePlayerManage->mPlayers[0]->ResetCombo();
                        gCapturePlayerManage->DisablePichuSupport();
                    }
                    soundManager = &gSoundManager;
                    soundManager->ResetToBattleGroup();
                    soundManager->LoadGroup(GRP_ACT_ELECTRIC_04);
                    soundManager->LoadGroup(GRP_ACT_JUMP_01);
                    soundManager->LoadGroup(GRP_ACT_BREAK_01);
                    soundManager->LoadGroup(GRP_ACT_WARP_02);
                    if (context->IsSinglePlay() && (*&gCapturePlayerManage) &&
                        gCapturePlayerManage->mPlayers[0]->mPichuSupport != NULL) {
                        soundManager->LoadGroup(GRP_CAP_PARTNER);
                        soundManager->LoadGroup(GRP_ASS_PICHU);
                    }
                    soundManager->SetSeqTempoRatio(0x100);
                    pokemonManage = gCapturePokemonManage;
                    if (pokemonManage->IsDataChangePending() != FALSE) {
                        pokemonManage->ApplyDataChanges();
                    } else if (pokemonManage->IsBgChangePending() != FALSE) {
                        pokemonManage->ApplyBgChanges();
                    }
                    mChangeFrames = 0;
                    mChangeState = CAPTURE_DATA_CHANGE_STATE_WAIT_LOAD;
                }
            }
            break;
        case CAPTURE_DATA_CHANGE_STATE_WAIT_LOAD:
            endLoadManage = (*&gBinaryFileLoadManage);
            isStillLoading = endLoadManage->mQueueReadIndex != endLoadManage->mQueueWriteIndex;
            if (isStillLoading == FALSE) {
                gSoundManager.SaveSeventhHeapStateWrapper();
                mChangeFrames = 0;
                mChangeState = CAPTURE_DATA_CHANGE_STATE_DONE;
                playerManage = gCapturePlayerManage;
                if (playerManage) {
                    playerManage->ResumePichuSupport();
                }
                if (IsCaptureHost() != FALSE) {
                    context->RequestState(CAPTURE_STATE_NORMAL);
                    return TRUE;
                }
            }
            break;
        case CAPTURE_DATA_CHANGE_STATE_DONE:
            break;
    }
    return FALSE;
}

void CCaptureDataChangeState::Leave(CCaptureContext *context) {}

void CCaptureDataChangeState::Draw() {}

CCaptureDataChangeState gCaptureDataChangeState;
