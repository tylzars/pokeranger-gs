#include "Demo/DoubleScreen/DoubleScreenScene.h"
#include "Water/WaterSceneParams.h"
#include "Graphics/DisplaySystem.h"
#include "Demo/DoubleScreen/DoubleScreenObjectSyscalls.h"
#include "Scene/scene_ids.h"
#include "game_files.h"
#include "actor_load_flags.h"

class CDoubleScreenContext *gCurrentDoubleScreenContext;

CDoubleScreenContext gDoubleScreenContextObject;

void CDoubleScreenContext::Init() {
    CDoubleScreenObjectManage *objectManage;

    mSceneControl.mObjectManage = &gDoubleScreenObjectManage;
    gCurrentDoubleScreenContext = this;
    mActorDataManage.Init(0x40);
    objectManage = mSceneControl.mObjectManage;
    objectManage->InitActors(0x80);
    mBackground.Reset();
    mColorFilter.mDrawSortKey = -1;
    mSceneControl.mNextSceneId = SCENE_ID_UNSET;
    mSceneControl.mEnableFlags = -1;
}

void CDoubleScreenContext::LoadResources() {
    s32 i;

    for (i = 0; i <= 0xa; i++) {
        mActorDataManage.FindOrLoadData(i + FILE_ACTOR_ICON_ACTOR_FIRST, -1,
                                        ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS, 0, 0, 0, 0, 0, 0);
    }
    mActorDataManage.FindOrLoadData(FILE_DAMAGE_STRONG_EFFECT_ACTOR, -1, ACTOR_LOAD_TO_VRAM | ACTOR_LOAD_DISPLAY_LISTS,
                                    0, 0, 0, 0, 0, 0);
    mSceneControl.mObjectManage->InitObjects();
    LoadBinaryFileTwin(&mScriptPlayer, gDoubleScreenSceneParams.mScriptIndex + FILE_DOUBLE_SCREEN_SCRIPT_FIRST);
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
