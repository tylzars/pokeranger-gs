#include "types.h"
#include "main/code_020702e4.h"
#include "code_0206df8c.h"
#include "code_0206f624.h"

NNSFndList sFreeCommandList;

struct Unk020c5630 data_020c5630;

NNSSndStrmPlayer data_020c5ccc[4];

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

extern struct Unk020c5660 data_020c5660[8];
extern u8 data_020c62a0[];
s32 func_0206f624();
struct Unk020cfca8_7 *OS_InitMutex();
s32 FS_InitFile();
s32 InitStrm();
s32 func_0206fe40();

#pragma optimization_level 2

struct Unk020c5660 data_020c5660[8];
u8 data_020c62a0[512];

void func_0206f520(s32 a0, s32 a1) {
    s32 i;
    s32 j;
    NNSSndStrmPlayer *v3;

    if (data_020c5630.mStrmInitialized != 0) {
        func_0206f624(a1);
        return;
    }
    data_020c5630.mStrmInitialized = 1;
    NNS_FndInitList(&sFreeCommandList, 0);
    for (i = 0; i < 8; i++) {
        NNS_FndAppendListObject(&sFreeCommandList, &data_020c5660[i]);
    }
    OS_InitMutex(&data_020c5648);
    data_020c5630.mDecodeBuffer = data_020c62a0;
    for (j = 0; j < 4; j++) {
        v3 = &data_020c5ccc[j];
        v3->mActiveFlag = 0;
        FS_InitFile(&v3->mFile);
        InitStrm(v3);
        v3->mPlayerNo = j;
        v3->mChannelCapacity = 0;
        v3->mBuffer = 0;
        v3->mBufferSize = 0;
        v3->mAllocChannelCount = 0;
    }
    func_0206f624(a1);
    func_0206fe40(&data_020c57e0, a0);
}

NNSSndStrmThread data_020c57e0;
