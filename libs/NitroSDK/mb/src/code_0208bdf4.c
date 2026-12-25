#include "code_0208bdf4.h"

u32 MBi_IsTaskBusy(WorkerTask *a) {
    return a->mInUse != 0;
}
