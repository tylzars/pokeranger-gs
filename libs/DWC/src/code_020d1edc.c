#include "types.h"
#include "ov027/code_020d1a14_ov027.h"
#include "ov027/code_020d0d58.h"
#include "code_02079d64.h"
#include "code_020d5344.h"
#include "code_020d1f44.h"

struct PlayerExchangeWork *func_020010ec();

void func_ov027_020d1edc(s32 a0) {
    struct PlayerExchangeWork *v1;

    if (data_ov027_020eaca0) {
        return;
    }
    func_ov027_020d10f0(a0);
    v1 = func_020010ec(0x3d0, 4);
    data_ov027_020eaca0 = v1;
    MI_CpuFill8(v1, 0, 0x3d0);
    data_ov027_020eaca0->mUnk_20 = 0x32;
    data_ov027_020eaca0->mContext = a0;
    ((s32(*)()) func_ov027_020d53b8)(&data_ov027_020eaca0->mRand);
}

struct PlayerExchangeWork *data_ov027_020eaca0;
