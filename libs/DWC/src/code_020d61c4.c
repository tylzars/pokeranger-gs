#include "types.h"
#include "code_020873dc.h"
#include "code_020d61c4.h"

s32 WhStartMeasureChannel(s32 callback, s32 channel) {
    return WM_MeasureChannel(callback, 3, 0x11, channel, 0x1e);
}
