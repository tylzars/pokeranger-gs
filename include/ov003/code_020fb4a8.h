#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02006ae4.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "ov003/code_020d00c0_ov003.h"
#include "main/code_0200910c.h"
struct Unk02057ec8D;

struct Unk02057ec8E;
class CCaptureResultState;
class CCaptureAddBrowserState;
class CCaptureContext;
struct CaptureBrowserCommand;
class CCaptureCommandManage;

class CCaptureAddBrowserState : public CCaptureState {
public:
    CCaptureAddBrowserState();
    ~CCaptureAddBrowserState();
    void func_ov003_020fb8a8_inline(u8 state) {
        mState = state;
        mStateFrames = 0;
    }
    virtual void Init(CCaptureContext *context);
    virtual void Proc(CCaptureContext *context, s32 frames);
    virtual s32 UpdateAfterVBlank();
    virtual void Draw();
    virtual void Leave(class CCaptureContext *context);
    BOOL ProcMain(CCaptureContext *context, s32 frames, class CCaptureCommandManage *commandManage,
                  struct CaptureBrowserCommand *command);

    /* 008 */ struct LoadedMessageFile *mMessageFile;
    /* 00c */ struct Unkov003_020fb8a8C *mAddList;
    /* 010 */ u8 mNextEntryIndex;
    /* 011 */ u8 pad_11[0x3];
    /* 014 */ BOOL mHasPlayedSeq;
    /* 018 */ BOOL mIsBlinkLit;
    /* 01c */ ObjFiles mObjFiles;
    /* 094 */ CG2DCell mCell;
    /* 11c */ COBJText *mText;
};

struct CaptureBrowserCommand {
    /* 0 */ u8 pad_00[0x1];
    /* 1 */ u8 mCommand;
};

struct Unk02013730_21 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

