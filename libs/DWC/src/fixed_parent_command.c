#include "command.h"
#include "fixed_commands.h"

s32 QueueFixedParentCommand(s32 command, void *data) {
    return QueueParentCommandCopy(command, data, 0);
}
