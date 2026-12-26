#include "code_022a0224.h"
#include "code_0229f9f4.h"
#include "code_020779a0.h"

s32 func_022a0224(struct Unk022a0224Z *a0, u32 a1, s64 a2) {
    struct Unk022a0224Z *v1;
    u32 v2;
    s32 v3;
    BOOL v4;
    s32 v5;
    s32 v6;

    v4 = a2 != -1;
    for (;;) {
        v3 = 0;
        v1 = a0;
        for (v2 = 0; v2 < a1; v1++, v2++) {
            v5 = v1->mEvents | 0xe0;
            v6 = v5 & SOCL_GetStatus(v1->mSocket);
            v1->mReturnedEvents = v6;
            if (v6 != 0) {
                v3++;
            }
        }
        if (v3 > 0) {
            break;
        }
        if (v4 && a2 <= 0) {
            break;
        }
        func_020779a0(1);
        a2 -= 0x20b;
    }
    return v3;
}
