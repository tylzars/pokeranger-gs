#include "code_0207d490.h"
#include "code_0207c77c.h"

s32 FS_OpenFileDirect(FSFile *a0, FSArchive *a1, s32 a2, s32 a3, s32 a4) {
    a0->mArc = a1;
    a0->mArg.w.mUnk_08 = a4;
    a0->mArg.w.mUnk_00 = a2;
    a0->mArg.w.mUnk_04 = a3;
    if (FSi_SendCommand(a0, 7) == 0) {
        return 0;
    }
    a0->mStat = (a0->mStat | 0x10) & ~0x20;
    return 1;
}
