#include "ov004/exchange_status_record.h"
#include "ov004/code_022908ec.h"
#include "ov004/code_0228e37c.h"
#include "ov004/code_022902f8.h"
#include "ov004/code_02290810.h"
#include "types.h"
#include "code_02079d64.h"

void func_ov004_022908ec(const ExchangeResult *a0) {
    ApStore *const v1 = gApStore;
    s32 v3;
    s32 v6;

    MI_CpuFill8(&v1->mWorkCopy.mEntry, 0, 0xef);
    MI_CpuCopy8(a0, v1->mWorkCopy.mEntry.mSsids, 0x20);
    switch (a0->mKind) {
        case 1:
            v3 = 5;
            v1->mWorkCopy.mEntry.mWepMode = 1;
            break;
        case 2:
            v3 = 0xd;
            v1->mWorkCopy.mEntry.mWepMode = 2;
            break;
        case 3:
            v3 = 0x10;
            v1->mWorkCopy.mEntry.mWepMode = 3;
            break;
        default:
            v3 = 0;
            v1->mWorkCopy.mEntry.mWepMode = 0;
            break;
    }
    v1->mWorkCopy.mEntry.mWepNotation = 0;
    for (v6 = 0; v6 < 4; v6++) {
        MI_CpuCopy8(a0->mValueBytes[v6], v1->mWorkCopy.mEntry.mWepKeys[v6], v3);
    }
    v1->mWorkCopy.mEntry.mSetType = 2;
    MI_CpuFill8(v1->mWorkCopy.mNetmask, 0, 4);
    v1->mWorkCopy.mIpNone = 1;
    v1->mWorkCopy.mDnsNone = 1;
    WriteApWorkCopy();
}
