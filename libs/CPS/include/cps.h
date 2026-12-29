#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"

#ifdef __cplusplus
extern "C" {
#endif

void ParseAndCheckItemListMessage(HttpsState *httpsState, u8 *cursor);
void ParseAnswerMessage(HttpsState *httpsState, u8 *cursor);

u32 IsFirstArgumentThree(int value, int unusedArgument);

s32 ReadHttpsRecordIfBufferedAndGetUnreadByteCount(CPSSoc *connection);

void char_from_long(u8 *bytes, u32 *words, u32 byteCount);

#ifdef __cplusplus
}
#endif

typedef enum HttpsSetupState {
    HTTPS_SETUP_START = 0,
    HTTPS_SETUP_OFFER_RECEIVED = 1,
    HTTPS_SETUP_ANSWER_RECEIVED = 2,
    HTTPS_SETUP_ITEM_LIST_CHECKED = 3,
    HTTPS_SETUP_ANSWER_END_RECEIVED = 4,
    HTTPS_SETUP_KEYS_DERIVED = 5,
    HTTPS_SETUP_DIGESTS_MATCHED = 6,
    HTTPS_SETUP_CIPHER_RECORD_RECEIVED = 7,
    HTTPS_SETUP_COMPLETE = 8,
    HTTPS_SETUP_FAILED = 9,
} HttpsSetupState;

#ifdef __cplusplus
extern "C" {
#endif

u32 ReadRecordsExpectingStates7And6(CPSSoc *connection);

#ifdef __cplusplus
}
#endif

struct CPSSoc;

#ifdef __cplusplus
extern "C" {
#endif
extern const u8 gNoCertificateAlert[];

void SendOneByteRecordAndMessageDigests(struct CPSSoc *connection);
void SendOfferRecord(CPSSoc *connection);
void send_client_key_exchange(CPSSoc *connection);

void long_from_char(u32 *words, const u8 *bytes, u32 byteCount);

void ComputeLabeledDigest16(u8 *digest, u8 *label, HttpsState *httpsState);
void DeriveMasterSecret(HttpsState *httpsState);
void DeriveBytesAndInitKeyStreamStates(HttpsState *httpsState);
void rcv_client_key_exchange(HttpsState *httpsState, u8 *encryptedSecret);

void ComputeLabeledMessageDigest16(HttpsState *httpsState, u8 *digest, u32 fromOtherSide);
void ComputeLabeledMessageDigest20(HttpsState *httpsState, u8 *digest, u32 fromOtherSide);
void CheckMessageDigestsAndSetState(HttpsState *httpsState, u8 *receivedDigests);
void IncrementBigEndianBytes(u8 *bytes);
s32 XorReceivedBytesWithKeyStream(HttpsState *httpsState, u8 *bytes, s32 count);
s32 XorReceivedRecordWithKeyStreamAndCheckDigest(HttpsState *httpsState, u8 *record);
s32 AppendDigestAndXorSentRecordWithKeyStream(HttpsState *httpsState, u8 *record);

void ParseOfferMessageWithThreeByteValues(HttpsState *httpsState, u8 *message);

s32 FindOfferedValueInList(u8 *list, s32 count, s32 width);

void decrypt_premaster_secret(u8 *secret, u8 *encrypted, CPSPrivateKey *privateKey);

void MixBytesIntoRandomState(void *bytes, u32 byteCount);

u32 ReadExactReceivedBytes(u8 *dest, s32 count, CPSSoc *connection);

s32 GetTextLengthUpToDot(const s8 *text);

u64 GetFourDigitTrialDividend(u16 *digits);
u64 GetThreeDigitTrialDivisor(u16 *digits);
u64 GetTwoDigitTrialDivisor(u16 *digits);

s32 CompareTextWithWildcard(s8 *text, s8 *pattern);

#ifdef __cplusplus
}
#endif
