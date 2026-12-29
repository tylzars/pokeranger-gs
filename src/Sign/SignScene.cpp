#include "display.h"
#include "graphics.h"
#include "background.h"
#include "geometry_engine_reset_and_state.h"
#include "Graphics/BgPriority.h"
#include "Graphics/DisplaySystem.h"
#include "Sign/SignScene.h"
#include "Message/MessageWindow.h"
#include "Commu/Field/CommuMessageBar.h"
#include "Capture/CaptureBuffers.h"
#include "gx.h"
#include "cpu.h"
#include "g3.h"
#include "Scene/scene_ids.h"
#include "System/KeyInput.h"
#include "Scene/SceneIdMethods.h"
#include "sound_ids.h"
#include "dc.h"
#include "message_files.h"
#include "game_files.h"
#include "actor_load_flags.h"
#include "menu_parts.h"
#include "menu_anims.h"
#include "message_ids.h"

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
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_3, GX_BG0_AS_3D);
    gDisplaySystem.InitTexturePool(7);
    gDisplaySystem.InitPalettePool(0x40);
    GX_SetBankForBG(VRAM_BANK_D);
    GX_SetBankForOBJ(VRAM_BANK_E);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x204 | 0xc00;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x600;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x308 | 0x4400;
    GX_SetVisiblePlane(GX_PLANEMASK_ALL);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_NONE, GX_BLEND_PLANEMASK_NONE, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 1;
    reg_G2_BG3CNT = reg_G2_BG3CNT & ~3;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    GXS_SetGraphicsMode(GX_BGMODE_0);
    GX_SetBankForSubBG(VRAM_BANK_H);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    GXS_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    bgControl.SetBg(BG_SUB_0);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0xc;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_SUB_1);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0xd;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_SUB_2);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0xe;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_SUB_3);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0xf;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    SetBgPriority(BG_SUB_0, 0);
    SetBgPriority(BG_SUB_1, 1);
    SetBgPriority(BG_SUB_2, 2);
    SetBgPriority(BG_SUB_3, 3);
    GXS_SetVisiblePlane(GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
    gDisplaySystem.EnableDisplays();
}

