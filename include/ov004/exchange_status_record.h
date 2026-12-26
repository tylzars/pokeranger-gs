#pragma once

#include "types.h"

// Values of ExchangeStatus.mStatus (the value of gExchangeStatus when the status was copied); 1 to 5 are the running
// steps.
enum {
    EXCHANGE_STATUS_NONE,
    EXCHANGE_STATUS_STARTED,
    EXCHANGE_STATUS_SEARCH_ROUND_DONE,
    EXCHANGE_STATUS_ENTRY_FOUND,
    EXCHANGE_STATUS_FIRST_PACKET_ACCEPTED,
    EXCHANGE_STATUS_SECOND_KEY_RECEIVED,
    EXCHANGE_STATUS_SUCCEEDED,
    EXCHANGE_STATUS_ENDED_WITHOUT_RESULT,
};

#define EXCHANGE_OUTCOME_PENDING 0

#define EXCHANGE_OUTCOME_SEARCH_ROUND_DONE 1

#define EXCHANGE_OUTCOME_FIRST_PACKET_ACCEPTED 2

#define EXCHANGE_OUTCOME_RESULT_USABLE 3

#define EXCHANGE_OUTCOME_ENDED_WITHOUT_RESULT 4

#define EXCHANGE_OUTCOME_UNUSABLE_RESULT 5

// One exchange status: the status code, the milliseconds left before the timeout (0xffffffff when none is set) and the
// result code.
typedef struct ExchangeStatus {
    /* 00 */ u32 mStatus;
    /* 04 */ u32 mTimeoutMillisecondsRemaining;
    /* 08 */ u32 mResultCode;
} ExchangeStatus;

#ifdef __cplusplus
extern "C" {
#endif

typedef void (*ExchangeStatusCallback)(const ExchangeStatus *status);

typedef void *(*ExchangeAllocFunc)(u32 size);

typedef void (*ExchangeFreeFunc)(void *block);

#ifdef __cplusplus
}
#endif

// Sixteen words handled as one value.
typedef struct Words16 {
    /* 0 */ u32 mWords[16];
} Words16;

enum {
    EXCHANGE_RESULT_KIND_NONE,
    EXCHANGE_RESULT_KIND_WEP_KEY_5_BYTES,
    EXCHANGE_RESULT_KIND_WEP_KEY_13_BYTES,
    EXCHANGE_RESULT_KIND_WEP_KEY_16_BYTES,
    EXCHANGE_RESULT_KIND_WORDS_A,
    EXCHANGE_RESULT_KIND_WORDS_B,
};

// A result of the exchange: its text, kind, item 205 value, four value byte arrays and the item 20a words.
typedef struct ExchangeResult {
    /* 00 */ char mText[0x20];
    /* 20 */ s32 mKind;
    /* 24 */ s32 mItem205Value;
    /* 28 */ u8 mValueBytes[4][0x20];
    /* a8 */ Words16 mItem20aWords;
} ExchangeResult;

#ifdef __cplusplus
extern "C" {
#endif

void StartExchangeWithStatusRecord(void);
void StopExchangeWithStatusRecord(void);
u32 GetExchangeOutcome(void);
void StoreExchangeResultForAp(void);
void StoreExchangeStatus(const ExchangeStatus *status);

#ifdef __cplusplus
}
#endif
