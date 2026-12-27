#include "registers.h"
#include "code_02070e08.h"
#include "unk_plain_types.h"
#include "ov007/code_020d00c0_ov007.h"
#include "code_02073038.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_020023ac.h"
#include "main/code_02009000.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "ov007/code_020d0b1c.h"
#include "main/code_0201ab68.h"
#include "main/code_0201c000.h"
#include "main/code_0201c47c.h"
#include "main/code_0201f814.h"
#include "main/code_02022000.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "main/code_0204e55c.h"
#include "main/code_0205c000.h"
#include "main/code_020646d4.h"
#include "ov002/code_0211a728.h"
#include "ov003/code_020d18d8.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0201d73c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_0205b768.h"
#include "gx_inlines.h"
#include "main/code_0205f000.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0205dd9c.h"
#include "main/code_0205ea50.h"
#include "main/code_0203e000.h"
#include "ov007/code_020d12a4.h"
#include "main/code_0201fd68.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200e724.h"
#include "main/code_0201d5ac.h"
#include "main/code_0204ccf0.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02001000.h"
#include "main/code_020218b4.h"
#include "code_02079d64.h"
#include "ov007/code_020d1ebc.h"
#include "main/code_0200148c.h"
#include "main/code_0202068c.h"
#include "g3_inlines.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_02016d6c.h"
#include "main/scene_ids.h"

u8 gLoadResourceString[16] = "LoadResource";

CSignScene::CSignScene() {
    SoundManager *soundManager = &gSoundManager;
    soundManager->ResetToMenuGroup();
    soundManager->LoadGroup(GRP_MENU_SIGN);
    soundManager->LoadGroup(GRP_COM_SYSTEM);
}

CSignScene::~CSignScene() {}

