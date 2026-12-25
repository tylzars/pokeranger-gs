#include "types.h"
#include "ov027/code_020d0d58.h"
#include "ov027/code_020d0e0c.h"
#include "code_02079d64.h"
#include "code_020d11a0.h"
#include "code_020d0d4c.h"

s32 func_ov027_020d0fec();
s32 func_ov027_020d209c();
s32 func_ov027_020d20bc();
s32 func_ov027_020d20c4();
s32 func_ov027_020d20d8();

struct Unkov027_020e9e80 data_ov027_020e9f7c[2] = {{func_ov027_020d209c, func_ov027_020d20bc, func_ov027_020d20c4},
                                                   {func_ov027_020d20d8, func_ov027_020d0fec, 0}};

void func_ov027_020d10f0(s32 a0) {
    func_ov027_020d0d58((struct Unkov027_020d0e0c_2 *) ((u8 *) data_ov027_020e9f7c), 2, a0);
}

s32 _Z13func_020010ecii(s32 a0, s32 a1);

void func_ov027_020d110c(void) {
    s32 i;

    if (data_ov027_020eac90 != 0) {
        return;
    }
    data_ov027_020eac90 = (struct Unkov027_020d11a0C *) _Z13func_020010ecii(sizeof(struct Unkov027_020d11a0C), 4);
    MI_CpuFill8(data_ov027_020eac90, 0, sizeof(struct Unkov027_020d11a0C));
    for (i = 0; i < 8; i++) {
        data_ov027_020eac90->mUnk_340[i] = &data_ov027_020eac90->mUnk_000[i].mUnk_20;
        func_ov027_020d13c8(i);
    }
    data_ov027_020eac90->mUnk_398 = 0;
    data_ov027_020eac90->mUnk_399 = 0;
    data_ov027_020eac90->mUnk_39a = 0;
}

struct Unkov027_020d11a0C *data_ov027_020eac90;
