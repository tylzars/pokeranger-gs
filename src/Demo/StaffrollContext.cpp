#include "Demo/StaffrollContext.h"
#include "Sky/Script/SkySyscalls.h"
#include "Sky/SkyEnvEffectManage.h"
#include "Menu/MenuManager.h"
#include "gx_inlines.h"
#include "cache_flush_and_invalidate.h"
#include "message_files.h"
#include "game_files.h"
#include "env_effect_ids.h"
#include "actor_load_flags.h"
#include "text_colors.h"

void CStaffrollContext::Term() {
    s32 index;

    mEnvEffectManage->ReleaseActors();
    mEnemyObjectManage->ReleaseActors();
    mShotObjectManage->ReleaseActors();
    mActorDataManage.Release();
    mBackground.UnloadPaletteFileWrapper();
    mScriptPlayer.Unload();
    gEnvEffectManage.ReleaseAll();
    mRollText.Release();
    for (index = 0; index < mMessageFileCount; index++) {
        gMessageFiles.Unload(mMessageFileIds[index]);
    }
    gCurrentSkyContext = NULL;
}

static inline BOOL IsActorDataBusy(CActorDataManage *manage) {
    return manage->mRequestCount != 0 || manage->mPendingFreeData != NULL;
}

void CStaffrollContext::Update(s32 frames) {
    if (mFlags & SKY_CONTEXT_PARTS_UPDATE) {
        if (mEnableFlags & SKY_ENABLE_ENEMIES_UPDATE) {
            mEnemyObjectManage->UpdateActors(frames);
        }
        if (mEnableFlags & SKY_ENABLE_SHOTS_UPDATE) {
            mShotObjectManage->UpdateActors(frames);
        }
        if (mEnableFlags & SKY_ENABLE_EFFECTS_UPDATE) {
            mEnvEffectManage->UpdateActors(frames);
        }
        gEnvEffectManage.Update(frames);
        mBackground.Update(frames);
        mRollText.Update(frames);
        gSkyCameras->UpdateCameras(frames);
    }
    mColorFilter.UpdateFade(frames);
    if (mLoadingMessageFile != NULL && mLoadingMessageFile->TryFinishLoad() == TRUE) {
        mLoadingMessageFile = NULL;
    }
    CActorDataManage *actorDataManage = &mActorDataManage;
    if (IsActorDataBusy(actorDataManage)) {
        mActorDataManage.UpdateRequests();
    }
}

void CStaffrollContext::Draw() {
    gEnvEffectManage.AddDrawables();
    DrawObjects();
}

void CStaffrollContext::DrawObjects() {

    if ((mEnableFlags & SKY_ENABLE_EFFECTS_DRAW) != 0) {
        mEnvEffectManage->Draw();
    }
    if ((mEnableFlags & SKY_ENABLE_ENEMIES_DRAW) != 0) {
        mEnemyObjectManage->Draw();
    }
    if ((mEnableFlags & SKY_ENABLE_SHOTS_DRAW) != 0) {
        mShotObjectManage->Draw();
    }
    mColorFilter.AddToRenderer();
}

void CStaffrollContext::UpdateAfterDraw() {}

void CStaffrollContext::UpdateAfterVBlank() {
    mBackground.UpdateAfterVBlank();
    mRollText.UpdateAfterVBlank();
}

void CStaffrollContext::InitBase(CScene *scene) {
    s32 index;
    CActorDataManage *actorDataManage;
    u32 planes;

    gEnvEffectManage.LoadBaseEffects();
    mBackground.Load();
    actorDataManage = &mActorDataManage;
    mEnvEffectManage->InitEffects(actorDataManage);
    mRollText.Init(LoadMessageFile(FILE_STAFFROLL_MESSAGES));
    gSkyCameras->InitCamera(3, 0, NULL);
    struct SkyCamera *camera = &gSkyCameras[3];
    camera->mFlags |= SKY_CAMERA_FOLLOW_PITCH | SKY_CAMERA_FOLLOW_ROLL;
    mEnemyObjectManage->InitEnemies(camera);
    mShotObjectManage->InitShots();
    mMapFileId = 0;
    mScriptPlayer.Load(FILE_STAFFROLL_SCRIPT);
    mScriptPlayer.Start();
    mEnvEffectManage->FillEffects();
    {
        struct BgFiles bgFiles;
        bgFiles.mBg = BG_SUB_0;
        bgFiles.LoadFile(&bgFiles.mCharFile, FILE_STAFFROLL_BG_CHARS, NULL);
        bgFiles.LoadFile(&bgFiles.mPaletteFile, FILE_STAFFROLL_BG_PALETTE, NULL);
        bgFiles.LoadFile(&bgFiles.mScreenFile, FILE_STAFFROLL_BG_SCREEN, NULL);
        DC_StoreAll();
        bgFiles.UploadChars(0, 0, 0);
        bgFiles.UploadScreenMap(0, 0, 0);
        bgFiles.UploadPalette(0, 0, 0);
        bgFiles.UnloadCharFile();
        bgFiles.UnloadScreenFile();
        bgFiles.UnloadPaletteFile();
        bgFiles.mBg = BG_SUB_1;
        bgFiles.LoadFile(&bgFiles.mCharFile, FILE_STAFFROLL_LOGO_CHARS, NULL);
        bgFiles.LoadFile(&bgFiles.mPaletteFile, FILE_STAFFROLL_LOGO_PALETTE, NULL);
        bgFiles.LoadFile(&bgFiles.mScreenFile, FILE_STAFFROLL_LOGO_SCREEN, NULL);
        DC_StoreAll();
        bgFiles.UploadChars(0, 0, 0xc000);
        bgFiles.UploadScreenMap(0, 0, 0);
        UploadBgFilesExtPalette((BgFilesView *) &bgFiles, 0, 0);
        bgFiles.UnloadCharFile();
        bgFiles.UnloadScreenFile();
        bgFiles.UnloadPaletteFile();
        planes = (reg_GXS_DB_DISPCNT & 0x1f00) >> 8;
        GXS_SetVisiblePlane(planes | GX_PLANEMASK_BG0);
    }
    gEnvEffectManage.AddEffect(ENV_EFFECT_SKY_BOOST_GROUP);
    gEnvEffectManage.AddEffect(ENV_EFFECT_SKY_RAY_GROUP);
    actorDataManage->FindOrLoadData(FILE_SKY_SHADOW_ACTOR, -1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0,
                                    0, 0, 0);
    gBinaryFileLoadManage->SetAsync(TRUE, "StaffrollContext.cpp", 0x106, __FUNCTION__);
    for (index = 0; index <= 0xa; index++) {
        RequestActorData(actorDataManage, index + FILE_ACTOR_ICON_ACTOR_FIRST, -1,
                         ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0);
    }
    for (index = 0; index < mActorDataIdCount; index++) {
        RequestActorData(actorDataManage, mActorDataIds[index], -1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0,
                         0, 0, 0, 0);
    }
}