void CSignScene::LoadResource() {
    gBinaryFileLoadManage->SetAsync(0, "SignScene.cpp", 0xde, (const char *) gLoadResourceString);
    mSignRecognizer.Init(0x230f, 0x2310);
    mOpensSignList = FALSE;
    mSignIndex = -1;
    mState = SIGN_SCENE_STATE_INTRO;
    mTimer = 0x1e;
    mFirstPatternMask = gSaveData.GetSaveValue(SAVE_VALUE_FIRST_SIGN_MASK);
    mSecondPatternMask = gSaveData.GetSaveValue(SAVE_VALUE_SECOND_SIGN_MASK);
    mMode = gSaveData.GetSaveValue(SAVE_VALUE_SIGN_MODE);
    mButtonMask = gSaveData.GetSaveValue(SAVE_VALUE_SIGN_BUTTON_MASK);
    if (gSaveData.GetSaveValue(SAVE_VALUE_KEEPS_SEQ) == 0) {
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
    messageFiles->FindOrLoad(MESSAGE_FILE_POKEMON_NAMES);
    if (mMode == SIGN_MODE_PRACTICE) {
        messageFiles->FindOrLoad(MESSAGE_FILE_SIGN_PRACTICE);
        messageFiles->FindOrLoad(MESSAGE_FILE_NPC_NAMES);
    }
    LoadModeMenu();
    gSignSceneData.SetSignIndex(mSignIndex);
    gCaptureBG.Load(FILE_CAPTURE_BG_INDEX_2_CHARS, FILE_CAPTURE_BG_INDEX_2_PALETTE);
    switch (mMode) {
        case SIGN_MODE_FREE:
            gCaptureBG.LoadByIndex(gSignSceneData.GetCaptureBgIndex());
            break;
        case SIGN_MODE_FIRST_SUMMON:
            gCaptureBG.LoadByIndex(0x1d);
            break;
        case SIGN_MODE_RAINBOW_DAIS_CAPTURE:
            gCaptureBG.LoadByIndex(gSignSceneData.GetCaptureBgIndex());
            break;
        case SIGN_MODE_SKY_FORTRESS:
            gCaptureBG.LoadByIndex(0x1e);
            break;
        case SIGN_MODE_OTHER_CAPTURE:
            gCaptureBG.LoadByIndex(gSignSceneData.GetCaptureBgIndex());
            break;
        case SIGN_MODE_PRACTICE:
            gCaptureBG.LoadByIndex(gSignSceneData.GetCaptureBgIndex());
            break;
        case SIGN_MODE_UNUSED_PROGRESS:
            gCaptureBG.LoadByIndex(gSignSceneData.GetCaptureBgIndex());
            break;
    }
    gCaptureBG.mColor = 0x4a52;
    if (gCaptureBG.mLoadState == CAPTURE_BG_STATE_READY) {
        gCaptureBG.BuildCommandLists();
    }
    CreateActors(0);
    mBgFiles.mBg = BG_MAIN_2;
    mBgFiles.LoadFile(&mBgFiles.mCharFile, FILE_SIGN_BG2_CHARS, 0);
    mBgFiles.LoadFile(&mBgFiles.mScreenFile, FILE_SIGN_BG2_SCREEN, 0);
    mBgFiles.LoadFile(&mBgFiles.mPaletteFile, FILE_SIGN_BG2_PALETTE, 0);
    DC_StoreAll();
    mBgFiles.UploadChars(0, 0, 0);
    mBgFiles.UploadScreenMap(0, 0, 0);
    mBgFiles.UploadPalette(0, 0, 0);
    mBgFiles.UnloadCharFile();
    mBgFiles.UnloadScreenFile();
    mBgFiles.UnloadPaletteFile();
    mBgFiles.mBg = BG_MAIN_3;
    mBgFiles.LoadFile(&mBgFiles.mCharFile, FILE_SIGN_BG3_CHARS, 0);
    mBgFiles.LoadFile(&mBgFiles.mScreenFile, FILE_SIGN_BG3_SCREEN, 0);
    mBgFiles.LoadFile(&mBgFiles.mPaletteFile, FILE_SIGN_BG3_PALETTE, 0);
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
    s32 savedSceneId = gSaveData.GetSaveValue(SAVE_VALUE_SIGN_RETURN_SCENE);
    s32 prevSceneId = mPrevSceneId;
    if (gSaveData.GetSaveValue(SAVE_VALUE_KEEPS_SEQ) == 0) {
        mReturnSceneId = prevSceneId;
    } else {
        mReturnSceneId = savedSceneId;
    }
    gSaveData.SetSaveValue(SAVE_VALUE_SIGN_RETURN_SCENE, mReturnSceneId & 0xff);
    gSaveData.SetSaveValue(SAVE_VALUE_KEEPS_SEQ, 0);
    gScreenFaders.SetMaxBrightness(0);
    gScreenFaders.SetMaxBrightness(1);
    gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_WHITE);
    gScreenFaders.StartFadeIn(1, 0x1e, FADE_COLOR_WHITE);
}

