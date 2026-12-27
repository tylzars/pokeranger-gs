#include "types.h"
#include "code_0206df8c.h"
#include "code_0207d19c.h"
#include "code_0207d4d8.h"
#include "sound_archive_load.h"
#include "code_0206dc58.h"

void NNS_SndArcInit(NNSSndArc *arc, void *filePath, void *heap, s32 symbolLoadFlag) {
    arc->mInfo = 0;
    arc->mFat = 0;
    arc->mSymbol = 0;
    arc->mLoadBlockSize = 0;
    if (FS_ConvertPathToFileID(&arc->mFileId, filePath) == 0) {
        return;
    }
    FS_InitFile(&arc->mFile);
    if (FS_OpenFileFast(&arc->mFile, arc->mFileId) == 0) {
        return;
    }
    arc->mFileOpen = 1;
    if (NNS_SndArcSetup(arc, heap, symbolLoadFlag) != 0) {
        sCurrent = arc;
    }
}
