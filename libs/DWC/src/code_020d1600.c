#include "code_020d1600.h"
#include "code_020792f0.h"
#include "main/code_020674b8.h"
#include "main/code_02067948.h"

void func_ov027_020d15c8(s32 a0, s32 a1);

void func_ov027_020d1600(void) {
    data_ov027_020eac94.mWvrState = 1;
    if (WVR_StartUpAsync(4, (s32(*)()) func_ov027_020d15c8, 0) != 1) {
        OS_Terminate();
    }
}

s32 func_ov027_020d1638(void) {
    return data_ov027_020eac94.mWvrState == 2;
}
