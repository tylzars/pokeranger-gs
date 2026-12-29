#include "sound_stream_command_free.h"
#include "sound_archive_current.h"
#include "processor_interrupt_flags_and_halt.h"

void FreeCommandBuffer(LoadCommand *command) {
    u32 enabled;

    enabled = OS_DisableInterrupts();
    NNS_FndAppendListObject(&sFreeCommandList, command);
    OS_RestoreInterrupts(enabled);
}
