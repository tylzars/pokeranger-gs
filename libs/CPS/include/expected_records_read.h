#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"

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
