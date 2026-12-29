#include "sound_sequence_dispose_callbacks.h"
#include "track_and_channel_commands.h"
#include "processor_interrupt_flags_and_halt.h"
#include "sound_archive_info_and_file_lookup.h"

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
