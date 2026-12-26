#include "types.h"
#include "ov027/code_020d26dc.h"
#include "code_02079d64.h"
#include "code_020d5344.h"
#include "ov027/code_020d0d58.h"
#include "code_020d0d4c.h"
#include "code_020d2934.h"

struct Unkov027_020d2c04 *func_020010ec();

u8 data_ov027_020ea9a8[32] = {0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0, 0,
                              0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

void func_ov027_020d2884(s32 a0) {
    struct Unkov027_020d2c04 *v1;

    if (data_ov027_020eaca4) {
        return;
    }
    v1 = func_020010ec(0x44, 4);
    data_ov027_020eaca4 = v1;
    MI_CpuFill8(v1, 0, 0x44);
    data_ov027_020eaca4->mWaitTimer = 0x32;
    data_ov027_020eaca4->mUnk_37 = 1;
    data_ov027_020eaca4->mUnk_24 = (struct Unkov027_020d1530 *) data_ov027_020ea9a8;
    data_ov027_020eaca4->mUnk_30 = 2;
    data_ov027_020eaca4->mParentReply = 0;
    data_ov027_020eaca4->mUnk_3c = 0;
    data_ov027_020eaca4->mMode = a0;
    func_ov027_020d53b8(
        &data_ov027_020eaca4->mRand);
    func_ov027_020d0d58(0, 0, 0);
}

struct Unkov027_020d2c04 *data_ov027_020eaca4;
