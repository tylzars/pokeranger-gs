#include "unk_plain_types.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "code_02079d64.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_0204ac88.h"
#include "code_02076ecc.h"
#include "main/code_02006ae4.h"
#include "gx_inlines.h"
#include "main/code_02001000.h"
#include "main/code_0200148c.h"
#include "main/code_020023ac.h"
#include "main/code_02006cf8.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_020218b4.h"
#include "main/code_02022000.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_020620e8.h"
#include "main/oam_entry.h"
#include "ov003/code_020eb170.h"
#include "ov027/code_020db65c_types.h"
#include "sound_ids.h"
#include "code_02074a94.h"
#include "message_files.h"

// CMultiPlayQuestFailureScene::mState
#define QUEST_FAILURE_STATE_START 0
#define QUEST_FAILURE_STATE_COUNT 1
#define QUEST_FAILURE_STATE_SHOW_NEXT 2
#define QUEST_FAILURE_STATE_WAIT_NEXT 3
#define QUEST_FAILURE_STATE_FADE_OUT 4
#define QUEST_FAILURE_STATE_FADE_IN 5
#define QUEST_FAILURE_STATE_START_ALPHA 6
#define QUEST_FAILURE_STATE_FADE_ACTORS 7
#define QUEST_FAILURE_STATE_SHOW_BACK 8
#define QUEST_FAILURE_STATE_WAIT_BACK 9
#define QUEST_FAILURE_STATE_NONE 0xb
CMultiPlayQuestFailureScene::CMultiPlayQuestFailureScene()
    : CMultiPlayMenuScene(TRUE), mSecondMenuManager(NULL), mState(QUEST_FAILURE_STATE_NONE), mStateFrames(0),
      mQuestId(0), mMemberCount(0) {
    mActorAlpha = 0;
    mIsSkippable = FALSE;
    mAreActorsVisible = FALSE;
    MI_CpuFill8(mMemberActors, 0, sizeof(mMemberActors));
    MI_CpuFill8(mMemberAids, 0, sizeof(mMemberAids));
    MI_CpuFill8(mOneMemberX, 0, 0x28);
    mOneMemberX[0] = 0;
    mTwoMemberX[0] = -0x18;
    mTwoMemberX[1] = -mTwoMemberX[0];
    mThreeMemberX[0] = -0x30;
    mThreeMemberX[1] = 0;
    mThreeMemberX[2] = -mThreeMemberX[0];
    mFourMemberX[0] = -0x48;
    mFourMemberX[1] = -0x18;
    mFourMemberX[2] = -mFourMemberX[1];
    mFourMemberX[3] = -mFourMemberX[0];
}

CMultiPlayQuestFailureScene::~CMultiPlayQuestFailureScene() {}

s32 CMultiPlayQuestFailureScene::Update() {
    s32 nextSceneId;

    nextSceneId = CMultiPlayMenuScene::Update();
    mSecondMenuManager->Update(0x1000);
    return nextSceneId;
}

void CMultiPlayQuestFailureScene::OnDrawFinished() {
    CMultiPlayMenuScene::OnDrawFinished();
    mSecondMenuManager->NopMenuManager();
}

void CMultiPlayQuestFailureScene::UpdateAfterVBlank() {
    this->CMultiPlayMenuScene::UpdateAfterVBlank();
    mSecondMenuManager->ArrangeText();
}

void CMultiPlayQuestFailureScene::SetQuestId(s32 questId) {
    mQuestId = questId;
    if (questId < 0) {
        mQuestId = 1;
    }
}

void CMultiPlayQuestFailureScene::SetMemberMask(s32 memberMask) {
    s32 count;
    s32 aid;

    count = 0;
    for (aid = 0; aid < 4; aid++) {
        if ((memberMask & (1 << aid)) != 0) {
            mMemberAids[count] = aid;
            count++;
        }
    }
    mMemberCount = count;
}

void CMultiPlayQuestFailureScene::SetPlayerSexes(struct PlayerSexes playerSexes) {
    mPlayerSexes = playerSexes;
}

void CMultiPlayQuestFailureScene::SetGainedPoints(s32 points) {
    if (points < 0 || points >= 0x2710) {
        points = 0;
    }
    mExperience.SetGainedPoints(points);
}

