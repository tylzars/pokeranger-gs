#include "types.h"
#include "code_020d4a3c.h"
#include "code_020d5334.h"

struct AidSyncWork *QueueFixedCommand(s32 a0, u8 *a1) {
    return QueueCommandCopy(a0, a1, 0);
}
