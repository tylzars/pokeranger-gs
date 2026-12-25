#include "ov014/code_020d00c0_ov014.h"
#include "main/code_02000b98.h"
#include "main/code_0200da64.h"
#include "main/code_0201cfa4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200148c.h"

extern u8 data_ov014_020d0164[];

void func_ov014_020d00c0(void **a0) {
    *a0 = data_ov014_020d0164;
}

typedef s32 (*FN)(...);

FN *func_ov014_020d00d0(FN *a0) {
    return a0;
}

s32 func_ov014_020d00d4(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

void UnkStruct_ov014_020d00c0::func_v9() {}

void UnkStruct_ov014_020d00c0::func_v10() {}

void UnkStruct_ov014_020d00c0::func_v12() {}

s32 UnkStruct_ov014_020d00c0::func_v2() {
    return (u16) (data_020aa0f4.func_0200148c()->mUnk_06 & 2) != 0 ? 1 : -2;
}

void UnkStruct_ov014_020d00c0::func_v3() {}
