#include "stream_thread_start.h"
#include "mutex_lock_and_unlock.h"
#include "archive_proc_and_file_init.h"
#include "sound_stream_channels_and_buffers.h"
#include "sound_stream_player_init.h"

struct StreamWork gStreamWork;

OSMutex sDecodeMutex;

NNSFndList sFreeCommandList;

NNSSndStrmPlayer sStrmPlayer[4];

#pragma optimization_level 2

LoadCommand sCommandPool[8];
u8 sDecodeBufferStorage[512] __attribute__((aligned(32)));

void InitStrmPlayers(s32 threadPrio, s32 heap) {
    s32 i;
    s32 j;
    NNSSndStrmPlayer *player;

    if (gStreamWork.mStrmInitialized != 0) {
        SetupStrmPlayers(heap);
        return;
    }
    gStreamWork.mStrmInitialized = 1;
    NNS_FndInitList(&sFreeCommandList, 0);
    for (i = 0; i < 8; i++) {
        NNS_FndAppendListObject(&sFreeCommandList, &sCommandPool[i]);
    }
    OS_InitMutex(&sDecodeMutex);
    gStreamWork.mDecodeBuffer = sDecodeBufferStorage;
    for (j = 0; j < 4; j++) {
        player = &sStrmPlayer[j];
        player->mActiveFlag = 0;
        FS_InitFile(&player->mFile);
        InitStrm(&player->mStream);
        player->mPlayerNo = j;
        player->mChannelCapacity = 0;
        player->mBuffer = 0;
        player->mBufferSize = 0;
        player->mAllocChannelCount = 0;
    }
    SetupStrmPlayers(heap);
    StartStrmThread(&sStrmThread, threadPrio);
}

NNSSndStrmThread sStrmThread;
