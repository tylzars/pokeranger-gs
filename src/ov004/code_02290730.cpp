#include "ov004/code_02290730.h"
#include "ov004/code_0228ca8c.h"
#include "ov004/code_0228e37c.h"
#include "ov004/code_022902f8.h"
#include "code_02274624.h"
#include "types.h"
#include "code_0208e2f0.h"

const u8 data_ov004_022afda0[4] = {0, 0, 0, 0};

void CopyApEntryToWorkCopy(s32 a0) {
    ApStore *v1 = gApStore;
    ApEntry *v2 = &v1->mPages[a0].mEntry;

    *(struct Unkov004_02290730 *) &v1->mWorkCopy.mEntry = *(struct Unkov004_02290730 *) v2;
    v1->mWorkCopy.mEntryIndex = a0;
    if (memcmp(v2->mIp, data_ov004_022afda0, 4)) {
        gApStore->mWorkCopy.mIpNone = 0;
    } else {
        gApStore->mWorkCopy.mIpNone = 1;
    }
    if (memcmp(v2->mDns, data_ov004_022afda0, 4) || memcmp(v2->mDns + 4, data_ov004_022afda0, 4)) {
        gApStore->mWorkCopy.mDnsNone = 0;
    } else {
        gApStore->mWorkCopy.mDnsNone = 1;
    }
    func_ov004_02274624(v2->mNetmaskCidr, gApStore->mWorkCopy.mNetmask);
}
