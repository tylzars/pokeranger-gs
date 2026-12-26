#include "code_02274360.h"
#include "code_020792f0.h"
#include "code_02079d64.h"
#include "code_0208cacc.h"
#include "code_0227470c.h"
#include "code_02273c50.h"
#include "types.h"
#include "ov004/code_02274d3c_2.h"
#include "code_0227443c.h"
#include "code_02274480.h"
#include "code_022744ac.h"

extern u8 gPackedWiFiInfo[14];
u8 *DWCi_BACKUPlConvWifiInfo(const DWCWiFiInfo *a0);

BOOL DWCi_BM_SetWiFiInfo(const DWCWiFiInfo *info, u8 *work) {
    s32 i;
    u32 address;

    address = data_ov004_022ef41c.mAddress;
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

s32 ReadNvramEntriesOffset(struct NvramPages *pages) {
    if (readNvram(0x20, 0x20, pages) == 0) {
        return 0;
    }
    data_ov004_022ef41c.mAddress = (*(u16 *) pages << 3) - 0x400;
    return 1;
}

BOOL readNvram(u32 address, u32 size, void *buf);

BOOL ReadNvramEntries(void *buffer) {
    return readNvram(data_ov004_022ef41c.mAddress, 0x400, buffer) != FALSE;
}

s32 WriteFlaggedNvramEntries(s32 a0, s32 *a1, s32 a2) {
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = data_ov004_022ef41c.mAddress;
    v2 = a0;
    v3 = 0;
    do {
        if (a1[v3] != 0) {
            do {
                writeNvram(v1, 0x100, v2);
            } while (verify(v2, v1, 0x100, a2) == 0);
        }
        v3++;
        v2 += 0x100;
        v1 += 0x100;
    } while (v3 < 4);
    return writeDisable() != 0;
}

s32 WriteNvramEntriesWithCrc16(struct NvramPages *pages) {
    s32 i;
    u32 v1;
    u8 *p;

    v1 = (data_ov004_022ef41c).mAddress;
    p = (u8 *) pages;
    for (i = 0; i < 4; i++) {
        pages->mPages[i].mCrc = MATH_CalcCRC16(pages->mCrcTable, p, 0xfe);
        do {
            writeNvram(v1, 0x100, p);
        } while (verify(p, v1, 0x100, (u8 *) &pages->mPages[4]) == 0);
        p += 0x100;
        v1 += 0x100;
    }
    return writeDisable() != 0;
}
