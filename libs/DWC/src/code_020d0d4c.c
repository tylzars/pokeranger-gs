#include "types.h"
#include "code_020d0d4c.h"
#include "code_020d1004.h"

s32 func_ov027_020d0d4c(void) {
    return 0x401190;
}

struct CommandDispatcher *func_020010ec();

void func_ov027_020d0d58(const struct CommandHandler *a0, s32 a1, s32 a2) {
    struct CommandDispatcher **v1;
    s32 v2;

    if (!data_ov027_020eac8c) {
        data_ov027_020eac8c = func_020010ec(0x18, 4);
    }
    v1 = &data_ov027_020eac8c;
    v2 = 0;
    (*v1)->mTable = a0;
    (*v1)->mTableCount = a1;
    (*v1)->mContext = a2;
    while (v2 < 8) {
        data_ov027_020eac8c->mReported[v2] = 0;
        v2++;
    }
    data_ov027_020eac8c->mUnk_14 = 0;
}

struct CommandDispatcher *data_ov027_020eac8c;
