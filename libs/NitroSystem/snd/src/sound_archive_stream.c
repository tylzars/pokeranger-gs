#include "sound_archive_stream.h"
#include "sound_stream_command_free.h"
#include "processor_interrupt_flags_and_halt.h"

void RemoveCommandByPlayer(NNSFndList *commandList, NNSSndStrmPlayer *player) {
    u32 enabled;
    LoadCommand *request;
    LoadCommand *next;

    enabled = OS_DisableInterrupts();
    request = NNS_FndGetNextListObject(commandList, 0);
    if (request != 0) {
        do {
            next = NNS_FndGetNextListObject(commandList, request);
            if (request->mPlayer == player) {
                NNS_FndRemoveListObject(commandList, request);
                FreeCommandBuffer(request);
            }
            request = next;
        } while (request != 0);
    }
    OS_RestoreInterrupts(enabled);
}
