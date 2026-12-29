#include "offered_value_search.h"
#include "big_endian_value_search.h"
#include "certificate_authority_and_parsing.h"

s32 FindOfferedValueInList(u8 *list, s32 count, s32 width) {
    u32 offerIndex;

    for (offerIndex = 0; offerIndex < 2; offerIndex++) {
        if (IsBigEndianValueInList(list, count, width, gSslSettings.mOfferedValues[offerIndex]) != FALSE) {
            return gSslSettings.mOfferedValues[offerIndex];
        }
    }
    return 0;
}
