#include "types.h"
#include "ov027/code_020d26dc.h"
#include "code_02079d64.h"
#include "code_020d5344.h"
#include "ov027/code_020d0d58.h"
#include "code_020d0d4c.h"
#include "code_020d2934.h"

struct SessionControlWork *func_020010ec();

u8 data_ov027_020ea9a8[32] = {0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0,
                              0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

void CreateSessionWork(s32 mode) {
    struct SessionControlWork *v1;

    if (gSessionWork) {
        return;
    }
    v1 = func_020010ec(0x44, 4);
    gSessionWork = v1;
    MI_CpuFill8(v1, 0, 0x44);
    gSessionWork->mWaitTimer = 0x32;
    gSessionWork->mUnk_37 = 1;
    gSessionWork->mUnk_24 = (struct SessionOpenData *) data_ov027_020ea9a8;
    gSessionWork->mUnk_30 = 2;
    gSessionWork->mParentReply = 0;
    gSessionWork->mUnk_3c = 0;
    gSessionWork->mMode = mode;
    SeedRandomFromClock(&gSessionWork->mRand);
    CreateCommandTable(0, 0, 0);
}

struct SessionControlWork *gSessionWork;
