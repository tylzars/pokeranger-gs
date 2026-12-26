#include "types.h"
#include "code_022a6ef0.h"
#include "code_022a6e84.h"
#include "tcp_ip_stack.h"
#include "code_02079d64.h"
#include "code_022a7bd8.h"

struct Unkov004_022a7bd8Z {
    /* 000 */ u8 pad_00[0x456];
    /* 456 */ u8 mUnk_456;
    /* 457 */ u8 pad_457[0x3cd];
    /* 824 */ s32 mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
};

struct Unkov004_022a7bd8Y {
    /* 00 */ s32 pad_00[3];
    /* 0c */ struct Unkov004_022a7bd8Z *mUnk_0c;
};

u8 *ReadHttpsRecordsUntilBytesReceived(s32 *unreadCount, CPSSoc *connection) {
    HttpsState *httpsState;
    u8 *receivedBlock;
    s32 offset;

    httpsState = connection->mHttpsState;
    receivedBlock = httpsState->mReceivedBlock;
    if (receivedBlock != 0 && httpsState->mReceivedBlockReady == 0) {
        offset = httpsState->mReceivedBlockOffset;
        if (ReadExactReceivedBytes(receivedBlock + offset, httpsState->mReceivedBlockEnd - offset, connection) != 0) {
            data_ov004_022f2cbc(httpsState->mReceivedBlock);
            httpsState->mReceivedBlock = 0;
            *unreadCount = 0;
            return 0;
        }
        ProcessHttpsRecord(httpsState, httpsState->mReceivedBlock);
        if (httpsState->mReceivedBlockReady == 0) {
            httpsState->mReceivedBlock = 0;
        }
    }
    while (httpsState->mReceivedBlock == 0) {
        if (ReadHttpsRecordAndSetState(connection) == 9) {
            *unreadCount = 0;
            return 0;
        }
    }
    *unreadCount = httpsState->mReceivedBlockEnd - httpsState->mReceivedBlockOffset;
    return httpsState->mReceivedBlock + httpsState->mReceivedBlockOffset;
}

struct Unkov004_022a8f38_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x4];
};

struct Unkov004_022a866c_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x4];
};

struct Unkov004_022a6e84 {
    /* 000 */ struct Unk020c6594 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 mUnk_09;
    /* 00a */ u16 mUnk_0a;
    /* 00c */ struct Unkov004_022a6e84 *mUnk_0c;
    /* 010 */ u8 pad_10[0x8];
    /* 018 */ u16 mUnk_18;
    /* 01a */ u16 mUnk_1a;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x8];
    /* 02c */ u16 mUnk_2c;
    /* 02e */ u16 mUnk_2e;
    /* 030 */ u8 mUnk_30;
    /* 031 */ u8 mUnk_31;
    /* 032 */ u16 mUnk_32;
    /* 034 */ u8 mUnk_34[0x4];
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ u8 pad_48[0xc];
    /* 054 */ u8 mUnk_54[0x8];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_64[0x10];
    /* 074 */ u8 mUnk_74[0x160];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10c];
    /* 2e4 */ u8 mUnk_2e4[0x8];
    /* 2ec */ u8 mUnk_2ec;
    /* 2ed */ u8 pad_2ed[0x5b];
    /* 348 */ struct Unkov004_022a8f38_2 mUnk_348;
    /* 368 */ u8 pad_368[0x3c];
    /* 3a4 */ u8 mUnk_3a4[0x58];
    /* 3fc */ struct Unkov004_022a866c_2 mUnk_3fc;
    /* 418 */ u8 pad_418[0x3c];
    /* 454 */ u8 mUnk_454;
    /* 455 */ u8 mUnk_455;
    /* 456 */ u8 mUnk_456;
    /* 457 */ u8 pad_457[0x1];
    /* 458 */ s32 mUnk_458;
    /* 45c */ s32 mUnk_45c;
    /* 460 */ struct Unkov004_022a5554B *mUnk_460;
    /* 464 */ struct Unkov004_022a5554B *mUnk_464;
    /* 468 */ u8 mUnk_468[0x14];
    /* 47c */ s32 mUnk_47c;
    /* 480 */ u8 mUnk_480[0x4];
    /* 484 */ s32 mUnk_484;
    /* 488 */ struct Unkov004_022a5554B *mUnk_488;
    /* 48c */ s32 mUnk_48c;
    /* 490 */ struct Unkov004_022a5554B *mUnk_490;
    /* 494 */ u8 mUnk_494[0x100];
    /* 594 */ u32 mUnk_594;
    /* 598 */ u8 mUnk_598[0x8];
    /* 5a0 */ s32 mUnk_5a0;
    /* 5a4 */ struct Unkov004_022a5554B *mUnk_5a4;
    /* 5a8 */ s32 mUnk_5a8;
    /* 5ac */ u8 mUnk_5ac;
    /* 5ad */ u8 mUnk_5ad;
    /* 5ae */ u8 mUnk_5ae;
    /* 5af */ u8 mUnk_5af;
    /* 5b0 */ u8 mUnk_5b0;
    /* 5b1 */ u8 pad_5b1[0xff];
    /* 6b0 */ u8 mUnk_6b0;
    /* 6b1 */ u8 pad_6b1[0xff];
    /* 7b0 */ u8 mUnk_7b0[80];
    /* 800 */ s32 mUnk_800;
    /* 804 */ struct Unkov004_022a5d60 *mUnk_804;
    /* 808 */ s32 mUnk_808;
    /* 80c */ s32 mUnk_80c;
    /* 810 */ s32 (*mUnk_810)();
    /* 814 */ s32 **mUnk_814;
    /* 818 */ s32 mUnk_818;
    /* 81c */ s32 mUnk_81c;
    /* 820 */ u8 pad_820[0x4];
    /* 824 */ struct Unkov004_022a6a50 *mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
};

