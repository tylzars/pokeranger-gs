#include "nitro_wifi.h"

u32 SOCLi_RoundUp4(int size) {
    return size + 3U & 0xfffffffc;
}
