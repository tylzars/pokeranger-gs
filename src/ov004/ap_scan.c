#include "code_022ab20c.h"
#include "ov004/ap_scan.h"
#include "types.h"
#include "code_02085794.h"

extern struct ApScan *gApScan;
void func_ov004_0229007c(WirelessMessage *message);
s32 func_02085c18(WirelessMessageCallback callback, ScanExParam *param);

BOOL StartApScan(void) {
    int startResult;
    startResult = func_02085c18(func_ov004_0229007c, &gApScan->mScanParam);
    if (startResult == 2) {
        return 1;
    }
    return 0;
}
