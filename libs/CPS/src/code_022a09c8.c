#include "code_022a09c8.h"

extern struct Unk022a09c8 gSendFailed;
s32 func_ov004_022a0988(s32 a0);

u32 get_targetip(u32 a0) {
    if (func_ov004_022a0988(a0) == 0) {
        a0 = gSendFailed.mUnk_2c;
    }
    return a0;
}
