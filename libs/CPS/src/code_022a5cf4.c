#include "types.h"
#include "code_022a5cd0.h"

// non-matching: regs, order: 21 words differ (first +0xc)
s32 func_ov004_022a5cf4(s8 *a0, s8 *a1) {
    s8 *v1;
    s8 *v2;
    s32 v3;
    s32 v4;
    s8 *v5;
    s32 v6;
    s32 v7;

    v1 = a0;
    v2 = a1;
    while (TRUE) {
        v3 = *v2;
        v2++;
        v4 = *v1;
        v1++;
        if (v4 == v3) {
            if (v4 == 0) {
                break;
            }
            continue;
        }
        if (v3 != 0x2a) {
            return 1;
        }
        v5 = v1 - 1;
        v6 = GetTextLengthUpToDot(v5);
        v7 = GetTextLengthUpToDot(v2);
        if (v7 > v6) {
            return 1;
        }
        v1 = &(v1 - 1)[v6 - v7];
    }
    return 0;
}
