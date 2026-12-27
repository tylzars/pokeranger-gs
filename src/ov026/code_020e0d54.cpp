#include "unk_plain_types.h"
#include "ov026/code_020de1a8.h"
#include "ov026/code_020dc6d0.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "os_reset.h"
#include "main/code_020218b4.h"
#include "ov026/code_020d1898_ov026.h"
#include "ov026/code_020db200.h"
#include "code_02079d64.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "code_02079c48.h"
#include "main/code_02000b98.h"
#include "main/code_02010000.h"
#include "main/code_02013b3c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200e724.h"
#include "main/code_02018650.h"
#include "main/code_0204ac88.h"
#include "main/code_0204d88c.h"
#include "main/code_020620e8.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d0324.h"
#include "main/code_0200fbcc.h"
#include "types.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02008470.h"
#include "main/code_0200ab40.h"
#include "main/code_02019218.h"
#include "main/code_020422a4.h"
#include "main/code_02043bdc.h"
#include "main/code_02044308.h"
#include "main/code_02045bb4.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "main/code_0206149c.h"
#include "code_0206ac44.h"
#include "code_02076ecc.h"
#include "main/code_02060010.h"
#include "main/code_02041f14.h"
#include "main/code_02006ae4.h"
#include "gx_inlines.h"
#include "ov026/code_020de3ec.h"
#include "main/code_02009e6c.h"
#include "main/code_0205dd9c.h"
#include "ov026/code_020df074.h"
#include "main/code_0205c000.h"
#include "ov026/code_020dfd28.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "ov026/code_020e08a0.h"
#include "ov016/code_020d0b0c.h"
#include "registers.h"
#include "main/code_0200148c.h"
#include "ov026/code_020e12f0.h"
#include "ov026/code_020e1f38.h"
#include "ov026/code_020e2a08_ov026.h"
#include "main/code_0201ab68.h"
#include "main/scene_ids.h"

// CMultiPlayQuestResultScene::mState
#define QUEST_RESULT_STATE_RESET 0
#define QUEST_RESULT_STATE_SHOW_IMAGE 1
#define QUEST_RESULT_STATE_FADE_IMAGE_IN 2
#define QUEST_RESULT_STATE_FADE_IMAGE_OUT 3
#define QUEST_RESULT_STATE_BEGIN 4
#define QUEST_RESULT_STATE_SHOW_TIME 5
#define QUEST_RESULT_STATE_COUNT_TIME 6
#define QUEST_RESULT_STATE_SHOW_CAPTURES 7
#define QUEST_RESULT_STATE_COUNT_CAPTURES 8
#define QUEST_RESULT_STATE_SHOW_POINTS 9
#define QUEST_RESULT_STATE_COUNT_POINTS 10
#define QUEST_RESULT_STATE_RESET_STAMP 11
#define QUEST_RESULT_STATE_STAMP 12
#define QUEST_RESULT_STATE_START_STAMP_ANIM 13
#define QUEST_RESULT_STATE_PLAY_STAMP_ANIM 14
#define QUEST_RESULT_STATE_WAIT_CAPTURES 15
#define QUEST_RESULT_STATE_COUNT_EXPERIENCE 16
#define QUEST_RESULT_STATE_SHOW_NEXT 17
#define QUEST_RESULT_STATE_WAIT_NEXT 18
#define QUEST_RESULT_STATE_SKIP 19
#define QUEST_RESULT_STATE_FADE_OUT 20
#define QUEST_RESULT_STATE_FADE_IN 21
#define QUEST_RESULT_STATE_WAIT_EXIT 22
#define QUEST_RESULT_STATE_WAIT 23
#define QUEST_RESULT_STATE_NONE 0x19
CMultiPlayQuestResultScene::CMultiPlayQuestResultScene()
    : CMultiPlayMenuScene(TRUE), mSecondMenuManager(NULL), mMemberCount(0), mSecondsLeft(0), mCaptureCount(0),
      mQuestId(0), mFinalPokemonId(1), mQuestState(MULTI_QUEST_STATE_CLEARED_RANK_0), mGainedPoints(0),
      mFinalPokemonActor(NULL) {
    CMultiPlayQuestResultScene *self = this;

    mState = QUEST_RESULT_STATE_NONE;
    mNextState = QUEST_RESULT_STATE_NONE;
    mCaptureCounter = NULL;
    mPointsCounter = NULL;
    mTimeCounter = NULL;
    mStamper = NULL;
    mStateFrames = 0;
    mWaitFrameCount = 0;
    mIsSkippable = FALSE;
    MI_CpuFill8(mMemberActors, 0, sizeof(mMemberActors));
    MI_CpuFill8(mMemberPositions, 0, sizeof(mMemberPositions));
    MI_CpuFill8(mMemberAids, 0, sizeof(mMemberAids));
    self->mMemberPositions[0] = -0x28;
    self->mMemberPositions[1] = -0xa;
    self->mMemberPositions[2] = 0x28;
    self->mMemberPositions[3] = -0xa;
    self->mMemberPositions[4] = -0x48;
    self->mMemberPositions[5] = -0x1a;
    self->mMemberPositions[6] = 0x48;
    self->mMemberPositions[7] = -0x1a;
}

