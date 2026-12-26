#include "code_0227470c.h"
#include "cache_flush_and_invalidate.h"
#include "code_02078944.h"
#include "code_0207b834.h"
#include "code_02273c50.h"
#include "code_0208e2f0.h"
#include "ov004/code_02274d3c_2.h"
#include "ov004/ap_store.h"
#include "wifi_settings_nvram_backup.h"
#include "code_02274360.h"
#include "code_022745c8.h"
#include "code_02274624.h"
#include "code_02274654.h"
#include "code_0227467c.h"
#include "code_022746e0.h"
#include "ov004/code_022752ec_ov004.h"
#include "types.h"
#include "code_0208cacc.h"
#include "code_02079d64.h"
#include "mi_memory.h"
#include "code_0227443c.h"

extern u8 data_ov004_022ef440[32];

void WaitByLoop(u32 count);

u8 data_ov004_022ef440[32];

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
    u8 *status = data_ov004_022ef440;

    while (TRUE) {
        if (!sending) {
            data_ov004_022ef41c.mUnk_04 = 0;
            switch (nv_state) {
                case 1:
                    sending = SendNvramReadCommand(addr, size, srcp);
                    break;
                case 2:
                    sending = SendNvramCommandWord(0x03002000);
                    break;
                case 3:
                    sending = SendNvramWriteCommand(addr, size, srcp);
                    startTick = OS_GetTick();
                    break;
                case 4:
                case 5:
                    sending = SendNvramStatusCommand(status);
                    break;
                case 6:
                    sending = SendNvramCommandWord(0x03002d00);
                    break;
                case 7:
                    sending = SendNvramCommandWord(0x03002100);
                    break;
            }
        } else if (data_ov004_022ef41c.mUnk_04 == 1) {
            sending = FALSE;
            if (data_ov004_022ef41c.mUnk_00 == 0) {
                switch (nv_state) {
                    case 1:
                        return TRUE;
                    case 2:
                        nv_state = 4;
                        break;
                    case 3:
                        nv_state = 5;
                        break;
                    case 4:
                    case 5:
                        DC_InvalidateRange(status, 1);
                        if (nv_state == 4) {
                            if (status[0] & 2) {
                                nv_state = 3;
                            } else {
                                return sending;
                            }
                        } else {
                            if (!(status[0] & 1)) {
                                return TRUE;
                            }
                            if ((status[0] & 0x20) || (OS_GetTick() - startTick) * 64 / 0x82ea > 4000) {
                                nv_state = 6;
                            } else {
                                WaitByLoop(0x4000);
                            }
                        }
                        break;
                    case 6:
                        return sending;
                    case 7:
                        return TRUE;
                }
            } else {
                return sending;
            }
        }
    }
}

#pragma pop

void WaitByLoop(u32 count);
void DC_StoreRange(const void *addr, u32 size);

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

struct Unkov004_022ef41c data_ov004_022ef41c;

const u8 DWCi_SETTING_NONE[4] = {0, 0, 0, 0};
u8 data_ov004_022ef42e[6];

u16 Callback_NVRAM(u32 tag, u32 data, u32 err) {
    data_ov004_022ef41c.mUnk_00 = (u8) data;
    data_ov004_022ef41c.mUnk_04 = 1;
    if (err != 0) {
        data_ov004_022ef41c.mUnk_00 = 0xff;
    }
    return data_ov004_022ef41c.mUnk_00;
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

    pages = (struct NvramPages *) work;
    MI_CpuFill8(pages, 0, 0x700);
    if (ReadNvramEntriesOffset((struct Unkov004_02274e38 *) pages) == 0) {
        return -0x2711;
    }
    MATHi_CRC16InitTableRev(pages->mCrcTable, 0xa001);
    if (ReadNvramEntries(pages) == FALSE) {
        return -0x2711;
    }
    MI_CpuFill8(valid, 0, 0x10);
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
        return WriteNvramEntriesWithCrc16((u8 *) pages) != FALSE ? 0 : -0x2710;
    }
    if ((valid[0] == 0 || valid[1] == 0) && (valid[2] == 0 || valid[3] == 0)) {
        InitNvramEntries(pages->mPages);
        return WriteNvramEntriesWithCrc16((u8 *) pages) != FALSE ? 0 : -0x2710;
    }
    if (valid[0] == 0 && valid[1] == 0) {
        InitNvramEntries(pages->mPages);
        return WriteNvramEntriesWithCrc16((u8 *) pages) != FALSE ? -0x2713 : -0x2710;
    }
    if (valid[0] == 0) {
        initPage(pages->mPages, 0);
        MI_CpuCopy8(pages->mPages[1].mPackedWiFiInfo, pages->mPages[0].mPackedWiFiInfo, 0xe);
        pages->mPages[0].mEntry.mEntrySetBits = pages->mPages[1].mEntry.mEntrySetBits;
    } else if (valid[1] == 0) {
        initPage(pages->mPages, 1);
        MI_CpuCopy8(pages->mPages[0].mPackedWiFiInfo, pages->mPages[1].mPackedWiFiInfo, 0xe);
        pages->mPages[1].mEntry.mEntrySetBits = pages->mPages[0].mEntry.mEntrySetBits;
    }
    WritePackedWiFiInfo(pages->mPages[0].mPackedWiFiInfo);
    if (valid[2] == 0) {
        initPage(pages->mPages, 2);
    }
    if (valid[3] == 0) {
        MIi_CpuClear16(0, &pages->mPages[3], 0x100);
    }
    dropped = 0;
    for (i = 0; i < 3; i++) {
        if (valid[i] == 0 && (pages->mPages[0].mEntry.mEntrySetBits & (1 << i)) != 0) {
            pages->mPages[1].mEntry.mEntrySetBits = pages->mPages[0].mEntry.mEntrySetBits &= ~(1 << i);
            dropped = 1;
        }
    }
    if (WriteNvramEntriesWithCrc16((u8 *) pages) == FALSE) {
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
        MI_CpuCopy8(packed, pages[pageIndex].mPackedWiFiInfo, 0xe);
    }
    return 0;
}

void initPage(ApPage *pages, s32 page) {
    MIi_CpuClear16(0, &pages[page], 0x100);
    pages[page].mEntry.mSetType = AP_SET_TYPE_EMPTY;
}

u8 data_ov004_022ef434[8];
