#include "code_0206ff10.h"
#include "sound_archive_stream.h"
#include "types.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_020680f0.h"
#include "code_0206ff60.h"
#include "code_0206df8c.h"

LoadCommand *PopLoadCommand(struct NNSFndList *a0) {
    s32 v1;
    LoadCommand *v2;
    NNSSndStrmPlayer *v3;

    v1 = OS_DisableInterrupts();
    v2 = NNS_FndGetNextListObject(a0, 0);
    if (v2) {
        NNS_FndRemoveListObject(a0, v2);
        v3 = v2->mPlayer;
        v3->mCommandCount = v3->mCommandCount - 1;
    }
    OS_RestoreInterrupts(v1);
    return v2;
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
