#include "code_022a6084.h"
#include "code_022a6038.h"
#include "code_022a5324.h"

s32 FindOfferedValueInList(u8 *list, s32 count, s32 width) {
    u32 offerIndex;

    for (offerIndex = 0; offerIndex < 2; offerIndex++) {
        if (IsBigEndianValueInList(list, count, width, data_ov004_022b306c.mOfferedValues[offerIndex]) != FALSE) {
            return data_ov004_022b306c.mOfferedValues[offerIndex];
        }
    }
    return 0;
}
