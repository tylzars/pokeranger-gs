#pragma once

#include "System/types.h"

// Values of SimpleStartStatus.mStatus (the value of gSimpleStartStatus when the status was copied); 1 to 5 are the
// running steps.
enum {
    SIMPLE_START_STATUS_NONE,
    SIMPLE_START_STATUS_STARTED,
    SIMPLE_START_STATUS_SEARCH_ROUND_DONE,
    SIMPLE_START_STATUS_ENTRY_FOUND,
    SIMPLE_START_STATUS_FIRST_PACKET_ACCEPTED,
    SIMPLE_START_STATUS_SECOND_KEY_RECEIVED,
    SIMPLE_START_STATUS_SUCCEEDED,
    SIMPLE_START_STATUS_ENDED_WITHOUT_RESULT,
};

#define SIMPLE_START_OUTCOME_PENDING 0

#define SIMPLE_START_OUTCOME_SEARCH_ROUND_DONE 1

#define SIMPLE_START_OUTCOME_FIRST_PACKET_ACCEPTED 2

#define SIMPLE_START_OUTCOME_RESULT_USABLE 3

#define SIMPLE_START_OUTCOME_ENDED_WITHOUT_RESULT 4

#define SIMPLE_START_OUTCOME_UNUSABLE_RESULT 5

// One Simple Start status: the status code, the milliseconds left before the timeout (0xffffffff when none is set) and
// the result code.
typedef struct SimpleStartStatus {
    /* 00 */ u32 mStatus;
    /* 04 */ u32 mTimeoutMillisecondsRemaining;
    /* 08 */ u32 mResultCode;
} SimpleStartStatus;

typedef void (*SimpleStartStatusCallback)(const SimpleStartStatus *status);

typedef void *(*SimpleStartAllocFunc)(u32 size);

typedef void (*SimpleStartFreeFunc)(void *block);

// Sixteen words handled as one value.
typedef struct Words16 {
    /* 0 */ u32 mWords[16];
} Words16;

enum {
    SIMPLE_START_RESULT_KIND_NONE,
    SIMPLE_START_RESULT_KIND_WEP_KEY_5_BYTES,
    SIMPLE_START_RESULT_KIND_WEP_KEY_13_BYTES,
    SIMPLE_START_RESULT_KIND_WEP_KEY_16_BYTES,
    SIMPLE_START_RESULT_KIND_WORDS_A,
    SIMPLE_START_RESULT_KIND_WORDS_B,
};

// A result of Simple Start: its text, kind, item 205 value, four value byte arrays and the item 20a words.
typedef struct SimpleStartResult {
    /* 00 */ char mText[0x20];
    /* 20 */ s32 mKind;
    /* 24 */ s32 mItem205Value;
    /* 28 */ u8 mValueBytes[4][0x20];
    /* a8 */ Words16 mItem20aWords;
} SimpleStartResult;

#ifdef __cplusplus
extern "C" {
#endif

void StartSimpleStartWithStatusRecord(void);
void StopSimpleStartWithStatusRecord(void);
u32 GetSimpleStartOutcome(void);
void StoreSimpleStartResultForAp(void);
void StoreSimpleStartStatus(const SimpleStartStatus *status);

#ifdef __cplusplus
}
#endif
