#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "Graphics/DisplaySystem.h"
#include "Scene/SceneIdMethods.h"
#include "cpu_byte_fill_copy.h"
#include "background_screen_and_character_addresses.h"
#include "geometry_engine_reset_and_state.h"
#include "Commu/CommuAreaMap.h"
#include "sprintf_to_buffer.h"
#include "gx_inlines.h"
#include "System/TouchPanel.h"
#include "System/KeyInput.h"
#include "sound_ids.h"
#include "message_files.h"
#include "game_files.h"
#include "actor_load_flags.h"
#include "actor_anims.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"
#include "text_colors.h"
#include "Scene/scene_ids.h"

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
    MI_CpuFill8(&mMemberX, 0, sizeof(mMemberX));
    mMemberX.mOneMemberX[0] = 0;
    mMemberX.mTwoMemberX[0] = -0x18;
    mMemberX.mTwoMemberX[1] = -mMemberX.mTwoMemberX[0];
    mMemberX.mThreeMemberX[0] = -0x30;
    mMemberX.mThreeMemberX[1] = 0;
    mMemberX.mThreeMemberX[2] = -mMemberX.mThreeMemberX[0];
    mMemberX.mFourMemberX[0] = -0x48;
    mMemberX.mFourMemberX[1] = -0x18;
    mMemberX.mFourMemberX[2] = -mMemberX.mFourMemberX[1];
    mMemberX.mFourMemberX[3] = -mMemberX.mFourMemberX[0];
}

CMultiPlayQuestFailureScene::~CMultiPlayQuestFailureScene() {}

s32 CMultiPlayQuestFailureScene::Update() {
    s32 nextSceneId;

    nextSceneId = CMultiPlayMenuScene::Update();
    mSecondMenuManager->Update(FIXED12_UNIT);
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
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_0, GX_BG0_AS_3D);
    GXS_SetGraphicsMode(GX_BGMODE_0);
}

void CMultiPlayQuestFailureScene::SetupVram() {
    gDisplaySystem.InitTexturePool(1);
    gDisplaySystem.InitPalettePool(0x60);
    GX_SetBankForBG(VRAM_BANK_B);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetBankForLCDC(VRAM_BANK_NONE);
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    GX_SetBankForSubBG(VRAM_BANK_H | VRAM_BANK_I);
    GX_SetBankForSubOBJ(VRAM_BANK_D);
    GXS_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
}

