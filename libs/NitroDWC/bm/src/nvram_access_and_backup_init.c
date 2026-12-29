#include "nvram_access_and_backup_init.h"
#include "cache_flush_and_invalidate.h"
#include "tick_count_and_alarm_timer.h"
#include "arm_fifo_messaging.h"
#include "service_locator_response.h"
#include "memory_copy_fill_and_search.h"
#include "ov004/nvram_callback_and_pages.h"
#include "ov004/ap_store.h"
#include "wifi_info_set_and_nvram_entries.h"
#include "packed_wifi_info_write.h"
#include "mask_address_convert.h"
#include "ssid_check.h"
#include "ip_check.h"
#include "address_check.h"
#include "wifi_id_scramble.h"
#include "crc16_and_bit_count.h"
#include "cpu_byte_fill_copy.h"
#include "mi_memory.h"
#include "nvram_entries_offset.h"
#include "shared_lock_init.h"
#include "nvram_entries_read.h"

u8 gNvramStatusBuffer[32] __attribute__((aligned(32)));

static inline BOOL SendNvramReadCommand(u32 address, u32 size, u8 *buffer) {
    if (PXI_SendWordByFifo(4, ((address >> 16) & 0xff) | 0x02002300, 0) < 0) {
        return FALSE;
    }
    if (PXI_SendWordByFifo(4, 0x10000 | (u16) address, 0) < 0) {
        return FALSE;
    }
    if (PXI_SendWordByFifo(4, 0x20000 | (size >> 16), 0) < 0) {
        return FALSE;
    }
    if (PXI_SendWordByFifo(4, 0x30000 | (u16) size, 0) < 0) {
        return FALSE;
    }
    if (PXI_SendWordByFifo(4, 0x40000 | ((u32) buffer >> 16), 0) < 0) {
        return FALSE;
    }
    if (PXI_SendWordByFifo(4, 0x01050000 | (u16) (u32) buffer, 0) < 0) {
        return FALSE;
    }
    return TRUE;
}

static inline BOOL SendNvramCommandWord(u32 word) {
    if (PXI_SendWordByFifo(4, word, 0) < 0) {
        return FALSE;
    }
    return TRUE;
}

static inline BOOL SendNvramWriteCommand(u32 address, u32 size, const u8 *buffer) {
    if (PXI_SendWordByFifo(4, ((address >> 16) & 0xff) | 0x02002500, 0) < 0) {
        return FALSE;
    }
    if (PXI_SendWordByFifo(4, 0x10000 | (u16) address, 0) < 0) {
        return FALSE;
    }
    if (PXI_SendWordByFifo(4, 0x20000 | size, 0) < 0) {
        return FALSE;
    }
    if (PXI_SendWordByFifo(4, 0x30000 | ((u32) buffer >> 16), 0) < 0) {
        return FALSE;
    }
    if (PXI_SendWordByFifo(4, 0x01040000 | (u16) (u32) buffer, 0) < 0) {
        return FALSE;
    }
    return TRUE;
}

static inline BOOL SendNvramStatusCommand(u8 *buffer) {
    if (PXI_SendWordByFifo(4, 0x02002200 | ((u32) buffer >> 24), 0) < 0) {
        return FALSE;
    }
    if (PXI_SendWordByFifo(4, 0x10000 | (u16) ((u32) buffer >> 8), 0) < 0) {
        return FALSE;
    }
    if (PXI_SendWordByFifo(4, 0x01020000 | (((u32) buffer << 8) & 0xff00), 0) < 0) {
        return FALSE;
    }
    return TRUE;
}

#pragma push
#pragma opt_arithtransformation off
#pragma opt_loop_invariants off