StaffrollText::StaffrollText() : mBgOffsetY(0), mScrollY(0), mPrintedLineCount(0), mScrollPerCall(0xe49) {}

void StaffrollText::Init(LoadedMessageFile *messages) {
    mMessages = messages;
    mLineCount = messages->GetMessageCount();
    gPaletteFiles.UploadRowByFileId(FALSE, 0, 0xc, TEXT_PALETTE_FILE_WHITE);
    gPaletteFiles.UploadRowByFileId(FALSE, 1, 0xc, TEXT_PALETTE_FILE_WHITE);
    mMainText.SetupBg(BG_MAIN_3, 5, 1);
    mMainText.InitBoxes(1);
    mMainText.InitBox(0, 0x1e, 0x20, 0, 0, 1, -1, 0, 0xc, FONT_FILE_15, 0);
    mSubText.SetupBg(BG_SUB_3, 5, 1);
    mSubText.InitBoxes(1);
    mSubText.InitBox(0, 0x1e, 0x20, 0, 0, 1, -1, 0, 0xc, FONT_FILE_15, 0);
}

void StaffrollText::Release() {
    mMainText.Release();
    mSubText.Release();
}

void StaffrollText::Update(s32 frames) {
    s32 oldScrollY;
    s32 newScrollY;
    s32 printedCount;
    s32 mainLine;
    s32 mainY;
    const void *mainString;
    s32 subLine;
    s32 subY;
    CBGText *subClearText;
    const void *subString;
    CBGText *subPrintText;

    oldScrollY = mScrollY >> 0xc;
    mScrollY += mScrollPerCall;
    newScrollY = mScrollY >> 0xc;
    if (newScrollY == oldScrollY) {
        return;
    }
    mBgOffsetY = newScrollY & 0xff;
    if ((newScrollY >> 4) != oldScrollY >> 4) {
        printedCount = mPrintedLineCount;
        if (printedCount < mLineCount) {
            mPrintedLineCount = printedCount + 1;
        }
        mainLine = (newScrollY >> 4) - 1;
        if (mainLine < 0) {
            return;
        }
        mainY = (mBgOffsetY + 0xd0) & 0xf0;
        mMainText.ClearBoxArea(0, 0, 0, mainY, 0xf0, 0x10);
        if (mainLine >= mPrintedLineCount) {
            return;
        }
        mainString = mMessages->GetMessage(mainLine);
        mMainText.PrintText(0, 0x80, mainY, TEXT_COLOR_WHITE, mainString, TRUE);
        return;
    }
    if (newScrollY >> 3 == oldScrollY >> 3) {
        return;
    }
    subLine = (newScrollY >> 4) - 0xd;
    if (subLine < 0) {
        return;
    }
    subY = (mBgOffsetY + 0xd0) & 0xf0;
    subClearText = &mSubText;
    subClearText->ClearBoxArea(0, 0, 0, subY, 0xf0, 0x10);
    if (subLine >= mPrintedLineCount) {
        return;
    }
    subString = mMessages->GetMessage(subLine);
    subPrintText = &mSubText;
    subPrintText->PrintText(0, 0x80, subY, TEXT_COLOR_WHITE, subString, TRUE);
}

void StaffrollText::UpdateAfterVBlank() {
    reg_G2_BG3OFS = 0x1ff0000 & (mBgOffsetY << 0x10);
    reg_G2S_DB_BG3OFS = 0x1ff0000 & (mBgOffsetY << 0x10);
}