void CSignScene::InitGraphics() {
    InitRandom();
    BgControl bgControl;
    struct BgControlParams bgParams;

    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(1, 3, 1);
    gDisplaySystem.InitTexturePool(7);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForBG(8);
    GX_SetBankForOBJ(0x10);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x204 | 0xc00;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x600;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x308 | 0x4400;
    GX_SetVisiblePlane(0x1f);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    GX_SetBankForSubOBJ(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    bgControl.SetBg(4);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0xc;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(5);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0xd;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(6);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0xe;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(7);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0xf;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    SetBgPriority(4, 0);
    SetBgPriority(5, 1);
    SetBgPriority(6, 2);
    SetBgPriority(7, 3);
    GXS_SetVisiblePlane(0x18);
    gDisplaySystem.EnableDisplays();
}

void CSignScene::LoadResource() {
    gBinaryFileLoadManage->SetAsync(0, "SignScene.cpp", 0xde, (const char *) gLoadResourceString);
    mSignRecognizer.Init(0x230f, 0x2310);
    mOpensSignList = FALSE;
    mSignIndex = -1;
    mState = SIGN_SCENE_STATE_INTRO;
    mTimer = 0x1e;
    mFirstPatternMask = gSaveData.GetSaveValue(0xb);
    mSecondPatternMask = gSaveData.GetSaveValue(0x11);
    mMode = gSaveData.GetSaveValue(0xf);
    mButtonMask = gSaveData.GetSaveValue(0x10);
    if (gSaveData.GetSaveValue(0x1f) == 0) {
        SoundManager *soundManager = &gSoundManager;
        if ((u32) (mMode - 1) <= 2) {
            soundManager->LoadSeqGroupTwin(GRP_BGM_SIGN_02);
            soundManager->StartSeq(SEQ_BGM_SIGN_02, 0);
        } else {
            soundManager->LoadSeqGroupTwin(GRP_BGM_SIGN);
            soundManager->StartSeq(SEQ_BGM_SIGN, 0);
        }
    }
    MessageFiles *messageFiles = &gMessageFiles;
    messageFiles->FindOrLoad(0x100010c);
    if (mMode == 5) {
        messageFiles->FindOrLoad(0x100003f);
        messageFiles->FindOrLoad(0x100010b);
    }
    LoadModeMenu();
    gSignSceneData.SetSignIndex(mSignIndex);
    gCaptureBG.Load(0x1a04, 0x1a05);
    switch (mMode) {
        case 0:
            gCaptureBG.LoadByIndex(gSignSceneData.GetCaptureBgIndex());
            break;
        case 1:
            gCaptureBG.LoadByIndex(0x1d);
            break;
        case 2:
            gCaptureBG.LoadByIndex(gSignSceneData.GetCaptureBgIndex());
            break;
        case 3:
            gCaptureBG.LoadByIndex(0x1e);
            break;
        case 4:
            gCaptureBG.LoadByIndex(gSignSceneData.GetCaptureBgIndex());
            break;
        case 5:
            gCaptureBG.LoadByIndex(gSignSceneData.GetCaptureBgIndex());
            break;
        case 6:
            gCaptureBG.LoadByIndex(gSignSceneData.GetCaptureBgIndex());
            break;
    }
    gCaptureBG.mColor = 0x4a52;
    if (gCaptureBG.mLoadState == 3) {
        gCaptureBG.BuildCommandLists();
    }
    CreateActors(0);
    mBgFiles.mBg = 2;
    mBgFiles.LoadFile(&mBgFiles.mCharFile, 0x233a, 0);
    mBgFiles.LoadFile(&mBgFiles.mScreenFile, 0x233c, 0);
    mBgFiles.LoadFile(&mBgFiles.mPaletteFile, 0x233b, 0);
    DC_StoreAll();
    mBgFiles.UploadChars(0, 0, 0);
    mBgFiles.UploadScreenMap(0, 0, 0);
    mBgFiles.UploadPalette(0, 0, 0);
    mBgFiles.UnloadCharFile();
    mBgFiles.UnloadScreenFile();
    mBgFiles.UnloadPaletteFile();
    mBgFiles.mBg = 3;
    mBgFiles.LoadFile(&mBgFiles.mCharFile, 0x233d, 0);
    mBgFiles.LoadFile(&mBgFiles.mScreenFile, 0x233f, 0);
    mBgFiles.LoadFile(&mBgFiles.mPaletteFile, 0x233e, 0);
    DC_StoreAll();
    mBgFiles.UploadChars(0, 0, 0);
    mBgFiles.UploadScreenMap(0, 0, 0);
    mBgFiles.UploadPalette(0, 0, 0);
    mBgFiles.UnloadCharFile();
    mBgFiles.UnloadScreenFile();
    mBgFiles.UnloadPaletteFile();
    mDrawTimeLimit = 0xb4;
    mShownDrawTimer = 0;
    mDrawTimer = mDrawTimeLimit;
    mIsDrawTimeUp = FALSE;
    DrawTimeGauge();
    gMessageWindow.Init(1, MESSAGE_SOUND_SET_MENU, 0);
    s32 savedSceneId = gSaveData.GetSaveValue(0xe);
    s32 prevSceneId = mPrevSceneId;
    if (gSaveData.GetSaveValue(0x1f) == 0) {
        mReturnSceneId = prevSceneId;
    } else {
        mReturnSceneId = savedSceneId;
    }
    gSaveData.SetSaveValue(0xe, mReturnSceneId & 0xff);
    gSaveData.SetSaveValue(0x1f, 0);
    gScreenFaders.SetMaxBrightness(0);
    gScreenFaders.SetMaxBrightness(1);
    gScreenFaders.StartFadeIn(0, 0x1e, 2);
    gScreenFaders.StartFadeIn(1, 0x1e, 2);
}

void CSignScene::ReleaseResource() {
    class MessageFiles *messageFiles;

    messageFiles = &gMessageFiles;
    messageFiles->Unload(0x100010c);
    if (mMode == 5) {
        messageFiles->Unload(0x100003f);
        messageFiles->Unload(0x100010b);
    }
    mSignRecognizer.Stop();
    mSignRecognizer.Release();
    mMenuManager.Release();
    gCaptureBG.Release();
    (&mActorManage)->ReleaseActors();
    mActorDataManage.Release();
    gMessageWindow.ReleaseMessageWindow();
    NopRandom();
}

s32 CSignScene::Update() {
    CTouchPanel *touchPanel = gTouchInput.GetTouchPanel();
    SoundManager *soundManager = &gSoundManager;

    mMenuManager.Update(0x1000);
    gMessageWindow.Update();
    if (mDrawTimer != mShownDrawTimer) {
        DrawTimeGauge();
    }
    mPulseFrames++;
    if (mPulseFrames % 8 == 0) {
        s32 alpha = mCenterActor->mAlpha;
        if (mIsAlphaFalling == FALSE) {
            alpha++;
            if (alpha > 10) {
                mIsAlphaFalling = TRUE;
                alpha = 10;
            }
        } else {
            alpha--;
            if (alpha < 4) {
                mIsAlphaFalling = FALSE;
                alpha = 4;
            }
        }
        mCenterActor->mAlpha = alpha;
    }
    mActorManage.UpdateActors(1);
    if (mState == SIGN_SCENE_STATE_INTRO) {
        if (mMode == 5) {
            if (mTimer > 0) {
                if (mTimer == 30) {
                    if (!gScreenFaders.IsFading(0)) {
                        gMessageWindow.SetName(0x0100010b, 19);
                        gMessageWindow.StartMessage(0x0100003f, 1, 0, 1, 0, FALSE, 1, FALSE);
                        mTimer = 20;
                    }
                } else if (mTimer == 20) {
                    if (!gMessageWindow.IsMessageActive()) {
                        mTimer--;
                    }
                } else {
                    mTimer--;
                }
            } else {
                gMessageWindow.CloseMessageWindow();
                mBackAnimIndex = 1;
                mBackActor->SetAnim(1 << mBackAnimIndex, 0);
                mState = SIGN_SCENE_STATE_LEAVE;
                mTimer = 30;
                soundManager->StopSeq(30);
                gScreenFaders.StartFadeOut(0, 30, 1);
                gScreenFaders.StartFadeOut(1, 30, 1);
                return -2;
            }
        } else if (mTimer > 0) {
            mTimer--;
        } else if (touchPanel->mPressed == 0 && touchPanel->mDown == 0 && touchPanel->mReleased == 0) {
            mSignRecognizer.Start();
            mState = SIGN_SCENE_STATE_DRAW;
        }
        return -2;
    } else if (mState == SIGN_SCENE_STATE_DRAW) {
        mColorCycle = (mColorCycle + 1) % 16;
        if (mColorCycle >= 8) {
            mColorLevel = 7 - (mColorCycle - 8);
        } else {
            mColorLevel = mColorCycle;
        }
        s32 level = mColorLevel + 24;
        gFieldCaptureLine.mColor = level | (level << 5) | (level << 10);
    } else if (mState == SIGN_SCENE_STATE_CLEAR) {
        if (mSignScore == 1000 && mSkipsHoldEffect == FALSE) {
            mColorCycle = (mColorCycle + 1) % 7;
            s32 rainbow[8][3] = {
                {30, 14, 14}, {31, 22, 16}, {31, 30, 15}, {21, 31, 14}, {16, 31, 31}, {18, 25, 31}, {22, 19, 31},
            };
            gFieldCaptureLine.mColor =
                rainbow[mColorCycle][0] | (rainbow[mColorCycle][1] << 5) | (rainbow[mColorCycle][2] << 10);
        } else {
            mColorCycle = (mColorCycle + 2) % 16;
            if (mColorCycle >= 8) {
                mColorLevel = 7 - (mColorCycle - 8);
            } else {
                mColorLevel = mColorCycle;
            }
            s32 level = mColorLevel + 24;
            gFieldCaptureLine.mColor = level | (level << 5) | (level << 10);
        }
        mTimer++;
        if (mMode == 1 || mMode == 3 || mMode == 4) {
            if (mTimer == 100) {
                soundManager->StartSeqArc(SE_MEN_SIGN_MARK_01);
            }
            if (mTimer == 120) {
                gScreenFaders.StartFadeOut(0, 10, 2);
                gScreenFaders.StartFadeOut(1, 10, 2);
            }
            if (mTimer > 150) {
                return mReturnSceneId;
            }
            return -2;
        }
        if (mTimer == 100) {
            gScreenFaders.StartFadeOut(0, 10, 2);
        }
        if (mTimer == 110) {
            if (LoadSignPicture(mSignIndex) != -1) {
                GX_SetVisiblePlane(0x9);
            } else {
                GX_SetVisiblePlane(0x1);
            }
            gScreenFaders.StartFadeIn(0, 10, 2);
            mFlashFrames = 0;
        }
        if (mTimer == 110) {
            s32 streamIds[31] = {
                243, 244, 245, 381, 380, 250, 146, 145, 144, 249, 75, 189, 237, 399, 157, 160,
                154, 376, 445, 150, 393, 133, 2,   418, -1,  427, 37, 56,  190, 304, 453,
            };
            s32 streamIndex = mSignIndex;
            if (streamIndex == 3) {
                streamIndex += gSaveData.GetPlayerSex();
            }
            if (streamIds[streamIndex] > 0) {
                soundManager->StartStreamTwin(streamIds[streamIndex], 64);
            } else {
                soundManager->StartStreamTwin(
                    gPokeParamTable.GetEntry(gSaveData.GetMultiPartnerPokemonId())->mBrowserNumber, 64);
            }
        }
        if (mTimer > 110 && mSignScore == 1000 && mSkipsHoldEffect == FALSE) {
            G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 8, ++mFlashFrames % 8);
        } else if (mTimer > 110 && mSignIndex == 5) {
            G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 8, ++mFlashFrames % 8);
        }
        if (mTimer == 190) {
            soundManager->StartSeqArc(SE_MEN_SIGN_MARK_01);
        }
        if (mTimer > 190) {
            s32 scale = 0x1000 / (mTimer - 190);
            s32 matrix[4];
            matrix[0] = scale;
            matrix[1] = 0;
            matrix[2] = 0;
            matrix[3] = scale;
            G2x_SetBGyAffine_(&reg_G2_BG3PA, matrix, 128, 96, 0, 0);
        }
        if (mTimer == 210) {
            if (mSignIndex <= 3) {
                gSaveData.SetSaveValue(31, 1);
            }
            gScreenFaders.StartFadeOut(0, 10, 2);
            gScreenFaders.StartFadeOut(1, 10, 2);
        }
        if (mTimer > 220) {
            return mReturnSceneId;
        }
        return -2;
    }
    if (mState == SIGN_SCENE_STATE_LEAVE) {
        mTimer--;
        if (mTimer <= 0) {
            if (mOpensSignList == FALSE) {
                return mReturnSceneId;
            }
            gSaveData.SetSaveValue(31, 1);
            return SCENE_ID_SIGN_LIST;
        }
    }
    if (UpdateButtons() == -2) {
        return -2;
    }
    UpdateDrawing();
    return -2;
}

