#include "code_02274b78.h"
#include "cache_flush_and_invalidate.h"
#include "code_0207b834.h"
#include "code_0208e2f0.h"
#include "ov004/code_02274d3c_2.h"

BOOL func_ov004_0227470c(u32 nv_state, u32 addr, u16 size, u8 *srcp);
void WaitByLoop(u32 count);
void DC_StoreRange(const void *addr, u32 size);

BOOL readNvram(u32 address, u32 size, void *buf) {
    u32 tag; // also holds the command state after the wait
    DC_InvalidateRange(buf, size);
    tag = 4;
    while (PXI_IsCallbackReady(tag, 1) == 0) {
    }
    PXI_SetFifoRecvCallback(4, (PXIFifoCallback) Callback_NVRAM);
    tag = NVRAM_STATE_READ;
    while (1) {
        if (func_ov004_0227470c(tag, address, size, buf) == 1) {
            break;
        }
        WaitByLoop(0x40000);
    }
    DC_InvalidateRange(buf, size);
    return 1;
}

void writeNvram(u32 address, u16 size, void *data) {
    u32 tag; // also holds the command state after the wait
    tag = 4;
    while (PXI_IsCallbackReady(tag, 1) == 0) {
    }
    PXI_SetFifoRecvCallback(4, (PXIFifoCallback) Callback_NVRAM);
    DC_StoreRange(data, size);
    tag = NVRAM_STATE_WRITE_ENABLE;
    while (1) {
        if (func_ov004_0227470c(tag, address, size, data) == 1) {
            break;
        }
        WaitByLoop(0x40000);
    }
}

BOOL verify(const u8 *src, u32 address, u32 size, const u8 *work) {
    if (readNvram(address, size, work) == 0) {
        return 0;
    }
    if (memcmp(src, work, size) == 0) {
        return 1;
    }
    return 0;
}

BOOL writeDisable(void) {
    u32 tag; // also holds the command state after the wait
    u32 proc;
    u32 delay;
    u32 zero;
    tag = 4;
    proc = 1;
    while (PXI_IsCallbackReady(tag, proc) == 0) {
    }
    PXI_SetFifoRecvCallback(4, (PXIFifoCallback) Callback_NVRAM);
    delay = 0x40000;
    tag = NVRAM_STATE_WRITE_DISABLE;
    zero = 0;
    while (1) {
        if (func_ov004_0227470c(tag, zero, zero, (u8 *) zero) == 1) {
            break;
        }
        WaitByLoop(delay);
    }
    return 1;
}
