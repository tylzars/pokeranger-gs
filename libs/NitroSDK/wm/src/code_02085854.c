#include "code_02085854.h"
#include "code_02084568.h"
#include "code_02084924.h"
#include "code_02084ab0.h"
#include "code_02085720.h"

s32 func_02085854(void *a0, s32 (*a1)(...), u16 a2) {
    return func_0208587c(((struct Unkov027_020eacb4B *) a0), (s32(*)(...))((void (*)(...)) a1), a2, 0);
}

s32 func_02085864(struct Unkov027_020d03acB *a0, void (*a1)(...), u16 a2, s32 a3) {
    s32 v1;

    v1 = 1;
    if (a3 == 0) {
        v1 |= 2;
    }
    return func_0208587c(a0, (s32(*)(...)) a1, a2, v1);
}

s32 func_0208587c(void *a0, s32 (*a1)(...), u16 a2, s32 a3) {
    s32 v1;
    struct Unk02085730Z *v2;
    s32 v3;

    v1 = WM_Init(a0, a2);
    if (v1 != 0) {
        return v1;
    }
    WMi_SetCallbackTable(0, (WMCallback) a1);
    v2 = (struct Unk02085730Z *) ((void *) func_02084ab0());
    v3 = WMi_SendCommand(0, 4, v2->mUnk_00, v2->mUnk_04, v2->mUnk_10, a3);
    if (v3 == 0) {
        v3 = 2;
    }
    return v3;
}
