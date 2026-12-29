#include "command.h"
#include "fixed_commands.h"

struct AidSyncWork *QueueFixedCommand(s32 command, u8 *data) {
    return QueueCommandCopy(command, data, 0);
}
