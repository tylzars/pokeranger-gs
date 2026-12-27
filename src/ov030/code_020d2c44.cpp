#include "unk_plain_types.h"
#include "ov030/code_020d00c0_ov030.h"
#include "registers.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02013b3c.h"
#include "main/code_02022000.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012fe8.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "main/code_020646d4.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "code_02074f54.h"
#include "code_02094ec4.h"
#include "ov030/code_020d4640_ov030.h"
#include "ov030/code_020d5114.h"
#include "ov030/code_020d4eb4.h"
#include "gx_inlines.h"
#include "main/code_02000b98.h"
#include "main/code_0200e724.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201ab68.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020dbab8.h"
#include "ov003/code_02108580.h"
#include "ov030/code_020d1840.h"
#include "ov030/code_020d226c.h"
#include "ov030/code_020d5294_ov030.h"
#include "main/code_02041f14.h"
#include "main/code_0205dd9c.h"
#include "main/code_02060010.h"
#include "main/code_02016094.h"
#include "code_02069274.h"
#include "main/code_0201c47c.h"
#include "main/code_0201f814.h"
#include "main/code_0202068c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205b768.h"
#include "mi_memory.h"
#include "main/code_02028e3c.h"
#include "main/code_0201d5ac.h"
#include "main/code_0200148c.h"
#include "ov030/code_020d2ed4.h"
#include "main/code_02012314.h"
#include "main/code_02001000.h"
#include "ov003/code_020d18d8.h"
#include "code_020744a4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "main/code_0201d73c.h"
#include "code_0206cc18.h"
#include "main/code_0201fd68.h"
#include "ov007/code_020d0b1c.h"
#include "ov002/code_021160d8.h"
#include "main/code_0203e000.h"

CSignMemoInputState::CSignMemoInputState() {}

void CSignMemoInputState::Enter(CSignMemoContext *context) {
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x208;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    GX_SetVisiblePlane(0x19);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 2;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x318 | 0x400;
    gMessageWindow.Init(3, MESSAGE_SOUND_SET_COMMON, 1);
    mCaptureFlags = 0;
    mColorCycle = 0;
    mSignStatus = SIGN_STATUS_STOPPED;
    mPrevSignStatus = SIGN_STATUS_STOPPED;
    mPokemonActorData = NULL;
    mCaptureBank = 3;
    context->mShowsLowerHalf = FALSE;
    context->mFlags &= ~SIGN_MEMO_FLAG_DUAL_CAPTURE;
    mSignRecognizer = new SignRecognizer();
    mSignRecognizer->Init(0x230f, 0x2310);
    mSignRecognizer->SetMemoMode();
    InitBgAndActors(context, 4);
    InitLines(context);
    context->LoadMessageFile(0x1000104);
    gMessageWindow.StartMessage(0x1000104, 0x21, 0, 1, 0, TRUE, 1, FALSE);
    mShowsIntroMessage = TRUE;
    mSavedSignMode = gSaveData.GetSaveValue(0xf);
    mState = SIGN_MEMO_STEP_FADE_IN;
}

void CSignMemoInputState::Proc(CSignMemoContext *context, s32 elapsed) {
    CSignMemoInputState *self = this;
    CActorManage *actors;

    gMessageWindow.Update();
    self->UpdateAlphaPulse();
    actors = &self->mActorManage;
    actors->UpdateActors(elapsed);
    self->UpdateInputSteps(context);
}

