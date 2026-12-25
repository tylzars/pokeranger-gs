#include "code_0208e290.h"

void *func_0208e290(void *a0, const void *a1, u32 a2) {
    s8 *v1;
    s32 v2;
    s8 *v3;
    s8 *v4;
    s32 v5;
    s8 *v6;
    s8 *v7;
    s32 v8;
    v6 = a0;
    v7 = a1;
    v8 = a2;

    if (v7 >= v6) {
        v1 = v6;
        if (v8 == 0) {
            return v6;
        }
        do {
            v2 = *v7;
            v7++;
            v8--;
            *v1 = v2;
            v1++;
        } while (v8 != 0);
        return v6;
    }
    v3 = &v7[v8];
    v4 = &v6[v8];
    if (v8 == 0) {
        return v6;
    }
    do {
        v3--;
        v5 = *v3;
        v8--;
        v4--;
        *v4 = v5;
    } while (v8 != 0);
    return v6;
}
