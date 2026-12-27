#include "unk_plain_types.h"
#include "ov002/code_020e2f54.h"
#include "ov002/code_020d8404_ov002.h"
#include "ov002/code_020da1d0.h"
#include "ov002/code_020f6224.h"
#include "main/code_0205ea50.h"
#include "code_02076ecc.h"
#include "ov002/code_02105db8.h"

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
    context->mNextStateId = 7;
    context->mNextStateArg = 0;
}

void CFieldChapterJumpState::Leave(CFieldContext *context) {}

void CFieldChapterJumpState::DrawState() {}
