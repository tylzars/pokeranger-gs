#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "code_0206a008.h"
#include "main/code_0200d080.h"
#include "code_020781a8.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02022000.h"

struct Unk01ff8050B;
class CDrawable;
struct Unk0200cef8;
struct DrawableView;
struct Camera;
class CNCGRFile;
class CNCLRFile;
class CNCERFile;
class CNSCRFile;
class CNANRFile;
struct Unkov003_020e7e10Z;

struct Unkov003_020e7e10Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 pad_05[0x3];
};

struct Unk0200cef8 {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ struct Unk0200cef8 *mUnk_08;
    /* 00c */ u8 pad_0c[0x31];
    /* 03d */ u8 mUnk_3d;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 pad_40[0x2];
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 pad_44[1];
    /* 048 */ struct Unkov003_020e7e10Z mUnk_48[4];
    /* 068 */ s32 pad_68[1];
    /* 06c */ u8 mUnk_6c;
    /* 06d */ u8 pad_6d[0x9af];
    /* a1c */ s16 mUnk_a1c;
    /* a1e */ u8 pad_a1e[0x1ea];
    /* c08 */ u32 mUnk_c08;
    /* c0c */ s32 pad_c0c[8];
    /* c2c */ s32 mUnk_c2c;
    /* c30 */ s32 mUnk_c30;
    /* c34 */ s32 pad_c34[3];
    /* c40 */ u8 mUnk_c40[0x8c];
    /* ccc */ s32 mUnk_ccc;
    /* cd0 */ s32 mUnk_cd0;
    /* cd4 */ s32 pad_cd4[31];
};

struct DrawableView {
    /* 0 */ struct Unk01ff8050B *mFuncs;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ struct DrawableView *mNext;
};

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
        : mUnk_04(0), mUnk_08(NULL), mEntriesRemaining(0), mUnk_18(0), mSendStartWord(1), mCallback(NULL) {}
    ~CDLChainProcessor();
    virtual void OnDrawDone();
    void SendCurrentList(s32 a1);
    void AdvanceChain();

    /* 04 */ s32 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mEntriesRemaining;
    /* 14 */ struct DLChainEntry *mCurrentEntry;
    /* 18 */ s32 mUnk_18;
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
    void AddDrawable(class CDrawable *a1);
    void Draw();
    void SetupMatrices();
    void NopRenderer();
    void SetCamera(struct Camera *a1);
    void DrawWrapper();

    /* 04 */ class CDrawable *mFirstDrawable;
    /* 08 */ struct DrawableView *mChainDrawable;
    /* 0c */ s32 mIsChainDone;
    /* 10 */ s32 mChainMatrixIndex;
    /* 14 */ struct Camera *mCamera;
};

extern "C" char SDK_OVERLAY_OV000_ID[];

extern struct CameraHolder gDefaultCamera;
extern void *data_020ab4b8;
extern OSThread data_020ab4c8;
extern CGameSystem data_020ab588;
class UnkStruct_02021694;
extern UnkStruct_02021694 data_020b6160;
void NopReleaseRenderer(void *renderer);
void func_0200d078(void);
void func_0200d080(struct Camera *a0);
void MultCameraViewMatrix(struct Camera *camera);
void ScreenToWorld(struct Unk020031ac *cameraPos, struct Unk020031ac *screenPos, struct Unk020031ac *worldPos);
void WorldToScreen(struct Unk020031ac *cameraPos, struct Unk020031ac *worldPos, struct Unk020031ac *screenPos);
BOOL IsSquareOnScreen(struct Unk020031ac *cameraPos, struct Unk020031ac *worldPos, s32 halfSize);
void NNS_G2dUnpackNCG(NNSG2dCharacterData *charData);
CNCGRFile *func_0200d254(CNCGRFile *a0);
void *func_0200d27c(void *a0);
CNCLRFile *func_0200d358(CNCLRFile *a0);
void *func_0200d380(void *a0);
CNSCRFile *func_0200d49c(CNSCRFile *a0);
void **func_0200d4c4(void **a0);
extern "C" u32 func_ov000_020d0460(void (*a0)(), void (*a1)(), s32 a2);
extern "C" u32 func_ov000_020d0514(void (*a0)(), void (*a1)(), s32 a2);
extern "C" u32 func_ov000_020d058c(void (*a0)(), void (*a1)(), s32 a2);
