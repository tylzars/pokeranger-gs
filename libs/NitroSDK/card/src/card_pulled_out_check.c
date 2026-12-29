#include "card_pulled_out_check.h"
#include "card_request_thread_and_cache.h"

BOOL CARD_IsPulledOut(void) {
    return gCardPullout.pulledOut;
}
