#include "ov018/code_020d3f70.h"
#include "main/code_0200da64.h"
#include "main/code_0203e6e4.h"

s32 func_ov018_020d3f70(UnkStruct_ov018_020d00c0 *a0, s32 a1) {
    struct Unkov018_020d3f70Z b0 = data_ov018_020d5320;

    return b0.mUnk_00[a1][(&a0->mUnk_23dc)[a1]];
}

void func_ov018_020d3fcc(UnkStruct_ov018_020d00c0 *a0) {
    for (s32 i = 0; i < 7; i++) {
        a0->mUnk_240c[i] = 0;
    }
}
