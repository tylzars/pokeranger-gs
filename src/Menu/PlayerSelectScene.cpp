#include "Menu/PlayerSelectScene.h"
#include "color_blend_and_background_affine.h"
#include "Message/MessageWindow.h"
#include "Scene/SceneIdMethods.h"
#include "Field/Script/FieldSyscalls.h"
#include "Graphics/DisplaySystem.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "background_screen_and_character_addresses.h"
#include "geometry_engine_reset_and_state.h"
#include "gx_inlines.h"
#include "Scene/scene_ids.h"
#include "System/TouchPanel.h"
#include "System/KeyInput.h"
#include "sound_ids.h"
#include "cache_flush_and_invalidate.h"
#include "game_files.h"
#include "actor_load_flags.h"
#include "actor_anims.h"
#include "message_files.h"
#include "message_ids.h"

CPlayerSelectScene::CPlayerSelectScene() {
    mSelectedIndex = -1;
    mState = PLAYER_SELECT_STATE_FADE_IN;
}

CPlayerSelectScene::~CPlayerSelectScene() {}

void CPlayerSelectScene::InitGraphics() {
    InitRandom();
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_0, GX_BG0_AS_3D);
    gDisplaySystem.InitTexturePool(3);
    gDisplaySystem.InitPalettePool(0x20);
    GX_SetBankForBG(VRAM_BANK_D);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x204 | 0x400;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 1;
    reg_G2_BG1CNT = reg_G2_BG1CNT & ~3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 2;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 3;
    GX_SetVisiblePlane(GX_PLANEMASK_BG0 | GX_PLANEMASK_BG1 | GX_PLANEMASK_BG2);
    gMessageWindow.Init(1, MESSAGE_SOUND_SET_MENU, 1);
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG1,
                       GX_BLEND_PLANEMASK_BG0 | GX_BLEND_PLANEMASK_BG2 | GX_BLEND_PLANEMASK_BG3, 0x1d, 2);
    G3X_SetClearColor(0, 0, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = VIEWPORT_WHOLE_SCREEN;
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    GX_SetBankForSubBG(VRAM_BANK_H);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    GXS_SetVisiblePlane(GX_PLANEMASK_BG1);
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    *(vu16 *) HW_BG_PLTT = 0;
    *(vu16 *) HW_DB_BG_PLTT = 0;
}

void CPlayerSelectScene::LoadResource() {
    struct BgFiles bgFiles;
    gBinaryFileLoadManage->SetAsync(0, "PlayerSelectScene.cpp", 0x8f, __FUNCTION__);
    bgFiles.mBg = BG_MAIN_2;
    bgFiles.LoadFile(&bgFiles.mCharFile, FILE_PLAYER_SELECT_BG_CHARS, NULL);
    bgFiles.LoadFile(&bgFiles.mScreenFile, FILE_PLAYER_SELECT_BG_SCREEN, NULL);
    bgFiles.LoadFile(&bgFiles.mPaletteFile, FILE_PLAYER_SELECT_BG_PALETTE, NULL);
    DC_StoreAll();
    bgFiles.UploadChars(0, 0, 0);
    bgFiles.UploadScreenMap(0, 0, 0);
    bgFiles.UploadPalette(0, 0, 0);
    bgFiles.UnloadCharFile();
    bgFiles.UnloadScreenFile();
    bgFiles.UnloadPaletteFile();
    bgFiles.mBg = BG_SUB_1;
    bgFiles.LoadFile(&bgFiles.mCharFile, FILE_COMMON_UPPER_BG_CHARS, NULL);
    bgFiles.LoadFile(&bgFiles.mScreenFile, FILE_COMMON_UPPER_BG_SCREEN, NULL);
    bgFiles.LoadFile(&bgFiles.mPaletteFile, FILE_COMMON_UPPER_BG_PALETTE, NULL);
    DC_StoreAll();
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | 0xc00;
    bgFiles.UploadChars(0, 0, 0);
    bgFiles.UploadScreenMap(0, 0, 0);
    bgFiles.UploadPalette(0, 0, 0);
    bgFiles.UnloadCharFile();
    bgFiles.UnloadScreenFile();
    bgFiles.UnloadPaletteFile();
    gMessageFiles.FindOrLoad(MESSAGE_FILE_NEW_GAME);
    CreateActors();
    gSoundManager.LoadSeqGroupTwin(GRP_BGM_RANGERNET);
    gSoundManager.StartSeq(SEQ_BGM_RANGERNET, 0);
    gSoundManager.ResetToMenuGroup();
    gSoundManager.LoadGroup(GRP_EVE_POSEBOY_01);
    gSoundManager.LoadGroup(GRP_EVE_POSEGIRL_01);
    gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeIn(1, 0x1e, FADE_COLOR_BLACK);
    gRenderer.SetCamera(NULL);
    gDisplaySystem.EnableDisplays();
}

