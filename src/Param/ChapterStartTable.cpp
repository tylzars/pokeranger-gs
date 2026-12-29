#include "main/code_0205ea50.h"
#include "Graphics/LargeBmpMap.h"

ChapterStartTable gChapterStartTable;

void ChapterStartTable::NopChapterStartTable() {}

void ChapterStartTable::Load(s32 fileId) {
    gBinaryFileLoadManage->Load(this, fileId, 0, 0);
}

struct ChapterStartRow *ChapterStartTable::GetEntry(s32 index) {
    return (struct ChapterStartRow *) mFile.GetRow(index);
}
