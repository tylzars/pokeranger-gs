#include "ov027/code_020e9d28.h"
#include "code_020792f0.h"
#include "ov004/code_02275b70.h"
#include "ov004/code_02276410.h"
#include "code_022758f0.h"

u8 data_ov027_020eac74[12] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

void func_ov027_020e9d28(s32 a0, s32 a1) {
    data_ov027_020eadd8.z = 1;
    if (a1 != 0) {
        data_ov027_020eadd8.x = 1;
    }
}

void func_ov027_020e9d44(void) {
    data_ov027_020eadd8.y = 1;
}

s32 func_ov027_020e9d58(void) {
    return data_ov027_020eadd8.z;
}

void UnkStruct_ov027_020e8de0::func_ov027_020e9d68() {
    if (func_ov004_02276a54(data_ov027_020eac74, data_ov027_020eac74, data_ov027_020eac74) != 0) {
        return;
    }
    func_020793c0();
}

void UnkStruct_ov027_020e8de0::func_ov027_020e9d90() {
    mUnk_8f4 = 1;
}

void UnkStruct_ov027_020e8de0::func_ov027_020e9d9c() {
    mUnk_8f4 = 0;
}

s32 UnkStruct_ov027_020e8de0::func_ov027_020e9da8() {
    return mUnk_8e0;
}

s32 UnkStruct_ov027_020e8de0::func_ov027_020e9db0() {
    return mUnk_8e4;
}

s32 UnkStruct_ov027_020e8de0::func_ov027_020e9db8() {
    return mUnk_8e8;
}

void UnkStruct_ov027_020e8de0::func_ov027_020e9dc0() {}

BOOL UnkStruct_ov027_020e8de0::func_ov027_020e9dc4() {
    u8 b4[4];
    s32 b0;

    if (data_ov027_020eadd8.x != 0) {
        return 1;
    }
    if (func_ov004_02276300() != 0) {
        return 1;
    }
    if (func_ov004_022758f0((s32 *) b4, (s32 *) &b0) != 0) {
        return 1;
    }
    return b0 != 0;
}