CMultiPlayQuestResultScene::~CMultiPlayQuestResultScene() {}

void CMultiPlayQuestResultScene::SetMemberMask(s32 memberMask, s32 ownAid) {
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
    mCaptureInfo.SetOwnAid(ownAid);
}

void CMultiPlayQuestResultScene::SetPlayerSexes(struct PlayerSexes playerSexes) {
    mPlayerSexes = playerSexes;
}

void CMultiPlayQuestResultScene::SetSecondsLeft(s32 secondsLeft) {
    mSecondsLeft = secondsLeft;
    if (secondsLeft < 0) {
        mSecondsLeft = 0;
    }
}

void CMultiPlayQuestResultScene::SetCaptureCount(s32 captureCount) {
    mCaptureCount = captureCount;
    if (captureCount < 0) {
        mCaptureCount = 0;
    }
}

void CMultiPlayQuestResultScene::SetQuestId(s32 questId) {
    mQuestId = questId;
    if (questId < 0) {
        mQuestId = 1;
    }
}

void CMultiPlayQuestResultScene::SetQuestState(s32 questState) {
    mQuestState = questState;
    if (questState >= MULTI_QUEST_STATE_CLEARED && questState <= MULTI_QUEST_STATE_CLEARED_RANK_0) {
        return;
    }
    mQuestState = MULTI_QUEST_STATE_CLEARED;
}

void CMultiPlayQuestResultScene::SetFinalPokemonId(s32 pokemonId) {
    mFinalPokemonId = pokemonId;
    if (pokemonId < 0) {
        mFinalPokemonId = 0x2a4;
    }
}

void CMultiPlayQuestResultScene::SetRankPokemonId(s32 pokemonId) {
    mCaptureInfo.SetRankPokemonId(pokemonId);
}

void SetQuestResultCatches(CMultiPlayQuestResultScene *scene, struct ResultCatches catches) {
    scene->mCaptureInfo.SetCatches(catches);
}

void CMultiPlayQuestResultScene::SetGainedPoints(s32 points) {
    mGainedPoints = points;
    if (points < 0 || points >= 0x2710) {
        mGainedPoints = 0;
    }
    mExperience.SetGainedPoints(mGainedPoints);
}

