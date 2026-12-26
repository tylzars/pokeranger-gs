#include "code_0227470c.h"
#include "cache_flush_and_invalidate.h"
#include "code_02078944.h"
#include "code_0207b834.h"
#include "code_02273c50.h"
#include "code_0208e2f0.h"
#include "ov004/code_02274d3c_2.h"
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

static inline BOOL NVRAMm_ExecuteCommand_inline(u32 a0, u16 a1, u8 *a2) {
    u32 w;

    w = a0 >> 16;
    w &= 0xff;
    w |= 0x02002300;
    if (PXI_SendWordByFifo(4, w, 0) < 0) {
        return FALSE;
    }
    w = a0;
    w &= 0xffff;
    w |= 0x10000;
    if (PXI_SendWordByFifo(4, w, 0) < 0) {
        return FALSE;
    }
    w = a1;
    w >>= 16;
    w |= 0x20000;
    if (PXI_SendWordByFifo(4, w, 0) < 0) {
        return FALSE;
    }
    w = a1;
    w &= 0xffff;
    w |= 0x30000;
    if (PXI_SendWordByFifo(4, w, 0) < 0) {
        return FALSE;
    }
    w = (u32) a2;
    w >>= 16;
    w |= 0x40000;
    if (PXI_SendWordByFifo(4, w, 0) < 0) {
        return FALSE;
    }
    w = (u32) a2;
    w &= 0xffff;
    w |= 0x01050000;
    if (PXI_SendWordByFifo(4, w, 0) < 0) {
        return FALSE;
    }
    return TRUE;
}

static inline BOOL NVRAMm_ExecuteCommand_inline2(u32 a0, u32 a1, const u8 *a2) {
    u32 w;

    w = a0 >> 16;
    w &= 0xff;
    w |= 0x02002500;
    if (PXI_SendWordByFifo(4, w, 0) < 0) {
        return FALSE;
    }
    w = a0;
    w &= 0xffff;
    w |= 0x10000;
    if (PXI_SendWordByFifo(4, w, 0) < 0) {
        return FALSE;
    }
    w = a1;
    w |= 0x20000;
    if (PXI_SendWordByFifo(4, w, 0) < 0) {
        return FALSE;
    }
    w = 0x30000;
    w |= (u32) a2 >> 16;
    if (PXI_SendWordByFifo(4, w, 0) < 0) {
        return FALSE;
    }
    w = (u32) a2;
    w &= 0xffff;
    w |= 0x01040000;
    if (PXI_SendWordByFifo(4, w, 0) < 0) {
        return FALSE;
    }
    return TRUE;
}

static inline BOOL NVRAMm_ExecuteCommand_inline3(u8 *a0) {
    u32 w;

    w = (u32) a0;
    w >>= 24;
    w |= 0x02002200;
    if (PXI_SendWordByFifo(4, w, 0) < 0) {
        return FALSE;
    }
    w = (u32) a0;
    w >>= 8;
    w &= 0xffff;
    w |= 0x10000;
    if (PXI_SendWordByFifo(4, w, 0) < 0) {
        return FALSE;
    }
    w = (u32) a0;
    w <<= 8;
    w &= 0xff00;
    w |= 0x01020000;
    if (PXI_SendWordByFifo(4, w, 0) < 0) {
        return FALSE;
    }
    return TRUE;
}

static inline u64 NVRAMm_ExecuteCommand_inline4(u64 a0) {
    u64 v0;

    v0 = 64;
    v0 *= a0;
    return v0 / 0x82ea;
}

// non-matching: size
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

