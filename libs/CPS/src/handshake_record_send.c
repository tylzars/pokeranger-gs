#include "https_session_cache.h"
#include "https_record_processing.h"
#include "cpu_byte_fill_copy.h"
#include "message_digest_checks.h"
#include "https_protocol.h"
#include "big_byte_conversion.h"
#include "certificate_authority_and_parsing.h"
#include "big_power.h"
#include "handshake_record_send.h"
#include "tcp_ip_stack.h"
#include "expected_records_read.h"
#include "https_session_upkeep.h"

const u8 gNoCertificateAlert[8] = {SSL_RECORD_ALERT,        SSL_VERSION_MAJOR,        0, 0, 2,
                                   SSL_ALERT_LEVEL_WARNING, SSL_ALERT_NO_CERTIFICATE, 0};

void SendOneByteRecordAndMessageDigests(CPSSoc *connection) {
    HttpsState *httpsState = connection->mHttpsState;
    u8 *message;

    message = CPSiAlloc(0x83);
    if (message == NULL) {
        httpsState->mSetupState = HTTPS_SETUP_FAILED;
        return;
    }
    message[0] = SSL_RECORD_CHANGE_CIPHER_SPEC;
    message[1] = SSL_VERSION_MAJOR;
    message[2] = 0;
    message[3] = 0;
    message[4] = 1;
    message[5] = 1;
    MI_CpuFill8(httpsState->mSendRecordCount, 0, sizeof(httpsState->mSendRecordCount));
    message[6] = SSL_RECORD_HANDSHAKE;
    message[7] = SSL_VERSION_MAJOR;
    message[8] = 0;
    message[9] = 0;
    message[10] = 0x28;
    message[11] = SSL_HANDSHAKE_FINISHED;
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
    CPSiFree(message);
}

void SendOfferRecord(CPSSoc *connection) {
    HttpsState *httpsState = connection->mHttpsState;
    u8 *message;
    u8 *cursor;
    u8 *byteCursor;
    u32 seconds;
    s32 payloadLength;
    u32 offeredIndex;

    message = CPSiAlloc(0x98);
    if (message == NULL) {
        httpsState->mSetupState = HTTPS_SETUP_FAILED;
        return;
    }
    cursor = message + 9;
    message[9] = SSL_VERSION_MAJOR;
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
        MI_CpuCopy8(httpsState->mDerivedBytes, cursor + 0x23, sizeof(gHttpsEntries[0].mSessionId));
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
        *cursor = gSslSettings.mOfferedValues[offeredIndex] >> 8;
        byteCursor = cursor + 1;
        cursor += 2;
        *byteCursor = gSslSettings.mOfferedValues[offeredIndex];
    }
    *cursor = 1;
    cursor[1] = 0;
    byteCursor = cursor + 2;
    payloadLength = byteCursor - message - 5;
    message[0] = SSL_RECORD_HANDSHAKE;
    message[1] = SSL_VERSION_MAJOR;
    message[2] = 0;
    message[3] = payloadLength >> 8;
    message[4] = payloadLength;
    message[5] = SSL_HANDSHAKE_CLIENT_HELLO;
    message[6] = (payloadLength - 4) >> 16;
    message[7] = (payloadLength - 4) >> 8;
    message[8] = payloadLength - 4;
    CPSi_TcpWrite2Raw(message, payloadLength + 5, 0, 0, connection);
    UpdateMessageHashes(httpsState, message + 5, payloadLength);
    CPSiFree(message);
}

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
        CPSi_TcpWrite2Raw(gNoCertificateAlert, 7, 0, 0, connection);
    }
    httpsState->mMasterSecret[0] = SSL_VERSION_MAJOR;
    httpsState->mMasterSecret[1] = 0;
    FillNonzeroRandomBytes(&httpsState->mMasterSecret[2], 0x2e);
    modulusLength = httpsState->mFirstValueLength;
    digitCount = (modulusLength * 2) / 2;
    paddedSecret = CPSiAlloc(modulusLength);
    if (paddedSecret == NULL) {
        httpsState->mSetupState = HTTPS_SETUP_FAILED;
        return;
    }
    paddedSecret[0] = 0;
    paddedSecret[1] = 2;
    FillNonzeroRandomBytes(paddedSecret + 2, modulusLength - 0x33);
    paddedSecret[modulusLength - 0x31] = 0;
    MI_CpuCopy8(httpsState->mMasterSecret, paddedSecret + modulusLength - 0x30, sizeof(httpsState->mMasterSecret));
    result = CPSiAlloc(digitCount * 8);
    if (result == NULL) {
        CPSiFree(paddedSecret);
        httpsState->mSetupState = HTTPS_SETUP_FAILED;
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
    record = CPSiAlloc(modulusLength + 0x49);
    if (record == NULL) {
        CPSiFree(paddedSecret);
        CPSiFree(result);
        httpsState->mSetupState = HTTPS_SETUP_FAILED;
        return;
    }
    record[0] = SSL_RECORD_HANDSHAKE;
    record[1] = SSL_VERSION_MAJOR;
    record[2] = 0;
    record[3] = (modulusLength + 4) >> 8;
    record[4] = modulusLength + 4;
    record[5] = SSL_HANDSHAKE_CLIENT_KEY_EXCHANGE;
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
    CPSiFree(record);
    CPSiFree(result);
    CPSiFree(paddedSecret);
}
