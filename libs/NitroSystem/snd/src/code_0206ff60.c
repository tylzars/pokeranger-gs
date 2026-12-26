#include "code_0206ff60.h"
#include "code_020680f0.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0206df8c.h"

LoadCommand *AllocLoadCommand(void) {
    s32 enabled;
    LoadCommand *command;

    enabled = OS_DisableInterrupts();
    command = (LoadCommand *) NNS_FndGetNextListObject(&sFreeCommandList, 0);
    if (command != 0) {
        NNS_FndRemoveListObject(&sFreeCommandList, command);
    }
    OS_RestoreInterrupts(enabled);
    return command;
}
