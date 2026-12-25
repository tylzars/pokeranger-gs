#include "ov004/code_0228ca8c.h"
#include "ov004/code_0228e37c.h"
#include "ov004/code_02290a00.h"
#include "types.h"
#include "code_02079d64.h"

extern ApStore *gApStore;
void WriteApWorkCopy(void);

void WriteApWorkFromAossResult(const u8 *response) {
    ApWorkCopy *work = &gApStore->mWorkCopy;

    MI_CpuFill8(work, 0, 239);
    MI_CpuCopy8(response, work->mEntry.mWep2Keys[0], 5);
    MI_CpuCopy8(response + 6, work->mEntry.mWep2Keys[1], 5);
    MI_CpuCopy8(response + 12, work->mEntry.mWep2Keys[2], 5);
    MI_CpuCopy8(response + 18, work->mEntry.mWep2Keys[3], 5);
    MI_CpuCopy8(response + 24, work->mEntry.mSsids[1], 32);
    MI_CpuCopy8(response + 57, work->mEntry.mWepKeys[0], 13);
    MI_CpuCopy8(response + 71, work->mEntry.mWepKeys[1], 13);
    MI_CpuCopy8(response + 85, work->mEntry.mWepKeys[2], 13);
    MI_CpuCopy8(response + 99, work->mEntry.mWepKeys[3], 13);
    response += 113;
    MI_CpuCopy8(response, work->mEntry.mSsids[0], 32);
    work->mEntry.mWepMode = 2;
    work->mEntry.mWepNotation = 0;
    work->mEntry.mSetType = 1;
    MI_CpuFill8(work->mNetmask, 0, 4);
    work->mIpNone = 1;
    work->mDnsNone = 1;
    WriteApWorkCopy();
}
