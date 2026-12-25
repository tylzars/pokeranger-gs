#include "types.h"
#include "code_020d56fc.h"
#include "code_02086394.h"
#include "code_020d5b78.h"

s32 func_ov027_020d5b48(void) {
    s32 v1;

    func_ov027_020d5740(3);
    v1 = WM_EndMP(func_ov027_020d5b78);
    if (v1 == 2) {
        return 1;
    }
    func_ov027_020d5758(v1);
    return 0;
}
