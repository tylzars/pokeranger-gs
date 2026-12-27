#include "types.h"
#include "code_020d4a3c.h"
#include "code_020d5334.h"

struct AidSyncWork *QueueFixedCommand(s32 command, u8 *data) {
    return QueueCommandCopy(command, data, 0);
}
