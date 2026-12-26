#include "code_0206f624.h"
#include "main/code_02070b0c.h"
#include "main/code_020702e4.h"
#include "code_0206df9c.h"
#include "code_0207d68c.h"
#include "code_0206ff10.h"
#include "types.h"
#include "code_020680f0.h"
#include "code_0207d4d8.h"
#include "code_0207d6e4.h"
#include "fs_file_seek.h"
#include "code_02079d64.h"
#include "code_020776b4.h"
#include "code_02077e40.h"
#include "code_02068e10.h"
#include "code_0206ffa0.h"
#include "sound_archive_stream.h"

void SetStrmSourceFuncs(NNSSndStrmPlayer *a0, s32 a1) {
    if (!NNS_SndArcGetFileAddress(a1)) {
        a0->mOpenFunc = OpenFileStrm;
        a0->mCloseFunc = CloseFileStrm;
        a0->mReadFunc = ReadFileStrm;
        a0->mStopFunc = StopFileStrm;
    } else {
        a0->mOpenFunc = OpenMemoryStrm;
        a0->mCloseFunc = NopCloseMemoryStrm;
        a0->mReadFunc = ReadMemoryStrm;
        a0->mStopFunc = NopStopMemoryStrm;
    }
}

s32 OpenFileStrm(NNSSndStrmPlayer *a0, u32 a1) {
    FSFileID b0;

    if (NNS_SndArcReadFile(a1, a0->mHeader, 0x40, 0) != 0x40) {
        return 0;
    }
    GetArcFileId(&b0);
    if (!FS_OpenFileFast(&a0->mFile, b0)) {
        return 0;
    }
    a0->mUnk_a4 = GetArcFileOffset(a1);
    return 1;
}

void CloseFileStrm(NNSSndStrmPlayer *a0) {
    FS_CloseFile(&a0->mFile);
}

u32 ReadFileStrm(NNSSndStrmPlayer *a0, void *a1, u32 a2, u32 a3) {
    FS_SeekFile(&a0->mFile, a0->mUnk_a4 + a3, 0);
    return FS_ReadFile(&a0->mFile, a1, a2);
}

void StopFileStrm(NNSSndStrmPlayer *a0) {
    FS_CancelFile(&a0->mFile);
}

s32 OpenMemoryStrm(NNSSndStrmPlayer *a0, u32 a1) {
    a0->mUnk_a4 = (u32) NNS_SndArcGetFileAddress(a1);
    MI_CpuCopy8((void *) a0->mUnk_a4, a0->mHeader, 0x40);
    return 1;
}

void NopCloseMemoryStrm(NNSSndStrmPlayer *a0) {}

u32 ReadMemoryStrm(NNSSndStrmPlayer *a0, void *a1, u32 a2, u32 a3) {
    MI_CpuCopy8((void *) (a0->mUnk_a4 + a3), a1, a2);
    return a2;
}

void NopStopMemoryStrm(NNSSndStrmPlayer *a0) {}

void StrmWorkerLoop(void *a0) {
    NNSSndStrmThread *v1 = (NNSSndStrmThread *) a0;
    struct Unk0206ff10Y *v2;

    while (TRUE) {
        OS_SleepThread(&v1->mThreadQueue);
        while (TRUE) {
            OS_LockMutex(&v1->mLoadMutex);
            v2 = (struct Unk0206ff10Y *) PopLoadCommand((struct NNSFndList *) &v1->mCommandList);
            if (!v2) {
                OS_UnlockMutex(&v1->mLoadMutex);
                break;
            }
            ExecLoadCommand((LoadCommand *) v2);
            FreeCommandBuffer((LoadCommand *) v2);
            OS_UnlockMutex(&v1->mLoadMutex);
        }
    }
}
