#include "code_022a5054.h"
#include "types.h"
#include "code_022a6ef0.h"
#include "code_02079d64.h"
#include "code_022a679c.h"
#include "https_protocol.h"
#include "code_022a9f14.h"
#include "code_022a5324.h"
#include "code_022a9900.h"
#include "code_022a74dc.h"
#include "tcp_ip_stack.h"

struct Unkov004_022f2d06_4 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_4 *mUnk_08;
};

struct Unkov004_022a74dc {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unkov004_022a6c80 *mUnk_0c;
};

struct Unkov004_022a8f38 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x4];
};

struct Unkov004_022a90fc {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
};

struct Unkov004_022a866c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[0x4];
};

struct Unkov004_022a6c80 {
    /* 000 */ u8 pad_00[0x32];
    /* 032 */ u16 mUnk_32;
    /* 034 */ u8 pad_34[0x88];
    /* 0bc */ s32 mUnk_bc;
    /* 0c0 */ u8 pad_c0[0x8];
    /* 0c8 */ struct Unkov004_022a90fc mUnk_c8;
    /* 0cb */ u8 pad_cb[0x101];
    /* 1cc */ u8 mUnk_1cc[0x8];
    /* 1d4 */ u8 mUnk_1d4;
    /* 1d5 */ u8 pad_1d5[0x117];
    /* 2ec */ u8 mUnk_2ec[0x5c];
    /* 348 */ struct Unkov004_022a8f38 mUnk_348;
    /* 368 */ u8 pad_368[0x3c];
    /* 3a4 */ u8 mUnk_3a4[0x58];
    /* 3fc */ struct Unkov004_022a866c mUnk_3fc;
    /* 418 */ u8 pad_418[0x3d];
    /* 455 */ u8 mUnk_455;
};

struct Unkov004_022a74dcZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f[0x10];
    /* 1f */ u8 mUnk_1f[0x4];
};

s32 CPSi_TcpWrite2Raw(const u8 *a0, u32 a1, const u8 *a2, s32 a3, CPSSoc *a4);

const u8 data_ov004_022b00c8[8] = {0x15, 3, 0, 0, 2, 1, 0x29, 0};

void SendOneByteRecordAndMessageDigests(CPSSoc *connection) {
    HttpsState *httpsState = connection->mHttpsState;
    u8 *message;

    message = data_ov004_022f2c90(0x83);
    if (message == NULL) {
        httpsState->mSetupState = 9;
        return;
    }
    message[0] = 0x14;
    message[1] = 3;
    message[2] = 0;
    message[3] = 0;
    message[4] = 1;
    message[5] = 1;
    MI_CpuFill8(httpsState->mSendRecordCount, 0, 8);
    message[6] = 0x16;
    message[7] = 3;
    message[8] = 0;
    message[9] = 0;
    message[10] = 0x28;
    message[11] = 0x14;
    message[12] = 0;
    message[13] = 0;
    message[14] = 0x24;
    MI_CpuCopy8(&httpsState->mMessageHash16, &httpsState->mScratchHash16, sizeof(httpsState->mMessageHash16));
    ComputeLabeledMessageDigest16(httpsState, message + 0xf, 0);
    MI_CpuCopy8(&httpsState->mScratchHash16, &httpsState->mMessageHash16, sizeof(httpsState->mScratchHash16));
    MI_CpuCopy8(&httpsState->mMessageHash20, &httpsState->mScratchHash20, sizeof(httpsState->mMessageHash20));
    ComputeLabeledMessageDigest20(httpsState, message + 0x1f, 0);
    MI_CpuCopy8(&httpsState->mScratchHash20, &httpsState->mMessageHash20, sizeof(httpsState->mScratchHash20));
    UpdateMessageHashes(httpsState, message + 0xb, 0x28);
    CPSi_TcpWrite2Raw(message, AppendDigestAndXorSentRecordWithKeyStream(httpsState, message + 6) + 6, 0, 0,
                      connection);
    data_ov004_022f2cbc(message);
}

struct Unkov004_022a50e8 {
    /* 000 */ u8 pad_00[0x30];
    /* 030 */ u8 mUnk_30;
    /* 031 */ u8 pad_31[0x3];
    /* 034 */ u8 mUnk_34;
    /* 035 */ u8 mUnk_35;
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 pad_39[0x3b];
    /* 074 */ u8 mUnk_74[0x3e1];
    /* 455 */ u8 mUnk_455;
};

struct Unkov004_022a7634 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unkov004_022a50e8 *mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u8 pad_1a[0x2];
    /* 1c */ s32 mUnk_1c;
};

struct Unkov004_022a7634Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unkov004_022a7634Y {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ struct Unkov004_022a7634Z mUnk_02;
};

struct Unkov004_022a7634X {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b[0x20];
    /* 2b */ u8 mUnk_2b;
    /* 2c */ struct Unkov004_022a7634Y mUnk_2c;
    /* 32 */ u8 pad_32[0x1a];
    /* 4c */ struct Unkov004_022a7634Y mUnk_4c;
};

