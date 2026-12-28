#include "ov004/essid_packet_steps.h"
#include "ov004/value_records_request.h"
#include "ov004/exp_heap.h"
#include "ov004/essid_wifi_session.h"
#include "ov004/ap_store.h"
#include "code_02079d64.h"
#include "mi_memory.h"
#include "code_020790cc.h"
#include "code_020792f0.h"

const u8 gNintendoDsItemBytes[12] = "NINTENDO-DS";
u8 gValueRecordsRequestSucceeded;
ValueRecordsRequest *gValueRecordsRequest;

void InitValueRecordsRequest(void) {
    ValueRecordsRequestItem item;
    ValueRecordsRequest *request;

    gValueRecordsRequest = AllocZeroedExpHeapBlock(sizeof(ValueRecordsRequest), 4);
    gValueRecordsRequestSucceeded = 0;
    MIi_CpuClear16(0, &item, sizeof(item));
    item.mItemType = ESSID_ITEM_TYPE_DEVICE_NAME;
    item.mItemLength = sizeof(gNintendoDsItemBytes);
    MI_CpuCopy8(gNintendoDsItemBytes, item.mItemBytes, sizeof(gNintendoDsItemBytes));
    gValueRecordsRequest->mWantedRecordMask = VALUE_RECORD_MASK_KEY_SET_FIRST | VALUE_RECORD_MASK_KEY_SET_SECOND;
    request = gValueRecordsRequest;
    request->mItem = item;
    request->mScanRetryLimit = 1;
    gValueRecordsRequest->mScanRetryDelayMs = -1;
    gValueRecordsRequest->mSendAttemptLimit = 1;
    gValueRecordsRequest->mSendAttemptDelayMs = -1;
    gValueRecordsRequest->mReceiveTimeoutMs = -1;
    OS_GetMacAddress(gValueRecordsRequest->mMacAddress);
    if (InitEssidWiFi(EssidAllocExpHeapBlockWrapper, EssidFreeExpHeapBlockWrapper) != 0) {
        OS_Terminate();
    }
}

void ReleaseValueRecordsRequest(int succeeded) {
    ReleaseEssidWiFi();
    if (succeeded != 0 && gValueRecordsRequest->mResultCode == VALUE_RECORDS_RESULT_OK &&
        gValueRecordsRequestSucceeded == 1) {
        WriteApWorkFromAossResult(gValueRecordsRequest->mRecordBytes);
    }
    FreeExpHeapBlockAndClearPointer(&gValueRecordsRequest);
}

u32 RunValueRecordsRequestForStatus(void) {
    u32 resultCode;

    if (RunValueRecordsRequest(gValueRecordsRequest) == 0) {
        gValueRecordsRequestSucceeded = 1;
        return VALUE_RECORDS_STATUS_SUCCEEDED;
    }
    resultCode = gValueRecordsRequest->mResultCode;
    if (resultCode == VALUE_RECORDS_RESULT_NO_ENTRY_FOUND || (u8) (resultCode + 0xfd) <= 2) {
        return VALUE_RECORDS_STATUS_RETRY;
    }
    return VALUE_RECORDS_STATUS_FAILED;
}

void *EssidAllocExpHeapBlockWrapper(u32 size) {
    return AllocZeroedExpHeapBlock(size, 0x20);
}

void EssidFreeExpHeapBlockWrapper(void *block) {
    FreeExpHeapBlock(block);
}
