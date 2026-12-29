#include "cpu_byte_fill_copy.h"
#include "end_request_and_transfer_error.h"
#include "command_table_create.h"
#include "main/alloc_memory.h"
#include "session_update.h"

u8 gDefaultSessionOpenData[32] = {0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0,
                                  0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

void CreateSessionWork(s32 mode) {
    struct SessionControlWork *work;

    if (gSessionWork) {
        return;
    }
    work = AllocMemory(sizeof(*work), 4);
    gSessionWork = work;
    MI_CpuFill8(work, 0, sizeof(*work));
    gSessionWork->mWaitTimer = 0x32;
    gSessionWork->mUnused37 = 1;
    gSessionWork->mOpenData = (struct SessionOpenData *) gDefaultSessionOpenData;
    gSessionWork->mUnused30 = 2;
    gSessionWork->mParentReply = PARENT_REPLY_NONE;
    gSessionWork->mIsJoinClosed = 0;
    gSessionWork->mMode = mode;
    SeedRandomFromClock(&gSessionWork->mRand);
    CreateCommandTable(0, 0, 0);
}

struct SessionControlWork *gSessionWork;
