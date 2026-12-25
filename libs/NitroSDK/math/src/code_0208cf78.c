#include "types.h"
#include "code_0208d024.h"
#include "code_0208cf78.h"

void func_0208cf78(u8 *a0, s8 *a1, s32 a2) {
    s32 v1;
    s32 v3;
    s8 *v2;

    v1 = a2 - 1;
    v2 = a1;
    v3 = 0;
    if (v1 > 0) {
        do {
            a0[v3] = *v2;
            v3++;
            if (*v2 != 0) {
                v2++;
            }
        } while (v3 < v1);
    }
    a0[v3] = 0;
    GetStringLength(a1);
}
