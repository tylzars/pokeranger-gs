#include "main/code_0200df78.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "code_02069250.h"
#include "code_02069274.h"
#include "code_020776b4.h"
#include "main/code_02000b98.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200e724.h"
#include "main/code_02023f64.h"
#include "code_020792f0.h"
#include "main/code_02003060.h"
#include "code_020781a8.h"
#include "main/code_0201cfa4.h"
#include "main/code_02001000.h"
#include "main/code_02022000.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_020218b4.h"
#include "os_reset.h"
#include "main/code_020023ac.h"
#include "main/code_02028e3c.h"
#include "code_02079d64.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_0200c14c.h"
#include "code_020785c8.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0200fbcc.h"
#include "code_02076810.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"

struct SceneCallbacks gSceneCallbacks;

CSceneManage::CSceneManage() : mScene(NULL) {}

CSceneManage::~CSceneManage() {
    if (mScene) {
        delete mScene;
        mScene = NULL;
    }
}

CScene *CSceneManage::ChangeScene(s32 sceneId) {
    s32 prevSceneId;
    CScene *scene;
    void *lo;
    void *hi;

    prevSceneId = -1;
    if (mScene) {
        gTexturePool.DeleteRampTexture();
        gPalettePool.DeleteWhitePalette();
        gTexturePool.Release();
        gPalettePool.Release();
        if (sceneId == -3) {
            sceneId = mScene->mPrevSceneId;
        }
        prevSceneId = mScene->GetSceneId();
        mScene->ReleaseResource();
        if (mScene) {
            delete mScene;
            mScene = NULL;
        }
        if (sceneId < 0) {
            sceneId = prevSceneId;
        }
    }
    if (mScene) {
        prevSceneId = mScene->GetSceneId();
        mScene->ReleaseResource();
        if (mScene) {
            delete mScene;
            mScene = NULL;
        }
    }
    gHeaps.ReleaseHeap(2);
    gScreenOamBuffers->Reset();
    gScreenOamBuffers[1].Reset();
    lo = NULL;
    s32 (**arenaHook)(s32, void **, void **) = gSceneCallbacks.mHeapCallback;
    hi = NULL;
    if (arenaHook && *arenaHook) {
        (*arenaHook)(sceneId, &lo, &hi);
    } else {
        OS_GetArenaLo((OSArenaId) 0);
        lo = (void *) (((u32) OS_GetArenaLo((OSArenaId) 0) + 15) & ~15);
        hi = (void *) ((u32) OS_GetArenaHi((OSArenaId) 0) & ~15);
    }
    gHeaps.CreateHeap(2, (s32) lo, (u8 *) hi - lo);
    gHeaps.SetCurrent(2);
    data_020aa7b0.Reset();
    scene = (*gSceneCallbacks.mSceneCreator)(sceneId);
    mScene = scene;
    scene->mPrevSceneId = prevSceneId;
    mScene->InitGraphics();
    scene = mScene;
    scene->mIsLoaded = FALSE;
    scene->mUnk_0c = 0;
    return mScene;
}

void CSceneManage::ReleaseScene() {
    if (!mScene) {
        return;
    }
    mScene->GetSceneId();
    mScene->ReleaseResource();
    if (!mScene) {
        return;
    }
    delete mScene;
    mScene = NULL;
}

BOOL CSceneManage::LoadScene() {
    CScene *scene;

    scene = mScene;
    if (scene && scene->mIsLoaded == FALSE) {
        return scene->Load();
    }
    return TRUE;
}

s32 CSceneManage::Update() {
    CScene *scene;
    BOOL isLoaded;

    scene = mScene;
    if (scene) {
        isLoaded = scene->mIsLoaded;
        if (isLoaded != FALSE) {
            return scene->Update();
        }
    }
    return -2;
}

void CSceneManage::Draw() {
    CScene *scene;
    BOOL isLoaded;

    scene = mScene;
    if (!scene || (isLoaded = scene->mIsLoaded) == 0) {
        return;
    }
    scene->Draw();
}

void CSceneManage::UpdateAfterDraw() {
    CScene *scene;
    BOOL isLoaded;

    scene = mScene;
    if (!scene || (isLoaded = scene->mIsLoaded) == 0) {
        return;
    }
    scene->UpdateAfterDraw();
}

void CSceneManage::func_0200e320() {
    CScene *scene;
    BOOL isLoaded;

    scene = mScene;
    if (!scene || (isLoaded = scene->mIsLoaded) == 0) {
        return;
    }
    scene->func_v5();
}

void CSceneManage::UpdateBeforeVBlank() {
    CScene *scene;
    BOOL isLoaded;

    scene = mScene;
    if (!scene || (isLoaded = scene->mIsLoaded) == 0) {
        return;
    }
    scene->UpdateBeforeVBlank();
}

void CSceneManage::UpdateAfterVBlank(s32 unused) {
    CScene *scene;
    BOOL isLoaded;

    scene = mScene;
    if (!scene || (isLoaded = scene->mIsLoaded) == 0) {
        return;
    }
    (*(struct Unk01ff8050B **) scene)->mUnk_1c(scene);
}

void CSceneManage::UpdateAtLoopEnd() {
    CScene *scene;
    BOOL isLoaded;

    scene = mScene;
    if (!scene || (isLoaded = scene->mIsLoaded) == 0) {
        return;
    }
    scene->UpdateAtLoopEnd();
}

void SetSceneCreator(CSceneManage *manage, CScene *(*creator)(s32)) {
    s32 prevHeap;

    if (!gSceneCallbacks.mSceneCreator) {
        prevHeap = GetCurrentHeap();
        SetCurrentHeap(0);
        gSceneCallbacks.mSceneCreator = (CScene * (**) (s32)) AllocMemory(4, 4);
        SetCurrentHeap(prevHeap);
    }
    *gSceneCallbacks.mSceneCreator = creator;
}

void StoreSceneHeapCallback(CSceneManage *manage, s32 (*callback)(s32, void **, void **)) {
    s32 prevHeap;

    if (!gSceneCallbacks.mHeapCallback) {
        prevHeap = GetCurrentHeap();
        SetCurrentHeap(0);
        gSceneCallbacks.mHeapCallback = (s32(**)(s32, void **, void **)) AllocMemory(4, 4);
        SetCurrentHeap(prevHeap);
    }
    *gSceneCallbacks.mHeapCallback = callback;
}
