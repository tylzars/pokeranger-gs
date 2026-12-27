#include "unk_plain_types.h"
#include "main/code_0205ea50.h"

s32 GetGaugeRecovery(s32 level) {
    static u8 recoveries[8] = {0, 0xa, 0x14, 0x1e, 0x28, 0x32, 0, 0};

    return recoveries[level];
}
