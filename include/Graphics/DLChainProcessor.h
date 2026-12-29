#pragma once

#include "System/types.h"
#include "System/unk_plain_types.h"
#include "character_and_palette_data.h"
#include "Graphics/Renderer.h"
#include "arena.h"
#include "Scene/Scene.h"
#include "System/SoundManager.h"

struct CommandListBuffer;
class CDLChainProcessor;

struct DLChainEntry {
    /* 0 */ s32 mKind;
    /* 4 */ struct CommandListBuffer *mList;
    /* 8 */ s32 pad_08[1];
    /* c */ s32 mCallbackArg;
};

struct DLChainCallback {
    /* 0 */ s32 (**mFuncs)(...);
};

void SendDisplayList(struct CommandListBuffer *list, s32 callbackArg, s32 offset, s32 useFast);
void NotifyDisplayListSent(s32 (***listener)(...));

class CDrawable;
struct Camera;
class CNCGRFile;
class CNCLRFile;
class CNCERFile;
class CNSCRFile;
class CNANRFile;

struct CameraHolder {
    CameraHolder() {}
    ~CameraHolder();

    /* 00 */ Camera mCamera;
};

class IDrawableListener {
public:
    IDrawableListener() {}
    virtual void OnDrawDone() = 0;
};

class CDLChainProcessor : public IDrawableListener {
public:
    CDLChainProcessor()
        : mUnused04(0), mUnusedBuffer(NULL), mEntriesRemaining(0), mUnused18(0), mSendStartWord(1), mCallback(NULL) {}
    ~CDLChainProcessor();
    virtual void OnDrawDone();
    void SendCurrentList(s32 async);
    void AdvanceChain();

    /* 04 */ s32 mUnused04;
    /* 08 */ void *mUnusedBuffer;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mEntriesRemaining;
    /* 14 */ struct DLChainEntry *mCurrentEntry;
// set, never read
    /* 18 */ s32 mUnused18;
    /* 1c */ s32 mSendStartWord;
    /* 20 */ struct DLChainCallback *mCallback;
};

class CRenderer : public IDrawableListener {
public:
    CRenderer() : mFirstDrawable(0), mChainDrawable(NULL), mIsChainDone(1), mChainMatrixIndex(0), mCamera(0) {}
    virtual void OnDrawDone();
    ~CRenderer();
    void Init();
    CRenderer *Reset();
    void AddDrawable(class CDrawable *drawable);
    void Draw();
    void SetupMatrices();
    void NopRenderer();
    void SetCamera(struct Camera *camera);
    void DrawWrapper();

    /* 04 */ class CDrawable *mFirstDrawable;
    /* 08 */ class CDrawable *mChainDrawable;
    /* 0c */ BOOL mIsChainDone;
    /* 10 */ s32 mChainMatrixIndex;
    /* 14 */ struct Camera *mCamera;
};

extern "C" char SDK_OVERLAY_OV000_ID[];

extern struct CameraHolder gDefaultCamera;
#define VRAM_THREAD_STACK_SIZE 0x200
extern u8 *gVramThreadStack;
extern OSThread gVramThread;
extern CGameSystem gGameSystem;
class UnusedScriptData;
// only passed to InitScripts, which does not use it
extern UnusedScriptData gUnusedScriptData;
void NopReleaseRenderer(void *renderer);
void MultCameraViewMatrix(struct Camera *camera);
void ScreenToWorld(struct Vec2 *cameraPos, struct Vec2 *screenPos, struct Vec2 *worldPos);
void WorldToScreen(struct Vec2 *cameraPos, struct Vec2 *worldPos, struct Vec2 *screenPos);
BOOL IsSquareOnScreen(struct Vec2 *cameraPos, struct Vec2 *worldPos, s32 halfSize);
void NNS_G2dUnpackNCG(NNSG2dCharacterData *charData);
extern "C" u32 RunIfRomReadsDiffer(void (*a)(), void (*b)(), s32 c);
extern "C" u32 RunUnlessListedConsole(void (*a)(), void (*b)(), s32 c);
extern "C" u32 RunAlways(void (*function)(), void (*argument)(), s32 secondArgument);
