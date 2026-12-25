#include "ov004/code_0228ca8c.h"
#include "ov004/code_0228e37c.h"
#include "ov004/code_02290810.h"
#include "code_022745c8.h"
#include "types.h"
#include "code_02079d64.h"

extern struct ApStore *gApStore;
void WriteApEntryToNvram(s32 entryIndex);

void WriteApWorkCopy(void) {
    ApWorkCopy *workCopy = &gApStore->mWorkCopy;
    ApEntry *entry = &gApStore->mPages[workCopy->mEntryIndex].mEntry;
    *entry = workCopy->mEntry;
    if (workCopy->mIpNone != 0) {
        MI_CpuFill8(entry->mIp, 0, 4);
        MI_CpuFill8(entry->mGateway, 0, 4);
        entry->mNetmaskCidr = 0;
    } else {
        MI_CpuCopy8(workCopy->mEntry.mIp, entry->mIp, 4);
        MI_CpuCopy8(workCopy->mEntry.mGateway, entry->mGateway, 4);
        entry->mNetmaskCidr = DWCi_BACKUPlConvMaskCidr(workCopy->mNetmask);
    }
    if (workCopy->mDnsNone != 0) {
        MI_CpuFill8(entry->mDns, 0, 8);
    } else {
        MI_CpuCopy8(workCopy->mEntry.mDns, entry->mDns, 8);
    }
    WriteApEntryToNvram(workCopy->mEntryIndex);
}
