#include "Demo/BossProduceScene.h"
#include "background_screen_and_character_addresses.h"
#include "Scene/SceneIdMethods.h"
#include "Graphics/DisplaySystem.h"
#include "display_and_blank_interrupts.h"
#include "graphics_hardware_startup.h"
#include "Graphics/BgPriority.h"
#include "gx_inlines.h"
#include "Scene/scene_ids.h"
#include "sound_ids.h"
#include "game_files.h"

CBossProduceScene::CBossProduceScene() {}

CBossProduceScene::~CBossProduceScene() {}

void CBossProduceScene::InitGraphics() {
    gBinaryFileLoadManage->SetAsync(0, "BossProduceScene.cpp", 0x34, __FUNCTION__);
    gDisplaySystem.ResetDisplay();
    GX_SetGraphicsMode(GX_DISPMODE_GRAPHICS, GX_BGMODE_5, GX_BG0_AS_2D);
    GX_SetBankForTex(VRAM_BANK_NONE);
    GX_SetBankForTexPltt(VRAM_BANK_NONE);
    GX_SetBankForBG(VRAM_BANK_A | VRAM_BANK_B);
    GX_SetBankForOBJ(VRAM_BANK_E);
    GX_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    BgControl bgControl;
    struct BgControlParams bgParams;

    bgControl.SetBg(BG_MAIN_1);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0x1c;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 1;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_MAIN_2);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_256X16_PLTT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0x1d;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 1;
    bgControl.SetControl(&bgParams);
    bgControl.SetBg(BG_MAIN_3);
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_256X16_PLTT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 0x1e;
    bgParams.mCharBase = 0;
    bgParams.mColorMode = 1;
    bgControl.SetControl(&bgParams);
    SetBgPriority(BG_MAIN_2, 0);
    SetBgPriority(BG_MAIN_3, 1);
    SetBgPriority(BG_MAIN_1, 2);
    SetBgPriority(BG_MAIN_0, 3);
    GX_SetVisiblePlane(GX_PLANEMASK_BG1 | GX_PLANEMASK_BG2);
    GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    GXS_SetGraphicsMode(GX_BGMODE_0);
    GX_SetBankForSubBG(VRAM_BANK_H);
    GX_SetBankForSubOBJ(VRAM_BANK_I);
    GXS_SetOBJVRamModeChar(GX_OBJVRAMMODE_CHAR_1D_32K);
    bgControl.SetBg(BG_SUB_3);
    bgParams.mKind = 0;
    bgParams.SetDefaults();
    bgParams.mKind = BG_KIND_TEXT;
    bgParams.mSizeCode = BG_SIZE_256X256;
    bgParams.mScreenBase = 3;
    bgParams.mCharBase = 1;
    bgParams.mColorMode = 0;
    bgControl.SetControl(&bgParams);
    SetBgPriority(BG_SUB_0, 0);
    SetBgPriority(BG_SUB_1, 1);
    SetBgPriority(BG_SUB_2, 2);
    SetBgPriority(BG_SUB_3, 3);
    GXS_SetVisiblePlane(GX_PLANEMASK_BG3);
    reg_G2S_DB_BG3OFS = 0;
    OS_WaitVBlankIntr();
    gDisplaySystem.EnableDisplays();
}

