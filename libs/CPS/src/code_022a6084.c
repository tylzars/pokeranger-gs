#include "code_022a6084.h"
#include "code_022a6038.h"
#include "code_022a5324.h"

s32 FindOfferedValueInList(u8 *list, s32 count, s32 width) {
    u32 offerIndex;

    for (offerIndex = 0; offerIndex < 2; offerIndex++) {
        if (IsBigEndianValueInList(list, count, width, gSslSettings.mOfferedValues[offerIndex]) != FALSE) {
            return gSslSettings.mOfferedValues[offerIndex];
        }
    }
    return 0;
}
