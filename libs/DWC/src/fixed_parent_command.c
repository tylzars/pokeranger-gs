#include "command_queueing.h"
#include "fixed_parent_command.h"

s32 QueueFixedParentCommand(s32 command, void *data) {
    return QueueParentCommandCopy(command, data, 0);
}
