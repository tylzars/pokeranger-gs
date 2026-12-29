#include "sound_archive_stream_player.h"
#include "System/StrmSource.h"
#include "System/StrmLoadCommand.h"
#include "sound_archive_info_and_file_lookup.h"
#include "file_read_calls.h"
#include "sound_stream_load_commands.h"
#include "file_open_close_and_wait.h"
#include "file_read.h"
#include "fs_file_seek.h"
#include "cpu_byte_fill_copy.h"
#include "thread_join_sleep_and_wake.h"
#include "sound_stream_command_free.h"
#include "mutex_lock_and_unlock.h"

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

    if (NNS_SndArcReadFile(fileId, &player->mHeader, sizeof(player->mHeader), 0) != sizeof(player->mHeader)) {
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
    FS_SeekFile(&player->mFile, player->mFileStart + position, FS_SEEK_FROM_START);
    return FS_ReadFile(&player->mFile, dest, size);
}

void StopFileStrm(NNSSndStrmPlayer *player) {
    FS_CancelFile(&player->mFile);
}

BOOL OpenMemoryStrm(NNSSndStrmPlayer *player, u32 fileId) {
    player->mFileStart = (u32) NNS_SndArcGetFileAddress(fileId);
    MI_CpuCopy8((void *) player->mFileStart, &player->mHeader, sizeof(player->mHeader));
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