void CMultiPlayQuestFailureScene::SetGraphicsModes() {
    GX_SetGraphicsMode(1, 0, 1);
    GXS_SetGraphicsMode(0);
}

void CMultiPlayQuestFailureScene::SetupVram() {
    gDisplaySystem.InitTexturePool(1);
    gDisplaySystem.InitPalettePool(0x60);
    GX_SetBankForBG(VRAM_BANK_B);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetBankForLCDC(VRAM_BANK_NONE);
    GX_SetOBJVRamModeChar(0x10);
    GX_SetBankForSubBG(VRAM_BANK_H | VRAM_BANK_I);
    GX_SetBankForSubOBJ(VRAM_BANK_D);
    GXS_SetOBJVRamModeChar(0x10);
}

void CMultiPlayQuestFailureScene::SetVisiblePlanes() {
    GXS_SetVisiblePlane(0x18);
}

static inline BOOL IsPlayerOutReason(u32 failReason) {
    return failReason <= COMMU_FAIL_PLAYER_OUT_LAST;
}

static inline BOOL IsTimeOverReason(u32 failReason) {
    return failReason == COMMU_FAIL_TIME_OVER;
}

static inline BOOL IsLatePlayerOutReason(u32 failReason) {
    return failReason >= COMMU_FAIL_FINAL_PLAYER_OUT && failReason <= COMMU_FAIL_FINAL_PLAYER_OUT_LAST;
}

static inline BOOL IsLateTimeOverReason(u32 failReason) {
    return failReason == COMMU_FAIL_FINAL_TIME_OVER;
}

void CMultiPlayQuestFailureScene::LoadMenuResource() {
    CCommuDataManager *commuDataManager;
    s32 failReason;

    LoadSoundGroup(GRP_CAP_RESULT);
    mMessages->FindOrLoad(MESSAGE_FILE_MULTI_QUEST_SCORE);
    mMessages->FindOrLoad(MESSAGE_FILE_QUEST_FAILURE);
    mMenuManager.StartLoadMenu(1, 0x13ae, 0x3000, 0x4000, 0, 1, 0);
    mMenuManager.InitLabelTextBox(1, 0, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, 1, 1, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, 3, 2, FONT_FILE_15, -1, -1);
    commuDataManager = gCommuDataManager;
    failReason = gCommuData.mFailReason;
    if (failReason == COMMU_FAIL_DISCONNECTED) {
        mMenuManager.PrintLabelText(1, 0, mMessages->GetMessage(MESSAGE_FILE_QUEST_FAILURE, 0x1c), 0, 0, 1, 0, FALSE);
        mMenuManager.PrintLabelText(1, 1, mMessages->GetMessage(MESSAGE_FILE_QUEST_FAILURE, 0x1d), 0, 0, 1, 0, FALSE);
    } else {
        if (failReason == COMMU_FAIL_TIME_OVER || failReason == COMMU_FAIL_FINAL_TIME_OVER) {
            mMenuManager.PrintLabelText(1, 1, mMessages->GetMessage(MESSAGE_FILE_QUEST_FAILURE, 3), 0, 0, 1, 0, FALSE);
        } else {
            s32 failedAid;
            char *playerName;
            const char *outText;
            char line[40];

            failedAid = failReason;
            if (failReason >= COMMU_FAIL_FINAL_PLAYER_OUT && failReason <= COMMU_FAIL_FINAL_PLAYER_OUT_LAST) {
                failedAid = failReason - COMMU_FAIL_FINAL_PLAYER_OUT;
            }
            playerName = commuDataManager->GetPlayerName(failedAid);
            outText = mMessages->GetMessage(MESSAGE_FILE_QUEST_FAILURE, 1);
            switch (gSaveData.GetLanguage()) {
                case 2:
                case 4:
                case 5:
                    OS_SPrintf(line, "%s%s%s", outText, " ", playerName);
                    break;
                default:
                    OS_SPrintf(line, "%s%s%s", playerName, " ", outText);
                    break;
            }
            mMenuManager.PrintLabelText(1, 0, line, 0, 0, 1, 0, FALSE);
            mMenuManager.PrintLabelText(1, 1, mMessages->GetMessage(MESSAGE_FILE_QUEST_FAILURE, 2), 0, 0, 1, 0, FALSE);
        }
        BOOL isPlayerOut = IsPlayerOutReason(failReason);
        BOOL isTimeOver = IsTimeOverReason(failReason);
        BOOL isPlayerOutLate = IsLatePlayerOutReason(failReason);
        BOOL isTimeOverLate = IsLateTimeOverReason(failReason);
        s32 messageBase = -1;
        if (isPlayerOut) {
            messageBase = 0x1f;
        } else if (isTimeOver) {
            messageBase = 0x38;
        } else if (isPlayerOutLate) {
            messageBase = 0x51;
        } else if (isTimeOverLate) {
            messageBase = 0x6a;
        }
        mMenuManager.PrintLabelText(1, 3, mMessages->GetMessage(MESSAGE_FILE_QUEST_FAILURE, messageBase + mQuestId), 0,
                                    0, 1, 0, FALSE);
    }
    mMenuManager.SetButtonVisible(1, 4, FALSE);
    mSecondMenuManager = new MenuManager();
    mSecondMenuManager->Init(1, 0);
    mExperience.Init(this, mSecondMenuManager, 0);
    mExperience.ShowNextButton(FALSE, FALSE);
    SetState(QUEST_FAILURE_STATE_START);
    mAreActorsVisible = FALSE;
}

