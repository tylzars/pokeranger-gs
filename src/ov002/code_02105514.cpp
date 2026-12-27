#include "ov002/code_02105590.h"
#include "unk_plain_types.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "ov002/code_020db61c.h"
#include "code_02079c2c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_0210496c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02076ecc.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "code_02094ec4.h"
#include "array_delete.h"
#include "main/code_0204f230.h"
#include "ov002/code_020d3a54.h"
#include "main/code_02003060.h"
#include "ov002/code_020ebfe0.h"
#include "unk_virtuals.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"
#include "ov002/code_020d6408_types.h"

FieldEventRect::FieldEventRect() {
    struct RectS32 emptyRect = {0, 0, 0, 0};

    mLeft = 0;
    mTop = emptyRect.mY;
    mWidth = emptyRect.mWidth;
    mHeight = emptyRect.mHeight;
    mIsEnabled = TRUE;
    mState = EVENT_RECT_STATE_OUTSIDE;
    mScriptWork = NULL;
    mRunState = 2;
    Init();
}

FieldEventRect::~FieldEventRect() {
    Release();
}

static inline BOOL Contains(FieldEventRect *rect, Vec2 *point) {
    s32 left = rect->mLeft;
    s32 x = point->mX;
    if (x >= left && x < left + rect->mWidth) {
        s32 top = rect->mTop;
        s32 y = point->mY;
        if (y >= top && y < top + rect->mHeight) {
            return TRUE;
        }
    }
    return FALSE;
}
BOOL UpdateEventRect(FieldEventRect *rect, CFieldContext *context, Vec2 *point) {
    s32 unused;
    s32 unusedSecond;
    s32 unusedThird;
    s32 unusedFourth;
    BOOL isInside;
    s32 state;
    struct ScriptBlock *block;
    s32 currentState;
    s32 unusedFifth;
    s32 unusedSixth;
    s32 unusedSeventh;
    s32 unusedEighth;
    BOOL isStillInside;
    char functionName[12];

    if (point) {
        isInside = Contains(rect, point);
        state = rect->mState;
        if (isInside != FALSE) {
            switch (state) {
                case EVENT_RECT_STATE_OUTSIDE:
                    rect->mState = EVENT_RECT_STATE_ENTER;
                    break;
                case EVENT_RECT_STATE_ENTER:
                    rect->mState = EVENT_RECT_STATE_INSIDE;
                    break;
                case EVENT_RECT_STATE_INSIDE:
                    break;
                case EVENT_RECT_STATE_LEAVE:
                    rect->mState = EVENT_RECT_STATE_ENTER;
                    break;
            }
        } else {
            switch (state) {
                case EVENT_RECT_STATE_ENTER:
                case EVENT_RECT_STATE_INSIDE:
                    rect->mState = EVENT_RECT_STATE_LEAVE;
                    break;
                case EVENT_RECT_STATE_LEAVE:
                    rect->mState = EVENT_RECT_STATE_OUTSIDE;
                    break;
                case EVENT_RECT_STATE_OUTSIDE:
                    break;
            }
        }
    }
    block = context->mEventRectScript.GetScriptBlock();
    if (block) {
        currentState = rect->mState;
        switch (currentState) {
            case EVENT_RECT_STATE_ENTER:
                OS_SPrintf(functionName, "Enter%03d", rect->mScriptNumber);
                rect->StartScript((s8 *) functionName, block);
                break;
            case EVENT_RECT_STATE_LEAVE:
                OS_SPrintf(functionName, "Leave%03d", rect->mScriptNumber);
                rect->StartScript((s8 *) functionName, block);
                break;
            case EVENT_RECT_STATE_OUTSIDE:
            case EVENT_RECT_STATE_INSIDE:
                break;
        }
    }
    rect->RunScript();
    if (point) {
        isStillInside = Contains(rect, point);
        if (isStillInside != FALSE) {
            return TRUE;
        }
    }
    return FALSE;
}

