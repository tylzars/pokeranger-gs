#pragma once

#include "main/code_020646d4.h"
#include "types.h"
#include "main/code_02012314.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d6408.h"

struct CBinaryFile;

struct FieldEventRect;

class CFieldNpcManage : public CFieldActorManage {
public:
    virtual ~CFieldNpcManage() {}
    virtual CActor *CreateActor();
};

// FieldEventRect.mState
#define EVENT_RECT_STATE_OUTSIDE 0
#define EVENT_RECT_STATE_ENTER 1
#define EVENT_RECT_STATE_INSIDE 2
#define EVENT_RECT_STATE_LEAVE 3
// A map rect that runs the Enter and Leave functions of the event rect script.
struct FieldEventRect {
    FieldEventRect();
    ~FieldEventRect();
    void Release();
    BOOL StartScript(s8 *a1, struct ScriptBlock *a2);
    void RunScript();
    void Init();
    void Setup(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);

    /* 00 */ s32 mLeft;
    /* 04 */ s32 mTop;
    /* 08 */ s32 mWidth;
    /* 0c */ s32 mHeight;
    /* 10 */ BOOL mIsEnabled;
    /* 14 */ s32 mState;
    /* 18 */ s32 mRunState;
    /* 1c */ ScriptRunner mScriptRunner;
    /* 40 */ u8 *mScriptWork;
    /* 44 */ s32 mIndex;
    /* 48 */ s32 mScriptNumber;
};
