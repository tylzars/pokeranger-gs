#include "ov004/exchange_status_record.h"
#include "ov004/code_0227ce7c.h"
#include "ov004/code_02282364.h"
#include "types.h"

ExchangeStatus *gExchangeStatusRecord;
void WriteApWorkFromExchangeResult(const ExchangeResult *exchangeResult);
void OS_Terminate(void);
void FreeExpHeapBlockAndClearPointer(void *storage);
void OS_Sleep(u32 msec);
void *AllocZeroedExpHeapBlock(u32 size, s32 alignment);

void StartExchangeWithStatusRecord(void) {
    gExchangeStatusRecord = AllocZeroedExpHeapBlock(0xc, -4);
    if (StartExchange(0xf, 0x40, StoreExchangeStatus, AllocZeroedExpHeapBlockWrapper, FreeExpHeapBlockWrapper, 0x800) !=
        1) {
        OS_Terminate();
    }
    OS_Sleep(0xa);
}

void StopExchangeWithStatusRecord(void) {
    if (StopExchange() != 1) {
        OS_Terminate();
    }
    FreeExpHeapBlockAndClearPointer(&gExchangeStatusRecord);
}

u32 GetExchangeOutcome(void) {
    ExchangeResult exchangeResult;
    switch (gExchangeStatusRecord->mStatus) {
        case EXCHANGE_STATUS_NONE:
        case EXCHANGE_STATUS_STARTED:
        case EXCHANGE_STATUS_ENTRY_FOUND:
        case EXCHANGE_STATUS_SECOND_KEY_RECEIVED:
            return EXCHANGE_OUTCOME_PENDING;
        case EXCHANGE_STATUS_SEARCH_ROUND_DONE:
            return EXCHANGE_OUTCOME_SEARCH_ROUND_DONE;
        case EXCHANGE_STATUS_FIRST_PACKET_ACCEPTED:
            return EXCHANGE_OUTCOME_FIRST_PACKET_ACCEPTED;
        case EXCHANGE_STATUS_SUCCEEDED:
            if (CopyExchangeResult(&exchangeResult) != 1) {
                OS_Terminate();
            }
            if (exchangeResult.mKind >= EXCHANGE_RESULT_KIND_NONE &&
                exchangeResult.mKind <= EXCHANGE_RESULT_KIND_WEP_KEY_16_BYTES && exchangeResult.mItem205Value == 1) {
                return EXCHANGE_OUTCOME_RESULT_USABLE;
            }
            return EXCHANGE_OUTCOME_UNUSABLE_RESULT;
        case EXCHANGE_STATUS_ENDED_WITHOUT_RESULT:
            return EXCHANGE_OUTCOME_ENDED_WITHOUT_RESULT;
    }
}

void StoreExchangeResultForAp(void) {
    ExchangeResult exchangeResult;
    if (CopyExchangeResult(&exchangeResult) != 1) {
        OS_Terminate();
    }
    WriteApWorkFromExchangeResult(&exchangeResult);
}

void StoreExchangeStatus(const ExchangeStatus *status) {
    *gExchangeStatusRecord = *status;
}
