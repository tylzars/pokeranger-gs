#include "types.h"
#include "code_02079d64.h"
#include "code_0226f034.h"

extern const u8 data_ov004_022acbf4[];
extern const u8 data_ov004_022acc04[];

const u8 data_ov004_022acbf4[16] = {5, 1, 0xc, 4, 2, 3, 0xa, 0, 0xb, 7, 9, 8, 6, 0, 0, 0};
const u8 data_ov004_022acc04[16] = {0xa, 0xd, 0xe, 8, 9, 3, 6, 0, 0xc, 5, 2, 7, 0xb, 1, 0xf, 4};

void MakeUsbWepKey(const u8 *name, u8 *wepKey) {
    u8 copy[13];
    u8 *source;
    const u8 *target;
    s32 byteIndex;
    s32 tailIndex;
    s32 firstXorIndex;
    s32 copyIndex;
    s32 secondXorIndex;
    s32 convIndex;
    s32 mixIndex;

    for (byteIndex = 0; byteIndex < 13; byteIndex++) {
        wepKey[byteIndex] = name[byteIndex] ^ name[byteIndex % 7 + 13];
    }
    for (tailIndex = 0; tailIndex < 7; tailIndex++) {
        wepKey[tailIndex + 3] ^= name[tailIndex + 13];
    }
    for (firstXorIndex = 0; firstXorIndex < 13; firstXorIndex++) {
        wepKey[firstXorIndex] ^= data_ov004_022b0178.mUsbWepFirstXorKey[firstXorIndex];
    }
    MI_CpuCopy8(wepKey, copy, 13);
    copyIndex = 0;
    source = copy;
    target = data_ov004_022acbf4;
    for (; copyIndex < 13; copyIndex++) {
        wepKey[*target] = *source;
        source++;
        target++;
    }
    for (secondXorIndex = 0; secondXorIndex < 13; secondXorIndex++) {
        wepKey[secondXorIndex] ^= data_ov004_022b0178.mUsbWepSecondXorKey[secondXorIndex];
    }
    for (convIndex = 0; convIndex < 13; convIndex++) {
        u8 keyByte = wepKey[convIndex];
        wepKey[convIndex] = (data_ov004_022acc04[(keyByte >> 4) & 15] << 4) | data_ov004_022acc04[keyByte & 15];
    }
    for (mixIndex = 0; mixIndex < 3; mixIndex++) {
        wepKey[mixIndex] ^= wepKey[mixIndex + 6];
        wepKey[mixIndex + 3] ^= wepKey[mixIndex + 9];
        wepKey[mixIndex + 6] ^= wepKey[mixIndex + 3];
        wepKey[mixIndex + 9] ^= wepKey[mixIndex];
        wepKey[12] ^= wepKey[mixIndex];
    }
}
