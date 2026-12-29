#include "multiboot_receive_checks.h"
#include "multiboot_segment_read.h"
#include "multiboot_file_register.h"

s32 MBi_IsAbleToRecv(s32 rangeIndex, u32 address, u32 size) {
    switch (MBi_defaultLoadSegList[rangeIndex]) {
        case MULTIBOOT_SEGMENT_HEADER_AREA:
            if (address >= 0x27ffe00 && address + size <= 0x27fff60) {
                return 1;
            }
            break;
        case MULTIBOOT_SEGMENT_MAIN_RAM:
            if (address >= 0x2000000 && address + size <= 0x22c0000) {
                return 1;
            }
            break;
        case MULTIBOOT_SEGMENT_SUB_RAM:
            if (address >= 0x22c0000 && address + size <= 0x2300000) {
                return 1;
            }
            if (address >= 0x2000000 && address + size <= 0x2300000) {
                return 1;
            }
            break;
        default:
            return 0;
    }
    return 0;
}

s32 IsAbleToLoad(s32 rangeIndex, u32 address, u32 size) {
    u32 end;

    switch (MBi_defaultLoadSegList[rangeIndex]) {
        case MULTIBOOT_SEGMENT_MAIN_RAM:
        case MULTIBOOT_SEGMENT_HEADER_AREA:
            return MBi_IsAbleToRecv(rangeIndex, address, size);
        case MULTIBOOT_SEGMENT_SUB_RAM:
            if (address >= 0x2000000 && address < 0x23fe800) {
                end = address + size;
                if (address < 0x2300000) {
                    if (end > 0x2300000) {
                        return 0;
                    }
                }
                if (end <= 0x2300000) {
                    return 1;
                }
                if (end < 0x23fe800) {
                    if (size <= 0x40000) {
                        return 1;
                    }
                }
                return 0;
            }
            if (address >= 0x37f8000 && address < 0x380f000) {
                end = address + size;
                if (end <= 0x380f000) {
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
