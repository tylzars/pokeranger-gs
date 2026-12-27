#include "types.h"
#include "code_020d4a3c.h"
#include "code_020d4d08.h"

s32 QueueFixedParentCommand(s32 command, void *data) {
    return QueueParentCommandCopy(command, data, 0);
}