s32 DWC_BM_Init(void *a0) {
    struct Unkov004_02274e38C *v1;
    s32 i;
    s32 v2;
    u16 v3;
    s32 b0[4];

    v1 = (struct Unkov004_02274e38C *) a0;
    MI_CpuFill8(v1, 0, 0x700);
    if (ReadNvramEntriesOffset((struct Unkov004_02274e38 *) v1) == 0) {
        return -0x2711;
    }
    MATHi_CRC16InitTableRev(v1->mUnk_500, 0xa001);
    if (ReadNvramEntries(v1) == 0) {
        return -0x2711;
    }
    MI_CpuFill8(b0, 0, 0x10);
    for (i = 0; i < 3; i++) {
        v3 = MATH_CalcCRC16(v1->mUnk_500, &v1->mUnk_00[i], 0xfe);
        if (v3 == v1->mUnk_00[i].mCrc && checkAp(&((struct ApPage *) v1)[i]) != 0) {
            b0[i] = 1;
        }
    }
    v3 = MATH_CalcCRC16(v1->mUnk_500, &v1->mUnk_00[3], 0xfe);
    if (v3 == v1->mUnk_00[3].mCrc) {
        b0[3] = 1;
    }
    if (b0[0] != 0 && b0[1] != 0 && b0[2] != 0 && b0[3] != 0) {
        WritePackedWiFiInfo(v1->mUnk_00[0].mPackedWiFiInfo);
        return 0;
    }
    if (b0[0] == 0 && b0[1] == 0 && b0[2] == 0 && b0[3] == 0) {
        InitNvramEntries(v1->mUnk_00);
        return WriteNvramEntriesWithCrc16((u8 *) v1) != 0 ? 0 : -0x2710;
    }
    if ((b0[0] == 0 || b0[1] == 0) && (b0[2] == 0 || b0[3] == 0)) {
        InitNvramEntries(v1->mUnk_00);
        return WriteNvramEntriesWithCrc16((u8 *) v1) != 0 ? 0 : -0x2710;
    }
    if (b0[0] == 0 && b0[1] == 0) {
        InitNvramEntries(v1->mUnk_00);
        return WriteNvramEntriesWithCrc16((u8 *) v1) != 0 ? -0x2713 : -0x2710;
    }
    if (b0[0] == 0) {
        initPage(v1->mUnk_00, 0);
        MI_CpuCopy8(v1->mUnk_00[1].mPackedWiFiInfo, v1->mUnk_00[0].mPackedWiFiInfo, 0xe);
        v1->mUnk_00[0].mUnk_ef = v1->mUnk_00[1].mUnk_ef;
    } else if (b0[1] == 0) {
        initPage(v1->mUnk_00, 1);
        MI_CpuCopy8(v1->mUnk_00[0].mPackedWiFiInfo, v1->mUnk_00[1].mPackedWiFiInfo, 0xe);
        v1->mUnk_00[1].mUnk_ef = v1->mUnk_00[0].mUnk_ef;
    }
    WritePackedWiFiInfo(v1->mUnk_00[0].mPackedWiFiInfo);
    if (b0[2] == 0) {
        initPage(v1->mUnk_00, 2);
    }
    if (b0[3] == 0) {
        MIi_CpuClear16(0, &v1->mUnk_00[3], 0x100);
    }
    v2 = 0;
    for (i = 0; i < 3; i++) {
        if (b0[i] == 0 && (v1->mUnk_00[0].mUnk_ef & (1 << i)) != 0) {
            v1->mUnk_00[1].mUnk_ef = v1->mUnk_00[0].mUnk_ef &= ~(1 << i);
            v2 = 1;
        }
    }
    if (WriteNvramEntriesWithCrc16((u8 *) v1) == 0) {
        return -0x2710;
    }
    return v2 != 0 ? -0x2712 : 0;
}

s32 checkAp(struct ApPage *a0) {
    u32 v1;
    u32 v2;
    u8 b0[4];

    v1 = a0->mUnk_e7;
    if (v1 == 0xff) {
        return 1;
    }
    if (v1 > 2) {
        return 0;
    }
    if (DWC_BACKUPlCheckSsid(&a0->mUnk_40) == 0) {
        return 0;
    }
    if (memcmp(&a0->mUnk_c0, DWCi_SETTING_NONE, 4)) {
        if (DWC_BACKUPlCheckAddress(&a0->mUnk_c4) == 0) {
            return 0;
        }
        v2 = a0->mUnk_d0;
        if (v2 > 0x20) {
            return 0;
        }
        DWCi_BACKUPlConvMaskAddr(v2, b0);
        if (DWC_BACKUPlCheckIp(&a0->mUnk_c0, b0) == 0) {
            return 0;
        }
    }
    if (memcmp(&a0->mUnk_c8, DWCi_SETTING_NONE, 4) && DWC_BACKUPlCheckAddress(&a0->mUnk_c8) == 0 &&
        DWC_BACKUPlCheckAddress(&a0->mUnk_cc) == 0) {
        return 0;
    }
    return 1;
}

s32 InitNvramEntries(struct ApPage *a0) {
    s32 i;
    u8 *v4;
    DWCWiFiInfo b0;

    MIi_CpuClear16(0, a0, 0x400);
    for (i = 0; i < 3; i++) {
        a0[i].mUnk_e7 = 0xff;
    }
    DWCi_AUTH_GetNewWiFiInfo(&b0);
    v4 = DWCi_BACKUPlConvWifiInfo(&b0);
    for (i = 0; i < 2; i++) {
        MI_CpuCopy8(v4, a0[i].mPackedWiFiInfo, 0xe);
    }
    return 0;
}

void initPage(struct ApPage *a0, s32 a1) {
    MIi_CpuClear16(0, &a0[a1], 0x100);
    a0[a1].mUnk_e7 = 0xff;
}

u8 data_ov004_022ef434[8];
