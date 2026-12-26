#include "code_0208d04c.h"

s32 CompareStrings(const char *a0, const char *a1) {
    const char *v3;
    const char *v4;
    v3 = a0;
    v4 = a1;

    while (*v3 == *v4 && *v3 != 0) {
        v3++;
        v4++;
    }
    return *v3 - *v4;
}

s32 CompareMemoryBytes(const void *a0, const void *a1, s32 a2) {
    const u8 *v4 = a0;
    const u8 *v5 = a1;
    s32 v1;
    s32 v2;
    s32 v3;

    if (a2 != 0) {
        for (v1 = 0; v1 < a2; v1++) {
            v2 = v4[v1];
            v3 = v5[v1];
            if (v2 != v3) {
                return v2 - v3;
            }
        }
    }
    return 0;
}
