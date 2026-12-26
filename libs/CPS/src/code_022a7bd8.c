#include "code_022a7bd8.h"
#include "types.h"
#include "code_022a6ef0.h"
#include "code_022a6e84.h"
#include "tcp_ip_stack.h"
#include "code_02079d64.h"
#include "code_022a7e44.h"
#include "code_022a679c.h"
#include "code_022a7ff4.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_020776b4.h"
#include "code_022a8074.h"
#include "code_02076f40.h"
#include "https_session_upkeep.h"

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

void ReadBufferedHttpsRecord(CPSSoc *a0);

s32 ReadHttpsRecordIfBufferedAndGetUnreadByteCount(CPSSoc *connection) {
    HttpsState *httpsState;
    u8 *receivedBlock;

    httpsState = connection->mHttpsState;
    if (!httpsState->mReceivedBlock || httpsState->mReceivedBlockReady == 0) {
        ReadBufferedHttpsRecord(connection);
    }
    receivedBlock = httpsState->mReceivedBlock;
    if (receivedBlock && httpsState->mReceivedBlockReady != 0) {
        return httpsState->mReceivedBlockEnd - httpsState->mReceivedBlockOffset;
    }
    if (!receivedBlock && (connection->mState != 4 || httpsState->mSetupState == 9)) {
        return -1;
    }
    return 0;
}

struct Unkov004_022f2d06_16 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_16 *mUnk_08;
};

struct Unkov004_022a7ec0 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
};

struct Unkov004_022a7ec0Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05[0x4];
};

s32 CPSi_TcpWrite2Raw(const u8 *a0, u32 a1, const u8 *a2, s32 a3, CPSSoc *a4);

s32 SendHttpsBytesInChunks(const u8 *firstBytes, u32 firstLength, const u8 *secondBytes, u32 secondLength,
                           CPSSoc *connection) {
    HttpsState *httpsState;
    u8 *record;
    s32 remaining;
    s32 sentCount;
    u32 v6;
    s32 chunkLength;
    u32 secondChunkLength;

    httpsState = connection->mHttpsState;
    remaining = firstLength + secondLength;
    sentCount = 0;
    do {
        if (remaining > 0xb4f) {
            chunkLength = 0xb4f;
        } else {
            chunkLength = remaining;
        }
        record = data_ov004_022f2c90(chunkLength + 0x19);
        if (record == 0) {
            break;
        }
        if (firstLength >= chunkLength) {
            v6 = chunkLength;
        } else {
            v6 = firstLength;
        }
        secondChunkLength = chunkLength - v6;
        MI_CpuCopy8(firstBytes, record + 5, v6);
        firstBytes += v6;
        firstLength -= (u32) v6;
        MI_CpuCopy8(secondBytes, record + 5 + v6, secondChunkLength);
        record[0] = 0x17;
        record[1] = 3;
        record[2] = 0;
        record[3] = chunkLength >> 8;
        secondBytes += secondChunkLength;
        record[4] = chunkLength;
        v6 = AppendDigestAndXorSentRecordWithKeyStream(httpsState, record);
        if (CPSi_TcpWrite2Raw(record, v6, 0, 0, connection) < v6) {
            chunkLength = 0;
        }
        data_ov004_022f2cbc(record);
        remaining -= chunkLength;
        sentCount += chunkLength;
    } while (remaining != 0 && chunkLength != 0);
    return sentCount;
}

s32 AppendDigestAndXorSentRecordWithKeyStream(HttpsState *a0, u8 *a1);
s32 CPSi_TcpWrite2Raw(const u8 *a0, u32 a1, const u8 *a2, s32 a3, CPSSoc *a4);

void CPSi_SslShutdown(CPSSoc *connection) {
    HttpsState *httpsState;
    u8 alertRecord[0x1c];

    httpsState = connection->mHttpsState;
    if (httpsState->mSetupState == 8) {
        alertRecord[0] = 0x15;
        alertRecord[1] = 3;
        alertRecord[2] = 0;
        alertRecord[3] = 0;
        alertRecord[4] = 2;
        alertRecord[5] = 1;
        alertRecord[6] = 0;
        CPSi_TcpWrite2Raw(alertRecord, AppendDigestAndXorSentRecordWithKeyStream(httpsState, alertRecord), 0, 0,
                          connection);
    }
    httpsState->mSetupState = 0;
}

struct Unkov004_022a8f38_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x4];
};

struct Unkov004_022a866c_4 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x4];
};

struct Unkov004_022a6e84_3 {
    /* 000 */ struct Unk020c6594 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 mUnk_09;
    /* 00a */ u16 mUnk_0a;
    /* 00c */ struct Unkov004_022a6e84_3 *mUnk_0c;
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
    /* 348 */ struct Unkov004_022a8f38_4 mUnk_348;
    /* 368 */ u8 pad_368[0x3c];
    /* 3a4 */ u8 mUnk_3a4[0x58];
    /* 3fc */ struct Unkov004_022a866c_4 mUnk_3fc;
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
    /* 824 */ struct Unkov004_022a6a50_2 *mUnk_824;
    /* 828 */ s32 mUnk_828;
    /* 82c */ s32 mUnk_82c;
};

