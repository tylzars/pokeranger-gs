#include "Field/State/FieldToSceneStates.h"
#include "Param/ParamRows.h"
#include "sprintf_to_buffer.h"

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