void CPlayerSelectScene::CreateActors() {
    s32 i;
    const struct PlayerSelectActor *row;
    ActorData *actorData;
    CActor *actor;
    CActor *firstPlayer;
    CActor *secondPlayer;
    CActor *frontOutline;
    s32 j;
    CActor *outline;

    mActorDataManage.Init(8);
    CActorManage::InitActors(9);
    i = 0;
    row = gPlayerSelectActors;
    for (; i < 9; i++) {
        actorData = mActorDataManage.FindOrLoadData(row->mFileId, 0xffff, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS,
                                                    0, 0, 0, 0, 0, 0);
        actor = AddActor(NULL, TRUE);
        actor->SetData(actorData, NULL);
        actor->SetAnim(row->mAnim, 0);
        actor->mUsesFixedSortKey = TRUE;
        actor->mFixedSortKey = row->mSortKey;
        actor->SetPositionXY(row->mX, row->mY);
        row++;
    }
    firstPlayer = GetActor(0);
    firstPlayer->Enable();
    secondPlayer = GetActor(1);
    secondPlayer->Enable();
    frontOutline = GetActor(2);
    frontOutline->SetSolidColor(COLOR15_WHITE);
    j = 3;
    do {
        outline = GetActor(j);
        outline->SetSolidColor(0x7f20);
        j++;
        outline->mAlpha = 0;
    } while (j <= 6);
    gMessageWindow.StartMessage(MESSAGE_FILE_NEW_GAME, MSG_NEW_GAME_ASK_BOY_OR_GIRL, 0, 1, 0, TRUE, 1, FALSE);
}

const struct PlayerSelectActor gPlayerSelectActors[9] = {
    {0x253f, 0x54000, 0x54000, 0x1000, 1},
    {0x253f, 0xac000, 0x54000, 0x1000, 2},
    {0x253f, 0x80000, 0x54000, 0x2000, 1},
    {0x253f, 0x7e000, 0x54000, 0, 1},
    {0x253f, 0x82000, 0x54000, 0, 1},
    {0x253f, 0x80000, 0x52000, 0, 1},
    {0x253f, 0x80000, 0x56000, 0, 1},
    {FILE_FIELD_PLAYER_BOY_ACTOR, 0x80000, 0x64000, 0, 1},
    {FILE_FIELD_PLAYER_GIRL_ACTOR, 0x80000, 0x64000, 0, 1},
};

void CPlayerSelectScene::ReleaseResource() {
    NopRandom();
    mActorDataManage.Release();
    gMessageFiles.Unload(MESSAGE_FILE_NEW_GAME);
    gMessageWindow.ReleaseMessageWindow();
}

