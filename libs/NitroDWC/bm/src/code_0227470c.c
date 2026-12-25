#include "code_0227470c.h"
#include "cache_flush_and_invalidate.h"
#include "code_02078944.h"
#include "code_0207b834.h"
#include "code_02273c50.h"
#include "code_02274b78.h"

extern u8 data_ov004_022ef440[32];

void WaitByLoop(u32 count);

u8 data_ov004_022ef440[32];

static inline BOOL func_ov004_0227470c_inline(u32 a0, u16 a1, u8 *a2) {
    u32 w;

    w = (a0 >> 16) & 0xff;
    w |= 0x02002300;
    if (PXI_SendWordByFifo(4, w, 0) < 0) {
        return FALSE;
    }
    w = (u16) a0;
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
    w = (u16) w;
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
    w = 0x01050000;
    w |= (u16) (u32) a2;
    if (PXI_SendWordByFifo(4, w, 0) < 0) {
        return FALSE;
    }
    return TRUE;
}

static inline BOOL func_ov004_0227470c_inline2(u32 a0, u32 a1, const u8 *a2) {
    u32 w;

    w = (a0 >> 16) & 0xff;
    w |= 0x02002500;
    if (PXI_SendWordByFifo(4, w, 0) < 0) {
        return FALSE;
    }
    w = (u16) a0;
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
    w = (u16) (u32) a2;
    w |= 0x01040000;
    if (PXI_SendWordByFifo(4, w, 0) < 0) {
        return FALSE;
    }
    return TRUE;
}

static inline BOOL func_ov004_0227470c_inline3(u8 *a0) {
    u32 w;

    w = (u32) a0 >> 24;
    w |= 0x02002200;
    if (PXI_SendWordByFifo(4, w, 0) < 0) {
        return FALSE;
    }
    w = (u16) ((u32) a0 >> 8);
    w |= 0x10000;
    if (PXI_SendWordByFifo(4, w, 0) < 0) {
        return FALSE;
    }
    w = ((u32) a0 << 8) & 0xff00;
    w |= 0x01020000;
    if (PXI_SendWordByFifo(4, w, 0) < 0) {
        return FALSE;
    }
    return TRUE;
}

static inline u64 func_ov004_0227470c_inline4(u64 a0) {
    u64 v0;

    v0 = 64;
    v0 *= a0;
    return v0 / 0x82ea;
}

// non-matching: size, frame, order: the words made before the loop in another order; tick difference * 64 with the factors swapped
BOOL func_ov004_0227470c(u32 a0, u32 a1, u16 a2, u8 *a3) {
    BOOL v1 = FALSE;
    u64 v2;

    while (TRUE) {
        if (!v1) {
            data_ov004_022ef41c.mUnk_04 = 0;
            switch (a0) {
                case NVRAM_STATE_READ:
                    v1 = func_ov004_0227470c_inline(a1, a2, a3);
                    break;
                case NVRAM_STATE_WRITE_ENABLE:
                    if (PXI_SendWordByFifo(4, 0x03002000, 0) < 0) {
                        v1 = FALSE;
                    } else {
                        v1 = TRUE;
                    }
                    break;
                case NVRAM_STATE_PAGE_WRITE:
                    v1 = func_ov004_0227470c_inline2(a1, a2, a3);
                    v2 = OS_GetTick();
                    break;
                case NVRAM_STATE_CHECK_WRITE_ENABLED:
                case NVRAM_STATE_WAIT_WRITE_DONE:
                    v1 = func_ov004_0227470c_inline3(data_ov004_022ef440);
                    break;
                case NVRAM_STATE_WRITE_FAILED:
                    if (PXI_SendWordByFifo(4, 0x03002d00, 0) < 0) {
                        v1 = FALSE;
                    } else {
                        v1 = TRUE;
                    }
                    break;
                case NVRAM_STATE_WRITE_DISABLE:
                    if (PXI_SendWordByFifo(4, 0x03002100, 0) < 0) {
                        v1 = FALSE;
                    } else {
                        v1 = TRUE;
                    }
                    break;
            }
        } else if (data_ov004_022ef41c.mUnk_04 == 1) {
            v1 = FALSE;
            if (data_ov004_022ef41c.mUnk_00 != 0) {
                break;
            }
            switch (a0) {
                case NVRAM_STATE_READ:
                    return TRUE;
                case NVRAM_STATE_WRITE_ENABLE:
                    a0 = NVRAM_STATE_CHECK_WRITE_ENABLED;
                    break;
                case NVRAM_STATE_PAGE_WRITE:
                    a0 = NVRAM_STATE_WAIT_WRITE_DONE;
                    break;
                case NVRAM_STATE_CHECK_WRITE_ENABLED:
                case NVRAM_STATE_WAIT_WRITE_DONE:
                    DC_InvalidateRange(data_ov004_022ef440, 1);
                    if (a0 == NVRAM_STATE_CHECK_WRITE_ENABLED) {
                        if (data_ov004_022ef440[0] & 2) {
                            a0 = NVRAM_STATE_PAGE_WRITE;
                        } else {
                            return v1;
                        }
                    } else {
                        if (!(data_ov004_022ef440[0] & 1)) {
                            return TRUE;
                        }
                        if ((data_ov004_022ef440[0] & 0x20) || func_ov004_0227470c_inline4(OS_GetTick() - v2) > 4000) {
                            a0 = NVRAM_STATE_WRITE_FAILED;
                        } else {
                            WaitByLoop(0x4000);
                        }
                    }
                    break;
                case NVRAM_STATE_WRITE_FAILED:
                    return v1;
                case NVRAM_STATE_WRITE_DISABLE:
                    return TRUE;
            }
        }
    }
    return v1;
}
