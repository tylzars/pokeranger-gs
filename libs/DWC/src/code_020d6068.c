#include "types.h"
#include "code_02085380.h"
#include "code_020d56fc.h"
#include "ov027/code_020d57fc.h"
#include "code_020d6104.h"
#include "code_020d61c4.h"

s32 MeasureNextChannel(s32 channel) {
    u32 v1;
    s32 v2;

    v1 = channel;
    v2 = WM_GetAllowedChannel();
    if (v2 == 0x8000) {
        WhSetError(3);
        WhSetSysState(9);
        return 3;
    }
    if (v2 == 0) {
        WhSetError(0x16);
        WhSetSysState(9);
        return 0x18;
    }
    while ((v2 & (1 << v1 - 1)) == 0) {
        v1 = (u16) (v1 + 1);
        if (v1 > 0x10) {
            return 0x18;
        }
    }
    return (u16) WhStartMeasureChannel((s32) MeasureChannelCallback, (s32) v1);
}
