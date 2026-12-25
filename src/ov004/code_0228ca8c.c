#include "ov004/code_0228ca8c.h"
#include "types.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_0228c6c0.h"

BOOL func_ov004_0228ff84(void);
ApWorkCopy *GetApWorkCopy(void);
void func_ov004_02296e60(u32 index);
void ReleaseAnimatedIcon(void);
void ClearDispcntBits(int screen, u32 bits);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_0228d8e4(void);
void func_ov004_02281b6c(u32 first, u32 second);
void ReleaseApScan(void);
BOOL HideSubScreenMessage(void);
void func_ov004_02285ce0(void);
void func_ov004_02281ba8(u32 third, u32 fourth);
BOOL func_ov004_0227d510(void);
void CopyApEntryToWorkCopy(s32 entryIndex);

void UpdateApScanRelease(void) {
    int result;
    result = IsBlendBrightnessFadeSlotBusy(1);
    if (((result == 0) && (result = IsBlendBrightnessFadeSlotBusy(0), result == 0)) &&
        (result = func_ov004_0227d510(), result != 0)) {
        do {
            result = func_ov004_0228ff84();
        } while (result == 0);
        ReleaseAnimatedIcon();
        func_ov004_02296e60(0);
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
        ClearDispcntBits(0, 0x15);
        if (gApScanKind.mUnk_00 != 1) {
            ReleaseApScan();
            CopyApEntryToWorkCopy(GetApWorkCopy()->mEntryIndex);
            func_ov004_02281b6c(2, 1);
            func_ov004_02281b5c(func_ov004_0228d8e4);
            return;
        }
        func_ov004_02281b6c(0, 1);
        func_ov004_02281ba8(0, 0);
        func_ov004_02281b5c(func_ov004_02285ce0);
    }
}