void SendOfferRecord(CPSSoc *connection) {
    HttpsState *httpsState = connection->mHttpsState;
    u8 *message;
    u8 *cursor;
    u8 *byteCursor;
    u32 seconds;
    s32 payloadLength;
    u32 offeredIndex;

    message = data_ov004_022f2c90(0x98);
    if (message == NULL) {
        httpsState->mSetupState = 9;
        return;
    }
    cursor = message + 9;
    message[9] = 3;
    cursor[1] = 0;
    seconds = GetRtcSecondsPlusFixedOffset();
    httpsState->mOfferBlock[0] = seconds >> 24;
    httpsState->mOfferBlock[1] = seconds >> 16;
    httpsState->mOfferBlock[2] = seconds >> 8;
    httpsState->mOfferBlock[3] = seconds;
    FillNonzeroRandomBytes(&httpsState->mOfferBlock[4], 0x1c);
    MI_CpuCopy8(httpsState->mOfferBlock, cursor + 2, sizeof(httpsState->mOfferBlock));
    ReuseHttpsEntryByAddress(httpsState, connection->mRemoteIp, connection->mRemotePort);
    if (httpsState->mReusedEntry != 0) {
        cursor[0x22] = 0x20;
        MI_CpuCopy8(httpsState->mDerivedBytes, cursor + 0x23, 0x20);
        cursor += 0x43;
    } else {
        byteCursor = cursor + 0x22;
        cursor += 0x23;
        *byteCursor = 0;
    }
    offeredIndex = 0;
    *cursor = 0;
    byteCursor = cursor + 1;
    cursor += 2;
    *byteCursor = 4;
    for (; offeredIndex < 2; offeredIndex++) {
        *cursor = data_ov004_022b306c.mOfferedValues[offeredIndex] >> 8;
        byteCursor = cursor + 1;
        cursor += 2;
        *byteCursor = data_ov004_022b306c.mOfferedValues[offeredIndex];
    }
    *cursor = 1;
    cursor[1] = 0;
    byteCursor = cursor + 2;
    payloadLength = byteCursor - message - 5;
    message[0] = 0x16;
    message[1] = 3;
    message[2] = 0;
    message[3] = payloadLength >> 8;
    message[4] = payloadLength;
    message[5] = 1;
    message[6] = (payloadLength - 4) >> 16;
    message[7] = (payloadLength - 4) >> 8;
    message[8] = payloadLength - 4;
    CPSi_TcpWrite2Raw(message, payloadLength + 5, 0, 0, connection);
    UpdateMessageHashes(httpsState, message + 5, payloadLength);
    data_ov004_022f2cbc(message);
}

extern const u8 data_ov004_022b00c8[];

void send_client_key_exchange(CPSSoc *connection) {
    HttpsState *httpsState = connection->mHttpsState;
    u16 *result;
    u8 *lowBytePtr;
    u16 *modulus;
    u16 *base;
    s32 digitCount;
    u8 *paddedSecret;
    u8 *record;
    u8 *writePtr;
    s32 digitIndex;
    s32 modulusLength;
    s32 savedPriority;
    u16 *exponent;

    if (httpsState->mDatesSeen != 0) {
        CPSi_TcpWrite2Raw(data_ov004_022b00c8, 7, 0, 0, connection);
    }
    httpsState->mMasterSecret[0] = 3;
    httpsState->mMasterSecret[1] = 0;
    FillNonzeroRandomBytes(&httpsState->mMasterSecret[2], 0x2e);
    modulusLength = httpsState->mFirstValueLength;
    digitCount = (modulusLength * 2) / 2;
    paddedSecret = data_ov004_022f2c90(modulusLength);
    if (paddedSecret == NULL) {
        httpsState->mSetupState = 9;
        return;
    }
    paddedSecret[0] = 0;
    paddedSecret[1] = 2;
    FillNonzeroRandomBytes(paddedSecret + 2, modulusLength - 0x33);
    paddedSecret[modulusLength - 0x31] = 0;
    MI_CpuCopy8(httpsState->mMasterSecret, paddedSecret + modulusLength - 0x30, sizeof(httpsState->mMasterSecret));
    result = data_ov004_022f2c90(digitCount * 8);
    if (result == NULL) {
        data_ov004_022f2cbc(paddedSecret);
        httpsState->mSetupState = 9;
        return;
    }
    base = result + digitCount;
    exponent = base + digitCount;
    modulus = exponent + digitCount;
    CPSi_big_from_char(base, paddedSecret, modulusLength, digitCount);
    CPSi_big_from_char(exponent, httpsState->mSecondValue, httpsState->mSecondValueLength, digitCount);
    CPSi_big_from_char(modulus, httpsState->mFirstValue, modulusLength, digitCount);
    savedPriority = LowerSslThreadPriority();
    CPSi_big_power(result, base, exponent, digitCount, modulus);
    RestoreSslThreadPriority(savedPriority);
    record = data_ov004_022f2c90(modulusLength + 0x49);
    if (record == NULL) {
        data_ov004_022f2cbc(paddedSecret);
        data_ov004_022f2cbc(result);
        httpsState->mSetupState = 9;
        return;
    }
    record[0] = 0x16;
    record[1] = 3;
    record[2] = 0;
    record[3] = (modulusLength + 4) >> 8;
    record[4] = modulusLength + 4;
    record[5] = 0x10;
    record[6] = modulusLength >> 16;
    record[7] = modulusLength >> 8;
    writePtr = record + 9;
    record[8] = modulusLength;
    if (modulusLength & 1) {
        *writePtr++ = result[modulusLength / 2];
    }
    for (digitIndex = modulusLength / 2 - 1; digitIndex >= 0; digitIndex--) {
        *writePtr = result[digitIndex] >> 8;
        lowBytePtr = writePtr + 1;
        writePtr += 2;
        *lowBytePtr = result[digitIndex];
    }
    CPSi_TcpWrite2Raw(record, modulusLength + 9, 0, 0, connection);
    UpdateMessageHashes(httpsState, record + 5, modulusLength + 4);
    data_ov004_022f2cbc(record);
    data_ov004_022f2cbc(result);
    data_ov004_022f2cbc(paddedSecret);
}