s32 CSignScene::UpdateButtons() {
    CTouchPanel *touchPanel;
    SoundManager *soundManager;
    s32 mode;
    CActor *keyBackActor;
    s32 backX;
    s32 backY;
    CActor *touchBackActor;
    s32 listX;
    s32 listY;
    CActor *listActor;

    touchPanel = gTouchInput.GetTouchPanel();
    soundManager = &gSoundManager;
    if (mState == SIGN_SCENE_STATE_DRAW) {
        mode = mMode;
        if (mode != 1 && mode != 2 && mode != 5) {
            if ((u16) (gKeyInput.GetPadKey()->mPressed & PAD_KEY_B) != 0) {
                mBackAnimIndex = 1;
                keyBackActor = mBackActor;
                keyBackActor->SetAnim(1 << mBackAnimIndex, 0);
                soundManager->StartSeqArc(SE_MEN_CLOSE_01);
                mState = SIGN_SCENE_STATE_LEAVE;
                mTimer = 0x1e;
                soundManager->StopSeq(0x1e);
                soundManager->StopSeqArc(SE_MEN_CHARGE_01, 0);
                soundManager->StopSeqArc(SE_MEN_SIGN_LINE01, 0);
                gScreenFaders.StartFadeOut(0, 0x1e, 1);
                gScreenFaders.StartFadeOut(1, 0x1e, 1);
                return -2;
            }
            if (touchPanel->mPressed != 0) {
                backX = touchPanel->mX;
                backY = touchPanel->mY;
                if (backX >= 0xe4 && backX <= 0x100 && backY >= 0 && backY <= 0x1c) {
                    mBackAnimIndex = 1;
                    touchBackActor = mBackActor;
                    touchBackActor->SetAnim(1 << mBackAnimIndex, 0);
                    soundManager->StartSeqArc(SE_MEN_CLOSE_01);
                    mState = SIGN_SCENE_STATE_LEAVE;
                    mTimer = 0x1e;
                    soundManager->StopSeq(0x1e);
                    soundManager->StopSeqArc(SE_MEN_CHARGE_01, 0);
                    soundManager->StopSeqArc(SE_MEN_SIGN_LINE01, 0);
                    gScreenFaders.StartFadeOut(0, 0x1e, 1);
                    gScreenFaders.StartFadeOut(1, 0x1e, 1);
                    return -2;
                }
            }
        }
        if (touchPanel->mPressed != 0) {
            listX = touchPanel->mX;
            listY = touchPanel->mY;
            if (listX >= 0 && listX <= 0x1c && listY >= 0 && listY <= 0x1c) {
                mListAnimIndex = 1;
                listActor = mListActor;
                listActor->SetAnim(1 << mListAnimIndex, 0);
                soundManager->StartSeqArc(SE_MEN_OPEN_01);
                mState = SIGN_SCENE_STATE_LEAVE;
                mTimer = 0x1e;
                soundManager->StopSeqArc(SE_MEN_CHARGE_01, 0);
                soundManager->StopSeqArc(SE_MEN_SIGN_LINE01, 0);
                gScreenFaders.StartFadeOut(0, 0x1e, 1);
                gScreenFaders.StartFadeOut(1, 0x1e, 1);
                mOpensSignList = TRUE;
                return -2;
            }
        }
    }
    return 0;
}

