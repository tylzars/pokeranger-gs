#include "code_0208cf44.h"

s32 func_0208cf44(void *a0, const void *a1) {
    u8 *v1;
    u8 *v2;
    s8 *v3;
    v2 = a0;
    v3 = (s8 *) a1;

    v1 = v2;
    while (*v3 != 0) {
        *v2++ = *v3++;
    }
    *v2 = 0;
    return (s32) (v1);
}
