#include "ov004/simple_start_status_record.h"
#include "ov004/simple_start_protocol.h"
#include "ov004/exp_heap_wrappers.h"
#include "ov004/ap_store.h"
#include "ov004/exp_heap.h"
#include "thread_timed_sleep.h"
#include "low_entropy_data_and_halt.h"

SimpleStartStatus *gSimpleStartStatusRecord;

void StartSimpleStartWithStatusRecord(void) {
    gSimpleStartStatusRecord = AllocZeroedExpHeapBlock(sizeof(*gSimpleStartStatusRecord), -4);
    if (StartSimpleStart(0xf, 0x40, StoreSimpleStartStatus, AllocZeroedExpHeapBlockWrapper, FreeExpHeapBlockWrapper,
                         0x800) != 1) {
        OS_Terminate();
    }
    OS_Sleep(0xa);
}

void StopSimpleStartWithStatusRecord(void) {
    if (StopSimpleStart() != 1) {
        OS_Terminate();
    }
    FreeExpHeapBlockAndClearPointer(&gSimpleStartStatusRecord);
}

u32 GetSimpleStartOutcome(void) {
    SimpleStartResult simpleStartResult;
    switch (gSimpleStartStatusRecord->mStatus) {
        case SIMPLE_START_STATUS_NONE:
        case SIMPLE_START_STATUS_STARTED:
        case SIMPLE_START_STATUS_ENTRY_FOUND:
        case SIMPLE_START_STATUS_SECOND_KEY_RECEIVED:
            return SIMPLE_START_OUTCOME_PENDING;
        case SIMPLE_START_STATUS_SEARCH_ROUND_DONE:
            return SIMPLE_START_OUTCOME_SEARCH_ROUND_DONE;
        case SIMPLE_START_STATUS_FIRST_PACKET_ACCEPTED:
            return SIMPLE_START_OUTCOME_FIRST_PACKET_ACCEPTED;
        case SIMPLE_START_STATUS_SUCCEEDED:
            if (CopySimpleStartResult(&simpleStartResult) != 1) {
                OS_Terminate();
            }
            if (simpleStartResult.mKind >= SIMPLE_START_RESULT_KIND_NONE &&
                simpleStartResult.mKind <= SIMPLE_START_RESULT_KIND_WEP_KEY_16_BYTES &&
                simpleStartResult.mItem205Value == 1) {
                return SIMPLE_START_OUTCOME_RESULT_USABLE;
            }
            return SIMPLE_START_OUTCOME_UNUSABLE_RESULT;
        case SIMPLE_START_STATUS_ENDED_WITHOUT_RESULT:
            return SIMPLE_START_OUTCOME_ENDED_WITHOUT_RESULT;
    }
}

void StoreSimpleStartResultForAp(void) {
    SimpleStartResult simpleStartResult;
    if (CopySimpleStartResult(&simpleStartResult) != 1) {
        OS_Terminate();
    }
    WriteApWorkFromSimpleStartResult(&simpleStartResult);
}

void StoreSimpleStartStatus(const SimpleStartStatus *status) {
    *gSimpleStartStatusRecord = *status;
}
