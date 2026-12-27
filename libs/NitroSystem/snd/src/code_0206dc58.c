#include "types.h"
#include "code_0206df8c.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "sound_archive_load.h"
#include "code_0206dc58.h"

void NNS_SndArcInit(NNSSndArc *a0, void *a1, void *a2, s32 a3) {
    a0->mInfo = 0;
    a0->mFat = 0;
    a0->mSymbol = 0;
    a0->mLoadBlockSize = 0;
    if (FS_ConvertPathToFileID(&a0->mFileId, a1) == 0) {
        return;
    }
    FS_InitFile(&a0->mFile);
    if (FS_OpenFileFast(&a0->mFile, a0->mFileId) == 0) {
        return;
    }
    a0->mFileOpen = 1;
    if (NNS_SndArcSetup(a0, a2, a3) != 0) {
        sCurrent = a0;
    }
}