BOOL NVRAMm_ExecuteCommand(u32 nv_state, u32 addr, u16 size, u8 *srcp) {
    BOOL sending = FALSE;
    OSTick startTick;
    u8 *status = gNvramStatusBuffer;

    while (TRUE) {
        if (!sending) {
            gNvramState.mIsDone = 0;
            switch (nv_state) {
                case NVRAM_STATE_READ:
                    sending = SendNvramReadCommand(addr, size, srcp);
                    break;
                case NVRAM_STATE_WRITE_ENABLE:
                    sending = SendNvramCommandWord(0x03002000);
                    break;
                case NVRAM_STATE_PAGE_WRITE:
                    sending = SendNvramWriteCommand(addr, size, srcp);
                    startTick = OS_GetTick();
                    break;
                case NVRAM_STATE_CHECK_WRITE_ENABLED:
                case NVRAM_STATE_WAIT_WRITE_DONE:
                    sending = SendNvramStatusCommand(status);
                    break;
                case NVRAM_STATE_WRITE_FAILED:
                    sending = SendNvramCommandWord(0x03002d00);
                    break;
                case NVRAM_STATE_WRITE_DISABLE:
                    sending = SendNvramCommandWord(0x03002100);
                    break;
            }
        } else if (gNvramState.mIsDone == 1) {
            sending = FALSE;
            if (gNvramState.mResult == 0) {
                switch (nv_state) {
                    case NVRAM_STATE_READ:
                        return TRUE;
                    case NVRAM_STATE_WRITE_ENABLE:
                        nv_state = NVRAM_STATE_CHECK_WRITE_ENABLED;
                        break;
                    case NVRAM_STATE_PAGE_WRITE:
                        nv_state = NVRAM_STATE_WAIT_WRITE_DONE;
                        break;
                    case NVRAM_STATE_CHECK_WRITE_ENABLED:
                    case NVRAM_STATE_WAIT_WRITE_DONE:
                        DC_InvalidateRange(status, 1);
                        if (nv_state == NVRAM_STATE_CHECK_WRITE_ENABLED) {
                            if (status[0] & 2) {
                                nv_state = NVRAM_STATE_PAGE_WRITE;
                            } else {
                                return sending;
                            }
                        } else {
                            if (!(status[0] & 1)) {
                                return TRUE;
                            }
                            if ((status[0] & 0x20) || (OS_GetTick() - startTick) * 64 / 0x82ea > 4000) {
                                nv_state = NVRAM_STATE_WRITE_FAILED;
                            } else {
                                WaitByLoop(0x4000);
                            }
                        }
                        break;
                    case NVRAM_STATE_WRITE_FAILED:
                        return sending;
                    case NVRAM_STATE_WRITE_DISABLE:
                        return TRUE;
                }
            } else {
                return sending;
            }
        }
    }
}

#pragma pop

BOOL readNvram(u32 address, u32 size, void *buf) {
    u32 tag; // also holds the command state after the wait
    DC_InvalidateRange(buf, size);
    tag = 4;
    while (PXI_IsCallbackReady(tag, 1) == FALSE) {
    }
    PXI_SetFifoRecvCallback(4, (PXIFifoCallback) Callback_NVRAM);
    tag = NVRAM_STATE_READ;
    while (1) {
        if (NVRAMm_ExecuteCommand(tag, address, size, buf) == TRUE) {
            break;
        }
        WaitByLoop(0x40000);
    }
    DC_InvalidateRange(buf, size);
    return TRUE;
}

void writeNvram(u32 address, u16 size, void *data) {
    u32 tag; // also holds the command state after the wait
    tag = 4;
    while (PXI_IsCallbackReady(tag, 1) == FALSE) {
    }
    PXI_SetFifoRecvCallback(4, (PXIFifoCallback) Callback_NVRAM);
    DC_StoreRange(data, size);
    tag = NVRAM_STATE_WRITE_ENABLE;
    while (1) {
        if (NVRAMm_ExecuteCommand(tag, address, size, data) == TRUE) {
            break;
        }
        WaitByLoop(0x40000);
    }
}

BOOL verify(const u8 *src, u32 address, u32 size, const u8 *work) {
    if (readNvram(address, size, work) == FALSE) {
        return FALSE;
    }
    if (memcmp(src, work, size) == 0) {
        return TRUE;
    }
    return FALSE;
}