void CMultiPlayQuestResultScene::SetSubBgControls() {
    BgControl bgControl;
    struct BgControlParams params;

    bgControl.SetBg(4);
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 0;
    params.mCharBase = 3;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    bgControl.SetBg(5);
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_512X256;
    params.mScreenBase = 1;
    params.mCharBase = 1;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    bgControl.SetBg(6);
    params.mColorMode = 0;
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 3;
    params.mCharBase = 1;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
    bgControl.SetBg(7);
    params.SetDefaults();
    params.mKind = BG_KIND_TEXT;
    params.mSizeCode = BG_SIZE_256X256;
    params.mScreenBase = 4;
    params.mCharBase = 1;
    params.mColorMode = 0;
    bgControl.SetControl(&params);
}

void CMultiPlayQuestResultScene::SetGraphicsModes() {
    GX_SetGraphicsMode(1, 0, 1);
    GXS_SetGraphicsMode(0);
}

void CMultiPlayQuestResultScene::SetupVram() {
    gDisplaySystem.InitTexturePool(1);
    gDisplaySystem.InitPalettePool(0x60);
    GX_SetBankForBG(2);
    GX_SetBankForOBJ(0x10);
    GX_SetBankForLCDC(0);
    GX_SetOBJVRamModeChar(0x10);
    GX_SetBankForSubBG(0x180);
    GX_SetBankForSubOBJ(8);
    GXS_SetOBJVRamModeChar(0x10);
}

void CMultiPlayQuestResultScene::SetVisiblePlanes() {
    GX_SetVisiblePlane(0x1d);
}

void CMultiPlayQuestResultScene::SetDisplaySwap() {
    GX_SetDispSelect(GX_DISP_SELECT_MAIN_SUB);
}

void CMultiPlayQuestResultScene::LoadMenuResource() {
    CMultiPlayQuestResultScene *self = this;
    class MenuManager *menuManager;
    class CAnimatedDoubleDigitCounter *captureCounter;
    CAnimatedQuadrupleDigitCounter *pointsCounter;
    class CAnimatedTimeCounter *timeCounter;

    menuManager = new MenuManager();
    self->mSecondMenuManager = menuManager;
    self->mSecondMenuManager->Init(1, 0);
    self->LoadSoundGroup(GRP_CAP_RESULT);
    self->mMessages->FindOrLoad(0x100010c);
    self->mMessages->FindOrLoad(0x10000f5);
    self->mMessages->FindOrLoad(0x10000f6);
    self->mMenuManager.StartLoadMenu(0, GetMultiQuestKind(self->mQuestId) + 0x138d, 0x4500, 0x4800, 0, 1, 0);
    self->mExperience.Init(self, self->mSecondMenuManager, 1);
    self->LoadActors();
    InitQuestResultTextBoxes(self);
    NopQuestResultScene(self);
    self->InitStamperAndQuestText();
    captureCounter = new CAnimatedDoubleDigitCounter(&self->mMenuManager, 0, 0x14, 0x15, 0, self->mCaptureCount, 0x3c);
    self->mCaptureCounter = captureCounter;
    pointsCounter = new CAnimatedQuadrupleDigitCounter(&self->mMenuManager, 0, 0x19, 0x1a, 0x1b, 0x1c, 0,
                                                       self->mGainedPoints, 0x3c);
    self->mPointsCounter = pointsCounter;
    timeCounter = new CAnimatedTimeCounter(&self->mMenuManager, 0, 0xc, 0xd, 0, 0xf, 0x10, 0, self->mSecondsLeft, 0x3c);
    self->mTimeCounter = timeCounter;
    self->mMenuManager.SetButtonVisible(0, 0, FALSE);
    self->mExperience.ShowNextButton(FALSE, TRUE);
    self->mMenuManager.SetButtonVisible(0, 0xe, FALSE);
    self->mCaptureCounter->SetVisible(FALSE);
    self->mPointsCounter->SetVisible(FALSE);
    self->mTimeCounter->SetVisible(FALSE);
    if (self->mMemberCount > 1) {
        self->SetLinkLevelButton(0, 0xb, LINK_LEVEL_SOURCE_COMMU);
    } else {
        self->mMenuManager.SetButtonVisible(0, 0xb, FALSE);
    }
    self->SetState(QUEST_RESULT_STATE_RESET, FALSE, 0);
}

