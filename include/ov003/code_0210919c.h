#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_02006ae4.h"
#include "main/code_02009e6c.h"
#include "main/code_0200b4c0.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "main/code_0200ab40.h"

class CSkyMenuState;
class CSkyCaptureAddBrowserState;
class CStaffrollContext;
class CSkyContext;

// CSkyCaptureAddBrowserState.mState: wait for the files
#define SKY_ADD_BROWSER_STATE_LOAD 0
// CSkyCaptureAddBrowserState.mState: wait for the upper screen
#define SKY_ADD_BROWSER_STATE_WAIT_UPPER 1
// CSkyCaptureAddBrowserState.mState: show the message once loaded
#define SKY_ADD_BROWSER_STATE_OPEN_MESSAGE 2
// CSkyCaptureAddBrowserState.mState: wait for the message
#define SKY_ADD_BROWSER_STATE_MESSAGE 3
// CSkyCaptureAddBrowserState.mState: an entry is shown until a press
#define SKY_ADD_BROWSER_STATE_SHOW_ENTRY 4
// CSkyCaptureAddBrowserState.mState: end
#define SKY_ADD_BROWSER_STATE_END 5
class CSkyCaptureAddBrowserState : public CSkyState {
public:
    CSkyCaptureAddBrowserState();
    ~CSkyCaptureAddBrowserState() {}
    void SetState(u8 state) {
        mState = state;
        mUnused14 = 0;
    }
    virtual void Enter(CStaffrollContext *context);
    virtual void Proc(class CSkyContext *context, s32 frames);
    virtual void Draw();
    virtual void UpdateAfterVBlank();
    virtual void Leave(class CSkyContext *context);
    BOOL ProcMain(CSkyContext *context, s32 frames, class CCaptureCommandManage *commandManage, u8 *command);

    /* 04 */ struct LoadedMessageFile *mMessageFile;
    /* 08 */ struct Unkov003_020fb8a8C *mAddList;
    /* 0c */ BOOL mHasPlayedSeq;
    /* 10 */ BOOL mIsBlinkLit;
    /* 14 */ u16 mUnused14;
    /* 16 */ u8 mNextEntryIndex;
    /* 17 */ u8 mState;
    /* 18 */ ObjFiles mObjFiles;
    /* 90 */ CG2DCell *mCell;
    /* 94 */ COBJText *mText;
};
