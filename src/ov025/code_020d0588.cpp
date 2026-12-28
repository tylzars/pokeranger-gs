#include "unk_plain_types.h"
#include "main/code_02023f64.h"
#include "ov025/code_020d00c0_ov025.h"
#include "main/code_02096684.h"
#include "main/code_02013b3c.h"
#include "main/code_020096fc.h"
#include "ov025/code_020d0d88.h"
#include "main/scene_ids.h"
#include "main/code_020023ac.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "code_02074a94.h"

class CDoubleScreenContext *gCurrentDoubleScreenContext;

CDoubleScreenContext gDoubleScreenContextObject;

void CDoubleScreenContext::Init() {
    CDoubleScreenObjectManage *objectManage;

    mSceneControl.mObjectManage = &gDoubleScreenObjectManage;
    (*&gCurrentDoubleScreenContext) = this;
    mActorDataManage.Init(0x40);
    objectManage = mSceneControl.mObjectManage;
    objectManage->InitActors(0x80);
    mBackground.Reset();
    mColorFilter.mDrawSortKey = -1;
    mSceneControl.mNextSceneId = -1;
    mSceneControl.mEnableFlags = -1;
}

void CDoubleScreenContext::LoadResources() {
    s32 i;

    for (i = 0; i <= 0xa; i++) {
        mActorDataManage.FindOrLoadData(i + 0x2340, -1, 5, 0, 0, 0, 0, 0, 0);
    }
    mActorDataManage.FindOrLoadData(0x18d6, -1, 5, 0, 0, 0, 0, 0, 0);
    mSceneControl.mObjectManage->InitObjects();
    LoadBinaryFileTwin(&mScriptPlayer, gDoubleScreenSceneParams.mScriptIndex + 0x69a);
    mScriptPlayer.Start();
}

void CDoubleScreenContext::Term() {
    CDoubleScreenObjectManage *objectManage;
    s32 i;

    objectManage = mSceneControl.mObjectManage;
    objectManage->ReleaseActors();
    mActorDataManage.Release();
    mScriptPlayer.Unload();
    mBackground.Release();
    i = 0;
    gCurrentDoubleScreenContext = NULL;
    if (mMessageFileCount > 0) {
        do {
            gMessageFiles.Unload(mMessageFileIds[i]);
            i++;
        } while (i < mMessageFileCount);
    }
    reg_G2_BLDCNT = 0;
}

void CDoubleScreenContext::Update(s32 frames) {
    CActorManage *objectManage;
    s32 nextSceneId;
    s32 exitSceneId;

    if (mScriptPlayer.Update() == 2) {
        exitSceneId = mSceneControl.mExitSceneId;
        nextSceneId = mSceneControl.mNextSceneId;
        if (exitSceneId < 0) {
            exitSceneId = SCENE_ID_DEMO;
        }
        if (nextSceneId < 0) {
            mSceneControl.mNextSceneId = exitSceneId;
        }
    }
    objectManage = mSceneControl.mObjectManage;
    objectManage->UpdateActors(frames);
    mBackground.UpdateScroll();
    mColorFilter.UpdateFade(frames);
}

void CDoubleScreenContext::Draw() {
    CActorManage *objectManage;

    if ((mSceneControl.mEnableFlags & DOUBLE_SCREEN_DRAW_OBJECTS) != 0) {
        objectManage = mSceneControl.mObjectManage;
        objectManage->Draw();
    }
    mColorFilter.AddToRenderer();
}

void CDoubleScreenContext::UpdateAfterDraw() {
    SetupCaptureOamsTwin();
}

void SetupCaptureOamsTwin(void) {
    GXOamAttr *entries;
    s32 count;
    s32 y;
    s32 x;

    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x60 | 0x20;
    entries = gScreenOamBuffers[1].mOam;
    count = 0;
    for (y = 0; y < 0xc0; y += 0x40) {
        for (x = 0; x < 0x100; x += 0x40, count++) {
            entries[count].mAttr01 = 0xc0000c00 | (y & 0xff) | ((x & 0x1ff) << 16);
            entries[count].mAttrs[2] = (x / 8 + y / 8 * 32) | 0xf000;
        }
    }
}

void CDoubleScreenContext::UpdateAfterVBlank() {
    mBackground.UpdateAfterVBlank();
}
