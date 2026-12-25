#include "ov004/code_0228ca8c.h"
#include "ov004/code_0228b48c.h"
#include "code_022746e0.h"
#include "types.h"

BOOL func_ov004_0227467c(const u8 *ip, const u8 *mask);
ApWorkCopy *GetApWorkCopy(void);

BOOL IsJb3ListRecordValid(void) {
    ApWorkCopy *record;
    record = GetApWorkCopy();
    if (record->mEntry.mSsids[0][0] == 0) {
        return 0;
    }
    if (record->mDnsNone == 0) {
        if (DWC_BACKUPlCheckAddress(record->mEntry.mDns) == 0 &&
            DWC_BACKUPlCheckAddress(&record->mEntry.mDns[4]) == 0) {
            return 0;
        }
    }
    if (record->mIpNone == 0) {
        if (DWC_BACKUPlCheckAddress(record->mEntry.mIp) == 0) {
            return 0;
        }
        if (DWC_BACKUPlCheckAddress(record->mEntry.mGateway) == 0) {
            return 0;
        }
        if (func_ov004_0227467c(record->mEntry.mIp, record->mNetmask) == 0) {
            return 0;
        }
    }
    return 1;
}
