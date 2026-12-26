#include "tcp_ip_stack.h"
#include "types.h"
#include "code_022a6ef0.h"
#include "code_02079d64.h"
#include "code_022a679c.h"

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
