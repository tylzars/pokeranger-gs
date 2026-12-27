#include "unk_plain_types.h"
#include "main/code_02023f64.h"
#include "ov025/code_020d00c0_ov025.h"
#include "main/code_02096684.h"
#include "graphics_hardware_startup.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "main/code_02013b3c.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e6f90.h"
#include "ov025/code_020d1a34_ov025.h"
#include "registers.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "ov025/code_020d0d88.h"
#include "main/code_02006ae4.h"
#include "main/code_0206149c.h"
#include "unk_virtuals.h"
#include "main/scene_ids.h"

class CDoubleScreenContext *gCurrentDoubleScreenContext;

CDoubleScreenContext gDoubleScreenContextObject;

extern CDoubleScreenObjectManage gDoubleScreenObjectManage;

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
    (*(s32 *) &gCurrentDoubleScreenContext) = i;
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
    struct Unk020aa7d4 *entries;
    s32 count;
    s32 y;
    s32 x;

    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x60 | 0x20;
    entries = (Unk020aa7d4 *) &gScreenOamBuffers[1];
    count = 0;
    for (y = 0; y < 0xc0; y += 0x40) {
        for (x = 0; x < 0x100; x += 0x40, count++) {
            entries[count].mUnk_00 = 0xc0000c00 | (y & 0xff) | ((x & 0x1ff) << 16);
            entries[count].mUnk_04 = (x / 8 + y / 8 * 32) | 0xf000;
        }
    }
}

void CDoubleScreenContext::UpdateAfterVBlank() {
    mBackground.UpdateAfterVBlank();
}
