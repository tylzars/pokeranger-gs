#include "types.h"
#include "ov027/code_020d26dc.h"
#include "ov027/code_020d0d58.h"
#include "code_020d2c04.h"
#include "ov027/code_020d4b68.h"
#include "code_02079d64.h"
#include "ov027/code_020d1a14_ov027.h"
#include "code_020d2f00.h"
#include "code_020d5344.h"
#include "code_020d261c.h"

s32 func_ov027_020d2ce4(s32 a0) {
    while (TRUE) {
    }
}

void *func_020010ec(s32 a0, s32 a1);

s32 func_ov027_020d2ce8(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unkov027_020d37dcF *v3;
    struct Unkov027_020d37dcF *v4;
    struct Unkov027_020d37dcF *v5;
    struct Unkov027_020d37dcF *v6;
    struct Unkov027_020d37dcF *v7;
    s32 v8;

    v1 = 0;
    data_ov027_020eaca8.mUnk_00 = v1;
    if (a0 != 0) {
        v2 = func_ov027_020d14e8((u16) func_ov027_020d2cac()) + 1;
        if (data_ov027_020eaca8.mUnk_04) {
            return 1;
        }
        func_ov027_020d54a0(v1);
        v3 = func_020010ec(0x688, 4);
        data_ov027_020eaca8.mUnk_04 = v3;
        MI_CpuFill8(v3, v1, 0x688);
        data_ov027_020eaca8.mUnk_04->mUnk_654 = a1 + 0x40;
        data_ov027_020eaca8.mUnk_04->mUnk_679 = v1;
        data_ov027_020eaca8.mUnk_04->mUnk_67a = 0x1b;
        data_ov027_020eaca8.mUnk_04->mUnk_45c =
            func_020010ec(data_ov027_020eaca8.mUnk_04->mUnk_654 << 1, 4);
        data_ov027_020eaca8.mUnk_04->mUnk_460 =
            func_020010ec(data_ov027_020eaca8.mUnk_04->mUnk_654, 4);
        data_ov027_020eaca8.mUnk_04->mUnk_458 =
            func_020010ec(v2 * data_ov027_020eaca8.mUnk_04->mUnk_654, 4);
        data_ov027_020eaca8.mUnk_04->mUnk_454 =
            func_020010ec(v2 * data_ov027_020eaca8.mUnk_04->mUnk_654, 4);
        if (func_ov027_020d2cac() == 0xa) {
            v4 = data_ov027_020eaca8.mUnk_04;
            func_ov027_020d261c(&v4->mUnk_548, 0x64, &v4->mUnk_464);
            v5 = data_ov027_020eaca8.mUnk_04;
            func_ov027_020d261c(&v5->mUnk_568, 0x320, &v5->mUnk_4dc);
        } else {
            v6 = data_ov027_020eaca8.mUnk_04;
            func_ov027_020d261c(&v6->mUnk_548, 0x14, &v6->mUnk_464);
            v7 = data_ov027_020eaca8.mUnk_04;
            func_ov027_020d261c(&v7->mUnk_568, 0x118, &v7->mUnk_4dc);
        }
    } else {
        v1 = 1;
    }
    v8 = 0;
    data_ov027_020eaca8.mUnk_04->mUnk_658 = v8;
    do {
        data_ov027_020eaca8.mUnk_04->mUnk_66b[8 + v8] = 0xff;
        v8++;
    } while (v8 < 4);
    if (v1 == 0) {
        func_ov027_020d2f00();
    }
    func_ov027_020d53b8(
        &data_ov027_020eaca8.mUnk_04->mUnk_5f4);
    data_ov027_020eaca8.mUnk_04->mUnk_683 = 0;
    return 1;
}

struct Unkov027_020d4a3cB data_ov027_020eaca8;
