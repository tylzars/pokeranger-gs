#include "unk_plain_types.h"
#include "ov002/code_020e2f54.h"
#include "ov002/code_020d8404_ov002.h"
#include "main/code_0205ea50.h"
#include "code_02076ecc.h"
#include "ov002/code_02105db8.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200da64.h"
#include "main/code_0200fbcc.h"
#include "main/code_02010668.h"
#include "main/code_0201071c.h"
#include "main/code_02051c24.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0205c3a4.h"
#include "main/code_020620e8.h"
#include "ov002/code_020f88ac.h"
#include "ov002/code_020ffa8c.h"
#include "ov002/code_02105590.h"
#include "ov027/code_020db65c_types.h"
#include "code_02074a94.h"
#include "code_02068e10.h"

CFieldChapterJumpState gFieldChapterJumpState;

void CFieldChapterJumpState::Enter(CFieldContext *context) {}

void CFieldChapterJumpState::Proc(CFieldContext *context, s32 frameStep) {
    s32 chapter;
    ChapterStartRow *chapterStart;
    char scriptName[32];

    gBinaryFileLoadManage->CancelAllLoads();
    gBinaryFileLoadManage->SetAsync(FALSE, "FieldChapterJumpState.cpp", 0x21, __FUNCTION__);
    chapter = gSaveData.GetBlock()->mChapter;
    chapterStart = gChapterStartTable.GetEntry(chapter);
    gSaveData.ClearChapterValues();
    context->JumpToChapterStart(chapter);
    gBinaryFileLoadManage->SetAsync(TRUE, "FieldChapterJumpState.cpp", 0x2e, __FUNCTION__);
    OS_SPrintf(scriptName, "c%03d_start", chapterStart->mStartNo);
    context->SetScriptFunction(scriptName, TRUE, 0);
    context->mNextStateId = FIELD_STATE_AUTHORING_EVENT;
    context->mNextStateArg = 0;
}

void CFieldChapterJumpState::Leave(CFieldContext *context) {}

void CFieldChapterJumpState::DrawState() {}
