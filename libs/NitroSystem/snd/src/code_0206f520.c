#include "types.h"
#include "main/code_020702e4.h"
#include "code_0206df8c.h"
#include "code_0206f624.h"
#include "code_0206fe40.h"
#include "code_02077ebc.h"
#include "code_0207d19c.h"
#include "sound_stream_channels_and_buffers.h"

struct StreamWork gStreamWork;

OSMutex sDecodeMutex;

NNSFndList sFreeCommandList;

NNSSndStrmPlayer sStrmPlayer[4];

extern LoadCommand sCommandPool[8];
extern u8 sDecodeBufferStorage[];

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
