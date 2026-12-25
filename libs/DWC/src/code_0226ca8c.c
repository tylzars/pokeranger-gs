#include "types.h"
#include "ov004/code_0226c000.h"
#include "code_02090988.h"
#include "code_0226ddf8.h"
#include "code_0226ccd0.h"
#include "code_0226cde0.h"

struct Unkov004_022ef340_2 {
    /* 00 */ struct Unkov004_022f464c *mUnk_00;
    /* 04 */ struct Unkov004_022f464c *mUnk_04;
    /* 08 */ struct Unkov004_022f464c *mUnk_08;
    /* 0c */ struct Unkov004_0226c210B *mUnk_0c;
    /* 10 */ struct Unkov004_022f464c *mUnk_10;
};

s32 func_ov004_0226c740();

void func_ov004_0226ca8c(void) {
    func_ov004_0226c740(8, data_ov004_022ef340.mUnk_08, 0xc);
    func_ov004_0226c740(0x10, data_ov004_022ef340.mUnk_10, 0xd18);
}

// non-matching: regs, sched: 24 words differ (first +0x8)
s32 func_ov004_0226cac4(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    u32 v5;

    v1 = *(s32 *) ((u8 *) &data_ov004_022ef340 + 0x10);
    v2 = *(u8 *) ((u8 *) v1 + 0xd13);
    v3 = v1 + 0x474;
    if ((u32) * (u8 *) ((u8 *) v1 + 0xd0d) >= 6) {
        return 1;
    }
    v4 = *(u8 *) ((u8 *) v1 + 0xd12);
    for (v5 = 0; v5 < v4; v5 = (v5 + 1) & 0xff) {
        if (v5 != v2 && (u32) * (u8 *) ((u8 *) v1 + (v5 << 2) + 0x445) < 6) {
            if (func_02090acc(v3 + (s16) v2 * 0xc0, v3 + v5 * 0xc0, *(u16 *) ((u8 *) v1 + v5 * 0xc0 + 0x47a)) == 0) {
                return 2;
            }
        }
    }
    return 1;
}

s32 func_ov004_0226c8c8();
s32 func_ov004_0226c980();

// non-matching: regs, order: 62 words differ (first +0x14)
void func_ov004_0226cb64(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = -1;
    v2 = func_ov004_0226c8c8(0x10);
    *(u8 *) ((u8 *) func_ov004_0226c8c8(1) + 0xb) = 1;
    v3 = func_ov004_0226c980();
    switch (v3) {
        default:
            return;
        case 3:
            v4 = *(u16 *) ((u8 *) a0 + 0xa);
            v5 = *(u8 *) ((u8 *) v2 + 0xd11);
            if (v4 != 0) {
                v3 = *(u8 *) ((u8 *) a0 + 0xc);
            }
            if (v4 == 0 || v3 == 0) {
                ((s32(*)()) DWCi_AC_SetStealthChannel)(*(u16 *) ((u8 *) a0 + 0x36));
            } else if (v4 == 1 && v3 == 0x20) {
                ((s32(*)()) DWCi_AC_SetStealthChannel)(*(u16 *) ((u8 *) a0 + 0x36));
                v1 = ((s32(*)()) CompareList)(a0, *(u8 *) ((u8 *) v2 + 0xd10), v2 + 0x300);
            } else {
                v1 = ((s32(*)()) CompareList)(a0, *(u8 *) ((u8 *) v2 + 0xd10), v2 + 0x300);
            }
            if (v1 < 0) {
                return;
            }
            break;
        case 4:
            v5 = (*(u16 *) ((u8 *) v2 + *(u8 *) ((u8 *) v2 + 0xd0f) * 0xc0 + 0x4a6) - 1) & 0xff;
            v1 = ((s32(*)()) func_ov004_0226cde0)(a0, v2);
            if (v1 < 0) {
                return;
            }
            v6 = *(u8 *) ((u8 *) v2 + 0xd0f);
            v7 = v2 + 0x447;
            *(u8 *) ((u8 *) v7 + (v6 << 2)) |= 0x80;
            break;
        case 5:
            v5 = *(u8 *) ((u8 *) v2 + 0xd11);
            v1 = ((s32(*)()) CompareList)(a0, 1, *(u8 *) ((u8 *) v2 + 0xd0f) * 0x24 + (v2 + 0x300));
            if (v1 < 0) {
                return;
            }
            v8 = (s16) * (u8 *) ((u8 *) v2 + 0xd0f) * 0x24;
            *(u8 *) ((u8 *) v2 + v8 + 0x300) = (*(u8 *) ((u8 *) v2 + v8 + 0x300) & ~0xf) | 1;
            break;
    }
    ((s32(*)()) func_ov004_0226cff0)(((s32(*)()) func_ov004_0226ce70)(v1, a0, v5, v2), v2);
}
