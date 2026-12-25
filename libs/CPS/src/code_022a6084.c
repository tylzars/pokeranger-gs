#include "code_022a6084.h"
#include "code_022a6038.h"

extern struct Unk022a6084 data_ov004_022b306c;

s32 func_ov004_022a6084(u8 *a0, s32 a1, s32 a2) {
    u32 v1;

    for (v1 = 0; v1 < 2; v1++) {
        if (IsBigEndianValueInList(a0, a1, a2, data_ov004_022b306c.mUnk_00[v1]) != 0) {
            return data_ov004_022b306c.mUnk_00[v1];
        }
    }
    return 0;
}
