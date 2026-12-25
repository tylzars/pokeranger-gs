#include "ov004/exchange_status_record.h"
#include "ov004/code_0227ce7c.h"
#include "ov004/code_02282364.h"
#include "types.h"

extern ExchangeStatus *gExchangeStatusRecord;
void func_ov004_022908ec(const ExchangeResult *exchangeResult);
void func_020793c0(void);
void FreeExpHeapBlockAndClearPointer(void *storage);
void func_020779a0(u32 msec);
void *func_ov004_022975e8(u32 size, s32 alignment);

void StartExchangeWithStatusRecord(void) {
    gExchangeStatusRecord = func_ov004_022975e8(0xc, -4);
    if (func_ov004_0227cfe4(0xf, 0x40, StoreExchangeStatus, func_ov004_02282364, func_ov004_02282374, 0x800) != 1) {
        func_020793c0();
    }
    func_020779a0(0xa);
}

void StopExchangeWithStatusRecord(void) {
    if (func_ov004_0227d0cc() != 1) {
        func_020793c0();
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
            if (func_ov004_0227d198(&exchangeResult) != 1) {
                func_020793c0();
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
    if (func_ov004_0227d198(&exchangeResult) != 1) {
        func_020793c0();
    }
    func_ov004_022908ec(&exchangeResult);
}

void StoreExchangeStatus(const ExchangeStatus *status) {
    *gExchangeStatusRecord = *status;
}