BOOL writeDisable(void) {
    u32 tag; // also holds the command state after the wait
    u32 proc;
    u32 delay;
    u32 zero;
    tag = 4;
    proc = 1;
    while (PXI_IsCallbackReady(tag, proc) == FALSE) {
    }
    PXI_SetFifoRecvCallback(4, (PXIFifoCallback) Callback_NVRAM);
    delay = 0x40000;
    tag = NVRAM_STATE_WRITE_DISABLE;
    zero = 0;
    while (1) {
        if (NVRAMm_ExecuteCommand(tag, zero, zero, (u8 *) zero) == TRUE) {
            break;
        }
        WaitByLoop(delay);
    }
    return TRUE;
}

struct NvramState gNvramState;

const u8 DWCi_SETTING_NONE[4] = {0, 0, 0, 0};
u8 gPackedWiFiInfo[14];

u16 Callback_NVRAM(u32 tag, u32 data, u32 err) {
    gNvramState.mResult = (u8) data;
    gNvramState.mIsDone = 1;
    if (err != 0) {
        gNvramState.mResult = 0xff;
    }
    return gNvramState.mResult;
}

u8 *DWCi_BACKUPlConvWifiInfo(const DWCWiFiInfo *info) {
    u64 notAttestedId;

    notAttestedId = info->mNotAttestedId;
    MI_CpuCopy8(info, gPackedWiFiInfo, 5);
    gPackedWiFiInfo[5] = ((info->mAttestedUserId >> 40) & 7) | ((notAttestedId & 0x1f) << 3);
    notAttestedId >>= 5;
    MI_CpuCopy8(&notAttestedId, &gPackedWiFiInfo[6], 4);
    gPackedWiFiInfo[10] = ((notAttestedId >> 32) & 0x3f) | ((info->mPass & 3) << 6);
    gPackedWiFiInfo[11] = info->mPass >> 2;
    MI_CpuCopy8(&info->mRandomHistory, &gPackedWiFiInfo[12], 2);
    return gPackedWiFiInfo;
}

u8 *GetPackedWiFiInfo(void) {
    return gPackedWiFiInfo;
}

s32 DWC_BM_Init(void *work) {
    struct NvramPages *pages;
    s32 i;
    s32 dropped;
    u16 crc;
    s32 valid[4];

    pages = work;
    MI_CpuFill8(pages, 0, sizeof(*pages));
    if (ReadNvramEntriesOffset(pages) == 0) {
        return -0x2711;
    }
    MATHi_CRC16InitTableRev(pages->mCrcTable, 0xa001);
    if (ReadNvramEntries(pages) == FALSE) {
        return -0x2711;
    }
    MI_CpuFill8(valid, 0, sizeof(valid));
    for (i = 0; i < 3; i++) {
        crc = MATH_CalcCRC16(pages->mCrcTable, &pages->mPages[i], 0xfe);
        if (crc == pages->mPages[i].mCrc && checkAp(&((ApPage *) pages)[i]) != FALSE) {
            valid[i] = 1;
        }
    }
    crc = MATH_CalcCRC16(pages->mCrcTable, &pages->mPages[3], 0xfe);
    if (crc == pages->mPages[3].mCrc) {
        valid[3] = 1;
    }
    if (valid[0] != 0 && valid[1] != 0 && valid[2] != 0 && valid[3] != 0) {
        WritePackedWiFiInfo(pages->mPages[0].mPackedWiFiInfo);
        return 0;
    }
    if (valid[0] == 0 && valid[1] == 0 && valid[2] == 0 && valid[3] == 0) {
        InitNvramEntries(pages->mPages);
        return WriteNvramEntriesWithCrc16(pages) != FALSE ? 0 : -0x2710;
    }
    if ((valid[0] == 0 || valid[1] == 0) && (valid[2] == 0 || valid[3] == 0)) {
        InitNvramEntries(pages->mPages);
        return WriteNvramEntriesWithCrc16(pages) != FALSE ? 0 : -0x2710;
    }
    if (valid[0] == 0 && valid[1] == 0) {
        InitNvramEntries(pages->mPages);
        return WriteNvramEntriesWithCrc16(pages) != FALSE ? -0x2713 : -0x2710;
    }
    if (valid[0] == 0) {
        initPage(pages->mPages, 0);
        MI_CpuCopy8(pages->mPages[1].mPackedWiFiInfo, pages->mPages[0].mPackedWiFiInfo,
                    sizeof(pages->mPages[0].mPackedWiFiInfo));
        pages->mPages[0].mEntry.mEntrySetBits = pages->mPages[1].mEntry.mEntrySetBits;
    } else if (valid[1] == 0) {
        initPage(pages->mPages, 1);
        MI_CpuCopy8(pages->mPages[0].mPackedWiFiInfo, pages->mPages[1].mPackedWiFiInfo,
                    sizeof(pages->mPages[1].mPackedWiFiInfo));
        pages->mPages[1].mEntry.mEntrySetBits = pages->mPages[0].mEntry.mEntrySetBits;
    }
    WritePackedWiFiInfo(pages->mPages[0].mPackedWiFiInfo);
    if (valid[2] == 0) {
        initPage(pages->mPages, 2);
    }
    if (valid[3] == 0) {
        MIi_CpuClear16(0, &pages->mPages[3], sizeof(pages->mPages[3]));
    }
    dropped = 0;
    for (i = 0; i < 3; i++) {
        if (valid[i] == 0 && (pages->mPages[0].mEntry.mEntrySetBits & (1 << i)) != 0) {
            pages->mPages[1].mEntry.mEntrySetBits = pages->mPages[0].mEntry.mEntrySetBits &= ~(1 << i);
            dropped = 1;
        }
    }
    if (WriteNvramEntriesWithCrc16(pages) == FALSE) {
        return -0x2710;
    }
    return dropped != 0 ? -0x2712 : 0;
}

