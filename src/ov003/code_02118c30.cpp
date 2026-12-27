#include "ov003/code_02118c30.h"
#include "main/code_02000b98.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_0200910c.h"
#include "main/code_020023ac.h"
#include "main/code_02009e6c.h"
#include "main/code_0200e724.h"
#include "main/code_0201ab68.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023108.h"
#include "main/code_02029ac4.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02104a44.h"
#include "ov003/code_02105720.h"
#include "ov003/code_02108580.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_0210eac0.h"
#include "ov003/code_0210f6c4.h"
#include "ov003/code_0210fc5c.h"
#include "ov003/code_0210f230.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "registers.h"
#include "unk_virtuals.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_02016094.h"
#include "main/code_02008470.h"
#include "gx_inlines.h"

void CStaffrollContext::Term() {
    s32 v4;

    mEnvEffectManage->ReleaseActors();
    mEnemyObjectManage->ReleaseActors();
    mShotObjectManage->ReleaseActors();
    mActorDataManage.Release();
    mBackground.func_ov003_0210bc7c();
    mScriptPlayer.func_ov003_02105708();
    gEnvEffectManage.ReleaseAll();
    mRollText.func_ov003_021193dc();
    for (v4 = 0; v4 < mMessageFileCount; v4++) {
        gMessageFiles.Unload(mMessageFileIds[v4]);
    }
    gCurrentSkyContext = 0;
}

static inline s32 func_ov003_02118cf8_inline(CActorDataManage *a0) {
    return a0->mRequestCount != 0 || a0->mPendingFreeData != 0;
}

void CStaffrollContext::Update(s32 a1) {
    if (mFlags & 1) {
        if (mEnableFlags & 0x10) {
            mEnemyObjectManage->UpdateActors(a1);
        }
        if (mEnableFlags & 4) {
            mShotObjectManage->UpdateActors(a1);
        }
        if (mEnableFlags & 0x40) {
            mEnvEffectManage->UpdateActors(a1);
        }
        gEnvEffectManage.Update(a1);
        mBackground.func_ov003_0210bc98(a1);
        mRollText.func_ov003_021193f4(a1);
        gSkyCameras->UpdateCameras(a1);
    }
    mColorFilter.UpdateFade(a1);
    if (mLoadingMessageFile != 0 && mLoadingMessageFile->TryFinishLoad() == 1) {
        mLoadingMessageFile = 0;
    }
    CActorDataManage *v1 = &mActorDataManage;
    if (func_ov003_02118cf8_inline(v1)) {
        mActorDataManage.UpdateRequests();
    }
}

void CStaffrollContext::Draw() {
    gEnvEffectManage.AddDrawables();
    DrawObjects();
}

void CStaffrollContext::DrawObjects() {

    if ((mEnableFlags & 0x80) != 0) {
        mEnvEffectManage->Draw();
    }
    if ((mEnableFlags & 0x20) != 0) {
        mEnemyObjectManage->Draw();
    }
    if ((mEnableFlags & 8) != 0) {
        mShotObjectManage->Draw();
    }
    mColorFilter.AddToRenderer();
}

void CStaffrollContext::UpdateAfterDraw() {}

void CStaffrollContext::UpdateAfterVBlank() {
    mBackground.func_ov003_0210bcb4();
    mRollText.func_ov003_02119588();
}

extern u8 data_ov003_0211dd6c[];

