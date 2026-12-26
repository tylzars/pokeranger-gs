#include "types.h"
#include "main/code_020702e4.h"
#include "code_0206df8c.h"
#include "code_0206f624.h"

struct Unk020c5630 data_020c5630;

OSMutex sDecodeMutex;

NNSFndList sFreeCommandList;


NNSSndStrmPlayer sStrmPlayer[4];

struct Unk020cfca8_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unk020c6594 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk020cfca8_7 *mUnk_10;
    /* 14 */ struct Unk020cfca8_7 *mUnk_14;
};

struct Unk020c5660 {
    /* 00 */ u8 pad_00[0x30];
};

extern struct Unk020c5660 sCommandPool[8];
extern u8 sDecodeBufferStorage[];
s32 SetupStrmPlayers();
struct Unk020cfca8_7 *OS_InitMutex();
s32 FS_InitFile();
s32 InitStrm();
s32 StartStrmThread();

#pragma optimization_level 2

struct Unk020c5660 sCommandPool[8];
u8 sDecodeBufferStorage[512] __attribute__((aligned(32)));

void InitStrmPlayers(s32 a0, s32 a1) {
    s32 i;
    s32 j;
    NNSSndStrmPlayer *v3;

    if (data_020c5630.mStrmInitialized != 0) {
        SetupStrmPlayers(a1);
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
        v3 = &sStrmPlayer[j];
        v3->mActiveFlag = 0;
        FS_InitFile(&v3->mFile);
        InitStrm(v3);
        v3->mPlayerNo = j;
        v3->mChannelCapacity = 0;
        v3->mBuffer = 0;
        v3->mBufferSize = 0;
        v3->mAllocChannelCount = 0;
    }
    SetupStrmPlayers(a1);
    StartStrmThread(&sStrmThread, a0);
}

NNSSndStrmThread sStrmThread;