void CBossProduceScene::LoadResource() {
    CBossProduceScene *scene = this;
    struct MtxFx22 affine;
    struct MtxFx22 zoomAffine;

    scene->mState = BOSS_PRODUCE_STATE_SLIDE;
    scene->mBossIndex = gSaveData.GetSceneArg(0);
    scene->mNextBossIndex = gSaveData.GetSceneArg(1);
    scene->mMenuManager.Init(1, 0);
    if (scene->mBossIndex >= 0) {
        gSoundManager.ResetToMenuGroup();
        gSoundManager.LoadGroup(GRP_EVE_BOSS_IN_01);
        gSoundManager.LoadGroup(GRP_EVE_BOSS_IN_02);
        scene->mMenuManager.StartLoadMenu(0, scene->mBossIndex + FILE_BOSS_PRODUCE_MENU_FIRST, 0, 0, 0, 0, 0);
        scene->mMenuManager.StartLoadMenu(1, FILE_BOSS_PRODUCE_UPPER_MENU, 0, 0, 0, 1, 0);
        scene->mScrollY = -0xc0;
        scene->mFrames = 0;
        affine._[1] = 0;
        affine._[2] = 0;
        affine._[0] = FIXED12_UNIT;
        affine._[3] = FIXED12_UNIT;
        G2x_SetBGyAffine_(&reg_G2_BG2PA, (const s32 *) &affine, 0x80, 0xa0, 0, scene->mScrollY);
        G2x_SetBGyAffine_(&reg_G2_BG3PA, (const s32 *) &affine, 0x80, 0xa0, 0, 0x40);
        gScreenFaders.SetMinBrightness(0);
        gScreenFaders.SetMinBrightness(1);
        gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_BLACK);
        gScreenFaders.StartFadeIn(1, 0x1e, FADE_COLOR_BLACK);
        gSoundManager.StartSeqArc(SE_EVE_BOSS_IN_01);
        return;
    }
    GX_SetVisiblePlane(GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3);
    scene->mMenuManager.StartLoadMenu(0, FILE_BOSS_PRODUCE_ZOOM_MENU, 0, 0, 0, 0, 0);
    scene->mMenuManager.StartLoadMenu(1, FILE_BOSS_PRODUCE_UPPER_MENU, 0, 0, 0, 1, 0);
    scene->mScrollY = 0;
    scene->mFrames = 0;
    zoomAffine._[0] = scene->mScale = 0x2000;
    zoomAffine._[1] = 0;
    zoomAffine._[2] = 0;
    zoomAffine._[3] = scene->mScale;
    G2x_SetBGyAffine_(&reg_G2_BG2PA, (const s32 *) &zoomAffine, 0x80, 0x60, 0, 0);
    GX_SetVisiblePlane(GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3);
    gScreenFaders.SetMinBrightness(0);
    gScreenFaders.SetMinBrightness(1);
    gScreenFaders.StartFadeIn(0, 1, FADE_COLOR_BLACK);
    gScreenFaders.StartFadeIn(1, 1, FADE_COLOR_BLACK);
}

void CBossProduceScene::ReleaseResource() {
    mMenuManager.Release();
}

