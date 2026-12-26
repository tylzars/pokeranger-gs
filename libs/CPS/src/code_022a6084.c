#include "code_022a6084.h"
#include "code_022a6038.h"
#include "code_022a5324.h"

s32 FindOfferedValueInList(u8 *a0, s32 a1, s32 a2) {
    u32 v1;

    for (v1 = 0; v1 < 2; v1++) {
        if (IsBigEndianValueInList(a0, a1, a2, data_ov004_022b306c.mOfferedValues[v1]) != 0) {
            return data_ov004_022b306c.mOfferedValues[v1];
        }
    }
    return 0;
}
