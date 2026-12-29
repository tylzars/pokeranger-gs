#include "command_queueing.h"
#include "fixed_command.h"

struct AidSyncWork *QueueFixedCommand(s32 command, u8 *data) {
    return QueueCommandCopy(command, data, 0);
}