BOOL checkAp(ApPage *apPage) {
    u32 setType;
    u32 cidr;
    u8 netmask[4];

    setType = apPage->mEntry.mSetType;
    if (setType == AP_SET_TYPE_EMPTY) {
        return TRUE;
    }
    if (setType > 2) {
        return FALSE;
    }
    if (DWC_BACKUPlCheckSsid(apPage->mEntry.mSsids[0]) == FALSE) {
        return FALSE;
    }
    if (memcmp(apPage->mEntry.mIp, DWCi_SETTING_NONE, 4)) {
        if (DWC_BACKUPlCheckAddress(apPage->mEntry.mGateway) == FALSE) {
            return FALSE;
        }
        cidr = apPage->mEntry.mNetmaskCidr;
        if (cidr > 0x20) {
            return FALSE;
        }
        DWCi_BACKUPlConvMaskAddr(cidr, netmask);
        if (DWC_BACKUPlCheckIp(apPage->mEntry.mIp, netmask) == FALSE) {
            return FALSE;
        }
    }
    if (memcmp(apPage->mEntry.mDns, DWCi_SETTING_NONE, 4) && DWC_BACKUPlCheckAddress(apPage->mEntry.mDns) == 0 &&
        DWC_BACKUPlCheckAddress(&apPage->mEntry.mDns[4]) == FALSE) {
        return FALSE;
    }
    return TRUE;
}

s32 InitNvramEntries(ApPage *pages) {
    s32 pageIndex;
    u8 *packed;
    DWCWiFiInfo info;

    MIi_CpuClear16(0, pages, 0x400);
    for (pageIndex = 0; pageIndex < 3; pageIndex++) {
        pages[pageIndex].mEntry.mSetType = AP_SET_TYPE_EMPTY;
    }
    DWCi_AUTH_GetNewWiFiInfo(&info);
    packed = DWCi_BACKUPlConvWifiInfo(&info);
    for (pageIndex = 0; pageIndex < 2; pageIndex++) {
        MI_CpuCopy8(packed, pages[pageIndex].mPackedWiFiInfo, sizeof(pages[pageIndex].mPackedWiFiInfo));
    }
    return 0;
}

void initPage(ApPage *pages, s32 page) {
    MIi_CpuClear16(0, &pages[page], sizeof(pages[page]));
    pages[page].mEntry.mSetType = AP_SET_TYPE_EMPTY;
}