s32 CPlayerSelectScene::Update() {
    switch (mState) {
        case PLAYER_SELECT_STATE_FADE_IN:
            if (gScreenFaders.IsFading(0) == FALSE) {
                mState = PLAYER_SELECT_STATE_SELECT;
            }
            break;
        case PLAYER_SELECT_STATE_SELECT:
            if (UpdateSelectInput() == TRUE) {
                mStartAngle = mAngle;
                mEndAngle = mSelectedIndex != 0 ? ANGLE_QUARTER_TURN : -ANGLE_QUARTER_TURN;
                mFrames = 0;
                mDuration = 30;
                mState = PLAYER_SELECT_STATE_TURN;
                gMessageWindow.StartMessage(MESSAGE_FILE_NEW_GAME,
                                            mSelectedIndex != 0 ? MSG_NEW_GAME_ASK_IS_GIRL : MSG_NEW_GAME_ASK_IS_BOY, 0,
                                            1, 0, TRUE, 1, FALSE);
            }
            break;
        case PLAYER_SELECT_STATE_TURN:
            if (UpdateTurn() == TRUE && gMessageWindow.IsMessageActive() == FALSE) {
                GetActor(mSelectedIndex)->mDrawImp.ClearOutline();
                mState = PLAYER_SELECT_STATE_CHOICE;
            }
            break;
        case PLAYER_SELECT_STATE_CHOICE:
            if (gMessageWindow.UpdateChoice() == 0) {
                s32 choice = gMessageWindow.GetChoice();
                if (choice != 0) {
                    if (choice == MESSAGE_CHOICE_LEFT) {
                        mUnused78 = 0;
                        mFrames = 0;
                        mDuration = 16;
                        ShowOutlineActors();
                        mState = PLAYER_SELECT_STATE_FADE_OTHERS;
                    } else {
                        gMessageWindow.StartMessage(MESSAGE_FILE_NEW_GAME, MSG_NEW_GAME_ASK_BOY_OR_GIRL, 0, 1, 0, TRUE,
                                                    1, FALSE);
                        mStartAngle = mAngle;
                        mEndAngle = 0;
                        mFrames = 0;
                        mDuration = 30;
                        mState = PLAYER_SELECT_STATE_TURN_BACK;
                    }
                }
            }
            break;
        case PLAYER_SELECT_STATE_TURN_BACK:
            if (UpdateTurn() == TRUE) {
                mSelectedIndex = -1;
                mState = PLAYER_SELECT_STATE_SELECT;
            }
            break;
        case PLAYER_SELECT_STATE_FADE_OTHERS: {
            s32 actorIndex = 2;
            s32 alpha = ++mFrames * 31 / mDuration;
            for (; actorIndex < 6; actorIndex++) {
                GetActor(actorIndex)->mAlpha = alpha;
            }
            G2x_SetBlendBrightnessExt_(&reg_G2_BLDCNT, 0x16, 5, 0x1d, 2, -(mFrames * 16) / mDuration);
            if (mFrames >= mDuration) {
                gMessageWindow.CloseMessageWindow();
                GetActor(2)->mDrawImp.SetOutline(0x7f20);
                GetActor(2)->mDrawImp.SetOutline(0x7f20);
                for (s32 actorIndex = 0; actorIndex <= 6; actorIndex++) {
                    if (actorIndex != 2) {
                        GetActor(actorIndex)->Disable();
                    }
                }
                mFrames = 0;
                mDuration = 30;
                mState = PLAYER_SELECT_STATE_SHRINK;
            }
            break;
        }
        case PLAYER_SELECT_STATE_SHRINK:
            if (++mFrames >= mDuration) {
                GetActor(2)->Disable();
                GetActor(mSelectedIndex + 7)->Enable();
                mFrames = 0;
                mState = PLAYER_SELECT_STATE_PLAY_SOUND;
            } else {
                s32 scale = (((mDuration - mFrames) << 0xc) + (mFrames << 0xa)) / mDuration;
                CActor *shrinking = GetActor(2);
                shrinking->mDrawImp.mScaleX = scale;
                shrinking->mDrawImp.mScaleY = scale;
            }
            break;
        case PLAYER_SELECT_STATE_PLAY_SOUND: {
            s32 waitFrames = 13;
            if (mSelectedIndex != 0) {
                waitFrames = 10;
            }
            if (++mFrames >= waitFrames) {
                if (mSelectedIndex != 0) {
                    gSoundManager.StartSeqArc(SE_EVE_POSEGIRL_01);
                } else {
                    gSoundManager.StartSeqArc(SE_EVE_POSEBOY_01);
                }
                mState = PLAYER_SELECT_STATE_START_ANIM;
            }
            break;
        }
        case PLAYER_SELECT_STATE_START_ANIM:
            if (++mFrames >= 30) {
                GetActor(mSelectedIndex + 7)->SetAnim(PLAYER_ANIM_POSE, 0);
                mState = PLAYER_SELECT_STATE_WAIT_ANIM;
            }
            break;
        case PLAYER_SELECT_STATE_WAIT_ANIM:
            if (GetActor(mSelectedIndex + 7)->mAnimPlayer.IsAnimEnded() == TRUE) {
                gSaveData.SetPlayerSexAndDefaultName((u8) mSelectedIndex);
                mState = PLAYER_SELECT_STATE_START_FADE_OUT;
            }
            break;
        case PLAYER_SELECT_STATE_START_FADE_OUT:
            gScreenFaders.StartFadeOut(0, 30, FADE_COLOR_BLACK);
            gScreenFaders.StartFadeOut(1, 30, FADE_COLOR_BLACK);
            gSoundManager.StopSeq(30);
            mState = PLAYER_SELECT_STATE_WAIT_FADE_OUT;
            break;
        case PLAYER_SELECT_STATE_WAIT_FADE_OUT:
            if (gScreenFaders.IsFading(0) == FALSE) {
                gSaveData.GetBlock()->mChapter = 1;
                gSkyStartParams.SetSkyStart(0, mSelectedIndex * 2 + 1, 0x80, 0x60, 1);
                return SCENE_ID_SKY_GAME;
            }
            break;
    }
    CActorManage::UpdateActors(1);
    gMessageWindow.Update();
    return SCENE_ID_NONE;
}

void CPlayerSelectScene::Draw() {
    G3X_Reset();
    gRenderer.Reset();
    CActorManage::Draw();
    gMessageWindow.Draw();
    gRenderer.SetupMatrices();
    gRenderer.Draw();
    reg_G3_SWAP_BUFFERS = 1;
}