struct Unkov004_022a6f1c {
    /* 00 */ u8 pad_00[0x4];
};

struct Unkov004_022a90fcB {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ struct Unkov004_022a6f1c mUnk_04;
};

struct Unkov004_022a6a50 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ struct Unkov004_022a90fcB mUnk_05;
};

void SkipHttpsReceivedBytes(u32 count, CPSSoc *connection) {
    HttpsState *httpsState;
    u8 *receivedBlock;

    httpsState = connection->mHttpsState;
    if (count >= (httpsState->mReceivedBlockEnd - httpsState->mReceivedBlockOffset)) {
        receivedBlock = httpsState->mReceivedBlock;
        if (receivedBlock) {
            data_ov004_022f2cbc(receivedBlock);
        }
        httpsState->mReceivedBlock = 0;
        return;
    }
    httpsState->mReceivedBlockOffset += count;
}

struct Unkov004_022f2d06_17 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_17 *mUnk_08;
};

struct Unkov004_022a3798 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x1];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
};

void ReadBufferedHttpsRecord(CPSSoc *connection) {
    HttpsState *httpsState;
    u8 *chunk;
    u32 n;
    s32 isComplete;

    httpsState = connection->mHttpsState;
    if (httpsState->mReceivedBlock == 0) {
        if (connection->mReceiveBufferLength < 5) {
            return;
        }
        chunk = CPSi_TcpReadRaw(&n, connection);
        n = (chunk[3] << 8) + chunk[4] + 5;
        if (n > 0x4805) {
            httpsState->mSetupState = 9;
            return;
        }
        httpsState->mReceivedBlock = data_ov004_022f2c90(n);
        if (httpsState->mReceivedBlock == 0) {
            httpsState->mSetupState = 9;
            return;
        }
        httpsState->mReceivedBlockEnd = n;
        httpsState->mReceivedBlockOffset = 0;
        httpsState->mReceivedBlockReady = 0;
    } else if (connection->mReceiveBufferLength == 0) {
        return;
    }
    chunk = CPSi_TcpReadRaw(&n, connection);
    if (n >= httpsState->mReceivedBlockEnd - httpsState->mReceivedBlockOffset) {
        n = httpsState->mReceivedBlockEnd - httpsState->mReceivedBlockOffset;
        isComplete = 1;
    } else {
        isComplete = 0;
    }
    MI_CpuCopy8(chunk, httpsState->mReceivedBlock + httpsState->mReceivedBlockOffset, n);
    CPSi_SocConsumeRaw(n, connection);
    if (isComplete) {
        ProcessHttpsRecord(httpsState, httpsState->mReceivedBlock);
        if (httpsState->mReceivedBlockReady == 0) {
            httpsState->mReceivedBlock = 0;
        }
    } else {
        httpsState->mReceivedBlockOffset += n;
    }
}
