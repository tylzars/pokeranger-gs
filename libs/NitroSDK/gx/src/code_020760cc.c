#include "code_020760cc.h"
#include "code_02075988.h"
#include "code_020793dc.h"
#include "code_02079c48.h"

void GXS_LoadOBJExtPltt(const void *src, u32 offset, u32 size) {
    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, src, (void *) (offset + 0x68a0000), size, 0, 0);
    } else {
        MIi_CpuCopy32(src, (void *) (offset + 0x68a0000), size);
    }
}