void CPlayerSelectScene::UpdateAfterDraw() {}

void CPlayerSelectScene::UpdateAfterVBlank() {
    gMessageWindow.ArrangeText();
}

const struct RectS16 gPlayerSelectTouchRects[2] = {{0x38, 0x18, 0x30, 0x78}, {0x90, 0x18, 0x30, 0x78}};

static inline BOOL ShortRectContainsXY(const struct RectS16 *rect, s16 x, s16 y) {
    if (x >= rect->mX && x < (s16) (rect->mX + rect->mWidth)) {
        if (y >= rect->mY && y < (s16) (rect->mY + rect->mHeight)) {
            return TRUE;
        }
    }
    return FALSE;
}

static inline s32 GetSceneSelectedIndex(CPlayerSelectScene *scene) {
    return scene->mSelectedIndex;
}
BOOL CPlayerSelectScene::UpdateSelectInput() {
    u32 i;
    CTouchPanel *touch = gTouchInput.GetTouchPanel();
    SoundManager *sound = &gSoundManager;
    CPadKey *padKey = gKeyInput.GetPadKey();
    s32 prevSelected = GetSceneSelectedIndex(this);
    BOOL chosen = FALSE;

    if (touch->mPressed != 0) {
        s16 x = touch->mX;
        s16 y = touch->mY;
        for (i = 0; i < 2; i++) {
            if (ShortRectContainsXY(&gPlayerSelectTouchRects[i], x, y) == TRUE) {
                mSelectedIndex = i;
                chosen = TRUE;
                break;
            }
        }
    } else {
        if ((u16) (padKey->mPressed & PAD_KEY_A) != 0) {
            if (prevSelected >= 0) {
                chosen = TRUE;
            }
        } else if ((u16) (padKey->mPressed & PAD_KEY_DIRECTION_LEFT) != 0) {
            mSelectedIndex = 0;
        } else if ((u16) (padKey->mPressed & PAD_KEY_DIRECTION_RIGHT) != 0) {
            mSelectedIndex = 1;
        }
    }
    if (chosen == TRUE) {
        sound->StartSeqArc(SE_MEN_YES_01);
    } else if (mSelectedIndex >= 0 && mSelectedIndex != prevSelected) {
        sound->StartSeqArc(SE_MEN_CURSOR_01);
    }
    for (s32 i = 0; i <= 1; i++) {
        if (i == mSelectedIndex) {
            GetActor(i)->mDrawImp.SetOutline(0x7f20);
        } else {
            GetActor(i)->mDrawImp.ClearOutline();
        }
    }
    return chosen;
}

BOOL CPlayerSelectScene::UpdateTurn() {
    BOOL done = FALSE;

    mFrames++;
    if (mFrames >= mDuration) {
        mFrames = mDuration;
        done = TRUE;
    }
    mAngle = (mStartAngle * (mDuration - mFrames) + mEndAngle * mFrames) / mDuration;
    s32 xOffset;
    s32 baseAngle = ANGLE_MINUS_QUARTER_TURN;
    for (s32 i = 0; i <= 1; i++) {
        CActor *actor = GetActor(i);
        u16 angle = baseAngle + mAngle;
        xOffset = MUL_FIXED12_ROUNDED(FX_SinCosTable_[(angle >> 4) * 2], 0x2c000);
        s32 scale = FIXED12_UNIT;
        s32 depth = MUL_FIXED12_ROUNDED(FX_SinCosTable_[(angle >> 4) * 2 + 1], 0x2c000);
        baseAngle += ANGLE_HALF_TURN;
        s32 alpha = 0x1f;
        if (depth > 0) {
            alpha = (0x2c000 - depth) * 31 / 0x2c000;
            scale = 0x2c000000 / (s64) (depth + 0x2c000);
        }
        actor->mAlpha = alpha;
        actor->SetPositionXY(xOffset + 0x80000, 0x54000);
        actor->mFixedSortKey = scale;
        actor->mDrawImp.mScaleX = scale;
        actor->mDrawImp.mScaleY = scale;
    }
    return done;
}

void CPlayerSelectScene::ShowOutlineActors() {
    CActor *actor;
    s32 i;
    CActor *outline;

    actor = GetActor(2);
    actor->SetAnim(1 << mSelectedIndex, 0);
    actor->mAlpha = 0;
    actor->Enable();
    for (i = 3; i <= 6; i++) {
        outline = GetActor(i);
        outline->SetAnim(1 << mSelectedIndex, 0);
        outline->mAlpha = 0;
        outline->Enable();
    }
}
