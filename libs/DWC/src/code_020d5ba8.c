#include "types.h"
#include "code_02085aec.h"
#include "ov027/code_020d57fc.h"
#include "code_020d56fc.h"

s32 func_ov027_020d5ba8(void) {
    s32 v1;

    v1 = WM_EndParent((WirelessMessageCallback) func_ov027_020d5bd0);
    if (v1 == 2) {
        return 1;
    }
    func_ov027_020d5758(v1);
    return 0;
}

void func_ov027_020d5bd0(struct Unkov027_020d5bd0 *a0) {
    if (a0->mUnk_02 != 0) {
        func_ov027_020d5758(a0->mUnk_02);
        return;
    }
    func_ov027_020d5740(1);
}