void CSignMemoInputState::UpdateInputSteps(CSignMemoContext *context) {
    ScreenFaders *fade = &gScreenFaders;
    SoundManager *sound = &gSoundManager;
    s32 input;

    switch (mState) {
        case SIGN_MEMO_STEP_FADE_IN:
            if (fade->IsFading(0) != 0) {
                return;
            }
            mSignRecognizer->Start();
            mState = mShowsIntroMessage == TRUE ? SIGN_MEMO_STEP_INTRO : SIGN_MEMO_STEP_DRAW;
            return;
        case SIGN_MEMO_STEP_INTRO:
            if ((gTouchInput.GetTouchPanel())->mPressed != 0) {
                gMessageWindow.CloseMessageWindow();
                mShowsIntroMessage = FALSE;
                mState = SIGN_MEMO_STEP_DRAW;
            } else if (gMessageWindow.IsMessageActive() == 0) {
                gMessageWindow.CloseMessageWindow();
                mShowsIntroMessage = FALSE;
                mState = SIGN_MEMO_STEP_DRAW;
                return;
            }
        case SIGN_MEMO_STEP_DRAW:
            input = UpdateSignInput(context);
            if (input > 0) {
                mAcceptedFrames = 0;
                mState = SIGN_MEMO_STEP_ACCEPTED;
                return;
            }
            if (input < 0) {
                fade->StartFadeOut(0, 0xf, 1);
                fade->StartFadeOut(1, 0xf, 1);
                mState = SIGN_MEMO_STEP_EXIT;
            }
            return;
        case SIGN_MEMO_STEP_ACCEPTED:
            mAcceptedFrames = mAcceptedFrames + 1;
            UpdateLineColor(2);
            if (mAcceptedFrames == 0x64) {
                sound->StartSeqArc(SE_MEN_SIGN_MARK_01);
            }
            if (mAcceptedFrames != 0x78) {
                return;
            }
            fade->StartFadeOut(0, 0xf, 2);
            fade->StartFadeOut(1, 0xf, 2);
            mState = SIGN_MEMO_STEP_SHOW_RESULT;
            return;
    }
}

void CSignMemoInputState::Leave(CSignMemoContext *context) {
    SignRecognizer *recognizer;
    CActorManage *actors;

    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    mSignRecognizer->Stop();
    mSignRecognizer->Release();
    recognizer = mSignRecognizer;
    if (recognizer) {
        delete recognizer;
        mSignRecognizer = NULL;
    }
    gCaptureBG.Release();
    actors = &mActorManage;
    actors->ReleaseActors();
    context->mActorDataManage.DeleteData(mPokemonActorData);
    gMessageWindow.ReleaseMessageWindow();
    gSaveData.SetSaveValue(0xf, mSavedSignMode);
}

void CSignMemoInputState::Draw() {
    s32 flags __attribute__((aligned(4)));
    BOOL isPending;
    BOOL isStarted;
    s32 oldFlags;
    s32 newFlags;
    CActorManage *actors;

    flags = mCaptureFlags;
    isPending = (flags & 1) != 0;
    if (isPending == TRUE) {
        isStarted = (flags & 2) != 0;
        oldFlags = mCaptureFlags;
        newFlags = isStarted == TRUE ? oldFlags & ~3 : oldFlags | 2;
        mCaptureFlags = newFlags;
        reg_GX_DISPCAPCNT = 0x80300010 | (mCaptureBank << 0x10);
        mLine.Draw();
        return;
    }
    gMessageWindow.Draw();
    actors = &mActorManage;
    actors->Draw();
    gCaptureBG.Update();
    mSignRecognizer->Draw();
    gSignMemoContextObject.SetupCaptureOamsOtherTwin();
}

void CSignMemoInputState::UpdateAfterVBlank() {
    gMessageWindow.ArrangeText();
}

s32 CSignMemoInputState::UpdateSignInput(CSignMemoContext *context) {
    SoundManager *sound;
    s32 result;
    s32 status;
    s32 signIndex;

    sound = (&gSoundManager);
    UpdateLineColor(0);
    result = UpdateBackButton();
    if (result == 0) {
        mSignRecognizer->Update();
        mPrevSignStatus = mSignStatus;
        status = mSignRecognizer->GetStatus();
        mSignStatus = status;
        if (status == SIGN_STATUS_DRAWING) {
            if (CountSeqArcPlayers(0, 0xed) == 0) {
                sound->StartSeqArc(SE_MEN_SIGN_LINE01);
            }
        } else if (status == SIGN_STATUS_FINISHED) {
            sound->StopSeqArc(SE_MEN_SIGN_LINE01, 0);
            signIndex = mSignRecognizer->GetPatternIndex() >> 1;
            mSignIndex = signIndex;
            if (signIndex != -1) {
                if (IsAcceptedSign(context) == TRUE) {
                    result = 1;
                    sound->StartSeqArc(SE_MEN_SIGN_OK_01);
                } else {
                    mSignRecognizer->DiscardStroke();
                    sound->StartSeqArc(SE_MEN_SIGN_NG_01);
                }
            } else {
                sound->StartSeqArc(SE_MEN_SIGN_NG_01);
            }
        }
    } else {
        sound->StopSeqArc(SE_MEN_SIGN_LINE01, 0);
        sound->StartSeqArc(SE_MEN_CLOSE_01);
    }
    return result;
}