s32 CBossProduceScene::Update() {
    SoundManager *sound = &gSoundManager;

    mMenuManager.Update(FIXED12_UNIT);
    if (mBossIndex >= 0) {
        switch (mState) {
            case BOSS_PRODUCE_STATE_SLIDE: {
                mScrollY += 8;
                s32 matrix[4];
                matrix[0] = FIXED12_UNIT;
                matrix[1] = 0;
                matrix[2] = 0;
                matrix[3] = FIXED12_UNIT;
                G2x_SetBGyAffine_(&reg_G2_BG2PA, matrix, 0x80, 0xa0, 0, mScrollY);
                if (mScrollY == 0x40) {
                    mState = BOSS_PRODUCE_STATE_ZOOM;
                    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, GX_BLEND_PLANEMASK_BG2,
                                       GX_BLEND_PLANEMASK_BG1 | GX_BLEND_PLANEMASK_BG3, 6, 0x19);
                    GX_SetVisiblePlane(GX_PLANEMASK_BG1 | GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3);
                    gScreenFaders.SetMaxBrightness(0);
                    gScreenFaders.SetMaxBrightness(1);
                    gScreenFaders.StartFadeIn(0, 0x1e, FADE_COLOR_WHITE);
                    gScreenFaders.StartFadeIn(1, 0x1e, FADE_COLOR_WHITE);
                    mFrames = 0;
                }
                break;
            }
            case BOSS_PRODUCE_STATE_ZOOM: {
                mFrames++;
                s32 scale = FIXED12_UNIT - mFrames * 0x66;
                s32 zoomMatrix[4];
                zoomMatrix[0] = scale;
                zoomMatrix[1] = 0;
                zoomMatrix[2] = 0;
                zoomMatrix[3] = scale;
                G2x_SetBGyAffine_(&reg_G2_BG2PA, zoomMatrix, 0x80, 0xa0, 0, mScrollY);
                if (mFrames == 0x14) {
                    sound->StartSeqArc(SE_EVE_BOSS_IN_02);
                }
                if (mFrames == 0x1e) {
                    mState = BOSS_PRODUCE_STATE_START_STREAM;
                    GX_SetVisiblePlane(GX_PLANEMASK_BG1 | GX_PLANEMASK_BG3);
                    mFrames = 0;
                }
                break;
            }
            case BOSS_PRODUCE_STATE_START_STREAM: {
                struct BossStreamIds streamIds = {243, 154, 244, 160, 6,   245, 157, 445, 380, 381, 376, 250, 132,
                                                  486, 169, 150, 146, 145, 144, 249, 485, 251, 487, 493, -1};
                if (++mFrames == 0x3c) {
                    mState = BOSS_PRODUCE_STATE_START_FADE_OUT;
                    mFrames = 0;
                    sound->StartStreamTwin(streamIds.mIds[mBossIndex], 0x40);
                }
                break;
            }
            case BOSS_PRODUCE_STATE_START_FADE_OUT:
                if (++mFrames == 0x1e) {
                    mState = BOSS_PRODUCE_STATE_SECOND_ZOOM;
                    mFrames = 0;
                    gScreenFaders.StartFadeOut(0, 0x1e, FADE_COLOR_BLACK);
                    gScreenFaders.StartFadeOut(1, 0x1e, FADE_COLOR_BLACK);
                }
                break;
            case BOSS_PRODUCE_STATE_SECOND_ZOOM: {
                mFrames++;
                s32 secondScale = FIXED12_UNIT - mFrames * 0x66;
                s32 secondMatrix[4];
                secondMatrix[0] = secondScale;
                secondMatrix[1] = 0;
                secondMatrix[2] = 0;
                secondMatrix[3] = secondScale;
                G2x_SetBGyAffine_(&reg_G2_BG3PA, secondMatrix, 0x80, 0xa0, 0, 0x40);
                if (mFrames == 0x1e) {
                    mState = BOSS_PRODUCE_STATE_WAIT_STREAM;
                }
                break;
            }
            case BOSS_PRODUCE_STATE_WAIT_STREAM:
                if (sound->IsStreamPlaying() == FALSE) {
                    return SCENE_ID_CAPTURE;
                }
                break;
        }
    } else {
        switch (mState) {
            case BOSS_ZOOM_STATE_FAST: {
                mFrames++;
                mScale -= 0x199;
                s32 fastMatrix[4];
                fastMatrix[0] = mScale;
                fastMatrix[1] = 0;
                fastMatrix[2] = 0;
                fastMatrix[3] = mScale;
                G2x_SetBGyAffine_(&reg_G2_BG2PA, fastMatrix, 0x80, 0x60, 0, 0);
                if (mFrames == 10) {
                    mState = BOSS_ZOOM_STATE_SLOW;
                }
                break;
            }
            case BOSS_ZOOM_STATE_SLOW: {
                mFrames++;
                mScale -= 0x28;
                s32 slowMatrix[4];
                slowMatrix[0] = mScale;
                slowMatrix[1] = 0;
                slowMatrix[2] = 0;
                slowMatrix[3] = mScale;
                G2x_SetBGyAffine_(&reg_G2_BG2PA, slowMatrix, 0x80, 0x60, 0, 0);
                if (mFrames == 20) {
                    mState = BOSS_ZOOM_STATE_LAST;
                }
                break;
            }
            case BOSS_ZOOM_STATE_LAST: {
                mFrames++;
                mScale -= 0xcc;
                s32 finishMatrix[4];
                finishMatrix[0] = mScale;
                finishMatrix[1] = 0;
                finishMatrix[2] = 0;
                finishMatrix[3] = mScale;
                G2x_SetBGyAffine_(&reg_G2_BG2PA, finishMatrix, 0x80, 0x60, 0, 0);
                if (mFrames == 30) {
                    gScreenFaders.StartFadeOut(0, 5, FADE_COLOR_BLACK);
                    gScreenFaders.StartFadeOut(1, 5, FADE_COLOR_BLACK);
                }
                if (mFrames == 35) {
                    if (mNextBossIndex < 0) {
                        return SCENE_ID_CAPTURE;
                    }
                    gSaveData.SetSceneArg(0, (s16) mNextBossIndex);
                    return SCENE_ID_BOSS_PRODUCE;
                }
                break;
            }
        }
    }
    return SCENE_ID_NONE;
}

void CBossProduceScene::Draw() {
    mMenuManager.Draw();
}

void CBossProduceScene::OnDrawFinished() {}

void CBossProduceScene::UpdateAfterVBlank() {
    mMenuManager.ArrangeText();
}
