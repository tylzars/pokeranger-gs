#include "wifi_info_set_and_nvram_entries.h"
#include "low_entropy_data_and_halt.h"
#include "cpu_byte_fill_copy.h"
#include "crc16_and_bit_count.h"
#include "nvram_access_and_backup_init.h"
#include "service_locator_response.h"
#include "ov004/nvram_callback_and_pages.h"
#include "packed_wifi_info_write.h"
#include "ov004/packed_wifi_info.h"

BOOL DWCi_BM_SetWiFiInfo(const DWCWiFiInfo *info, u8 *work) {
    s32 i;
    u32 address;

    address = gNvramState.mAddress;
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
    gNvramState.mAddress = (*(u16 *) pages << 3) - 0x400;
    return 1;
}

BOOL ReadNvramEntries(void *buffer) {
    return readNvram(gNvramState.mAddress, 0x400, buffer) != FALSE;
}

s32 WriteFlaggedNvramEntries(s32 data, s32 *flags, s32 verifyBuffer) {
    s32 i;
    s32 source;
    s32 address;

    address = gNvramState.mAddress;
    source = data;
    i = 0;
    do {
        if (flags[i] != 0) {
            do {
                writeNvram(address, 0x100, source);
            } while (verify(source, address, 0x100, verifyBuffer) == 0);
        }
        i++;
        source += 0x100;
        address += 0x100;
    } while (i < 4);
    return writeDisable() != 0;
}

s32 WriteNvramEntriesWithCrc16(struct NvramPages *pages) {
    s32 i;
    u32 address;
    u8 *page;

    address = (gNvramState).mAddress;
    page = (u8 *) pages;
    for (i = 0; i < 4; i++) {
        pages->mPages[i].mCrc = MATH_CalcCRC16(pages->mCrcTable, page, 0xfe);
        do {
            writeNvram(address, 0x100, page);
        } while (verify(page, address, 0x100, (u8 *) &pages->mPages[4]) == 0);
        page += 0x100;
        address += 0x100;
    }
    return writeDisable() != 0;
}
