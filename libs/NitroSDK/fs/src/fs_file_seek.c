#include "fs_file_seek.h"

// Moves the file position, clamped to the file range; origin 0 is the start, 1 the current position, 2 the end; any
// other origin returns 0 and moves nothing.
BOOL FS_SeekFile(FSFile *p_file, s32 offset, FSSeekFileMode origin) {
    switch (origin) {
        case 0:
            offset += p_file->mProp.w.mUnk_04;
            break;
        case 1:
            offset += p_file->mPosition;
            break;
        case 2:
            offset += p_file->mProp.w.mUnk_08;
            break;
        default:
            return FALSE;
    }
    if (offset < (int) p_file->mProp.w.mUnk_04) {
        offset = p_file->mProp.w.mUnk_04;
    }
    if (offset > (int) p_file->mProp.w.mUnk_08) {
        offset = p_file->mProp.w.mUnk_08;
    }
    p_file->mPosition = offset;
    return TRUE;
}
