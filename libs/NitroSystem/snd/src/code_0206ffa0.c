#include "code_0206ffa0.h"
#include "code_0206df8c.h"
#include "processor_interrupt_flags_and_halt.h"

void FreeCommandBuffer(LoadCommand *command) {
    u32 enabled;

    enabled = OS_DisableInterrupts();
    NNS_FndAppendListObject(&sFreeCommandList, command);
    OS_RestoreInterrupts(enabled);
}