void CSignScene::UpdateDrawing() {
    SignRecognizer *recognizer = &mSignRecognizer;

    gTouchInput.GetTouchPanel();
    SoundManager *soundManager = &gSoundManager;
    if (mState != SIGN_SCENE_STATE_DRAW) {
        return;
    }
    recognizer->Update();
    s32 patternIndex = recognizer->GetPatternIndex();
    s32 score = recognizer->GetScore();
    mPrevSignStatus = mSignStatus;
    mSignStatus = recognizer->GetStatus();
    if (mPrevSignStatus == SIGN_STATUS_WAITING && mSignStatus == SIGN_STATUS_DRAWING) {
        mDrawTimer = mDrawTimeLimit;
        mIsDrawTimeUp = FALSE;
    } else if (mSignStatus == SIGN_STATUS_DRAWING) {
        if (mDrawTimer > 0) {
            mDrawTimer--;
            if (mDrawTimer == 0) {
                mIsDrawTimeUp = TRUE;
                recognizer->DiscardStroke();
                soundManager->StopSeqArc(SE_MEN_SIGN_LINE01, 0);
                soundManager->StartSeqArc(SE_MEN_SIGN_NG_01);
            }
        }
    } else if (mSignStatus == SIGN_STATUS_WAITING) {
        mDrawTimer += 4;
        if (mDrawTimer > mDrawTimeLimit) {
            mDrawTimer = mDrawTimeLimit;
            mIsDrawTimeUp = FALSE;
        }
    }
    if ((mPrevSignStatus < SIGN_STATUS_DRAWING || mPrevSignStatus == SIGN_STATUS_FINISHED) &&
        mSignStatus == SIGN_STATUS_DRAWING) {
        soundManager->StartSeqArc(SE_MEN_SIGN_LINE01);
    }
    if (mSignStatus != SIGN_STATUS_FINISHED) {
        return;
    }
    soundManager->StopSeqArc(SE_MEN_SIGN_LINE01, 0);
    if (patternIndex >= 0) {
        patternIndex /= 2;
    }
    mSignIndex = patternIndex;
    mSignScore = score;
    if (mSignIndex >= 0 && !gSaveData.HasDrawnLine(mSignIndex) && mSignIndex != 4) {
        recognizer->DiscardStroke();
        mSignIndex = -1;
    }
    if (mIsDrawTimeUp == TRUE) {
        mSignIndex = -1;
    }
    if (mSignIndex == -1) {
        soundManager->StartSeqArc(SE_MEN_SIGN_NG_01);
        gSignSceneData.SetSignIndex(mSignIndex);
        gSignSceneData.SetSignScore(mSignScore);
        return;
    }
    soundManager->StartSeqArc(SE_MEN_SIGN_OK_01);
    mState = SIGN_SCENE_STATE_CLEAR;
    mTimer = 0;
    gSignSceneData.SetSignIndex(mSignIndex);
    gSignSceneData.SetSignScore(mSignScore);
    gFieldCaptureLine.StorePoints(mSignIndex, 0);
}

