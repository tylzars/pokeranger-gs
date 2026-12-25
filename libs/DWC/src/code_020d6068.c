#include "types.h"
#include "code_02085380.h"
#include "code_020d56fc.h"
#include "ov027/code_020d57fc.h"
#include "code_020d6104.h"

s32 func_ov027_020d6068(s32 a0) {
    u32 v1;
    s32 v2;

    v1 = a0;
    v2 = ((s32(*)()) WM_GetAllowedChannel)();
    if (v2 == 0x8000) {
        ((s32(*)()) func_ov027_020d5758)(3);
        ((s32(*)()) func_ov027_020d5740)(9);
        return 3;
    }
    if (v2 == 0) {
        ((s32(*)()) func_ov027_020d5758)(0x16);
        ((s32(*)()) func_ov027_020d5740)(9);
        return 0x18;
    }
    while ((v2 & (1 << v1 - 1)) == 0) {
        v1 = (u16) (v1 + 1);
        if (v1 > 0x10) {
            return 0x18;
        }
    }
    return (u16) ((s32(*)()) func_ov027_020d61c4)(func_ov027_020d6104, v1);
}