void CSignScene::ReleaseResource() {
    class MessageFiles *messageFiles;

    messageFiles = &gMessageFiles;
    messageFiles->Unload(MESSAGE_FILE_POKEMON_NAMES);
    if (mMode == SIGN_MODE_PRACTICE) {
        messageFiles->Unload(MESSAGE_FILE_SIGN_PRACTICE);
        messageFiles->Unload(MESSAGE_FILE_NPC_NAMES);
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

    mMenuManager.Update(FIXED12_UNIT);
    gMessageWindow.Update();
    if (mDrawTimer != mShownDrawTimer) {
        DrawTimeGauge();
    }
    mPulseFrames++;
    if (mPulseFrames % 8 == 0) {
        s32 alpha = mActors[SIGN_SCENE_ACTOR_CENTER].mActor->mAlpha;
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
        mActors[SIGN_SCENE_ACTOR_CENTER].mActor->mAlpha = alpha;
    }
    mActorManage.UpdateActors(1);
    if (mState == SIGN_SCENE_STATE_INTRO) {
        if (mMode == SIGN_MODE_PRACTICE) {
            if (mTimer > 0) {
                if (mTimer == 30) {
                    if (!gScreenFaders.IsFading(0)) {
                        gMessageWindow.SetName(MESSAGE_FILE_NPC_NAMES, 19);
                        gMessageWindow.StartMessage(MESSAGE_FILE_SIGN_PRACTICE, MSG_SIGN_PRACTICE_DRAW_RAIKOU, 0, 1, 0,
                                                    FALSE, 1, FALSE);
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
                mActors[SIGN_SCENE_ACTOR_BACK].mAnimIndex = 1;
                mActors[SIGN_SCENE_ACTOR_BACK].mActor->SetAnim(1 << mActors[SIGN_SCENE_ACTOR_BACK].mAnimIndex, 0);
                mState = SIGN_SCENE_STATE_LEAVE;
                mTimer = 30;
                soundManager->StopSeq(30);
                gScreenFaders.StartFadeOut(0, 30, FADE_COLOR_BLACK);
                gScreenFaders.StartFadeOut(1, 30, FADE_COLOR_BLACK);
                return SCENE_ID_NONE;
            }
        } else if (mTimer > 0) {
            mTimer--;
        } else if (touchPanel->mPressed == 0 && touchPanel->mDown == 0 && touchPanel->mReleased == 0) {
            mSignRecognizer.Start();
            mState = SIGN_SCENE_STATE_DRAW;
        }
        return SCENE_ID_NONE;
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
        if (mMode == SIGN_MODE_FIRST_SUMMON || mMode == SIGN_MODE_SKY_FORTRESS || mMode == SIGN_MODE_OTHER_CAPTURE) {
            if (mTimer == 100) {
                soundManager->StartSeqArc(SE_MEN_SIGN_MARK_01);
            }
            if (mTimer == 120) {
                gScreenFaders.StartFadeOut(0, 10, FADE_COLOR_WHITE);
                gScreenFaders.StartFadeOut(1, 10, FADE_COLOR_WHITE);
            }
            if (mTimer > 150) {
                return mReturnSceneId;
            }
            return SCENE_ID_NONE;
        }
        if (mTimer == 100) {
            gScreenFaders.StartFadeOut(0, 10, FADE_COLOR_WHITE);
        }
        if (mTimer == 110) {
            if (LoadSignPicture(mSignIndex) != -1) {
                GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG3);
            } else {
                GX_SetVisiblePlane(GX_PLANEMASK_BG0);
            }
            gScreenFaders.StartFadeIn(0, 10, FADE_COLOR_WHITE);
            mFlashFrames = 0;
        }
        if (mTimer == 110) {
            s32 streamIds[31] = {
                243, 244, 245, 381, 380, 250, 146, 145, 144, 249, 75, 189, 237, 399, 157, 160,
                154, 376, 445, 150, 393, 133, 2,   418, -1,  427, 37, 56,  190, 304, 453,
            };
            s32 streamIndex = mSignIndex;
            if (streamIndex == PLAYER_RIDE_RATYS) {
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
            G2x_SetBlendBrightness_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG3, ++mFlashFrames % 8);
        } else if (mTimer > 110 && mSignIndex == SIGN_INDEX_HO_OH) {
            G2x_SetBlendBrightness_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG3, ++mFlashFrames % 8);
        }
        if (mTimer == 190) {
            soundManager->StartSeqArc(SE_MEN_SIGN_MARK_01);
        }
        if (mTimer > 190) {
            s32 scale = FIXED12_UNIT / (mTimer - 190);
            s32 matrix[4];
            matrix[0] = scale;
            matrix[1] = 0;
            matrix[2] = 0;
            matrix[3] = scale;
            G2x_SetBGyAffine_(&reg_G2_BG3PA, matrix, 128, 96, 0, 0);
        }
        if (mTimer == 210) {
            if (mSignIndex <= PLAYER_RIDE_RATYS) {
                gSaveData.SetSaveValue(SAVE_VALUE_KEEPS_SEQ, 1);
            }
            gScreenFaders.StartFadeOut(0, 10, FADE_COLOR_WHITE);
            gScreenFaders.StartFadeOut(1, 10, FADE_COLOR_WHITE);
        }
        if (mTimer > 220) {
            return mReturnSceneId;
        }
        return SCENE_ID_NONE;
    }
    if (mState == SIGN_SCENE_STATE_LEAVE) {
        mTimer--;
        if (mTimer <= 0) {
            if (mOpensSignList == FALSE) {
                return mReturnSceneId;
            }
            gSaveData.SetSaveValue(SAVE_VALUE_KEEPS_SEQ, 1);
            return SCENE_ID_SIGN_LIST;
        }
    }
    if (UpdateButtons() == SCENE_ID_NONE) {
        return SCENE_ID_NONE;
    }
    UpdateDrawing();
    return SCENE_ID_NONE;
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
        if (mode != SIGN_MODE_FIRST_SUMMON && mode != SIGN_MODE_RAINBOW_DAIS_CAPTURE && mode != SIGN_MODE_PRACTICE) {
            if ((u16) (gKeyInput.GetPadKey()->mPressed & PAD_KEY_B) != 0) {
                mActors[SIGN_SCENE_ACTOR_BACK].mAnimIndex = 1;
                keyBackActor = mActors[SIGN_SCENE_ACTOR_BACK].mActor;
                keyBackActor->SetAnim(1 << mActors[SIGN_SCENE_ACTOR_BACK].mAnimIndex, 0);
                soundManager->StartSeqArc(SE_MEN_CLOSE_01);
                mState = SIGN_SCENE_STATE_LEAVE;
                mTimer = 0x1e;
                soundManager->StopSeq(0x1e);
                soundManager->StopSeqArc(SE_MEN_CHARGE_01, 0);
                soundManager->StopSeqArc(SE_MEN_SIGN_LINE01, 0);
                gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
                gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
                return SCENE_ID_NONE;
            }
            if (touchPanel->mPressed != 0) {
                backX = touchPanel->mX;
                backY = touchPanel->mY;
                if (backX >= 0xe4 && backX <= 0x100 && backY >= 0 && backY <= 0x1c) {
                    mActors[SIGN_SCENE_ACTOR_BACK].mAnimIndex = 1;
                    touchBackActor = mActors[SIGN_SCENE_ACTOR_BACK].mActor;
                    touchBackActor->SetAnim(1 << mActors[SIGN_SCENE_ACTOR_BACK].mAnimIndex, 0);
                    soundManager->StartSeqArc(SE_MEN_CLOSE_01);
                    mState = SIGN_SCENE_STATE_LEAVE;
                    mTimer = 0x1e;
                    soundManager->StopSeq(0x1e);
                    soundManager->StopSeqArc(SE_MEN_CHARGE_01, 0);
                    soundManager->StopSeqArc(SE_MEN_SIGN_LINE01, 0);
                    gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
                    gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
                    return SCENE_ID_NONE;
                }
            }
        }
        if (touchPanel->mPressed != 0) {
            listX = touchPanel->mX;
            listY = touchPanel->mY;
            if (listX >= 0 && listX <= 0x1c && listY >= 0 && listY <= 0x1c) {
                mActors[SIGN_SCENE_ACTOR_LIST].mAnimIndex = 1;
                listActor = mActors[SIGN_SCENE_ACTOR_LIST].mActor;
                listActor->SetAnim(1 << mActors[SIGN_SCENE_ACTOR_LIST].mAnimIndex, 0);
                soundManager->StartSeqArc(SE_MEN_OPEN_01);
                mState = SIGN_SCENE_STATE_LEAVE;
                mTimer = 0x1e;
                soundManager->StopSeqArc(SE_MEN_CHARGE_01, 0);
                soundManager->StopSeqArc(SE_MEN_SIGN_LINE01, 0);
                gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
                gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
                mOpensSignList = TRUE;
                return SCENE_ID_NONE;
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

void CSignScene::OnDrawFinished() {}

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
    if (picture == PLAYER_RIDE_RATYS) {
        picture += gSaveData.GetPlayerSex();
    } else {
        if (picture == 4) {
            return -1;
        }
        if (picture == SIGN_INDEX_HO_OH) {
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
    mBgFiles.mBg = BG_MAIN_3;
    mBgFiles.LoadFile(&mBgFiles.mCharFile, picture + (picture << 1) + FILE_SIGN_PICTURE_CHARS_FIRST, 0);
    mBgFiles.LoadFile(&mBgFiles.mScreenFile, picture + (picture << 1) + FILE_SIGN_PICTURE_SCREEN_FIRST, 0);
    mBgFiles.LoadFile(&mBgFiles.mPaletteFile, picture + (picture << 1) + FILE_SIGN_PICTURE_PALETTE_FIRST, 0);
    DC_StoreAll();
    mBgFiles.UploadChars(0, 0, 0);
    mBgFiles.UploadScreenMap(0, 0, 0);
    mBgFiles.UploadPalette(0, 0, 0);
    mBgFiles.UnloadCharFile();
    mBgFiles.UnloadScreenFile();
    mBgFiles.UnloadPaletteFile();
    matrix._[0] = FIXED12_UNIT;
    matrix._[3] = FIXED12_UNIT;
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
    MI_CpuFill8(mActors, 0, sizeof(mActors));
    mCenterActorData = FindOrLoadActorData(fileIds.mIds.mFileIds[0], -1);
    mBackActorData = FindOrLoadActorData(fileIds.mIds.mFileIds[1], -1);
    mListActorData = FindOrLoadActorData(fileIds.mIds.mFileIds[2], -1);
    mActors[SIGN_SCENE_ACTOR_CENTER].mAnimIndex = 0;
    centerActor = mActorManage.AddActor(0, TRUE);
    if (centerActor) {
        centerActor->SetData(mCenterActorData, 0);
        centerActor->SetAnim(1 << mActors[SIGN_SCENE_ACTOR_CENTER].mAnimIndex, 0);
        centerActor->SetPositionXY(0x80000, 0x60000);
        centerActor->mAnimSpeed = 0;
        centerActor->Enable();
        centerActor->mUsesFixedSortKey = TRUE;
        centerActor->mFixedSortKey = 0;
        centerActor->mAlpha = 4;
    }
    mActors[SIGN_SCENE_ACTOR_CENTER].mActor = centerActor;
    mIsAlphaFalling = FALSE;
    mPulseFrames = 0;
    mActors[SIGN_SCENE_ACTOR_BACK].mAnimIndex = 0;
    backActor = mActorManage.AddActor(0, TRUE);
    if (backActor) {
        backActor->SetData(mBackActorData, 0);
        backActor->SetAnim(1 << mActors[SIGN_SCENE_ACTOR_BACK].mAnimIndex, 0);
        backActor->SetPositionXY(0xe6000, 0x2000);
        backActor->mAnimSpeed = 0;
        backActor->Enable();
        backActor->mUsesFixedSortKey = TRUE;
        backActor->mFixedSortKey = 0x5000;
        if ((u32) (mMode - 1) <= 1) {
            backActor->Disable();
        }
    }
    mActors[SIGN_SCENE_ACTOR_BACK].mActor = backActor;
    mActors[SIGN_SCENE_ACTOR_LIST].mAnimIndex = 0;
    listActor = mActorManage.AddActor(0, TRUE);
    if (listActor) {
        listActor->SetData(mListActorData, 0);
        listActor->SetAnim(1 << mActors[SIGN_SCENE_ACTOR_LIST].mAnimIndex, 0);
        listActor->SetPositionXY(0x2000, 0x2000);
        listActor->mAnimSpeed = 0;
        listActor->Enable();
        listActor->mUsesFixedSortKey = TRUE;
        listActor->mFixedSortKey = 0x5000;
    }
    mActors[SIGN_SCENE_ACTOR_LIST].mActor = listActor;
}

struct ActorData *CSignScene::FindOrLoadActorData(s32 fileId, s32 kindMask) {
    return (mActorDataManage)
        .FindOrLoadData(fileId, kindMask, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS | ACTOR_LOAD_CHARS_BY_CELL, 0,
                        0, 0, 0, 0, 0);
}

void CSignScene::DrawTimeGauge() {
    struct MtxFx22 matrix;

    s32 timer = mDrawTimer;
    s32 width = timer * 0xa8 / mDrawTimeLimit;
    mShownDrawTimer = timer;
    matrix._[0] = FIXED12_UNIT;
    matrix._[3] = FIXED12_UNIT;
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
        case SIGN_MODE_FREE:
        case SIGN_MODE_RAINBOW_DAIS_CAPTURE:
        case SIGN_MODE_OTHER_CAPTURE:
        case SIGN_MODE_PRACTICE:
            mMenuFileId = FILE_SIGN_UPPER_MENU;
            mMenuManager.StartLoadMenu(1, mMenuFileId, 0x2000, 0x1400, 0, 1, 0);
            break;
        case SIGN_MODE_FIRST_SUMMON:
            mMenuFileId = FILE_COMMON_UPPER_MENU;
            mMenuManager.StartLoadMenu(1, mMenuFileId, 0x2000, 0x1400, 0, 1, 0);
            break;
        case SIGN_MODE_SKY_FORTRESS:
            mMenuFileId = FILE_SIGN_UPPER_FORTRESS_MENU;
            mMenuManager.StartLoadMenu(1, mMenuFileId, 0x2000, 0x1400, 0, 1, 0);
            mMenuManager.SetButtonVisible(1, SIGN_UPPER_FORTRESS_MENU_IMAGE_1, FALSE);
            mMenuManager.SetButtonVisible(1, SIGN_UPPER_FORTRESS_MENU_IMAGE_2, FALSE);
            mMenuManager.SetButtonVisible(1, SIGN_UPPER_FORTRESS_MENU_IMAGE_3, FALSE);
            if (mButtonMask & 1) {
                mMenuManager.SetButtonVisible(1, SIGN_UPPER_FORTRESS_MENU_IMAGE_1, TRUE);
            }
            if (mButtonMask & 4) {
                mMenuManager.SetButtonVisible(1, SIGN_UPPER_FORTRESS_MENU_IMAGE_2, TRUE);
            }
            if (mButtonMask & 2) {
                mMenuManager.SetButtonVisible(1, SIGN_UPPER_FORTRESS_MENU_IMAGE_3, TRUE);
            }
            break;
        case SIGN_MODE_UNUSED_PROGRESS: {
            s32 clearedBits = 1;
            mMenuFileId = FILE_SIGN_UPPER_PROGRESS_MENU;
            mMenuManager.StartLoadMenu(1, mMenuFileId, 0, 0x6000, 0, 1, 0);
            u16 chapter = gSaveData.GetBlock()->mChapter;
            if (chapter == 0x21) {
                mMenuManager.SetButtonVisible(1, SIGN_UPPER_PROGRESS_MENU_MARK_1, TRUE);
                mMenuManager.SetButtonVisible(1, SIGN_UPPER_PROGRESS_MENU_MARK_2, TRUE);
                mMenuManager.SetButtonVisible(1, SIGN_UPPER_PROGRESS_MENU_MARK_3, TRUE);
                mMenuManager.SetButtonVisible(1, SIGN_UPPER_PROGRESS_MENU_MARK_4, TRUE);
                mMenuManager.SetButtonVisible(1, SIGN_UPPER_PROGRESS_MENU_MARK_5, TRUE);
                mMenuManager.SetButtonAnimation(1, SIGN_UPPER_PROGRESS_MENU_MARK_1,
                                                SIGN_UPPER_PROGRESS_MENU_ANIM_MARK_SET);
                if (gSaveData.GetChapterValue(1) == 1) {
                    mMenuManager.SetButtonAnimation(1, SIGN_UPPER_PROGRESS_MENU_MARK_2,
                                                    SIGN_UPPER_PROGRESS_MENU_ANIM_MARK_SET);
                    clearedBits |= 2;
                }
                if (gSaveData.GetChapterValue(2) == 1) {
                    mMenuManager.SetButtonAnimation(1, SIGN_UPPER_PROGRESS_MENU_MARK_3,
                                                    SIGN_UPPER_PROGRESS_MENU_ANIM_MARK_SET);
                    clearedBits |= 4;
                }
                if (gSaveData.GetChapterValue(4) == 1) {
                    mMenuManager.SetButtonAnimation(1, SIGN_UPPER_PROGRESS_MENU_MARK_4,
                                                    SIGN_UPPER_PROGRESS_MENU_ANIM_MARK_SET);
                    clearedBits |= 8;
                }
                if (gSaveData.GetChapterValue(5) == 5) {
                    mMenuManager.SetButtonAnimation(1, SIGN_UPPER_PROGRESS_MENU_MARK_5,
                                                    SIGN_UPPER_PROGRESS_MENU_ANIM_MARK_SET);
                    clearedBits |= 0x10;
                }
                if ((clearedBits & 0x1f) == 0x1f) {
                    mMenuManager.SetButtonAnimation(1, SIGN_UPPER_PROGRESS_MENU_PROGRESS_ICON,
                                                    SIGN_UPPER_PROGRESS_MENU_ANIM_COUNT_5);
                } else if ((clearedBits & 0xf) == 0xf) {
                    mMenuManager.SetButtonAnimation(1, SIGN_UPPER_PROGRESS_MENU_PROGRESS_ICON,
                                                    SIGN_UPPER_PROGRESS_MENU_ANIM_COUNT_4);
                } else if ((clearedBits & 7) == 7) {
                    mMenuManager.SetButtonAnimation(1, SIGN_UPPER_PROGRESS_MENU_PROGRESS_ICON,
                                                    SIGN_UPPER_PROGRESS_MENU_ANIM_COUNT_3);
                } else if ((clearedBits & 3) == 3) {
                    mMenuManager.SetButtonAnimation(1, SIGN_UPPER_PROGRESS_MENU_PROGRESS_ICON,
                                                    SIGN_UPPER_PROGRESS_MENU_ANIM_COUNT_2);
                } else {
                    mMenuManager.SetButtonVisible(1, SIGN_UPPER_PROGRESS_MENU_PROGRESS_ICON, FALSE);
                }
            } else if (chapter > 0x21) {
                mMenuManager.SetButtonAnimation(1, SIGN_UPPER_PROGRESS_MENU_MARK_1,
                                                SIGN_UPPER_PROGRESS_MENU_ANIM_MARK_SET);
                mMenuManager.SetButtonAnimation(1, SIGN_UPPER_PROGRESS_MENU_MARK_2,
                                                SIGN_UPPER_PROGRESS_MENU_ANIM_MARK_SET);
                mMenuManager.SetButtonAnimation(1, SIGN_UPPER_PROGRESS_MENU_MARK_3,
                                                SIGN_UPPER_PROGRESS_MENU_ANIM_MARK_SET);
                mMenuManager.SetButtonAnimation(1, SIGN_UPPER_PROGRESS_MENU_MARK_4,
                                                SIGN_UPPER_PROGRESS_MENU_ANIM_MARK_SET);
                mMenuManager.SetButtonAnimation(1, SIGN_UPPER_PROGRESS_MENU_MARK_5,
                                                SIGN_UPPER_PROGRESS_MENU_ANIM_MARK_SET);
                mMenuManager.SetButtonAnimation(1, SIGN_UPPER_PROGRESS_MENU_PROGRESS_ICON,
                                                SIGN_UPPER_PROGRESS_MENU_ANIM_COUNT_5);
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
