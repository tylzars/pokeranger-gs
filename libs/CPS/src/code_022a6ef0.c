#include "code_022a6ef0.h"
#include "tcp_ip_stack.h"
#include "code_02079d64.h"
#include "code_022a6e84.h"
#include "code_022a746c.h"
#include "code_022a8624.h"
#include "code_022a8ee4.h"
#include "processor_interrupt_flags_and_halt.h"

u8 gRandomByteStateMixed;

u8 gRandomByteState[SHA1_DIGEST_SIZE];
u8 *CPSi_TcpReadRaw(u32 *length, CPSSoc *socket);
void ParseOfferMessageWithThreeByteValues(struct HttpsState *a0, u8 *a1);
void CPSi_SocConsumeRaw(u32 length, CPSSoc *socket);
void rcv_client_key_exchange(struct HttpsState *a0, u8 *a1);
void CheckMessageDigestsAndSetState(struct HttpsState *a0, u8 *a1);
void ParseOfferMessage(struct HttpsState *a0, u8 *a1);
void ParseAndCheckItemListMessage(HttpsState *a0, u8 *a1);
void ParseAnswerMessage(HttpsState *a0, u8 *a1);
s32 XorReceivedRecordWithKeyStreamAndCheckDigest(struct HttpsState *a0, u8 *a1);

void UpdateMessageHashes(HttpsState *httpsState, u8 *bytes, s32 byteCount) {
    CPSi_sha1_calc(&httpsState->mMessageHash20, bytes, byteCount);
    CPSi_md5_calc(&httpsState->mMessageHash16, bytes, byteCount);
}

void ProcessHttpsRecord(HttpsState *httpsState, u8 *recordArg) {
    u8 *record = recordArg;
    u8 *body;
    u32 length;
    u8 recordType;
    u8 messageType;
    s32 messageLength;

    if (httpsState->mSetupState == 9) {
        data_ov004_022f2cbc(record);
        return;
    }
    length = ((record[3] << 8) + record[4]) + 5;
    recordType = record[0];
    if (((u8) (httpsState->mSetupState + 0xf9) <= 1 && recordType != 0x15) || (recordType == 0x15 && length > 7)) {
        length = XorReceivedRecordWithKeyStreamAndCheckDigest(httpsState, record);
        if (httpsState->mSetupState == 9) {
            data_ov004_022f2cbc(record);
            return;
        }
    }
    body = record + 5;
    length -= 5;
    switch (recordType) {
        case 0x14:
            if (httpsState->mReceiveDigestBytes == 0) {
                httpsState->mSetupState = 9;
                break;
            }
            MI_CpuFill8(httpsState->mReceiveRecordCount, 0, 8);
            httpsState->mSetupState = 7;
            break;
        case 0x15:
            if (body[0] == 2) {
                httpsState->mSetupState = 9;
            }
            break;
        case 0x16:
            do {
                messageType = body[0];
                messageLength = body[3] + ((body[1] << 16) + (body[2] << 8));
                body += 4;
                switch (messageType) {
                    case 1:
                        if (httpsState->mReceivesOfferRecord != 0 && httpsState->mSetupState == 0) {
                            ParseOfferMessage(httpsState, body);
                        }
                        break;
                    case 0x10:
                        rcv_client_key_exchange(httpsState, body);
                        break;
                    case 2:
                        ParseAnswerMessage(httpsState, body);
                        break;
                    case 0xb:
                        ParseAndCheckItemListMessage(httpsState, body);
                        httpsState->mDatesSeen = 0;
                        break;
                    case 0xd:
                        httpsState->mDatesSeen = 1;
                        break;
                    case 0xe:
                        httpsState->mSetupState = 4;
                        break;
                    case 0x14:
                        CheckMessageDigestsAndSetState(httpsState, body);
                        break;
                    default:
                        httpsState->mSetupState = 9;
                        break;
                }
                UpdateMessageHashes(httpsState, body - 4, messageLength + 4);
                body += messageLength;
                length -= messageLength + 4;
                if (length == 0) {
                    break;
                }
            } while (httpsState->mSetupState != 9);
            break;
        case 0x17:
            httpsState->mReceivedBlock = recordArg;
            httpsState->mReceivedBlockOffset = 5;
            httpsState->mReceivedBlockEnd = length + 5;
            httpsState->mReceivedBlockReady = 1;
            return;
        default:
            httpsState->mSetupState = 9;
            break;
    }
    data_ov004_022f2cbc(record);
}

u8 ReadHttpsRecordAndSetState(CPSSoc *connection) {
    HttpsState *httpsState = connection->mHttpsState;
    u32 length;
    u8 *header;
    u8 *record;

    do {
        header = CPSi_TcpReadRaw(&length, connection);
        if (length == 0) {
            httpsState->mSetupState = 9;
            return httpsState->mSetupState;
        }
    } while (length < 5);
    if (header[0] == 0x80) {
        if (httpsState->mReceivesOfferRecord != 0 && httpsState->mSetupState == 0) {
            length = header[1];
            CPSi_SocConsumeRaw(2, connection);
            record = data_ov004_022f2c90(length);
            if (record == NULL) {
                httpsState->mSetupState = 9;
                return httpsState->mSetupState;
            }
            if (ReadExactReceivedBytes(record, length, connection) == 0 && record[0] == 1) {
                ParseOfferMessageWithThreeByteValues(httpsState, record + 1);
            } else {
                httpsState->mSetupState = 9;
            }
            UpdateMessageHashes(httpsState, record, length);
            data_ov004_022f2cbc(record);
        } else {
            httpsState->mSetupState = 9;
        }
    } else {
        length = ((header[3] << 8) + header[4]) + 5;
        if (length > 0x4805) {
            httpsState->mSetupState = 9;
            return httpsState->mSetupState;
        }
        record = data_ov004_022f2c90(length);
        if (record == NULL) {
            httpsState->mSetupState = 9;
            return httpsState->mSetupState;
        }
        if (ReadExactReceivedBytes(record, length, connection) != 0) {
            data_ov004_022f2cbc(record);
            httpsState->mSetupState = 9;
            return httpsState->mSetupState;
        }
        ProcessHttpsRecord(httpsState, record);
    }
    return httpsState->mSetupState;
}

void FillNonzeroRandomBytes(u8 *a0, s32 a1) {
    u8 b4[20];
    Hash20Context b24;
    u32 b0;
    s32 v5;
    s32 v11;
    u32 v10;
    u8 *v12;
    u8 *v9;
    u32 v8;
    s32 v4;
    u32 v14;

    if (gRandomByteStateMixed == 0) {
        b0 = MATH_Rand32(&data_ov004_022f2ce4, 0);
        MixBytesIntoRandomState(&b0, 4);
    }
    v5 = 0x14;
    v4 = 0;
    while (v4 < a1) {
        if (v5 == 0x14) {
            CPSi_sha1_init(&b24);
            v8 = OS_DisableInterrupts();
            CPSi_sha1_calc(&b24, gRandomByteState, 0x14);
            CPSi_sha1_result_prng(&b24, b4);
            v10 = 1;
            v11 = 0x13;
            v12 = b4 + 0x13;
            v9 = &gRandomByteState[0x13];
            for (; v11 >= 0; v11--) {
                v14 = *v9 + *v12 + v10;
                *v9 = v14;
                v10 = v14 >> 8;
                v12--;
                v9--;
            }
            b0 = v14;
            OS_RestoreInterrupts(v8);
            v5 = 0;
        }
        if (b4[v5] != 0) {
            a0[v4] = b4[v5];
            v4++;
        }
        v5++;
    }
}
