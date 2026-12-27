#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0200ab40.h"
#include "main/code_02008470.h"
#include "main/code_0200b4c0.h"

// MessageBanner.mStatus
#define BANNER_STATUS_NONE 0
#define BANNER_STATUS_LOADING 1
#define BANNER_STATUS_APPEARING 2
#define BANNER_STATUS_SHOWN 3
#define BANNER_STATUS_LEAVING 4
#define BANNER_STATUS_DONE 5
class MessageWindow;
struct MessageBanner;

// Large cell animation shown by the message window; mKind picks the files and the motion.
struct MessageBanner {
    MessageBanner();
    ~MessageBanner();
    void Update();
    void Draw();
    void Start(s32 a1);
    void Release();
    void LoadDefaultKind();
    void LoadKind22();
    s32 InitKind24();
    void LoadKind25();
    void SetupDefaultKind();
    void SetupKind22();
    void SetupKind25();
    s32 UpdateKind24();
    void UpdateKind25();
    void UpdateDefaultKind();
    void UpdateKind22();

    /* 000 */ s32 mKind;
    /* 004 */ s32 mStatus;
    /* 008 */ s32 mState;
    /* 00c */ s32 mStateFrames;
    /* 010 */ struct ObjFiles mObjFiles[4];
    /* 1f0 */ struct CG2DCell mCells[16];
    /* a70 */ struct Unk020031ac mCellPositions[16];
    /* af0 */ BOOL mIsLoaded;
};

void NopMessageBanner(void *banner);
void NopSetupKind24(void);