void CMultiPlayQuestFailureScene::LoadMemberScreen() {
    s32 i;
    s32 *memberX;

    GX_SetVisiblePlane(0x19);
    if (mSecondMenuManager != NULL) {
        delete mSecondMenuManager;
        mSecondMenuManager = NULL;
    }
    mSecondMenuManager = new MenuManager();
    mSecondMenuManager->Init(1, 0);
    mSecondMenuManager->StartLoadMenu(0, 0x13ad, 0x3000, 0x4000, 0, 1, 0);
    mSecondMenuManager->InitLabelTextBox(0, 1, 0, FONT_FILE_15, -1, -1);
    mSecondMenuManager->SetButtonPriority(0, 0, 1);
    mSecondMenuManager->SetButtonVisible(0, 0, FALSE);
    for (i = 0; i < 4; i++) {
        mSecondMenuManager->SetButtonPriority(0, i + 3, 1);
    }
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    mCamera.mPos.mX = 0;
    mCamera.mPos.mY = 0;
    gRenderer.SetCamera(&mCamera);
    mActorDataManage.Init(4);
    memberX = mOneMemberX;
    if (mMemberCount == 2) {
        memberX = mTwoMemberX;
    } else if (mMemberCount == 3) {
        memberX = mThreeMemberX;
    } else if (mMemberCount == 4) {
        memberX = mFourMemberX;
    }
    for (i = 0; i < mMemberCount; i++) {
        struct ActorData *actorData;
        s32 actorX;

        actorData = mActorDataManage.FindOrLoadData(mPlayerSexes.mSexes[mMemberAids[i]] == 0 ? 0x6a1 : 0x6ac, 0x40,
                                                    0x2c, 0, 0, 0, 0, 0, 0);
        mMemberActors[i] = new CActor();
        mMemberActors[i]->SetData(actorData, 0);
        mMemberActors[i]->SetAnim(0x40, 0);
        actorX = memberX[i];
        mMemberActors[i]->SetPositionXY(actorX << 12, 0x10000);
        mMemberActors[i]->mDrawImp.mPaletteNumber = mMemberAids[i];
        mSecondMenuManager->SetButtonVisible(0, i + 3, TRUE);
        mSecondMenuManager->StartComponentMove(0, i + 3, actorX + 0x68, 0x66, 1);
    }
    for (i = mMemberCount; i < 4; i++) {
        mSecondMenuManager->SetButtonVisible(0, i + 3, FALSE);
    }
    mAreActorsVisible = TRUE;
}

void CMultiPlayQuestFailureScene::ReleaseMenuResource() {
    s32 i;

    mActorDataManage.Release();
    for (i = 0; i < 4; i++) {
        if (mMemberActors[i] != NULL) {
            delete mMemberActors[i];
            mMemberActors[i] = NULL;
        }
    }
    mSecondMenuManager->Release();
    if (mSecondMenuManager != NULL) {
        delete mSecondMenuManager;
        mSecondMenuManager = NULL;
    }
}

