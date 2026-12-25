#include "types.h"
#include "code_02079d64.h"
#include "code_0226ebe8.h"

s32 func_ov004_0226ecb8();

// non-matching: size: 112 bytes larger (0x15c vs 0xec); 36 words differ (first +0x8)
s32 func_ov004_0226d5b8(s32 a0, s32 a1, s32 a2) {
    switch (a1) {
        case 2:
            a0 += 0x100;
            a0 += 0x100;
            *(u8 *) ((u8 *) a2) = (u32) (*(u8 *) ((u8 *) a0 + 0xe6) << 0x1e) >> 0x1e;
            MI_CpuCopy8(a0 + 0x80, a2 + 2, 0x10);
            break;
        case 1:
            a0 += 0x100;
            *(u8 *) ((u8 *) a2) = (u32) (*(u8 *) ((u8 *) a0 + 0xe6) << 0x1e) >> 0x1e;
            MI_CpuCopy8(a0 + 0x80, a2 + 2, 0x10);
            break;
        case 0:
            *(u8 *) ((u8 *) a2) = (u32) (*(u8 *) ((u8 *) a0 + 0xe6) << 0x1e) >> 0x1e;
            MI_CpuCopy8(a0 + 0x80, a2 + 2, 0x10);
            break;
        case 5:
            a0 += 0x100;
            a0 += 0x100;
            *(u8 *) ((u8 *) a2) = 1;
            MI_CpuCopy8(a0 + 0xd1, a2 + 2, 5);
            break;
        case 4:
            a0 += 0x100;
            *(u8 *) ((u8 *) a2) = 1;
            MI_CpuCopy8(a0 + 0xd1, a2 + 2, 5);
            break;
        case 3:
            *(u8 *) ((u8 *) a2) = 1;
            MI_CpuCopy8(a0 + 0xd1, a2 + 2, 5);
            break;
        case 6:
            *(u8 *) ((u8 *) a2) = 2;
            func_ov004_0226ecb8(*(u8 *) ((u8 *) a0 + 0xd13) * 0xc0 + (a0 + 0x47c), a2 + 2);
            break;
        case 7:
            *(u8 *) ((u8 *) a2) = 2;
            DWCi_AC_GetNintendoShopWepKey(*(u8 *) ((u8 *) a0 + 0xd13) * 0xc0 + (a0 + 0x47c), a2 + 2);
            break;
    }
    return *(u8 *) ((u8 *) a2) != 0;
}