void CMultiPlayQuestResultScene::ReleaseMenuResource() {
    s32 i;

    if (mCaptureCounter != NULL) {
        delete mCaptureCounter;
        mCaptureCounter = NULL;
    }
    if (mPointsCounter != NULL) {
        delete mPointsCounter;
        mPointsCounter = NULL;
    }
    if (mTimeCounter != NULL) {
        delete mTimeCounter;
        mTimeCounter = NULL;
    }
    if (mStamper != NULL) {
        delete mStamper;
        mStamper = NULL;
    }
    mActorDataManage.Release();
    for (i = 0; i < 4; i++) {
        if (mMemberActors[i] != NULL) {
            delete mMemberActors[i];
            mMemberActors[i] = NULL;
        }
    }
    if (mFinalPokemonActor != NULL) {
        delete mFinalPokemonActor;
        mFinalPokemonActor = NULL;
    }
    mCaptureInfo.NopCaptureInfo();
    mExperience.Release();
    mSecondMenuManager->Release();
    if (mSecondMenuManager != NULL) {
        delete mSecondMenuManager;
        mSecondMenuManager = NULL;
    }
}

void CMultiPlayQuestResultScene::LoadActors() {
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    mCamera.mPos.mX = 0;
    mCamera.mPos.mY = 0;
    gRenderer.SetCamera(&mCamera);
    mActorDataManage.Init(4);
    LoadFinalPokemonActor();
    LoadMemberActors();
}

void CMultiPlayQuestResultScene::LoadFinalPokemonActor() {
    struct ActorData *actorData = mActorDataManage.FindOrLoadData(
        gPokeParamTable.GetEntry(mFinalPokemonId)->mActorNumber + 0x6b7, 1, 0xd, 0, 0, 0, 0, 0, 0);
    mFinalPokemonActor = new CActor();
    mFinalPokemonActor->SetData(actorData, 0);
    mFinalPokemonActor->SetAnim(1, 0);
    mFinalPokemonActor->SetPositionXY(0, -0x20000);
}

void CMultiPlayQuestResultScene::LoadMemberActors() {
    s32 i;

    for (i = 0; i < mMemberCount; i++) {
        struct ActorData *actorData;

        actorData = mActorDataManage.FindOrLoadData(mPlayerSexes.mSexes[mMemberAids[i]] == 0 ? 0x6a1 : 0x6ac, 0x20,
                                                    0x2c, 0, 0, 0, 0, 0, 0);
        mMemberActors[i] = new CActor();
        mMemberActors[i]->SetData(actorData, 0);
        mMemberActors[i]->SetAnim(0x20, 0);
        mMemberActors[i]->SetPositionXY(mMemberPositions[i * 2] << 0xc, mMemberPositions[i * 2 + 1] << 0xc);
        mMemberActors[i]->mDrawImp.mPaletteNumber = mMemberAids[i];
        while (mMemberActors[i]->IsAnimPlaying()) {
            mMemberActors[i]->Update(1);
        }
    }
}

void CMultiPlayQuestResultScene::SetState(s32 state, s32 isDelayed, s32 waitFrames) {
    if (state == QUEST_RESULT_STATE_WAIT_NEXT) {
        mIsSkippable = FALSE;
    }
    if (isDelayed != FALSE) {
        mNextState = state;
        mState = QUEST_RESULT_STATE_WAIT;
        mWaitFrameCount = waitFrames;
    } else {
        mNextState = QUEST_RESULT_STATE_NONE;
        mState = state;
        mWaitFrameCount = 0;
    }
    mStateFrames = 0;
}

