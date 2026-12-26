#include "ov004/ap_scan.h"
#include "code_02085854.h"
#include "ov004/code_0228fe50.h"
#include "code_020854c0.h"
#include "ov004/code_0228ff84.h"
#include "ov004/exp_heap.h"
#include "types.h"
#include "mi_memory.h"
#include "code_02085048.h"
#include "code_02085380.h"

const struct Unkov004_022afd5c data_ov004_022afd5c = {
    {0, 0x3fff0400, 0xffff0000, 0xffffffff, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0}};

ApScan *gApScan;

void ReleaseApScan(void) {
    if (gApScan != NULL) {
        while (WM_GetAllowedChannel() != 0x8000) {
        }
        FreeExpHeapBlockAndClearPointer(&gApScan);
    }
}

s32 func_ov004_0228fe84(void) {
    MIi_CpuClear16(0, gApScan->mEntries, 0x348);
    if (func_02085854(gApScan, (s32(*)(...)) func_ov004_0229007c, 3) != 2) {
        return 0;
    }
    do {
        WM_ReadStatus(&gApScan->mStatus);
    } while (gApScan->mStatus.mUnk_000 != 2);
    *(struct Unkov004_022afd5c *) ((u8 *) gApScan + 0x1648) = data_ov004_022afd5c;
    gApScan->mScanParam.mScanBuf = gApScan->mScanBuf;
    gApScan->mScanParam.mMaxChannelTime = WM_GetDispersionScanPeriod();
    return StartApScan() != 0;
}
