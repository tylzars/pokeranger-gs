#include "code_020760cc.h"
#include "code_02075988.h"

void MI_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, MIDmaCallback callback, void *arg);
void MIi_CpuCopy32(const void *src, void *dest, u32 size);

void GXS_LoadOBJExtPltt(const void *src, u32 offset, u32 size) {
    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, src, (void *) (offset + 0x68a0000), size, 0, 0);
    } else {
        MIi_CpuCopy32(src, (void *) (offset + 0x68a0000), size);
    }
}