void InitQuestResultTextBoxes(CMultiPlayMenuScene *scene) {
    scene->mMenuManager.InitLabelTextBox(0, 1, 0, 0x1000115, -1, -1);
    scene->mMenuManager.InitLabelTextBox(0, 6, 1, 0x1000115, -1, -1);
    scene->mMenuManager.InitLabelTextBox(0, 7, 2, 0x1000115, -1, -1);
    scene->mMenuManager.InitLabelTextBox(0, 8, 3, 0x1000115, -1, -1);
}

void NopQuestResultScene(void *scene) {}

static inline s32 IsQuestStateOfRow(s32 questState, s32 row) {
    return questState - MULTI_QUEST_STATE_CLEARED == row;
}
void CMultiPlayQuestResultScene::InitStamperAndQuestText() {
    s32 i;
    s32 questState;
    s32 stampWidth;

    for (i = 0; i < 4; i++) {
        questState = mQuestState;
        if (IsQuestStateOfRow(questState, i) != 0) {
            stampWidth = questState == MULTI_QUEST_STATE_CLEARED_RANK_0 ? 0x30 : 0x40;
            mMenuManager.SetButtonVisible(0, i + 0x1d, TRUE);
            mStamper = new CButtonStamper(&mMenuManager, 0, i + 0x1d, 0xa, 0x3fc00000, stampWidth, 0x38, FALSE);
        } else {
            mMenuManager.SetButtonVisible(0, i + 0x1d, FALSE);
        }
    }
    mMenuManager.PrintLabelText(0, 1, mMessages->GetMessage(0x10000f5, mQuestId), 0, 0, 0xb, 0, FALSE);
}

s32 CMultiPlayQuestResultScene::Update() {
    s32 result;

    result = CMultiPlayMenuScene::Update();
    mSecondMenuManager->Update(0x1000);
    return result;
}

void CMultiPlayQuestResultScene::func_v5() {
    CMultiPlayQuestResultScene *self = this;
    self->CMultiPlayMenuScene::func_v5();
    self->mSecondMenuManager->NopMenuManager();
}

void CMultiPlayQuestResultScene::UpdateAfterVBlank() {
    this->CMultiPlayMenuScene::UpdateAfterVBlank();
    mSecondMenuManager->ArrangeText();
}

static inline u16 GetPressedKeys(CPadKey *padKey, u16 keys) {
    return padKey->mPressed & keys;
}

static inline MenuManager *GetSceneMenuManager(CMultiPlayQuestResultScene *scene) {
    return &scene->mMenuManager;
}

