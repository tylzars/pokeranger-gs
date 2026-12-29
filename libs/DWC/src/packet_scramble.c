#include "packet_scramble.h"
#include "tick_count_and_alarm_timer.h"

s32 MakeScrambleSeed(void) {
    u16 lineCount = reg_GX_VCOUNT;
    OSTick tick = OS_GetTick();

    return ((u32) (tick + lineCount) & ~1) + 1;
}

s32 ScramblePacketWords(u32 seed, u32 size, s32 *data) {
    u32 i;
    u32 wordCount;
    u16 high;
    u16 low;

    wordCount = size >> 2;
    for (i = 0; i < wordCount; i++) {
        seed = seed * 0x5d588b65 + 0x269ec3;
        high = seed >> 0x10;
        seed = seed * 0x5d588b65 + 0x269ec3;
        low = seed >> 0x10;
        *data ^= high << 0x10 | low;
        data++;
    }
    return seed;
}
