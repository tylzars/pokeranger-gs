#include "command.h"
#include "cpu.h"
#include "dwc.h"
#include "System/alloc_memory.h"
#include "share_update.h"

void CreateShareWork(s32 context) {
    struct PlayerExchangeWork *work;

    if (gShareWork) {
        return;
    }
    CreateShareCommandTable(context);
    work = AllocMemory(sizeof(*work), 4);
    gShareWork = work;
    MI_CpuFill8(work, 0, sizeof(*work));
    gShareWork->mUnused20 = 0x32;
    gShareWork->mContext = context;
    SeedRandomFromClock(&gShareWork->mRand);
}

struct PlayerExchangeWork *gShareWork;