void CStaffrollContext::InitBase(CScene *a1) {
    s32 v1;
    CActorDataManage *v3;
    u32 v4;

    gEnvEffectManage.func_02022f5c();
    mBackground.func_ov003_0210bb3c();
    v3 = &mActorDataManage;
    mEnvEffectManage->func_ov003_0210ec64(v3);
    mRollText.func_ov003_0211929c(LoadMessageFile(0x25d8));
    gSkyCameras->InitCamera(3, 0, 0);
    struct SkyCamera *v5 = &gSkyCameras[3];
    v5->mFlags |= SKY_CAMERA_FOLLOW_PITCH | SKY_CAMERA_FOLLOW_ROLL;
    mEnemyObjectManage->func_ov003_0210f6e0(v5);
    mShotObjectManage->func_ov003_02111d68();
    mMapFileId = 0;
    mScriptPlayer.func_ov003_021056ac(0x536);
    mScriptPlayer.func_ov003_02105720();
    mEnvEffectManage->func_ov003_0210f150();
    {
        struct BgFiles v2;
        v2.mBg = 4;
        v2.LoadFile(&v2.mCharFile, 0x2535, 0);
        v2.LoadFile(&v2.mPaletteFile, 0x2536, 0);
        v2.LoadFile(&v2.mScreenFile, 0x2537, 0);
        DC_StoreAll();
        v2.UploadChars(0, 0, 0);
        v2.UploadScreenMap(0, 0, 0);
        v2.UploadPalette(0, 0, 0);
        v2.UnloadCharFile();
        v2.UnloadScreenFile();
        v2.UnloadPaletteFile();
        v2.mBg = 5;
        v2.LoadFile(&v2.mCharFile, 0x100011d, 0);
        v2.LoadFile(&v2.mPaletteFile, 0x100011e, 0);
        v2.LoadFile(&v2.mScreenFile, 0x100011f, 0);
        DC_StoreAll();
        v2.UploadChars(0, 0, 0xc000);
        v2.UploadScreenMap(0, 0, 0);
        UploadBgFilesExtPalette((BgFilesView *) &v2, 0, 0);
        v2.UnloadCharFile();
        v2.UnloadScreenFile();
        v2.UnloadPaletteFile();
        v4 = (reg_GXS_DB_DISPCNT & 0x1f00) >> 8;
        GXS_SetVisiblePlane(v4 | 1);
    }
    gEnvEffectManage.AddEffect(7);
    gEnvEffectManage.AddEffect(0xb);
    v3->FindOrLoadData(0x18dd, -1, 5, 0, 0, 0, 0, 0, 0);
    gBinaryFileLoadManage->SetAsync(1, "StaffrollContext.cpp", 0x106, __FUNCTION__);
    for (v1 = 0; v1 <= 0xa; v1++) {
        RequestActorData(v3, v1 + 0x2340, -1, 5, 0, 0, 0, 0, 0, 0);
    }
    for (v1 = 0; v1 < mActorDataIdCount; v1++) {
        RequestActorData(v3, mActorDataIds[v1], -1, 5, 0, 0, 0, 0, 0, 0);
    }
}

Unkov003_02119264::Unkov003_02119264() : mUnk_9c(0), mUnk_a0(0), mUnk_a4(0), mUnk_ac(0xe49) {}

void Unkov003_02119264::func_ov003_0211929c(LoadedMessageFile *a1) {
    mUnk_98 = a1;
    mUnk_a8 = a1->GetMessageCount();
    gPaletteFiles.UploadRowByFileId(0, 0, 0xc, 0x1000117);
    gPaletteFiles.UploadRowByFileId(0, 1, 0xc, 0x1000117);
    mUnk_00.SetupBg(3, 5, 1);
    mUnk_00.InitBoxes(1);
    mUnk_00.InitBox(0, 0x1e, 0x20, 0, 0, 1, -1, 0, 0xc, 0x1000115, 0);
    mUnk_4c.SetupBg(7, 5, 1);
    mUnk_4c.InitBoxes(1);
    mUnk_4c.InitBox(0, 0x1e, 0x20, 0, 0, 1, -1, 0, 0xc, 0x1000115, 0);
}

void Unkov003_02119264::func_ov003_021193dc() {
    mUnk_00.Release();
    mUnk_4c.Release();
}

extern u8 data_ov003_0211dd6c[];

void Unkov003_02119264::func_ov003_021193f4(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    const void *v9;
    s32 v10;
    s32 v11;
    CBGText *v12;
    const void *v13;
    CBGText *v14;

    v2 = mUnk_a0 >> 0xc;
    mUnk_a0 += mUnk_ac;
    v4 = mUnk_a0 >> 0xc;
    if (v4 == v2) {
        return;
    }
    mUnk_9c = v4 & 0xff;
    if ((v4 >> 4) != v2 >> 4) {
        v6 = mUnk_a4;
        if (v6 < mUnk_a8) {
            mUnk_a4 = v6 + 1;
        }
        v7 = (v4 >> 4) - 1;
        if (v7 < 0) {
            return;
        }
        v8 = (mUnk_9c + 0xd0) & 0xf0;
        mUnk_00.ClearBoxArea(0, 0, 0, v8, 0xf0, 0x10);
        if (v7 >= mUnk_a4) {
            return;
        }
        v9 = mUnk_98->GetMessage(v7);
        mUnk_00.PrintText(0, 0x80, v8, 1, v9, 1);
        return;
    }
    if (v4 >> 3 == v2 >> 3) {
        return;
    }
    v10 = (v4 >> 4) - 0xd;
    if (v10 < 0) {
        return;
    }
    v11 = (mUnk_9c + 0xd0) & 0xf0;
    v12 = &mUnk_4c;
    v12->ClearBoxArea(0, 0, 0, v11, 0xf0, 0x10);
    if (v10 >= mUnk_a4) {
        return;
    }
    v13 = mUnk_98->GetMessage(v10);
    v14 = &mUnk_4c;
    v14->PrintText(0, 0x80, v11, 1, v13, 1);
}

void Unkov003_02119264::func_ov003_02119588() {
    reg_G2_BG3OFS = 0x1ff0000 & (mUnk_9c << 0x10);
    reg_G2S_DB_BG3OFS = 0x1ff0000 & (mUnk_9c << 0x10);
}
