#include "code_0207d19c.h"
#include "code_0207d490.h"
#include "code_0207bba0.h"
#include "code_0207d4d8.h"

BOOL FS_ConvertPathToFileID(FSFileID *fileID, const char *path) {
    FSFile file;

    FS_InitFile(&file);
    return FSi_FindPath(&file, path, fileID, 0) != FALSE;
}

s32 FS_OpenFileDirect(FSFile *file, FSArchive *archive, s32 imageTop, s32 imageBottom, s32 fileIndex) {
    file->mArc = archive;
    file->mArg.range.mFileId = fileIndex;
    file->mArg.range.mStart = imageTop;
    file->mArg.range.mEnd = imageBottom;
    if (FSi_SendCommand(file, ARCHIVE_COMMAND_OPEN_BY_RANGE) == 0) {
        return 0;
    }
    file->mStat = (file->mStat | FILE_STAT_IS_FILE) & ~FILE_STAT_IS_DIRECTORY;
    return 1;
}
