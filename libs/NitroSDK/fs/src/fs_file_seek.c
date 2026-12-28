#include "fs_file_seek.h"

// Moves the file position, clamped to the file range; origin 0 is the start, 1 the current position, 2 the end; any
// other origin returns 0 and moves nothing.
BOOL FS_SeekFile(FSFile *p_file, s32 offset, FSSeekFileMode origin) {
    switch (origin) {
        case FS_SEEK_FROM_START:
            offset += p_file->mProp.file.mStart;
            break;
        case FS_SEEK_FROM_CURRENT:
            offset += p_file->mPosition;
            break;
        case FS_SEEK_FROM_END:
            offset += p_file->mProp.file.mEnd;
            break;
        default:
            return FALSE;
    }
    if (offset < (int) p_file->mProp.file.mStart) {
        offset = p_file->mProp.file.mStart;
    }
    if (offset > (int) p_file->mProp.file.mEnd) {
        offset = p_file->mProp.file.mEnd;
    }
    p_file->mPosition = offset;
    return TRUE;
}
