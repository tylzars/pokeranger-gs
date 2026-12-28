#include "unk_plain_types.h"
#include "main/code_0205ea50.h"
#include "main/code_02013b3c.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "code_02068e10.h"

ChapterStartTable gChapterStartTable;

void ChapterStartTable::NopChapterStartTable() {}

void ChapterStartTable::Load(s32 fileId) {
    gBinaryFileLoadManage->Load(this, fileId, 0, 0);
}

struct ChapterStartRow *ChapterStartTable::GetEntry(s32 index) {
    return (struct ChapterStartRow *) mFile.GetRow(index);
}
