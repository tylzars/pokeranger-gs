#pragma once

#include "ov002/code_020d6408_types.h"
#include "unk_plain_types.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "types.h"

#include "main/code_0200b4c0.h"
#include "main/code_0200d000.h"
#include "main/code_02010668.h"

class CCaptureActorDataManage;

class CActorDataManage;
class CActorDataManage;
struct Unk020a1e78;
struct Unk01ff8050B;
struct SceneCallbacks;
class CScene;
struct GameSystemParams;
class CActorDataManage;
struct ActorDataRequest;
struct ActorData;
struct ActorChars;
struct ActorPalette;
struct ActorCellBank;
struct Unk020aa7d4;

struct SceneCallbacks {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 (**mHeapCallback)(s32, void **, void **);
    /* c */ CScene *(**mSceneCreator)(s32);
};

struct ActorDataRequest {
    /* 00 */ s32 mFileId;
    /* 04 */ s32 mKindMask;
    /* 08 */ s32 mLoadFlags;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mBuffer;
    /* 14 */ s32 mBufferSize;
    /* 18 */ s32 mCharVramAddress;
    /* 1c */ s32 mCharArg;
    /* 20 */ s32 mPaletteVramAddress;
    /* 24 */ s32 mPaletteArg;
};

struct AcfHeader;
struct GameSystemFlags {
    /* 0:0 */ s32 mUpdatesInput : 1;
    /* 0:1 */ s32 mUseVramThread : 1;
    /* 0:2 */ BOOL mIsVramTransferPending : 1;
};

class CGameSystem {
public:
    CGameSystem();
    void InitSystem(struct GameSystemParams *params);
    void SetSceneCreatorAndFirstScene(CScene *(*a1)(s32), s32 a2);
    void SetSceneHeapCallback(s32 (*a1)(s32, void **, void **));
    void Update();
    void InitRandomAndHeaps(s32 firstHeapSize, s32 secondHeapSize, s32 checkValue);
    s32 GetSceneId();
    virtual ~CGameSystem();

    /* 0004 */ CBinaryFileLoadManage mBinaryFileLoadManage;
    /* 97f0 */ class CSceneManage *mSceneManage;
    /* 97f4 */ s32 mNextSceneId;
    /* 97f8 */ BOOL mIsSceneStopped;
    /* 97fc */ struct GameSystemFlags mFlags;
};

class CScene {
public:
    virtual ~CScene() {}
    virtual s32 Update() {
        return -2;
    }

    virtual void Draw() {}
    virtual void UpdateAfterDraw() {}
    virtual void func_v5() {}
    virtual void UpdateBeforeVBlank() {}
    virtual void UpdateAfterVBlank(s32 a1) {}
    virtual void UpdateAtLoopEnd() {}
    virtual void InitGraphics() {}
    virtual void LoadResource() {}
    virtual BOOL Load() {
        LoadResource();
        mIsLoaded = TRUE;
        return TRUE;
    }

    virtual void ReleaseResource() {}
    virtual s32 GetSceneId() = 0;

    /* 4 */ s32 mPrevSceneId;
    /* 8 */ BOOL mIsLoaded;
    /* c */ s32 mUnk_0c;
};

class CSceneManage {
public:
    CSceneManage();
    virtual ~CSceneManage();

    CScene *ChangeScene(s32 sceneId);
    void ReleaseScene();
    BOOL LoadScene();
    void UpdateAfterVBlank(s32 unused);
    s32 Update();
    void Draw();
    void UpdateAfterDraw();
    void func_0200e320();
    void UpdateBeforeVBlank();
    void UpdateAtLoopEnd();

    /* 4 */ CScene *mScene;
};

extern struct SceneCallbacks gSceneCallbacks;

void OnVBlank(void);
void WorkerVramTransferLoop(void);
extern struct Unk02009dfc data_020aa7b0;
void **func_0200e470(void **a0);
