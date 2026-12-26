#include "code_0206abf8.h"

void *NNS_G2dFontGetCharWidthsFromIndex(void *a0, u32 a1) {
    s32 v2;
    u32 v3;
    u32 v4;
    s32 v5;

    s32 v1 = *(s32 *) ((u8 *) a0);
    for (v2 = *(s32 *) ((u8 *) v1 + 0xc); v2 != 0; v2 = *(s32 *) ((u8 *) v2 + 4)) {
        v3 = *(u16 *) ((u8 *) v2);
        if (v3 <= a1) {
            v4 = *(u16 *) ((u8 *) v2 + 2);
            if (a1 <= v4) {
                v5 = a1 - v3;
                return (void *) (v2 + 8 + (v5 + (v5 << 1)));
            }
        }
    }
    return (void *) (v1 + 4);
}
