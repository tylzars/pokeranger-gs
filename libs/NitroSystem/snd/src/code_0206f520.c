#include "types.h"
#include "main/code_020702e4.h"
#include "code_0206df8c.h"
#include "code_0206f624.h"

struct StreamWork data_020c5630;

OSMutex sDecodeMutex;

NNSFndList sFreeCommandList;

NNSSndStrmPlayer sStrmPlayer[4];

extern LoadCommand sCommandPool[8];
extern u8 sDecodeBufferStorage[];
OSMutex *OS_InitMutex();
s32 FS_InitFile();
s32 InitStrm();
s32 StartStrmThread();

#pragma optimization_level 2

LoadCommand sCommandPool[8];
u8 sDecodeBufferStorage[512] __attribute__((aligned(32)));

void InitStrmPlayers(s32 threadPrio, s32 heap) {
    s32 i;
    s32 j;
    NNSSndStrmPlayer *player;

    if (data_020c5630.mStrmInitialized != 0) {
        SetupStrmPlayers(heap);
        return;
    }
    data_020c5630.mStrmInitialized = 1;
    NNS_FndInitList(&sFreeCommandList, 0);
    for (i = 0; i < 8; i++) {
        NNS_FndAppendListObject(&sFreeCommandList, &sCommandPool[i]);
    }
    OS_InitMutex(&sDecodeMutex);
    data_020c5630.mDecodeBuffer = sDecodeBufferStorage;
    for (j = 0; j < 4; j++) {
        player = &sStrmPlayer[j];
        player->mActiveFlag = 0;
        FS_InitFile(&player->mFile);
        InitStrm(player);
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
