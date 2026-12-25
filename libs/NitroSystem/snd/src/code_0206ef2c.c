#include "code_0206ef2c.h"

void SND_InvalidateSeqData(const void *start, const void *end);
OSIntrMode OS_DisableInterrupts(void);
void NNS_SndArcSetFileAddress(u32 fileId, void *address);
NNSSndArc *NNS_SndArcSetCurrent(NNSSndArc *arc);
OSIntrMode OS_RestoreInterrupts(OSIntrMode old);
void *NNS_SndArcGetFileAddress(u32 fileId);

// Clears the file address when mem is still the loaded copy.
void DisposeCallback(void *mem, NNSSndArc *arc, u32 fileId) {
    NNSSndArc *previousArc;
    u32 enabled;

    if (arc == 0) {
        return;
    }
    enabled = OS_DisableInterrupts();
    previousArc = NNS_SndArcSetCurrent(arc);
    if (mem == NNS_SndArcGetFileAddress(fileId)) {
        NNS_SndArcSetFileAddress(fileId, 0);
    }
    NNS_SndArcSetCurrent(previousArc);
    OS_RestoreInterrupts(enabled);
}

void SeqDisposeCallback(void *mem, u32 size, void *data1, u32 data2) {
    DisposeCallback(mem, data1, data2);
    SND_InvalidateSeqData(mem, (u8 *) mem + size);
}
