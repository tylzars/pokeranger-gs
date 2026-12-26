#include "code_0208cfc4.h"
#include "code_0208d024.h"

s32 CopyStringUpToSize(char *a0, const char *a1, s32 a2) {
    s32 v1;
    s32 v3;
    s8 *v2;

    v1 = a2 - 1;
    v2 = ((s8 *) a1);
    v3 = 0;
    if (v1 > 0) {
        do {
            a0[v3] = *v2;
            if (*v2 == 0) {
                break;
            }
            v3++;
            v2++;
        } while (v3 < v1);
    }
    if (v3 >= a2 - 1 && a2 != 0) {
        a0[v3] = 0;
    }
    return GetStringLength(a1);
}
