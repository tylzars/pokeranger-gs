#include "code_0206ff60.h"
#include "code_020680f0.h"
#include "processor_interrupt_flags_and_halt.h"

extern NNSFndList sFreeCommandList;

LoadCommand *AllocLoadCommand(void) {
    u32 enabled;
    LoadCommand *command;

    enabled = OS_DisableInterrupts();
    command = NNS_FndGetNextListObject(&sFreeCommandList, 0);
    if (command != 0) {
        NNS_FndRemoveListObject(&sFreeCommandList, command);
    }
    OS_RestoreInterrupts(enabled);
    return command;
}
