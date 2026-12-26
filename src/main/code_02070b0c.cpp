#include "code_0206f624.h"
#include "main/code_02070b0c.h"
#include "main/code_020702e4.h"
#include "code_0206df9c.h"
#include "code_0207d68c.h"
#include "code_0206ff10.h"
#include "types.h"
#include "code_0207d4d8.h"
#include "code_0207d6e4.h"
#include "fs_file_seek.h"
#include "code_02079d64.h"
#include "code_020776b4.h"
#include "code_02077e40.h"
#include "code_02068e10.h"
#include "code_0206ffa0.h"
#include "sound_archive_stream.h"

void func_02070b0c(NNSSndStrmPlayer *a0, s32 a1) {
    if (!NNS_SndArcGetFileAddress(a1)) {
        a0->mOpenFunc = func_02070b8c;
        a0->mCloseFunc = func_02070c00;
        a0->mReadFunc = func_02070c10;
        a0->mStopFunc = func_02070c48;
    } else {
        a0->mOpenFunc = func_02070c58;
        a0->mCloseFunc = func_02070c80;
        a0->mReadFunc = func_02070c84;
        a0->mStopFunc = func_02070ca0;
    }
}

s32 func_02070b8c(NNSSndStrmPlayer *a0, u32 a1) {
    FSFileID b0;

    if (func_0206e30c(a1, a0->mHeader, 0x40, 0) != 0x40) {
        return 0;
    }
    func_0206e3d4(&b0);
    if (!FS_OpenFileFast(&a0->mFile, b0)) {
        return 0;
    }
    a0->mUnk_a4 = func_0206e2bc(a1);
    return 1;
}

void func_02070c00(NNSSndStrmPlayer *a0) {
    FS_CloseFile(&a0->mFile);
}

u32 func_02070c10(NNSSndStrmPlayer *a0, void *a1, u32 a2, u32 a3) {
    FS_SeekFile(&a0->mFile, a0->mUnk_a4 + a3, 0);
    return func_0207d6e4(&a0->mFile, a1, a2);
}

void func_02070c48(NNSSndStrmPlayer *a0) {
    func_0207d68c(&a0->mFile);
}

s32 func_02070c58(NNSSndStrmPlayer *a0, u32 a1) {
    a0->mUnk_a4 = (u32) NNS_SndArcGetFileAddress(a1);
    MI_CpuCopy8((void *) a0->mUnk_a4, a0->mHeader, 0x40);
    return 1;
}

void func_02070c80(NNSSndStrmPlayer *a0) {}

u32 func_02070c84(NNSSndStrmPlayer *a0, void *a1, u32 a2, u32 a3) {
    MI_CpuCopy8((void *) (a0->mUnk_a4 + a3), a1, a2);
    return a2;
}

void func_02070ca0(NNSSndStrmPlayer *a0) {}

void func_02070ca4(void *a0) {
    NNSSndStrmThread *v1 = (NNSSndStrmThread *) a0;
    struct Unk0206ff10Y *v2;

    while (TRUE) {
        OS_SleepThread(&v1->mThreadQueue);
        while (TRUE) {
            OS_LockMutex(&v1->mLoadMutex);
            v2 = (struct Unk0206ff10Y *) func_0206ff10((struct Unk02068134_3 *) &v1->mCommandList);
            if (!v2) {
                OS_UnlockMutex(&v1->mLoadMutex);
                break;
            }
            func_020702e4((struct Unk020702e4 *) v2);
            FreeCommandBuffer((LoadCommand *) v2);
            OS_UnlockMutex(&v1->mLoadMutex);
        }
    }
}
