#include "code_02274360.h"
#include "code_020792f0.h"
#include "code_02079d64.h"
#include "code_0208cacc.h"
#include "code_0227470c.h"
#include "code_02273c50.h"

extern u8 gPackedWiFiInfo[32];
u8 *DWCi_BACKUPlConvWifiInfo(const DWCWiFiInfo *a0);

BOOL DWCi_BM_SetWiFiInfo(const DWCWiFiInfo *info, u8 *work) {
    s32 i;
    u32 address;

    address = data_ov004_022ef41c.mUnk_08;
    DWCi_BACKUPlConvWifiInfo(info);
    MATHi_CRC16InitTableRev(work + 0x200, 0xa001);
    for (i = 0; i < 2; i++) {
        if (readNvram(address, 0x100, work) == FALSE) {
            OS_Terminate();
            return FALSE;
        }
        MI_CpuCopy8(gPackedWiFiInfo, work + 0xf0, 0xe);
        *(u16 *) (work + 0xfe) = MATH_CalcCRC16(work + 0x200, work, 0xfe);
        do {
            writeNvram(address, 0x100, work);
        } while (verify(work, address, 0x100, work + 0x100) == FALSE);
        address += 0x100;
    }
    return writeDisable() != FALSE;
}
