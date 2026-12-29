#include "msl.h"

/* the library's recursive locks: the holding thread, the depth and the mutex of each */
s32 gLockHoldCounts[9];
s32 gLockOwnerThreadIds[9];
OSMutex gLockMutexes[9];
