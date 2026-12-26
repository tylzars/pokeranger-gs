#include "types.h"
#include "ov027/code_020d4b68.h"
#include "code_020d56fc.h"
#include "code_02085048.h"
#include "code_020d63f8.h"
#include "code_02085854.h"
#include "ov027/code_020d57fc.h"

s32 func_ov027_020d641c(void) {
    s32 v1;

    func_ov027_020d5740(3);
    v1 = ((s32(*)()) WM_Initialize)((*(struct WirelessHelperWork **) &data_ov027_020eacb4.mWork), func_ov027_020d6464, 2);
    if (v1 == 2) {
        return 1;
    }
    func_ov027_020d5758(v1);
    func_ov027_020d5740(0xa);
    return 0;
}

void func_ov027_020d6464(struct Unkov027_020d6464 *a0) {
    s32 v1;

    if (a0->mUnk_02 != 0) {
        func_ov027_020d5758(a0->mUnk_02);
        func_ov027_020d5740(0xa);
        return;
    }
    v1 = WM_SetIndCallback(func_ov027_020d63f8);
    if (v1 != 0) {
        func_ov027_020d5758(v1);
        func_ov027_020d5740(0xa);
        return;
    }
    func_ov027_020d5740(1);
}
