#include "ov004/code_02276b78.h"
#include "ov004/code_02276b58.h"
#include "ov004/code_02276c68.h"
#include "ov004/code_02277680.h"
#include "ov004/code_02278204.h"
#include "ov004/code_02278da4.h"
#include "types.h"

#pragma thumb on

static inline s32 RunValueRecordsRequest_inline(struct ValueRecordsRequest *a0) {
    if (!(a0->mScanRetryLimit != 0 && a0->mScanRetryLimit >= -1 && a0->mScanRetryDelayMs >= -1 &&
          a0->mSendAttemptLimit != 0 && a0->mSendAttemptLimit >= -1 && a0->mSendAttemptDelayMs >= -1 &&
          a0->mReceiveTimeoutMs >= -1 && a0->mItem.mItemLength != 0 && a0->mItem.mItemLength <= 0x100 &&
          a0->mItem.mItemBytes[a0->mItem.mItemLength - 1] == 0)) {
        return -1;
    }
    return 0;
}

s32 RunValueRecordsRequest(struct ValueRecordsRequest *a0) {
    s32 v2;
    s32 v6;
    s32 v7;

    v2 = RunValueRecordsRequest_inline(a0);
    if (gEssidAllocFunction.mUnk_00 == 0 || gEssidFreeFunction == 0) {
        v2 = -1;
    }
    if (v2 == -1) {
        a0->mResultCode = 0xf;
        ReleaseEssidEntryLists();
        return -1;
    }
    gUseKeyStream.mUnk_14 = (struct Unkov004_022786e4 *) CallEssidAllocFunction(0x5f8);
    if (gUseKeyStream.mUnk_14 == 0) {
        a0->mResultCode = 0xf;
        ReleaseEssidEntryLists();
        return -1;
    }
    ReportStateChange(-1);
    v6 = RunValueRecordsRequestSteps(a0);
    CallEssidFreeFunction(gUseKeyStream.mUnk_14);
    ReleaseEssidEntryLists();
    v7 = gSocketDescriptor.mUnk_00;
    if (v7 != -1) {
        CloseSocket(v7);
    }
    return v6;
}

#pragma thumb off