void CMultiPlayQuestFailureScene::SetVisiblePlanes() {
    GXS_SetVisiblePlane(GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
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
    mMenuManager.StartLoadMenu(1, FILE_MULTI_PLAY_QUEST_FAILURE_MENU, 0x3000, 0x4000, 0, 1, 0);
    mMenuManager.InitLabelTextBox(1, QUEST_FAILURE_MENU_REASON_1_LABEL, 0, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, QUEST_FAILURE_MENU_REASON_2_LABEL, 1, FONT_FILE_15, -1, -1);
    mMenuManager.InitLabelTextBox(1, QUEST_FAILURE_MENU_ADVICE_LABEL, 2, FONT_FILE_15, -1, -1);
    commuDataManager = gCommuDataManager;
    failReason = gCommuData.mFailReason;
    if (failReason == COMMU_FAIL_DISCONNECTED) {
        mMenuManager.PrintLabelText(1, QUEST_FAILURE_MENU_REASON_1_LABEL,
                                    mMessages->GetMessage(MESSAGE_FILE_QUEST_FAILURE, MSG_QUEST_FAILURE_COMM_ERROR), 0,
                                    0, TEXT_COLOR_WHITE, 0, FALSE);
        mMenuManager.PrintLabelText(
            1, QUEST_FAILURE_MENU_REASON_2_LABEL,
            mMessages->GetMessage(MESSAGE_FILE_QUEST_FAILURE, MSG_QUEST_FAILURE_COMM_ERROR_SECOND_LINE), 0, 0,
            TEXT_COLOR_WHITE, 0, FALSE);
    } else {
        if (failReason == COMMU_FAIL_TIME_OVER || failReason == COMMU_FAIL_FINAL_TIME_OVER) {
            mMenuManager.PrintLabelText(
                1, QUEST_FAILURE_MENU_REASON_2_LABEL,
                mMessages->GetMessage(MESSAGE_FILE_QUEST_FAILURE, MSG_QUEST_FAILURE_TIME_RAN_OUT), 0, 0,
                TEXT_COLOR_WHITE, 0, FALSE);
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
            outText = mMessages->GetMessage(MESSAGE_FILE_QUEST_FAILURE, MSG_QUEST_FAILURE_POSSESSIVE);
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
            mMenuManager.PrintLabelText(1, QUEST_FAILURE_MENU_REASON_1_LABEL, line, 0, 0, TEXT_COLOR_WHITE, 0, FALSE);
            mMenuManager.PrintLabelText(
                1, QUEST_FAILURE_MENU_REASON_2_LABEL,
                mMessages->GetMessage(MESSAGE_FILE_QUEST_FAILURE, MSG_QUEST_FAILURE_STYLER_BROKEN), 0, 0,
                TEXT_COLOR_WHITE, 0, FALSE);
        }
        BOOL isPlayerOut = IsPlayerOutReason(failReason);
        BOOL isTimeOver = IsTimeOverReason(failReason);
        BOOL isPlayerOutLate = IsLatePlayerOutReason(failReason);
        BOOL isTimeOverLate = IsLateTimeOverReason(failReason);
        s32 messageBase = -1;
        if (isPlayerOut) {
            messageBase = MSG_QUEST_FAILURE_ADVICE_PLAYER_OUT_FIRST;
        } else if (isTimeOver) {
            messageBase = MSG_QUEST_FAILURE_ADVICE_TIME_OVER_FIRST;
        } else if (isPlayerOutLate) {
            messageBase = MSG_QUEST_FAILURE_ADVICE_LATE_PLAYER_OUT_FIRST;
        } else if (isTimeOverLate) {
            messageBase = MSG_QUEST_FAILURE_ADVICE_LATE_TIME_OVER_FIRST;
        }
        mMenuManager.PrintLabelText(1, QUEST_FAILURE_MENU_ADVICE_LABEL,
                                    mMessages->GetMessage(MESSAGE_FILE_QUEST_FAILURE, messageBase + mQuestId), 0, 0,
                                    TEXT_COLOR_WHITE, 0, FALSE);
    }
    mMenuManager.SetButtonVisible(1, QUEST_FAILURE_MENU_HIDDEN_ICON, FALSE);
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

    GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
    if (mSecondMenuManager != NULL) {
        delete mSecondMenuManager;
        mSecondMenuManager = NULL;
    }
    mSecondMenuManager = new MenuManager();
    mSecondMenuManager->Init(1, 0);
    mSecondMenuManager->StartLoadMenu(0, FILE_MULTI_PLAY_QUEST_FAILURE_MEMBER_MENU, 0x3000, 0x4000, 0, 1, 0);
    mSecondMenuManager->InitLabelTextBox(0, QUEST_FAILURE_MEMBER_MENU_BACK_LABEL, 0, FONT_FILE_15, -1, -1);
    mSecondMenuManager->SetButtonPriority(0, QUEST_FAILURE_MEMBER_MENU_BACK_BUTTON, 1);
    mSecondMenuManager->SetButtonVisible(0, QUEST_FAILURE_MEMBER_MENU_BACK_BUTTON, FALSE);
    for (i = 0; i < 4; i++) {
        mSecondMenuManager->SetButtonPriority(0, i + QUEST_FAILURE_MEMBER_MENU_MARK_FIRST, 1);
    }
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_NONE, GX_BLEND_PLANEMASK_NONE, 0, 0);
    reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    mCamera.mPos.mX = 0;
    mCamera.mPos.mY = 0;
    gRenderer.SetCamera(&mCamera);
    mActorDataManage.Init(4);
    memberX = mMemberX.mOneMemberX;
    if (mMemberCount == 2) {
        memberX = mMemberX.mTwoMemberX;
    } else if (mMemberCount == 3) {
        memberX = mMemberX.mThreeMemberX;
    } else if (mMemberCount == 4) {
        memberX = mMemberX.mFourMemberX;
    }
    for (i = 0; i < mMemberCount; i++) {
        struct ActorData *actorData;
        s32 actorX;

        actorData = mActorDataManage.FindOrLoadData(
            mPlayerSexes.mSexes[mMemberAids[i]] == 0 ? FILE_FIELD_PLAYER_BOY_ACTOR : FILE_FIELD_PLAYER_GIRL_ACTOR, 0x40,
            ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL | ACTOR_LOAD_OMIT_PALETTE, 0, 0, 0, 0, 0, 0);
        mMemberActors[i] = new CActor();
        mMemberActors[i]->SetData(actorData, 0);
        mMemberActors[i]->SetAnim(PLAYER_ANIM_GAME_OVER, 0);
        actorX = memberX[i];
        mMemberActors[i]->SetPositionXY(actorX << 12, 0x10000);
        mMemberActors[i]->mDrawImp.mPaletteNumber = mMemberAids[i];
        mSecondMenuManager->SetButtonVisible(0, i + QUEST_FAILURE_MEMBER_MENU_MARK_FIRST, TRUE);
        mSecondMenuManager->StartComponentMove(0, i + QUEST_FAILURE_MEMBER_MENU_MARK_FIRST, actorX + 0x68, 0x66, 1);
    }
    for (i = mMemberCount; i < 4; i++) {
        mSecondMenuManager->SetButtonVisible(0, i + QUEST_FAILURE_MEMBER_MENU_MARK_FIRST, FALSE);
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

        if (padKey->GetPressedKeys(PAD_KEY_A) || panel->mPressed) {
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

            if (gKeyInput.GetPadKey()->GetPressedKeys(PAD_KEY_A)) {
                mExperience.PressNextButton();
                isPressed = TRUE;
            } else if (mExperience.UpdateTouchInput() != FALSE) {
                isPressed = TRUE;
            }
            if (isPressed) {
                gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
                SetState(QUEST_FAILURE_STATE_FADE_OUT);
            }
            break;
        }
        case QUEST_FAILURE_STATE_FADE_OUT:
            if (gScreenFaders.IsFading(0) == FALSE) {
                mExperience.Release();
                LoadMemberScreen();
                gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_BLACK);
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
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG0, GX_BLEND_PLANEMASK_BG3 | GX_BLEND_PLANEMASK_OBJ,
                               0, 0);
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
            mSecondMenuManager->SetButtonVisible(0, QUEST_FAILURE_MEMBER_MENU_BACK_BUTTON, TRUE);
            mSecondMenuManager->PrintLabelText(
                0, QUEST_FAILURE_MEMBER_MENU_BACK_LABEL,
                mMessages->GetMessage(MESSAGE_FILE_MULTI_QUEST_SCORE, MSG_MULTI_QUEST_SCORE_BACK_TO_PLAZA), 0x38, 0,
                TEXT_COLOR_WHITE, 1, FALSE);
            SetState(QUEST_FAILURE_STATE_WAIT_BACK);
            break;
        case QUEST_FAILURE_STATE_WAIT_BACK:
            if (gKeyInput.GetPadKey()->GetPressedKeys(PAD_KEY_A) || mSecondMenuManager->GetPressedButtonId(1) == 0) {
                StartSeqArc(SE_CAP_YES_01);
                mSecondMenuManager->SetButtonAnimation(0, QUEST_FAILURE_MEMBER_MENU_BACK_BUTTON,
                                                       QUEST_FAILURE_MEMBER_MENU_ANIM_BUTTON_PRESSED);
                mSecondMenuManager->SetComponentPosition(0, QUEST_FAILURE_MEMBER_MENU_BACK_LABEL, 0x48, 0xaa);
                RequestScene(SCENE_ID_PREVIOUS);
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
