#include "ov004/code_02276b78.h"
#include "ov004/code_02276b58.h"
#include "ov004/code_02276c68.h"
#include "ov004/code_02277680.h"
#include "ov004/code_02278204.h"
#include "ov004/code_02278da4.h"
#include "types.h"

#pragma thumb on

static inline s32 func_ov004_02276b78_inline(struct ValueRecordsRequest *a0) {
    if (!(a0->mScanRetryLimit != 0 && a0->mScanRetryLimit >= -1 && a0->mScanRetryDelayMs >= -1 &&
          a0->mSendAttemptLimit != 0 && a0->mSendAttemptLimit >= -1 && a0->mSendAttemptDelayMs >= -1 &&
          a0->mReceiveTimeoutMs >= -1 && a0->mItem.mItemLength != 0 && a0->mItem.mItemLength <= 0x100 &&
          a0->mItem.mItemBytes[a0->mItem.mItemLength - 1] == 0)) {
        return -1;
    }
    return 0;
}

s32 func_ov004_02276b78(struct ValueRecordsRequest *a0) {
    s32 v2;
    s32 v6;
    s32 v7;

    v2 = func_ov004_02276b78_inline(a0);
    if (data_ov004_022f0260.mUnk_00 == 0 || data_ov004_022f026c == 0) {
        v2 = -1;
    }
    if (v2 == -1) {
        a0->mResultCode = 0xf;
        func_ov004_02277698();
        return -1;
    }
    data_ov004_022ef480.mUnk_14 = (struct Unkov004_022786e4 *) func_ov004_02276b58(0x5f8);
    if (data_ov004_022ef480.mUnk_14 == 0) {
        a0->mResultCode = 0xf;
        func_ov004_02277698();
        return -1;
    }
    func_ov004_02277a40(-1);
    v6 = func_ov004_02276c68(a0);
    func_ov004_02276b68(data_ov004_022ef480.mUnk_14);
    func_ov004_02277698();
    v7 = data_ov004_022b17bc.mUnk_00;
    if (v7 != -1) {
        func_ov004_02278c84(v7);
    }
    return v6;
}

#pragma thumb off