void CSignScene::Draw() {
    CActorManage *actorManage;

    gRenderer.Reset();
    G3X_Reset();
    gRenderer.SetupMatrices();
    G3_PushMtx();
    actorManage = &mActorManage;
    actorManage->Draw();
    mSignRecognizer.Draw();
    mMenuManager.Draw();
    gMessageWindow.Draw();
    gCaptureBG.Update();
    gRenderer.DrawWrapper();
    gRenderer.NopRenderer();
    G3_PopMtx(1);
    reg_G3_SWAP_BUFFERS = 1;
}

void CSignScene::func_v5() {}

void CSignScene::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
    gMessageWindow.ArrangeText();
}

s32 CSignScene::LoadSignPicture(s32 signIndex) {
    s32 picture;
    s32 score;
    BOOL skipsEffect;
    struct MtxFx22 matrix;

    picture = signIndex;
    mSkipsHoldEffect = FALSE;
    if (picture == 3) {
        picture += gSaveData.GetPlayerSex();
    } else {
        if (picture == 4) {
            return -1;
        }
        if (picture == 5) {
            picture = 0xc;
        } else if (picture == 6) {
            mSkipsHoldEffect = TRUE;
            picture = 5;
        } else if (picture == 7) {
            mSkipsHoldEffect = TRUE;
            picture = 5;
        } else if (picture == 8) {
            mSkipsHoldEffect = TRUE;
            picture = 5;
        } else if (picture == 9) {
            mSkipsHoldEffect = TRUE;
            picture = 5;
        } else if (picture >= 0xa && picture < 0x1f) {
            picture = 5;
        }
    }
    if (picture <= 5) {
        score = mSignScore;
        if (score == 0x3e8) {
            skipsEffect = mSkipsHoldEffect;
            if (skipsEffect == FALSE) {
                picture += 6;
            }
        }
    }
    mBgFiles.mBg = 3;
    mBgFiles.LoadFile(&mBgFiles.mCharFile, picture + (picture << 1) + 0x2311, 0);
    mBgFiles.LoadFile(&mBgFiles.mScreenFile, picture + (picture << 1) + 0x2313, 0);
    mBgFiles.LoadFile(&mBgFiles.mPaletteFile, picture + (picture << 1) + 0x2312, 0);
    DC_StoreAll();
    mBgFiles.UploadChars(0, 0, 0);
    mBgFiles.UploadScreenMap(0, 0, 0);
    mBgFiles.UploadPalette(0, 0, 0);
    mBgFiles.UnloadCharFile();
    mBgFiles.UnloadScreenFile();
    mBgFiles.UnloadPaletteFile();
    matrix._[0] = 0x1000;
    matrix._[3] = 0x1000;
    matrix._[1] = 0;
    matrix._[2] = 0;
    G2x_SetBGyAffine_(&reg_G2_BG3PA, (const s32 *) &matrix, 0x80, 0x60, 0, 0);
    return picture;
}