BOOL CSignMemoInputState::IsAcceptedSign(CSignMemoContext *context) {
    return FALSE;
}

s32 CSignMemoInputState::UpdateBackButton() {
    s32 result;
    CActor *backActor;
    CTouchPanel *touch;
    CPadKey *padKey;
    s32 touchY;
    BOOL isOnBack;

    result = 0;
    backActor = mActorManage.GetActor(1);
    if (backActor->mEnabled != 0) {
        touch = gTouchInput.GetTouchPanel();
        padKey = gKeyInput.GetPadKey();
        if (touch->mPressed != 0) {
            touchY = (s16) touch->mY;
            if ((s16) touch->mX >= 0xe6 && (s16) touch->mX < 0xfe && touchY >= 2 && touchY < 0x1a) {
                isOnBack = TRUE;
            } else {
                isOnBack = FALSE;
            }
            if (isOnBack == TRUE) {
                backActor->SetAnim(2, 0);
                result = -1;
            }
        } else if ((u16) (padKey->mPressed & PAD_KEY_B) != 0) {
            backActor->SetAnim(2, result);
            result = -1;
        }
    }
    return result;
}

void CSignMemoInputState::InitBgAndActors(CSignMemoContext *context, s32 actorCount) {
    CActorManage *actors;
    s32 i;
    CActor *alphaActor;
    CActor *backActor;

    gCaptureBG.Load(0x1aaa, 0x1aab);
    gCaptureBG.mColor = 0x7fff;
    if (gCaptureBG.mLoadState == CAPTURE_BG_STATE_READY) {
        gCaptureBG.BuildCommandLists();
    }
    actors = &mActorManage;
    actors->InitActors(actorCount);
    for (i = 0; i < actorCount; i++) {
        mActorManage.AddActor(NULL, TRUE);
    }
    alphaActor = mActorManage.GetActor(0);
    if (alphaActor) {
        alphaActor->SetData((context->mActorDataManage.FindOrLoadData(0x2338, 0xff, 5, 0, 0, 0, 0, 0, 0)), NULL);
        alphaActor->SetAnim(1, 0);
        alphaActor->SetPositionXY(0x80000, 0x60000);
        alphaActor->Enable();
        alphaActor->mUsesFixedSortKey = TRUE;
        alphaActor->mFixedSortKey = 0;
        alphaActor->mAlpha = 4;
    }
    mIsAlphaFalling = FALSE;
    mAlphaFrames = 0;
    backActor = mActorManage.GetActor(1);
    if (!backActor) {
        return;
    }
    backActor->SetData((context->mActorDataManage.FindOrLoadData(0x18ef, 0xff, 5, 0, 0, 0, 0, 0, 0)), NULL);
    backActor->SetAnim(1, 0);
    backActor->SetPositionXY(0xe6000, 0x2000);
    backActor->Enable();
    backActor->mUsesFixedSortKey = TRUE;
    backActor->mFixedSortKey = 0x5000;
}

void CSignMemoInputState::InitLines(CSignMemoContext *context) {
    struct ActorData *lineData;

    lineData = context->mActorDataManage.FindOrLoadData(0x1900, 0xff, 5, 0, 0, 0, 0, 0, 0);
    mLine.Reset();
    mLine.SetData(lineData);
    mLine.mScale = 0x1000;
    mLine.mPositionX = 0x80000;
    mLine.mPositionY = 0x60000;
}

void CSignMemoInputState::UpdateAlphaPulse() {
    s32 frames;
    CActor *alphaActor;
    s32 alpha;
    s32 newAlpha;

    frames = mAlphaFrames + 1;
    mAlphaFrames = frames;
    if (frames % 8 != 0) {
        return;
    }
    alphaActor = mActorManage.GetActor(0);
    alpha = alphaActor->mAlpha;
    if (mIsAlphaFalling == FALSE) {
        newAlpha = alpha + 1;
        if (newAlpha > 0xa) {
            mIsAlphaFalling = TRUE;
            newAlpha = 0xa;
        }
    } else {
        newAlpha = alpha - 1;
        if (newAlpha < 4) {
            mIsAlphaFalling = FALSE;
            newAlpha = 4;
        }
    }
    alphaActor->mAlpha = newAlpha;
}

