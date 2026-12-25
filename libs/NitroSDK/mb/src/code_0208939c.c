#include "code_0208939c.h"

const u32 MBi_defaultLoadSegList[3] = {2, 0, 1};

s32 MBi_IsAbleToRecv(s32 rangeIndex, u32 address, u32 size) {
    switch (MBi_defaultLoadSegList[rangeIndex]) {
        case 2:
            if (address >= 0x027ffe00 && address + size <= 0x027fff60) {
                return 1;
            }
            break;
        case 0:
            if (address >= 0x02000000 && address + size <= 0x022c0000) {
                return 1;
            }
            break;
        case 1:
            if (address >= 0x022c0000 && address + size <= 0x02300000) {
                return 1;
            }
            if (address >= 0x02000000 && address + size <= 0x02300000) {
                return 1;
            }
            break;
        default:
            return 0;
    }
    return 0;
}

s32 IsAbleToLoad(s32 rangeIndex, u32 address, u32 size) {
    u32 e;

    switch (MBi_defaultLoadSegList[rangeIndex]) {
        case 0:
        case 2:
            return MBi_IsAbleToRecv(rangeIndex, address, size);
        case 1:
            if (address >= 0x02000000 && address < 0x023fe800) {
                e = address + size;
                if (address < 0x02300000) {
                    if (e > 0x02300000) {
                        return 0;
                    }
                }
                if (e <= 0x02300000) {
                    return 1;
                }
                if (e < 0x023fe800) {
                    if (size <= 262144) {
                        return 1;
                    }
                }
                return 0;
            }
            if (address >= 0x037f8000 && address < 0x0380f000) {
                e = address + size;
                if (e <= 0x0380f000) {
                    return 1;
                }
                return 0;
            }
            break;
        default:
            return 0;
    }
    return 0;
}