void CMultiPlayQuestFailureScene::UpdateMenu() {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (mMemberActors[i]) {
            mMemberActors[i]->Update(1);
        }
    }
    if (mIsSkippable != FALSE) {
        CPadKey *padKey = gKeyInput.GetPadKey();
        CTouchPanel *panel = gTouchInput.GetTouchPanel();

        if (padKey->GetPressedKeys(1) || panel->mPressed) {
            mExperience.Finish();
            SetState(QUEST_FAILURE_STATE_SHOW_NEXT);
            mIsSkippable = FALSE;
        }
    }
    switch (mState) {
        case QUEST_FAILURE_STATE_START:
            mIsSkippable = TRUE;
            SetState(QUEST_FAILURE_STATE_COUNT);
            break;
        case QUEST_FAILURE_STATE_COUNT:
            if (mExperience.Update() != FALSE) {
                SetState(QUEST_FAILURE_STATE_SHOW_NEXT);
                mIsSkippable = FALSE;
            }
            break;
        case QUEST_FAILURE_STATE_SHOW_NEXT:
            mExperience.ShowNextButton(TRUE, FALSE);
            SetState(QUEST_FAILURE_STATE_WAIT_NEXT);
            break;
        case QUEST_FAILURE_STATE_WAIT_NEXT: {
            BOOL isPressed = FALSE;

            if (gKeyInput.GetPadKey()->GetPressedKeys(1)) {
                mExperience.PressNextButton();
                isPressed = TRUE;
            } else if (mExperience.UpdateTouchInput() != FALSE) {
                isPressed = TRUE;
            }
            if (isPressed) {
                gScreenFaders.StartFadeOut(0, 0x1e, 1);
                SetState(QUEST_FAILURE_STATE_FADE_OUT);
            }
            break;
        }
        case QUEST_FAILURE_STATE_FADE_OUT:
            if (gScreenFaders.IsFading(0) == FALSE) {
                mExperience.Release();
                LoadMemberScreen();
                gScreenFaders.StartFadeIn(0, 0x1e, 1);
                SetState(QUEST_FAILURE_STATE_FADE_IN);
            }
            break;
        case QUEST_FAILURE_STATE_FADE_IN:
            if (gScreenFaders.IsFading(0) == FALSE) {
                SetState(QUEST_FAILURE_STATE_START_ALPHA);
            }
            break;
        case QUEST_FAILURE_STATE_START_ALPHA:
            mActorAlpha = 0;
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 1, 0x18, 0, 0);
            SetState(QUEST_FAILURE_STATE_FADE_ACTORS);
            break;
        case QUEST_FAILURE_STATE_FADE_ACTORS:
            if (mStateFrames >= 0x78) {
                mActorAlpha = 0x1f;
                SetState(QUEST_FAILURE_STATE_SHOW_BACK);
            } else {
                mActorAlpha = mStateFrames * 0x1f / 0x78;
                mStateFrames++;
            }
            break;
        case QUEST_FAILURE_STATE_SHOW_BACK:
            mSecondMenuManager->SetButtonVisible(0, 0, TRUE);
            mSecondMenuManager->PrintLabelText(0, 1, mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_SCORE, 7), 0x38, 0,
                                               1, 1, FALSE);
            SetState(QUEST_FAILURE_STATE_WAIT_BACK);
            break;
        case QUEST_FAILURE_STATE_WAIT_BACK:
            if (gKeyInput.GetPadKey()->GetPressedKeys(1) || mSecondMenuManager->GetPressedButtonId(1) == 0) {
                StartSeqArc(SE_CAP_YES_01);
                mSecondMenuManager->SetButtonAnimation(0, 0, 1);
                mSecondMenuManager->SetComponentPosition(0, 1, 0x48, 0xaa);
                RequestScene(-3);
            }
            break;
    }
}

void CMultiPlayQuestFailureScene::Draw() {
    CMultiPlayMenuScene::Draw();
    mSecondMenuManager->Draw();
    if (mAreActorsVisible == FALSE) {
        return;
    }
    G3X_Reset();
    class CRenderer *renderer = &gRenderer;
    renderer->Reset();
    renderer->SetupMatrices();
    for (s32 i = 0; i < 4; i++) {
        if (mMemberActors[i]) {
            mMemberActors[i]->mAlpha = mActorAlpha;
            mMemberActors[i]->Draw();
        }
    }
    renderer->Draw();
    reg_G3_SWAP_BUFFERS = 1;
}

void CMultiPlayQuestFailureScene::SetState(s32 state) {
    mState = state;
    mStateFrames = 0;
}
