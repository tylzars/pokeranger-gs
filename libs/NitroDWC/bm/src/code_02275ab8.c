#include "types.h"
#include "code_02275a28.h"
#include "code_02275ab8.h"
#include "code_02275b70.h"
#include "ov004/code_02275b70.h"

struct Unkov004_022ef470_3 data_ov004_022ef470;

struct Unkov004_02275a40 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
};

s32 func_ov004_02275ab8(s32 a0, void *a1, s32 a2) {
    struct Unkov004_02275a40 *v1;

    if (a1 == 0) {
        return a0;
    }
    v1 = func_ov004_02275a40(a1);
    return ((s32(*)()) data_ov004_022ef468.mUnk_00)(a0, v1, v1->mUnk_04 + 0x20);
}

s32 MI_CpuFill8();
s32 func_ov004_022a5324();

void func_ov004_02275af4(struct Unkov004_02275b58 *a0, s32 a1, s32 a2, s32 a3) {
    if (data_ov004_022ef470.mUnk_04) {
        return;
    }
    MI_CpuFill8(a0, 0, 0x64);
    a0->mUnk_08 = a1;
    a0->mUnk_0a = 1;
    a0->mUnk_04 = 1;
    a0->mUnk_06 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    data_ov004_022ef470.mUnk_04 = a0;
    func_ov004_022a5324(a3);
}