struct ActorFileIds {
    /* 00 */ s32 mFileIds[4];
};

struct ActorFileIdsView {
    /* 00 */ struct ActorFileIds mIds;
};

void CSignScene::CreateActors(s32 unused) {
    CActorManage *actorManage;
    CActor *centerActor;
    CActor *backActor;
    CActor *listActor;
    struct ActorFileIdsView fileIds = {9016, 6383, 6386, -1};

    mActorManage.ReleaseActors();
    mActorDataManage.Release();
    mActorDataManage.Init(0x20);
    actorManage = &mActorManage;
    actorManage->InitActors(0x20);
    MI_CpuFill8(&mCenterActorData, 0, 0xc);
    MI_CpuFill8(&mCenterActor, 0, 0x18);
    mCenterActorData = FindOrLoadActorData(fileIds.mIds.mFileIds[0], -1);
    mBackActorData = FindOrLoadActorData(fileIds.mIds.mFileIds[1], -1);
    mListActorData = FindOrLoadActorData(fileIds.mIds.mFileIds[2], -1);
    mCenterAnimIndex = 0;
    centerActor = mActorManage.AddActor(0, TRUE);
    if (centerActor) {
        centerActor->SetData(mCenterActorData, 0);
        centerActor->SetAnim(1 << mCenterAnimIndex, 0);
        centerActor->SetPositionXY(0x80000, 0x60000);
        centerActor->mAnimSpeed = 0;
        centerActor->Enable();
        centerActor->mUsesFixedSortKey = TRUE;
        centerActor->mFixedSortKey = 0;
        centerActor->mAlpha = 4;
    }
    mCenterActor = centerActor;
    mIsAlphaFalling = FALSE;
    mPulseFrames = 0;
    mBackAnimIndex = 0;
    backActor = mActorManage.AddActor(0, TRUE);
    if (backActor) {
        backActor->SetData(mBackActorData, 0);
        backActor->SetAnim(1 << mBackAnimIndex, 0);
        backActor->SetPositionXY(0xe6000, 0x2000);
        backActor->mAnimSpeed = 0;
        backActor->Enable();
        backActor->mUsesFixedSortKey = TRUE;
        backActor->mFixedSortKey = 0x5000;
        if ((u32) (mMode - 1) <= 1) {
            backActor->Disable();
        }
    }
    mBackActor = backActor;
    mListAnimIndex = 0;
    listActor = mActorManage.AddActor(0, TRUE);
    if (listActor) {
        listActor->SetData(mListActorData, 0);
        listActor->SetAnim(1 << mListAnimIndex, 0);
        listActor->SetPositionXY(0x2000, 0x2000);
        listActor->mAnimSpeed = 0;
        listActor->Enable();
        listActor->mUsesFixedSortKey = TRUE;
        listActor->mFixedSortKey = 0x5000;
    }
    mListActor = listActor;
}

