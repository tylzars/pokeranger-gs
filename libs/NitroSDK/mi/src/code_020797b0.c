#include "code_020797b0.h"

void func_020793c0(void);

void MIi_CheckAnotherAutoDMA(u32 dmaNo, u32 dmaType) {
    int channel;
    vu32 *cntp = &reg_MI_DMA0CNT;
    for (channel = 0; channel < 3; channel++, cntp += 3) {
        u32 cnt;
        if (channel == dmaNo) {
            continue;
        }
        cnt = *cntp;
        if (!(cnt & MI_DMA_ENABLE)) {
            continue;
        }
        cnt &= 0x38000000;
        if (cnt == dmaType) {
            continue;
        }
        if (cnt == 0x8000000 && dmaType == 0x10000000) {
            continue;
        }
        if (cnt == 0x10000000 && dmaType == 0x8000000) {
            continue;
        }
        if (cnt == 0x18000000 || cnt == 0x20000000 || cnt == 0x28000000 || cnt == 0x30000000 || cnt == 0x38000000 ||
            cnt == 0x8000000 || cnt == 0x10000000) {
            func_020793c0();
        }
    }
}

void MIi_CheckDma0SourceAddress(u32 dmaNo, u32 src, u32 size, u32 dir) {
    u32 srcHi;
    u32 endHi;
    if (dmaNo != 0) {
        return;
    }
    srcHi = src & 0xff000000;
    if (dir != 0) {
        if (dir == 0x800000) {
            src -= size;
        }
    } else {
        src += size;
    }
    endHi = src & 0xff000000;
    if (srcHi == 0x4000000 || srcHi >= 0x8000000 || endHi == 0x4000000 || endHi >= 0x8000000) {
        func_020793c0();
    }
}
