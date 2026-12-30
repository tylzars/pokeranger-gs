#include "Utility/aoss.h"
#include "Utility/exp_heap.h"
#include "Utility/essid.h"
#include "Utility/ap.h"
#include "cpu.h"
#include "mi.h"
#include "os.h"

const u8 gNintendoDsItemBytes[12] = "NINTENDO-DS";
u8 gAossRequestSucceeded;
AossRequest *gAossRequest;

void InitAossRequest(void) {
    AossRequestItem item;
    AossRequest *request;

    gAossRequest = AllocZeroedExpHeapBlock(sizeof(AossRequest), 4);
    gAossRequestSucceeded = 0;
    MIi_CpuClear16(0, &item, sizeof(item));
    item.mItemType = ESSID_ITEM_TYPE_DEVICE_NAME;
    item.mItemLength = sizeof(gNintendoDsItemBytes);
    MI_CpuCopy8(gNintendoDsItemBytes, item.mItemBytes, sizeof(gNintendoDsItemBytes));
    gAossRequest->mWantedRecordMask = AOSS_RECORD_MASK_KEY_SET_FIRST | AOSS_RECORD_MASK_KEY_SET_SECOND;
    request = gAossRequest;
    request->mItem = item;
    request->mScanRetryLimit = 1;
    gAossRequest->mScanRetryDelayMs = -1;
    gAossRequest->mSendAttemptLimit = 1;
    gAossRequest->mSendAttemptDelayMs = -1;
    gAossRequest->mReceiveTimeoutMs = -1;
    OS_GetMacAddress(gAossRequest->mMacAddress);
    if (InitEssidWiFi(EssidAllocExpHeapBlockWrapper, EssidFreeExpHeapBlockWrapper) != 0) {
        OS_Terminate();
    }
}

void ReleaseAossRequest(int succeeded) {
    ReleaseEssidWiFi();
    if (succeeded != 0 && gAossRequest->mResultCode == AOSS_RESULT_OK && gAossRequestSucceeded == 1) {
        WriteApWorkFromAossResult(gAossRequest->mRecordBytes);
    }
    FreeExpHeapBlockAndClearPointer(&gAossRequest);
}

u32 RunAossRequestForStatus(void) {
    u32 resultCode;

    if (RunAossRequest(gAossRequest) == 0) {
        gAossRequestSucceeded = 1;
        return AOSS_STATUS_SUCCEEDED;
    }
    resultCode = gAossRequest->mResultCode;
    if (resultCode == AOSS_RESULT_NO_ENTRY_FOUND || (u8) (resultCode + 0xfd) <= 2) {
        return AOSS_STATUS_RETRY;
    }
    return AOSS_STATUS_FAILED;
}

void *EssidAllocExpHeapBlockWrapper(u32 size) {
    return AllocZeroedExpHeapBlock(size, 0x20);
}

void EssidFreeExpHeapBlockWrapper(void *block) {
    FreeExpHeapBlock(block);
}
