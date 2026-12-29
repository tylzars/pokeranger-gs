#include "https_record_processing.h"
#include "tcp_ip_stack.h"
#include "cpu_byte_fill_copy.h"
#include "received_bytes_read.h"
#include "random_state_mix.h"
#include "md5_calls_and_schedule_word.h"
#include "sha1_rc4_and_big_add_subtract.h"
#include "processor_interrupt_flags_and_halt.h"
#include "answer_message_parse.h"
#include "offer_message_three_byte_parse.h"
#include "https_handshake.h"
#include "master_secret_derivation.h"
#include "message_digest_checks.h"
#include "expected_records_read.h"

u8 gRandomByteState[SHA1_DIGEST_SIZE];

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

    if (httpsState->mSetupState == HTTPS_SETUP_FAILED) {
        CPSiFree(record);
        return;
    }
    length = ((record[3] << 8) + record[4]) + 5;
    recordType = record[0];
    if (((u8) (httpsState->mSetupState + 0xf9) <= 1 && recordType != SSL_RECORD_ALERT) ||
        (recordType == SSL_RECORD_ALERT && length > 7)) {
        length = XorReceivedRecordWithKeyStreamAndCheckDigest(httpsState, record);
        if (httpsState->mSetupState == HTTPS_SETUP_FAILED) {
            CPSiFree(record);
            return;
        }
    }
    body = record + 5;
    length -= 5;
    switch (recordType) {
        case SSL_RECORD_CHANGE_CIPHER_SPEC:
            if (httpsState->mReceiveDigestBytes == 0) {
                httpsState->mSetupState = HTTPS_SETUP_FAILED;
                break;
            }
            MI_CpuFill8(httpsState->mReceiveRecordCount, 0, 8);
            httpsState->mSetupState = HTTPS_SETUP_CIPHER_RECORD_RECEIVED;
            break;
        case SSL_RECORD_ALERT:
            if (body[0] == SSL_ALERT_LEVEL_FATAL) {
                httpsState->mSetupState = HTTPS_SETUP_FAILED;
            }
            break;
        case SSL_RECORD_HANDSHAKE:
            do {
                messageType = body[0];
                messageLength = body[3] + ((body[1] << 16) + (body[2] << 8));
                body += 4;
                switch (messageType) {
                    case SSL_HANDSHAKE_CLIENT_HELLO:
                        if (httpsState->mReceivesOfferRecord != 0 && httpsState->mSetupState == HTTPS_SETUP_START) {
                            ParseOfferMessage(httpsState, body);
                        }
                        break;
                    case SSL_HANDSHAKE_CLIENT_KEY_EXCHANGE:
                        rcv_client_key_exchange(httpsState, body);
                        break;
                    case SSL_HANDSHAKE_SERVER_HELLO:
                        ParseAnswerMessage(httpsState, body);
                        break;
                    case SSL_HANDSHAKE_CERTIFICATE:
                        ParseAndCheckItemListMessage(httpsState, body);
                        httpsState->mDatesSeen = 0;
                        break;
                    case SSL_HANDSHAKE_CERTIFICATE_REQUEST:
                        httpsState->mDatesSeen = 1;
                        break;
                    case SSL_HANDSHAKE_SERVER_HELLO_DONE:
                        httpsState->mSetupState = HTTPS_SETUP_ANSWER_END_RECEIVED;
                        break;
                    case SSL_HANDSHAKE_FINISHED:
                        CheckMessageDigestsAndSetState(httpsState, body);
                        break;
                    default:
                        httpsState->mSetupState = HTTPS_SETUP_FAILED;
                        break;
                }
                UpdateMessageHashes(httpsState, body - 4, messageLength + 4);
                body += messageLength;
                length -= messageLength + 4;
                if (length == 0) {
                    break;
                }
            } while (httpsState->mSetupState != HTTPS_SETUP_FAILED);
            break;
        case SSL_RECORD_APPLICATION_DATA:
            httpsState->mReceivedBlock = recordArg;
            httpsState->mReceivedBlockOffset = 5;
            httpsState->mReceivedBlockEnd = length + 5;
            httpsState->mReceivedBlockReady = 1;
            return;
        default:
            httpsState->mSetupState = HTTPS_SETUP_FAILED;
            break;
    }
    CPSiFree(record);
}

