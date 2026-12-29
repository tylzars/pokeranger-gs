#include "mask_address_convert.h"

void DWCi_BACKUPlConvMaskAddr(s32 mask, u8 *buf) {
    u32 maskWord;
    s32 i;

    maskWord = 0xffffffff ^ (0xffffffff >> mask);
    for (i = 0; i < 4; i++) {
        buf[i] = maskWord >> (24 - i * 8);
    }
}
