#include "Scene/SceneManage.h"
#include "System/NitroStartUp.h"
#include "Graphics/DisplaySystem.h"
#include "System/alloc_memory.h"
#include "Scene/scene_ids.h"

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

    prevSceneId = SCENE_ID_UNSET;
    if (mScene) {
        gTexturePool.DeleteRampTexture();
        gPalettePool.DeleteWhitePalette();
        gTexturePool.Release();
        gPalettePool.Release();
        if (sceneId == SCENE_ID_PREVIOUS) {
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
        OS_GetArenaLo(ARENA_SLOT_MAIN_RAM);
        lo = (void *) (((u32) OS_GetArenaLo(ARENA_SLOT_MAIN_RAM) + 15) & ~15);
        hi = (void *) ((u32) OS_GetArenaHi(ARENA_SLOT_MAIN_RAM) & ~15);
    }
    gHeaps.CreateHeap(2, (s32) lo, (u8 *) hi - lo);
    gHeaps.SetCurrent(2);
    gUnusedSceneState.Reset();
    scene = (*gSceneCallbacks.mSceneCreator)(sceneId);
    mScene = scene;
    scene->mPrevSceneId = prevSceneId;
    mScene->InitGraphics();
    scene = mScene;
    scene->mIsLoaded = FALSE;
    scene->mUnused0C = 0;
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
    return SCENE_ID_NONE;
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

void CSceneManage::OnDrawFinished() {
    CScene *scene;
    BOOL isLoaded;

    scene = mScene;
    if (!scene || (isLoaded = scene->mIsLoaded) == 0) {
        return;
    }
    scene->OnDrawFinished();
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

void CSceneManage::UpdateAfterVBlank() {
    CScene *scene;
    BOOL isLoaded;

    scene = mScene;
    if (!scene || (isLoaded = scene->mIsLoaded) == 0) {
        return;
    }
    scene->UpdateAfterVBlank();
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
