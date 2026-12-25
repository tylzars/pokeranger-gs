#include "types.h"
#include "code_020d56fc.h"
#include "code_02086394.h"
#include "ov027/code_020d57fc.h"
#include "code_02085d68.h"
#include "code_020d6668.h"

s32 func_ov027_020d5c28(void) {
    s32 v1;

    func_ov027_020d5740(3);
    v1 = WM_EndMP(func_ov027_020d5c58);
    if (v1 == 2) {
        return 1;
    }
    func_ov027_020d5758(v1);
    return 0;
}

s32 func_ov027_020d5c8c(void) {
    s32 v1;

    func_ov027_020d5740(3);
    v1 = WM_Disconnect(func_ov027_020d5cc4, 0);
    if (v1 == 2) {
        return 1;
    }
    func_ov027_020d5758(v1);
    func_ov027_020d6668();
    return 0;
}

s32 func_ov027_020d5ce8(void) {
    s32 v1;

    func_ov027_020d5740(3);
    v1 = WM_Reset(func_ov027_020d5d18);
    if (v1 == 2) {
        return 1;
    }
    func_ov027_020d5758(v1);
    return 0;
}
