#include "types.h"
#include "code_022a5cd0.h"

s32 CompareTextWithWildcard(s8 *a0, s8 *a1) {
    s32 v1;
    s32 v2;
    s8 v3;
    s8 v4;

    for (;;) {
        while ((v4 = *a0++) == (v3 = *a1++)) {
            if (v4 == 0) {
                return 0;
            }
        }
        if (v3 != '*') {
            return 1;
        }
        a0--;
        v1 = GetTextLengthUpToDot(a0);
        v2 = GetTextLengthUpToDot(a1);
        if (v2 > v1) {
            return 1;
        }
        a0 += v1 - v2;
    }
}