u8 ReadHttpsRecordAndSetState(CPSSoc *connection) {
    HttpsState *httpsState = connection->mHttpsState;
    u32 length;
    u8 *header;
    u8 *record;

    do {
        header = CPSi_TcpReadRaw(&length, connection);
        if (length == 0) {
            httpsState->mSetupState = HTTPS_SETUP_FAILED;
            return httpsState->mSetupState;
        }
    } while (length < 5);
    if (header[0] == SSL_THREE_BYTE_OFFER_HEADER) {
        if (httpsState->mReceivesOfferRecord != 0 && httpsState->mSetupState == HTTPS_SETUP_START) {
            length = header[1];
            CPSi_SocConsumeRaw(2, connection);
            record = CPSiAlloc(length);
            if (record == NULL) {
                httpsState->mSetupState = HTTPS_SETUP_FAILED;
                return httpsState->mSetupState;
            }
            if (ReadExactReceivedBytes(record, length, connection) == 0 && record[0] == SSL_HANDSHAKE_CLIENT_HELLO) {
                ParseOfferMessageWithThreeByteValues(httpsState, record + 1);
            } else {
                httpsState->mSetupState = HTTPS_SETUP_FAILED;
            }
            UpdateMessageHashes(httpsState, record, length);
            CPSiFree(record);
        } else {
            httpsState->mSetupState = HTTPS_SETUP_FAILED;
        }
    } else {
        length = ((header[3] << 8) + header[4]) + 5;
        if (length > 0x4805) {
            httpsState->mSetupState = HTTPS_SETUP_FAILED;
            return httpsState->mSetupState;
        }
        record = CPSiAlloc(length);
        if (record == NULL) {
            httpsState->mSetupState = HTTPS_SETUP_FAILED;
            return httpsState->mSetupState;
        }
        if (ReadExactReceivedBytes(record, length, connection) != 0) {
            CPSiFree(record);
            httpsState->mSetupState = HTTPS_SETUP_FAILED;
            return httpsState->mSetupState;
        }
        ProcessHttpsRecord(httpsState, record);
    }
    return httpsState->mSetupState;
}

void FillNonzeroRandomBytes(u8 *out, s32 count) {
    u8 digest[20];
    Hash20Context hashState;
    u32 randomWord;
    s32 digestIndex;
    s32 byteIndex;
    u32 carry;
    u8 *digestCursor;
    u8 *stateCursor;
    u32 interruptState;
    s32 outputCount;
    u32 sum;

    if (gRandomByteStateMixed == 0) {
        randomWord = MATH_Rand32(&CPSiRand32ctx, 0);
        MixBytesIntoRandomState(&randomWord, 4);
    }
    digestIndex = 0x14;
    outputCount = 0;
    while (outputCount < count) {
        if (digestIndex == 0x14) {
            CPSi_sha1_init(&hashState);
            interruptState = OS_DisableInterrupts();
            CPSi_sha1_calc(&hashState, gRandomByteState, 0x14);
            CPSi_sha1_result_prng(&hashState, digest);
            carry = 1;
            byteIndex = 0x13;
            digestCursor = digest + 0x13;
            stateCursor = &gRandomByteState[0x13];
            for (; byteIndex >= 0; byteIndex--) {
                sum = *stateCursor + *digestCursor + carry;
                *stateCursor = sum;
                carry = sum >> 8;
                digestCursor--;
                stateCursor--;
            }
            randomWord = sum;
            OS_RestoreInterrupts(interruptState);
            digestIndex = 0;
        }
        if (digest[digestIndex] != 0) {
            out[outputCount] = digest[digestIndex];
            outputCount++;
        }
        digestIndex++;
    }
}
