#include "types.h"
#include "code_020d215c.h"
#include "code_020d2510.h"
#include "code_020d2c04.h"
#include "code_020d2f00.h"
#include "code_020d37dc.h"
#include "code_020d5344.h"
#include "code_020d5d4c.h"
#include "code_020d4848.h"

extern struct Unkov027_020d4a3cB data_ov027_020eaca8;
u32 func_ov027_020d14e8(u16 a0);

struct Unkov027_020d4980 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 mUnk_04;
    /* 5 */ u8 mUnk_05[0xbb];
};

// non-matching: order: the member address passed to the last writer is built in other registers, 3 words differ
#pragma push
#pragma opt_propagation off
s32 func_ov027_020d4848(u8 *a0) {
    struct Unkov027_020d2510C v1;
    s32 v2;
    struct Unkov027_020d2510B *v3;

    v2 = func_ov027_020d5344(func_ov027_020d2cac());
    func_ov027_020d14e8(func_ov027_020d2cac());
    if (data_ov027_020eaca8.mUnk_04->mUnk_680 == 0) {
        *a0 = 0;
    } else {
        *a0 = 1;
    }
    if (func_ov027_020d37dc() == 0) {
        func_ov027_020d4738(a0);
    }
    data_ov027_020eaca8.mUnk_04->mUnk_680 = 0;
    if (func_ov027_020d215c(&data_ov027_020eaca8.mUnk_04->mUnk_548) != 0) {
        *a0 |= 2;
        if (*a0 == 2) {
            return 0;
        }
    } else {
        v3 = &data_ov027_020eaca8.mUnk_04->mUnk_548;
        v1.mUnk_04 = v2 - 1;
        v1.mUnk_00 = a0 + 1;
        if (func_ov027_020d2544(v3, &v1, 1) == 0) {
            data_ov027_020eaca8.mUnk_04->mUnk_680 = 1;
        }
        if (func_ov027_020d37dc() == 1) {
            data_ov027_020eaca8.mUnk_04->mUnk_65a++;
            *a0 |= (data_ov027_020eaca8.mUnk_04->mUnk_65a << 4) & 0xf0;
        }
    }
    return 1;
}
#pragma pop

#pragma push
#pragma opt_propagation off
void func_ov027_020d4980(struct Unkov027_020d4980 *a0) {
    struct Unkov027_020d2510C v1;
    s32 v2;
    struct Unkov027_020d2510B *v3;

    a0->mUnk_00 = 0xb;
    if (data_ov027_020eaca8.mUnk_04->mUnk_681 == 0) {
        a0->mUnk_01 = 0;
    } else {
        a0->mUnk_01 = 1;
    }
    v2 = func_ov027_020d5eec();
    a0->mUnk_02 = v2 >> 8;
    a0->mUnk_03 = v2;
    v3 = &data_ov027_020eaca8.mUnk_04->mUnk_568;
    v1.mUnk_04 = 0xbb;
    v1.mUnk_00 = a0->mUnk_05;
    if (func_ov027_020d2544(v3, &v1, 0) != 0) {
        data_ov027_020eaca8.mUnk_04->mUnk_681 = 0;
        a0->mUnk_04 = 0xbb - v1.mUnk_04;
    } else {
        data_ov027_020eaca8.mUnk_04->mUnk_681 = 1;
        a0->mUnk_04 = 0xbb;
    }
}
#pragma pop