void CMultiPlayQuestResultScene::UpdateMenu() {
    if (mFinalPokemonActor != NULL) {
        mFinalPokemonActor->Update(1);
    }

    if (mIsSkippable != FALSE) {
        CPadKey *padKey = gKeyInput.GetPadKey();
        CTouchPanel *panel = gTouchInput.GetTouchPanel();
        if (GetPressedKeys(padKey, 1) || panel->mPressed != 0) {
            SetState(QUEST_RESULT_STATE_SKIP, FALSE, 0);
            mIsSkippable = FALSE;
        }
    }

    switch (mState) {
        case QUEST_RESULT_STATE_RESET:
            StopSeq(1);
            StartSeqIfStopped(GRP_BGM_MISSION_BRIDGE, SEQ_BGM_MISSION_BRIDGE);
            mIsSkippable = FALSE;
            GetSceneMenuManager(this)->ClearLabel(0, 6, 0);
            GetSceneMenuManager(this)->ClearLabel(0, 7, 0);
            GetSceneMenuManager(this)->ClearLabel(0, 8, 0);
            GetSceneMenuManager(this)->SetButtonVisible(0, 14, FALSE);
            mExperience.Reset();
            mCaptureCounter->Reset();
            mCaptureCounter->SetVisible(FALSE);
            mPointsCounter->Reset();
            mPointsCounter->SetVisible(FALSE);
            mTimeCounter->Reset();
            mTimeCounter->SetVisible(FALSE);
            GetSceneMenuManager(this)->SetButtonPriority(0, 0, 1);
            GetSceneMenuManager(this)->SetButtonVisible(0, 0, FALSE);
            GX_SetVisiblePlane(0x1d);
            mExperience.ShowNextButton(FALSE, TRUE);
            mStamper->Reset();
            SetState(QUEST_RESULT_STATE_BEGIN, FALSE, 0);
            break;
        case QUEST_RESULT_STATE_SHOW_IMAGE:
            GetSceneMenuManager(this)->SetButtonVisible(0, 0, TRUE);
            GetSceneMenuManager(this)->EnableButtonBlend(0, 0);
            G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 2, 0, 16);
            GX_SetVisiblePlane(0x1f);
            SetState(QUEST_RESULT_STATE_FADE_IMAGE_IN, FALSE, 0);
            break;
        case QUEST_RESULT_STATE_FADE_IMAGE_IN:
            if (mStateFrames >= 10) {
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 2, 16, 0);
                SetState(QUEST_RESULT_STATE_FADE_IMAGE_OUT, FALSE, 0);
            } else {
                s32 alpha = mStateFrames * 16 / 10;
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 2, alpha, 16 - alpha);
                mStateFrames++;
            }
            break;
        case QUEST_RESULT_STATE_FADE_IMAGE_OUT:
            if (mStateFrames >= 30) {
                GetSceneMenuManager(this)->SetButtonVisible(0, 0, FALSE);
                GetSceneMenuManager(this)->DisableButtonBlend(0, 0);
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 2, 0, 16);
                SetState(QUEST_RESULT_STATE_SHOW_TIME, FALSE, 0);
            } else {
                s32 alpha = mStateFrames * 16 / 30;
                G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 2, 16 - alpha, alpha);
                mStateFrames++;
            }
            break;
        case QUEST_RESULT_STATE_BEGIN:
            SetState(QUEST_RESULT_STATE_SHOW_IMAGE, FALSE, 0);
            break;
        case QUEST_RESULT_STATE_SHOW_TIME:
            mIsSkippable = TRUE;
            ShowTimeRow();
            SetState(QUEST_RESULT_STATE_COUNT_TIME, FALSE, 0);
            StartSeqArc(SE_CAP_RESULT_03);
            break;
        case QUEST_RESULT_STATE_COUNT_TIME:
            if (mTimeCounter->IsDone()) {
                StopSeqArc(SE_CAP_RESULT_03);
                SetState(QUEST_RESULT_STATE_RESET_STAMP, TRUE, 15);
            } else {
                mTimeCounter->Update();
            }
            break;
        case QUEST_RESULT_STATE_SHOW_CAPTURES:
            ShowCaptureRow();
            SetState(QUEST_RESULT_STATE_COUNT_CAPTURES, FALSE, 0);
            StartSeqArc(SE_CAP_RESULT_03);
        case QUEST_RESULT_STATE_COUNT_CAPTURES:
            if (mCaptureCounter->IsDone()) {
                StopSeqArc(SE_CAP_RESULT_03);
                SetState(QUEST_RESULT_STATE_SHOW_POINTS, TRUE, 10);
            } else {
                mCaptureCounter->Update();
            }
            break;
        case QUEST_RESULT_STATE_SHOW_POINTS:
            ShowPointsRow();
            SetState(QUEST_RESULT_STATE_COUNT_POINTS, FALSE, 0);
            StartSeqArc(SE_CAP_RESULT_03);
        case QUEST_RESULT_STATE_COUNT_POINTS:
            if (mPointsCounter->IsDone()) {
                StopSeqArc(SE_CAP_RESULT_03);
                SetState(QUEST_RESULT_STATE_COUNT_EXPERIENCE, TRUE, 10);
            } else {
                mPointsCounter->Update();
            }
            break;
        case QUEST_RESULT_STATE_RESET_STAMP:
            ResetTopStampAnim();
            SetState(QUEST_RESULT_STATE_STAMP, FALSE, 0);
            break;
        case QUEST_RESULT_STATE_STAMP:
            if (mStamper->IsDone()) {
                StartSeqArc(SE_CAP_RESULT_05);
                if (mStamper->GetButtonId() == 32) {
                    SetState(QUEST_RESULT_STATE_START_STAMP_ANIM, TRUE, 10);
                } else {
                    SetState(QUEST_RESULT_STATE_WAIT_CAPTURES, FALSE, 0);
                }
            } else {
                mStamper->Update();
            }
            break;
        case QUEST_RESULT_STATE_START_STAMP_ANIM:
            StartSeqArc(SE_CAP_S_RANK);
            GetSceneMenuManager(this)->SetButtonAnimation(0, 32, 1);
            SetState(QUEST_RESULT_STATE_PLAY_STAMP_ANIM, FALSE, 0);
            break;
        case QUEST_RESULT_STATE_PLAY_STAMP_ANIM:
            if (mStateFrames < 20) {
                mStateFrames++;
            } else {
                GetSceneMenuManager(this)->SetButtonAnimation(0, 32, 0);
                SetState(QUEST_RESULT_STATE_WAIT_CAPTURES, FALSE, 0);
            }
            break;
        case QUEST_RESULT_STATE_WAIT_CAPTURES:
            SetState(QUEST_RESULT_STATE_SHOW_CAPTURES, TRUE, 30);
            break;
        case QUEST_RESULT_STATE_COUNT_EXPERIENCE:
            if (mExperience.Update()) {
                SetState(QUEST_RESULT_STATE_SHOW_NEXT, FALSE, 0);
            }
            break;
        case QUEST_RESULT_STATE_SHOW_NEXT:
            mExperience.ShowNextButton(TRUE, TRUE);
            SetState(QUEST_RESULT_STATE_WAIT_NEXT, FALSE, 0);
            break;
        case QUEST_RESULT_STATE_WAIT_NEXT: {
            BOOL isPressed = FALSE;
            CPadKey *padKey = gKeyInput.GetPadKey();
            if (mExperience.UpdateTouchInput()) {
                isPressed = TRUE;
            } else if (GetPressedKeys(padKey, 1)) {
                mExperience.PressNextButton();
                isPressed = TRUE;
            }
            if (isPressed) {
                gScreenFaders.StartFadeOut(1, 30, 1);
                SetState(QUEST_RESULT_STATE_FADE_OUT, FALSE, 0);
            }
            break;
        }
        case QUEST_RESULT_STATE_SKIP:
            StopSeqArc(SE_CAP_RESULT_03);
            ShowTimeRow();
            ShowCaptureRow();
            ShowPointsRow();
            ResetTopStampAnim();
            mExperience.ShowNextButton(TRUE, TRUE);
            mCaptureCounter->Finish();
            mPointsCounter->Finish();
            mTimeCounter->Finish();
            if (mStamper != NULL) {
                mStamper->Finish();
            }
            mExperience.Finish();
            SetState(QUEST_RESULT_STATE_WAIT_NEXT, FALSE, 0);
            break;
        case QUEST_RESULT_STATE_FADE_OUT:
            if (!gScreenFaders.IsFading(1)) {
                if (mSecondMenuManager != NULL) {
                    delete mSecondMenuManager;
                    mSecondMenuManager = NULL;
                }
                mSecondMenuManager = new MenuManager();
                mSecondMenuManager->Init(1, 0);
                mExperience.Release();
                mCaptureInfo.Init(mSecondMenuManager, mQuestState == MULTI_QUEST_STATE_CLEARED_RANK_1 ||
                                                          mQuestState == MULTI_QUEST_STATE_CLEARED_RANK_0);
                mCaptureInfo.ShowNextButton(TRUE, HasTrade());
                gScreenFaders.StartFadeIn(1, 30, 1);
                SetState(QUEST_RESULT_STATE_FADE_IN, FALSE, 0);
            }
            break;
        case QUEST_RESULT_STATE_FADE_IN:
            if (!gScreenFaders.IsFading(1)) {
                SetState(QUEST_RESULT_STATE_WAIT_EXIT, FALSE, 0);
            }
            break;
        case QUEST_RESULT_STATE_WAIT_EXIT: {
            BOOL isPressed = FALSE;
            if (GetPressedKeys(gKeyInput.GetPadKey(), 1)) {
                mCaptureInfo.PressNextButton();
                isPressed = TRUE;
            } else if (mCaptureInfo.UpdateTouchInput()) {
                isPressed = TRUE;
            }
            if (isPressed) {
                StartSeqArc(SE_CAP_YES_01);
                if (HasTrade()) {
                    if (gCommuDataManager != NULL && gCommuDataManager->IsDisconnected()) {
                        gCommuData.mExitKind = COMMU_EXIT_KIND_ERROR;
                    }
                    RequestScene(SCENE_ID_MULTI_PLAY_TRADE);
                } else {
                    RequestScene(-3);
                }
            }
            break;
        }
        case QUEST_RESULT_STATE_WAIT:
            if (mStateFrames < mWaitFrameCount) {
                mStateFrames++;
            } else {
                SetState(mNextState, FALSE, 0);
            }
            break;
    }
    if (IsSeqPlaying(SEQ_FAN_CAP_LEVELUP)) {
        return;
    }
    StartSeqIfStopped(GRP_BGM_MISSION_BRIDGE, SEQ_BGM_MISSION_BRIDGE);
}

