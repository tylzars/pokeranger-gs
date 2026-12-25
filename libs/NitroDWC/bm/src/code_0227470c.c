#include "code_0227470c.h"
#include "cache_flush_and_invalidate.h"
#include "code_02078944.h"
#include "code_0207b834.h"
#include "code_02273c50.h"
#include "code_02274b78.h"

extern u8 data_ov004_022ef440[32];

void WaitByLoop(u32 count);

static inline u32 func_ov004_0227470c_inline(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6) {
    if (PXI_SendWordByFifo(a0, a1, 0) < 0) {
        return 0;
    }
    if (PXI_SendWordByFifo(a0, a2, 0) < 0) {
        return 0;
    }
    if (PXI_SendWordByFifo(a0, a3, 0) < 0) {
        return 0;
    }
    if (PXI_SendWordByFifo(a0, a4, 0) < 0) {
        return 0;
    }
    if (PXI_SendWordByFifo(a0, a5, 0) < 0) {
        return 0;
    }
    if (PXI_SendWordByFifo(a0, a6, 0) < 0) {
        return 0;
    }
    return 1;
}

static inline u32 func_ov004_0227470c_inline2(u32 a0, u32 a1, u32 a2, u32 a3) {
    if (PXI_SendWordByFifo(a0, a1, 0) < 0) {
        return 0;
    }
    if (PXI_SendWordByFifo(a0, a2, 0) < 0) {
        return 0;
    }
    if (PXI_SendWordByFifo(a0, a3, 0) < 0) {
        return 0;
    }
    return 1;
}

static inline u32 func_ov004_0227470c_inline3(u32 a0, u32 a1) {
    if (PXI_SendWordByFifo(a0, a1, 0) >= 0) {
        return 1;
    }
    return 0;
}

static inline u64 func_ov004_0227470c_inline4(u64 a0) {
    u64 v0;

    v0 = 64;
    v0 = a0 * v0;
    return v0 / 0x82ea;
}

// non-matching: frame, regs, order: stack slots: the three words of the status command at sp+0x8, 0x4, 0x0 vs sp+0x28,
// 0x2c, 0x30
BOOL func_ov004_0227470c(u32 a0, u32 a1, u16 a2, u8 *a3) {
    u32 v0;
    u64 v1;
    u32 v2;
    u32 v3;
    u32 v4;
    u32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    u32 v10;
    u32 v11;
    u32 v12;
    u32 v13;
    u8 *v14;

    v0 = 0;
    v7 = (a1 >> 16) & 0xff;
    v2 = v7;
    v2 |= 0x2002300;
    a1 &= 0xffff;
    a1 |= 0x10000;
    v3 = a2;
    v3 >>= 16;
    v3 |= 0x20000;
    v4 = a2;
    v4 &= 0xffff;
    v4 |= 0x30000;
    v10 = (u32) a3;
    v9 = v10;
    v9 >>= 16;
    v5 = v9;
    v5 |= 0x40000;
    v10 &= 0xffff;
    v6 = v10;
    v6 |= 0x1050000;
    v7 |= 0x2002500;
    v8 = a2;
    v8 |= 0x20000;
    v9 |= 0x30000;
    v10 |= 0x1040000;
    v14 = data_ov004_022ef440;
    v11 = (u32) v14;
    v11 >>= 24;
    v11 |= 0x2002200;
    v12 = (u32) v14;
    v12 >>= 8;
    v12 &= 0xffff;
    v12 |= 0x10000;
    v13 = (u32) v14;
    v13 <<= 8;
    v13 &= 0xff00;
    v13 |= 0x1020000;
    while (1) {
        if (v0 == 0) {
            data_ov004_022ef41c.mUnk_04 = 0;
            switch (a0) {
                case NVRAM_STATE_READ:
                    v0 = func_ov004_0227470c_inline(4, v2, a1, v3, v4, v5, v6);
                    break;
                case NVRAM_STATE_WRITE_ENABLE:
                    v0 = func_ov004_0227470c_inline3(4, 0x3002000);
                    break;
                case NVRAM_STATE_PAGE_WRITE:
                    if (PXI_SendWordByFifo(4, v7, 0) < 0) {
                        v0 = 0;
                    } else if (PXI_SendWordByFifo(4, a1, 0) < 0) {
                        v0 = 0;
                    } else if (PXI_SendWordByFifo(4, v8, 0) < 0) {
                        v0 = 0;
                    } else if (PXI_SendWordByFifo(4, v9, 0) < 0) {
                        v0 = 0;
                    } else if (PXI_SendWordByFifo(4, v10, 0) < 0) {
                        v0 = 0;
                    } else {
                        v0 = 1;
                    }
                    v1 = OS_GetTick();
                    break;
                case NVRAM_STATE_CHECK_WRITE_ENABLED:
                case NVRAM_STATE_WAIT_WRITE_DONE:
                    v0 = func_ov004_0227470c_inline2(4, v11, v12, v13);
                    break;
                case NVRAM_STATE_WRITE_FAILED:
                    v0 = func_ov004_0227470c_inline3(4, 0x3002d00);
                    break;
                case NVRAM_STATE_WRITE_DISABLE:
                    v0 = func_ov004_0227470c_inline3(4, 0x3002100);
                    break;
            }
        } else if (data_ov004_022ef41c.mUnk_04 == 1) {
            v0 = 0;
            if (data_ov004_022ef41c.mUnk_00 != 0) {
                break;
            }
            switch (a0) {
                case NVRAM_STATE_READ:
                    return 1;
                case NVRAM_STATE_WRITE_ENABLE:
                    a0 = NVRAM_STATE_CHECK_WRITE_ENABLED;
                    break;
                case NVRAM_STATE_PAGE_WRITE:
                    a0 = NVRAM_STATE_WAIT_WRITE_DONE;
                    break;
                case NVRAM_STATE_CHECK_WRITE_ENABLED:
                case NVRAM_STATE_WAIT_WRITE_DONE:
                    DC_InvalidateRange(v14, 1);
                    if (a0 == NVRAM_STATE_CHECK_WRITE_ENABLED) {
                        if (v14[0] & 2) {
                            a0 = NVRAM_STATE_PAGE_WRITE;
                            break;
                        }
                        return 0;
                    }
                    if ((v14[0] & 1) == 0) {
                        return 1;
                    }
                    if ((v14[0] & 0x20) != 0 || func_ov004_0227470c_inline4(OS_GetTick() - v1) > 4000) {
                        a0 = NVRAM_STATE_WRITE_FAILED;
                    } else {
                        WaitByLoop(0x4000);
                    }
                    break;
                case NVRAM_STATE_WRITE_FAILED:
                    return v0;
                case NVRAM_STATE_WRITE_DISABLE:
                    return 1;
            }
        }
    }
    return v0;
}
