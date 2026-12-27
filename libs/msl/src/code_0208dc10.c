#include "code_0208dc10.h"
#include "code_02068b4c.h"

u32 Abs(u32 value) {
    u32 absValue = value;
    s32 left;
    s32 right;
    left = absValue;
    right = 0u;
    if (left < right) {
        absValue = (0u) - (absValue);
    }
    return absValue;
}

void ConvertNewlinesNop(u8 *buffer, u32 *remaining) {}
