#include "types.h"
#include "ov027/code_020d1a14_ov027.h"
#include "ov027/code_020d0d58.h"
#include "code_02079d64.h"
#include "code_020d5344.h"
#include "main/alloc_memory.h"
#include "code_020d11a0.h"
#include "code_020d1f44.h"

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