// Red, green and blue of each colour the line cycles through; the last row is not used.
static const s32 gSignMemoLineColors[8][3] = {
    {0x1e, 0xe, 0xe},   {0x1f, 0x16, 0x10}, {0x1f, 0x1e, 0xf},  {0x15, 0x1f, 0xe},
    {0x10, 0x1f, 0x1f}, {0x12, 0x19, 0x1f}, {0x16, 0x13, 0x1f}, {0, 0, 0},
};

void CSignMemoInputState::UpdateLineColor(s32 mode) {
    s32 whiteCount __attribute__((aligned(4)));
    s32 whiteStep;
    s32 whiteLevel;
    s32 cycleCount;
    s32 colorIndex;
    s32 unused6;
    s32 unused7;
    s32 fastCount;
    s32 fastStep;
    s32 fastLevel;

    switch (mode) {
        case 0:
            whiteCount = mColorCycle + 1;
            whiteStep = whiteCount % 0x10;
            mColorCycle = whiteStep;
            if (whiteStep >= 8) {
                whiteStep = 7 - (whiteStep - 8);
            }
            whiteLevel = whiteStep + 0x18;
            gFieldCaptureLine.mColor = whiteLevel | (whiteLevel << 5) | (whiteLevel << 0xa);
            break;
        case 1:
            cycleCount = mColorCycle + 1;
            colorIndex = cycleCount % 7;
            mColorCycle = colorIndex;
            gFieldCaptureLine.mColor = gSignMemoLineColors[colorIndex][0] |
                                       (((const s32(*)[3]) & gSignMemoLineColors[0][1])[colorIndex][0] << 5) |
                                       (((const s32(*)[3]) & gSignMemoLineColors[0][2])[colorIndex][0] << 0xa);
            break;
        case 2:
            fastCount = mColorCycle + 2;
            fastStep = fastCount % 0x10;
            mColorCycle = fastStep;
            if (fastStep >= 8) {
                fastStep = 7 - (fastStep - 8);
            }
            fastLevel = fastStep + 0x18;
            gFieldCaptureLine.mColor = fastLevel | (fastLevel << 5) | (fastLevel << 0xa);
            break;
    }
}

void CSignMemoInputState::ShowPokemonActor() {
    CSignMemoContext *context;
    s32 pokemonId;
    struct PokeParam *pokeParam;
    CActor *actor;
    ActorData *actorData;

    context = &gSignMemoContextObject;
    pokemonId = gSignMemoParamTable.GetPokemonId(context->mSignIndex);
    if (pokemonId == 0) {
        pokemonId = 0xc1;
    }
    if (pokemonId <= 0) {
        return;
    }
    pokeParam = gPokeParamTable.GetEntry(pokemonId);
    actor = mActorManage.GetActor(2);
    if (!actor) {
        return;
    }
    actorData = context->mActorDataManage.FindOrLoadData(pokeParam->mActorNumber + 0x6b7, 1, 0x4c, 0, 0, 0, 0, 0, 0);
    mPokemonActorData = actorData;
    actor->SetData(mPokemonActorData, NULL);
    actor->SetAnim(1, 0);
    actor->SetPositionXY(0x80000, 0x60000);
    actor->Enable();
    actor->mUsesFixedSortKey = TRUE;
    actor->mFixedSortKey = 0x100;
}

void CSignMemoInputState::UpdateOffsetActor() {
    CActor *baseActor;
    Vec2 *basePosition;
    s32 x;
    s32 y;
    CActor *offsetActor;
    Vec2 position;

    baseActor = mActorManage.GetActor(2);
    basePosition = baseActor->GetPosition();
    x = basePosition->mX;
    y = basePosition->mY;
    position.mX = x;
    position.mY = y;
    position.mX = x + baseActor->mAnimPlayer.mOffset.mX;
    position.mY = y + baseActor->mAnimPlayer.mOffset.mY;
    offsetActor = mActorManage.GetActor(3);
    offsetActor->SetPosition(&position);
}
