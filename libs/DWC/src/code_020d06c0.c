#include "types.h"
#include "ov027/code_020d00c0_ov027.h"
#include "code_020d00c0.h"
#include "code_02085854.h"
#include "code_020d070c.h"

s32 func_ov027_020d06c0(void) {
    s32 v1;

    ((struct Unkov027_020d00c0 * (*) ()) func_ov027_020d00c0)(3);
    v1 = ((s32(*)()) func_02085864)(data_ov027_020eac80.mUnk_04, func_ov027_020d070c,
                                    2, 0);
    if (v1 == 2) {
        return 1;
    }
    func_ov027_020d0140(v1);
    ((struct Unkov027_020d00c0 * (*) ()) func_ov027_020d00c0)(0xa);
    return 0;
}
