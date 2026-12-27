#include "code_0207d19c.h"
#include "code_0207d490.h"
#include "code_0207c77c.h"

extern FileCommandData current_dir_pos;

BOOL FS_ConvertPathToFileID(FSFileID *fileID, const char *path) {
    FSFile file;

    FS_InitFile(&file);
    return FSi_FindPath(&file, path, fileID, 0) != FALSE;
}

s32 FS_OpenFileDirect(FSFile *file, FSArchive *archive, s32 imageTop, s32 imageBottom, s32 fileIndex) {
    file->mArc = archive;
    file->mArg.w.mUnk_08 = fileIndex;
    file->mArg.w.mUnk_00 = imageTop;
    file->mArg.w.mUnk_04 = imageBottom;
    if (FSi_SendCommand(file, 7) == 0) {
        return 0;
    }
    file->mStat = (file->mStat | 0x10) & ~0x20;
    return 1;
}