void FieldEventRect::Init() {
    struct RectS32 emptyRect = {0, 0, 0, 0};

    mLeft = 0;
    mTop = emptyRect.mY;
    mWidth = emptyRect.mWidth;
    mHeight = emptyRect.mHeight;
    mIsEnabled = FALSE;
    mScriptNumber = 0;
    mRunState = 2;
    if (mScriptWork == NULL) {
        mScriptWork = (u8 *) AllocMemory(0x100, 4);
        return;
    }
    MIi_CpuClear32(0, mScriptWork, 0x100);
}

void FieldEventRect::Release() {
    struct RectS32 *rectPointer __attribute__((aligned(4)));
    u8 *work;
    struct RectS32 emptyRect;

    rectPointer = &emptyRect;
    rectPointer->mX = 0;
    rectPointer->mY = 0;
    rectPointer->mWidth = 0;
    rectPointer->mHeight = 0;
    mLeft = 0;
    mTop = emptyRect.mY;
    mWidth = emptyRect.mWidth;
    mHeight = emptyRect.mHeight;
    mIsEnabled = FALSE;
    mState = EVENT_RECT_STATE_OUTSIDE;
    work = mScriptWork;
    if (work != NULL) {
        FreeMemory(work);
        mScriptWork = NULL;
    }
    mRunState = 2;
}

void FieldEventRect::Setup(s32 left, s32 top, s32 width, s32 height, s32 index, s32 scriptNumber) {
    Init();
    mIsEnabled = TRUE;
    mLeft = left;
    mTop = top;
    mWidth = width;
    mHeight = height;
    mIndex = index;
    mScriptNumber = scriptNumber;
}

BOOL FieldEventRect::StartScript(s8 *functionName, ScriptBlock *block) {
    if (block != NULL) {
        mScriptRunner.Init(mScriptWork, 0x40);
        if (mScriptRunner.StartNamedFunction(block, functionName) == 0) {
            return FALSE;
        }
        mRunState = 8;
    } else {
        return FALSE;
    }
    return TRUE;
}

void FieldEventRect::RunScript() {
    mRunState = mScriptRunner.ExecInstructions(0xfffff);
}

FieldEventRectManage::FieldEventRectManage() {
    mRectCount = 0;
    mRects = NULL;
}

FieldEventRectManage::~FieldEventRectManage() {
    ReleaseRects();
}

void FieldEventRectManage::CreateRects(s32 count) {
    ReleaseRects();
    mRectCount = count;
    mRects = new FieldEventRect[count];
}

void FieldEventRectManage::ReleaseRects() {
    struct FieldEventRect *rects;

    rects = mRects;
    if (rects != NULL) {
        delete[] rects;
        mRects = NULL;
    }
    mRectCount = 0;
}

BOOL FieldEventRectManage::UpdateRects(CFieldContext *context, Vec2 *point) {
    BOOL isInside;
    s32 i;
    FieldEventRect *rect;

    isInside = FALSE;
    if (mRects) {
        for (i = 0; i < mRectCount; i++) {
            rect = &mRects[i];
            if (rect->mIsEnabled != FALSE) {
                isInside |= UpdateEventRect(rect, context, point);
            }
        }
    }
    return isInside;
}

s32 FieldEventRectManage::SetRect(s32 left, s32 top, s32 width, s32 height, s32 index, s32 scriptNumber) {
    if (index >= mRectCount) {
        return -1;
    }
    mRects[index].Setup(left, top, width, height, index, scriptNumber);
    return index;
}

s32 FieldMapScript::Load(s32 fileId) {
    CBinaryFileLoadManage *loadManage;

    loadManage = *&gBinaryFileLoadManage;
    loadManage->Load(this, fileId, NULL, 0);
    return 1;
}

s32 FieldMapScript::Unload() {
    mScript.Unload();
    return 1;
}

FieldEventRectManage gFieldEventRectManage;
