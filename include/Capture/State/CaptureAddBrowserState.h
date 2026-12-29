#pragma once

#include "System/unk_plain_types.h"
#include "Message/OBJText.h"
#include "Graphics/BgFiles.h"
#include "Graphics/ObjFiles.h"
#include "Graphics/OamBuffer.h"
#include "Capture/CaptureScene.h"
#include "Message/TextFont.h"

class CCaptureAddBrowserState;
class CCaptureContext;
struct CaptureCommand;
class CCaptureCommandManage;
// CCaptureAddBrowserState: its CCaptureState::mState. Loading
#define CAPTURE_ADD_BROWSER_STATE_LOAD 0
#define CAPTURE_ADD_BROWSER_STATE_WAIT_UPPER 1
#define CAPTURE_ADD_BROWSER_STATE_OPEN_MESSAGE 2
#define CAPTURE_ADD_BROWSER_STATE_MESSAGE 3
#define CAPTURE_ADD_BROWSER_STATE_SHOW_ENTRY 4
#define CAPTURE_ADD_BROWSER_STATE_CLOSE 5
#define CAPTURE_ADD_BROWSER_STATE_FADE_OUT 6

class CCaptureAddBrowserState : public CCaptureState {
public:
    CCaptureAddBrowserState();
    ~CCaptureAddBrowserState();
    void SetState(u8 state) {
        mState = state;
        mStateFrames = 0;
    }
    virtual void Init(CCaptureContext *context);
    virtual void Proc(CCaptureContext *context, s32 frames);
    virtual s32 UpdateAfterVBlank();
    virtual void Draw();
    virtual void Leave(class CCaptureContext *context);
    BOOL ProcMain(CCaptureContext *context, s32 frames, class CCaptureCommandManage *commandManage,
                  struct CaptureCommand *command);

    /* 008 */ struct LoadedMessageFile *mMessageFile;
    /* 00c */ struct BrowserAddList *mAddList;
    /* 010 */ u8 mNextEntryIndex;
    /* 011 */ u8 pad_11[0x3];
    /* 014 */ BOOL mHasPlayedSeq;
    /* 018 */ BOOL mIsBlinkLit;
    /* 01c */ ObjFiles mObjFiles;
    /* 094 */ CG2DCell mCell;
    /* 11c */ COBJText *mText;
};

extern CCaptureAddBrowserState gCaptureAddBrowserState;