struct ActorData *CSignScene::FindOrLoadActorData(s32 fileId, s32 kindMask) {
    return (mActorDataManage).FindOrLoadData(fileId, kindMask, 0xd, 0, 0, 0, 0, 0, 0);
}

void CSignScene::DrawTimeGauge() {
    struct MtxFx22 matrix;

    s32 timer = mDrawTimer;
    s32 width = timer * 0xa8 / mDrawTimeLimit;
    mShownDrawTimer = timer;
    matrix._[0] = 0x1000;
    matrix._[3] = 0x1000;
    matrix._[1] = 0;
    matrix._[2] = 0;
    G2x_SetBGyAffine_(&reg_G2_BG3PA, (const s32 *) &matrix, 0x80, 0x60, -(width - 1), 0);
    for (s32 column = 0; column < 0x15; column++) {
        s32 columnWidth;
        if (width > 8) {
            columnWidth = 8;
            width -= 8;
        } else {
            columnWidth = width;
            width = 0;
        }
        QueueScreenCopy(0, 2, (u16) columnWidth, 0x18, 1, 1, column + 6, 0);
    }
}

void CSignScene::LoadModeMenu() {
    mMenuManager.Init(1, 0);
    switch (mMode) {
        case 0:
        case 2:
        case 4:
        case 5:
            mMenuFileId = 0x1366;
            mMenuManager.StartLoadMenu(1, mMenuFileId, 0x2000, 0x1400, 0, 1, 0);
            break;
        case 1:
            mMenuFileId = 0x135d;
            mMenuManager.StartLoadMenu(1, mMenuFileId, 0x2000, 0x1400, 0, 1, 0);
            break;
        case 3:
            mMenuFileId = 0x136f;
            mMenuManager.StartLoadMenu(1, mMenuFileId, 0x2000, 0x1400, 0, 1, 0);
            mMenuManager.SetButtonVisible(1, 0, FALSE);
            mMenuManager.SetButtonVisible(1, 1, FALSE);
            mMenuManager.SetButtonVisible(1, 2, FALSE);
            if (mButtonMask & 1) {
                mMenuManager.SetButtonVisible(1, 0, TRUE);
            }
            if (mButtonMask & 4) {
                mMenuManager.SetButtonVisible(1, 1, TRUE);
            }
            if (mButtonMask & 2) {
                mMenuManager.SetButtonVisible(1, 2, TRUE);
            }
            break;
        case 6: {
            s32 clearedBits = 1;
            mMenuFileId = 0x1370;
            mMenuManager.StartLoadMenu(1, mMenuFileId, 0, 0x6000, 0, 1, 0);
            u16 chapter = gSaveData.GetBlock()->mChapter;
            if (chapter == 0x21) {
                mMenuManager.SetButtonVisible(1, 0, TRUE);
                mMenuManager.SetButtonVisible(1, 1, TRUE);
                mMenuManager.SetButtonVisible(1, 2, TRUE);
                mMenuManager.SetButtonVisible(1, 3, TRUE);
                mMenuManager.SetButtonVisible(1, 4, TRUE);
                mMenuManager.SetButtonAnimation(1, 0, 2);
                if (gSaveData.GetChapterValue(1) == 1) {
                    mMenuManager.SetButtonAnimation(1, 1, 2);
                    clearedBits |= 2;
                }
                if (gSaveData.GetChapterValue(2) == 1) {
                    mMenuManager.SetButtonAnimation(1, 2, 2);
                    clearedBits |= 4;
                }
                if (gSaveData.GetChapterValue(4) == 1) {
                    mMenuManager.SetButtonAnimation(1, 3, 2);
                    clearedBits |= 8;
                }
                if (gSaveData.GetChapterValue(5) == 5) {
                    mMenuManager.SetButtonAnimation(1, 4, 2);
                    clearedBits |= 0x10;
                }
                if ((clearedBits & 0x1f) == 0x1f) {
                    mMenuManager.SetButtonAnimation(1, 5, 6);
                } else if ((clearedBits & 0xf) == 0xf) {
                    mMenuManager.SetButtonAnimation(1, 5, 5);
                } else if ((clearedBits & 7) == 7) {
                    mMenuManager.SetButtonAnimation(1, 5, 4);
                } else if ((clearedBits & 3) == 3) {
                    mMenuManager.SetButtonAnimation(1, 5, 3);
                } else {
                    mMenuManager.SetButtonVisible(1, 5, FALSE);
                }
            } else if (chapter > 0x21) {
                mMenuManager.SetButtonAnimation(1, 0, 2);
                mMenuManager.SetButtonAnimation(1, 1, 2);
                mMenuManager.SetButtonAnimation(1, 2, 2);
                mMenuManager.SetButtonAnimation(1, 3, 2);
                mMenuManager.SetButtonAnimation(1, 4, 2);
                mMenuManager.SetButtonAnimation(1, 5, 6);
            }
            break;
        }
    }
}

void CSignScene::QueueScreenCopy(s32 screen, s32 bgNumber, s32 srcX, u16 srcY, u16 width, u16 height, u16 destX,
                                 u16 destY) {
    mScreenCopy.Init(screen, bgNumber, srcX, srcY, width, height, destX, destY);
    mScreenCopy.Queue();
}
