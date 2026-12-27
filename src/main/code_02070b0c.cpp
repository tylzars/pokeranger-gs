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

void SetStrmSourceFuncs(NNSSndStrmPlayer *player, s32 fileId) {
    if (!NNS_SndArcGetFileAddress(fileId)) {
        player->mOpenFunc = OpenFileStrm;
        player->mCloseFunc = CloseFileStrm;
        player->mReadFunc = ReadFileStrm;
        player->mStopFunc = StopFileStrm;
    } else {
        player->mOpenFunc = OpenMemoryStrm;
        player->mCloseFunc = NopCloseMemoryStrm;
        player->mReadFunc = ReadMemoryStrm;
        player->mStopFunc = NopStopMemoryStrm;
    }
}

BOOL OpenFileStrm(NNSSndStrmPlayer *player, u32 fileId) {
    FSFileID arcFileId;

    if (NNS_SndArcReadFile(fileId, player->mHeader, 0x40, 0) != 0x40) {
        return FALSE;
    }
    GetArcFileId(&arcFileId);
    if (!FS_OpenFileFast(&player->mFile, arcFileId)) {
        return FALSE;
    }
    player->mFileStart = GetArcFileOffset(fileId);
    return TRUE;
}

void CloseFileStrm(NNSSndStrmPlayer *player) {
    FS_CloseFile(&player->mFile);
}

u32 ReadFileStrm(NNSSndStrmPlayer *player, void *dest, u32 size, u32 position) {
    FS_SeekFile(&player->mFile, player->mFileStart + position, 0);
    return FS_ReadFile(&player->mFile, dest, size);
}

void StopFileStrm(NNSSndStrmPlayer *player) {
    FS_CancelFile(&player->mFile);
}

BOOL OpenMemoryStrm(NNSSndStrmPlayer *player, u32 fileId) {
    player->mFileStart = (u32) NNS_SndArcGetFileAddress(fileId);
    MI_CpuCopy8((void *) player->mFileStart, player->mHeader, 0x40);
    return TRUE;
}

void NopCloseMemoryStrm(NNSSndStrmPlayer *player) {}

u32 ReadMemoryStrm(NNSSndStrmPlayer *player, void *dest, u32 size, u32 position) {
    MI_CpuCopy8((void *) (player->mFileStart + position), dest, size);
    return size;
}

void NopStopMemoryStrm(NNSSndStrmPlayer *player) {}

void StrmWorkerLoop(void *arg) {
    NNSSndStrmThread *worker = (NNSSndStrmThread *) arg;
    LoadCommand *command;

    while (TRUE) {
        OS_SleepThread(&worker->mThreadQueue);
        while (TRUE) {
            OS_LockMutex(&worker->mLoadMutex);
            command = PopLoadCommand(&worker->mCommandList);
            if (!command) {
                OS_UnlockMutex(&worker->mLoadMutex);
                break;
            }
            ExecLoadCommand(command);
            FreeCommandBuffer(command);
            OS_UnlockMutex(&worker->mLoadMutex);
        }
    }
}