void CMultiPlayQuestResultScene::Draw() {
    CRenderer *renderer;
    CActor *finalActor;
    s32 i;
    CActor *actor;

    CMultiPlayMenuScene::Draw();
    mSecondMenuManager->Draw();
    G3X_Reset();
    renderer = &gRenderer;
    renderer->Reset();
    renderer->SetupMatrices();
    finalActor = mFinalPokemonActor;
    if (finalActor) {
        finalActor->Draw();
    }
    for (i = 0; i < 4; i++) {
        actor = mMemberActors[i];
        if (actor) {
            actor->Draw();
        }
    }
    renderer->Draw();
    reg_G3_SWAP_BUFFERS = 1;
}

void CMultiPlayQuestResultScene::ShowTimeRow() {
    mMenuManager.SetButtonVisible(0, 0xe, TRUE);
    mTimeCounter->SetVisible(TRUE);
    mMenuManager.PrintLabelText(0, 6, mMessages->GetMessage(0x10000f6, 1), 0, 0, 3, 0, FALSE);
}

void CMultiPlayQuestResultScene::ShowCaptureRow() {
    mCaptureCounter->SetVisible(TRUE);
    mMenuManager.PrintLabelText(0, 7, mMessages->GetMessage(0x10000f6, 2), 0, 0, 3, 0, FALSE);
}

void CMultiPlayQuestResultScene::ShowPointsRow() {
    mPointsCounter->SetVisible(TRUE);
    mMenuManager.PrintLabelText(0, 8, mMessages->GetMessage(0x10000f6, 0x11), 0, 0, 3, 0, FALSE);
}

void CMultiPlayQuestResultScene::ResetTopStampAnim() {
    mMenuManager.SetButtonAnimation(0, 0x20, 0);
}

class CCommuDataManager;

BOOL CMultiPlayQuestResultScene::HasTrade() {
    CCommuDataManager *commuDataManager;

    commuDataManager = (*&gCommuDataManager);
    if (mMemberCount > 1 && mCaptureInfo.HasCatches() != FALSE && commuDataManager &&
        gCommuData.mExitKind == COMMU_EXIT_KIND_NONE) {
        return TRUE;
    }
    return FALSE;
}