struct Unkov004_022a6f1c_2 {
    /* 00 */ u8 pad_00[0x4];
};

struct Unkov004_022a90fcB_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ struct Unkov004_022a6f1c_2 mUnk_04;
};

struct Unkov004_022a6a50_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ struct Unkov004_022a90fcB_2 mUnk_05;
};

s32 ResetHttpsState(CPSSoc *connection) {
    HttpsState *httpsState;
    u8 *receivedBlock;

    httpsState = connection->mHttpsState;
    httpsState->mSetupState = 0;
    receivedBlock = httpsState->mReceivedBlock;
    if (receivedBlock) {
        data_ov004_022f2cbc(receivedBlock);
    }
    httpsState->mReceivedBlock = 0;
    return 0;
}

struct Unk02077058_9 {
    /* 00 */ struct Unk020cfca8 *mUnk_00;
    /* 04 */ struct Unk020cfca8 *mUnk_04;
};

struct Unk0208bdf4_6 {
    /* 00 */ struct Unk0208bdf4_6 *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)();
    /* 0c */ s32 (*mUnk_0c)();
    /* 10 */ struct Unk0208bb94B *mUnk_10;
    /* 14 */ struct Unk0208bb94 *mUnk_14;
};

struct Unk020c6594_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 (*mUnk_3c)();
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x1c];
    /* 64 */ s32 mUnk_64;
    /* 68 */ struct Unk020c6594_10 *mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ struct Unk020c6594_10 *mUnk_7c;
    /* 80 */ struct Unk020c6594_10 *mUnk_80;
    /* 84 */ struct Unk020cfca8 *mUnk_84;
    /* 88 */ struct Unk02077058_9 mUnk_88;
    /* 90 */ s32 *mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ struct Unkov004_022a6e84_3 *mUnk_a4;
    /* a8 */ u8 pad_a8[0x8];
    /* b0 */ struct OSVAlarm *mUnk_b0;
    /* b4 */ s32 (*mUnk_b4)();
    /* b8 */ u8 pad_b8[0x8];
    /* c0 */ struct Unk0208bdf4_6 *mUnk_c0;
    /* c4 */ struct Unk0208bdf4_6 mUnk_c4;
};

s32 _Z15OSi_ReferSymbolPKv();

void CPS_SetSsl(s32 a0) {
    struct Unkov004_022a6e84_3 *v1;

    _Z15OSi_ReferSymbolPKv(0x2000c5c);
    v1 = OSi_ThreadInfo.mCurrentThread->mSpecific[0];
    if (v1) {
        v1->mUnk_09 = a0;
    }
}

struct Unkov004_022f2dc0_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ struct Unkov004_022a80dc *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u32 mUnk_24;
    /* 28 */ u32 mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ struct Unkov004_022a17e8 *mUnk_4c;
};

struct Unkov004_022a80dc {
    /* 000 */ u8 pad_00[0x455];
    /* 455 */ u8 mUnk_455;
};

struct Unkov004_022a3f04 {
    /* 00 */ u8 pad_00[0x68];
    /* 68 */ struct Unkov004_022a3f04 *mUnk_68;
    /* 6c */ u8 pad_6c[0x38];
    /* a4 */ struct Unkov004_022f2dc0_3 *mUnk_a4;
};

void CPSi_SslPeriodical(s32 a0) {
    s32 v1;
    s32 v2;
    struct HttpsEntry *v3;
    OSThread *v4;
    struct Unkov004_022f2dc0_3 *v5;
    s32 v6;
    s32 v7;

    v1 = OS_DisableInterrupts();
    v2 = 0;
    v3 = gHttpsEntries;
    do {
        if (v3->mInUse != 0 && a0 - v3->mLastUseTime > 0x3bd) {
            v3->mInUse = 0;
        }
        v2++;
        v3++;
    } while (v2 < 4);
    OS_RestoreInterrupts(v1);
    v4 = OSi_ThreadInfo.mListHead;
    if (!v4) {
        return;
    }
    do {
        v5 = v4->mSpecific[0];
        if (v5) {
            v6 = v5->mUnk_00;
            if (v6 != 0) {
                v7 = v5->mUnk_09;
                if (v7 != 0 && v5->mUnk_08 == 4 && v5->mUnk_0c->mUnk_455 < 8 && a0 - v5->mUnk_10 > 0xef &&
                    v5->mUnk_04 == 2) {
                    v5->mUnk_08 = 0;
                    v5->mUnk_04 = 0;
                    OS_WakeupThreadDirect(v5->mUnk_00);
                }
            }
        }
        v4 = v4->mNext;
    } while (v4);
}
