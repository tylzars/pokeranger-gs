#include "sound_stream_load_commands.h"
#include "processor_interrupt_flags_and_halt.h"
#include "sound_archive_current.h"

LoadCommand *PopLoadCommand(struct NNSFndList *list) {
    s32 enabled;
    LoadCommand *command;
    NNSSndStrmPlayer *player;

    enabled = OS_DisableInterrupts();
    command = NNS_FndGetNextListObject(list, 0);
    if (command) {
        NNS_FndRemoveListObject(list, command);
        player = command->mPlayer;
        player->mCommandCount = player->mCommandCount - 1;
    }
    OS_RestoreInterrupts(enabled);
    return command;
}

LoadCommand *AllocLoadCommand(void) {
    s32 enabled;
    LoadCommand *command;

    enabled = OS_DisableInterrupts();
    command = NNS_FndGetNextListObject(&sFreeCommandList, 0);
    if (command != 0) {
        NNS_FndRemoveListObject(&sFreeCommandList, command);
    }
    OS_RestoreInterrupts(enabled);
    return command;
}
