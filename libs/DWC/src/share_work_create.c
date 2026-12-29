#include "command_handlers_and_sizes.h"
#include "cpu_byte_fill_copy.h"
#include "end_request_and_transfer_error.h"
#include "main/alloc_memory.h"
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
