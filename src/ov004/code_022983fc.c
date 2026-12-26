#include "ov004/code_022983fc.h"

// Copies text to 16-bit characters, at most `maxLength` with the end; the length without the end.
s32 func_ov004_022983fc(u16 *a0, u8 *a1, s32 a2) {
    s32 v2;

    for (v2 = 0; v2 < a2 - 1; v2++) {
        if (a1[v2] == 0) {
            break;
        }
        a0[v2] = a1[v2];
    }
    a0[v2] = 0;
    return v2;
}
