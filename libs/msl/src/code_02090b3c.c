#include "code_02090b3c.h"

char *func_02090b3c(const char *a0, const char *a1) {
    const u8 *v3;
    u32 v1;
    u32 v2;
    u32 v7;
    const u8 *v4;
    const u8 *v5;
    u32 v6;

    if (a1 == 0 || (v1 = *(const u8 *) a1) == 0) {
        return (char *) a0;
    }
    v3 = (const u8 *) a0 + 1;
    v2 = *(const u8 *) a0;
    for (; v2 != 0; v2 = *v3++) {
        if (v2 == v1) {
            v4 = v3;
            v5 = (const u8 *) a1 + 1;
            do {
                v6 = *v5++;
                v7 = *v4++;
            } while (v7 == v6 && v7 != 0);
            if (v6 == 0) {
                return (char *) (v3 - 1);
            }
        }
    }
    return 0;
}
