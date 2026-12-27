#include "types.h"
#include "code_020d4a3c.h"
#include "code_020d4d08.h"

s32 QueueFixedParentCommand(s32 a0, void *a1) {
    return QueueParentCommandCopy(a0, a1, 0);
}
