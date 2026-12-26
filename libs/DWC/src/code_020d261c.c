#include "types.h"
#include "code_020d2664.h"
#include "code_02079d64.h"
#include "code_020d261c.h"

struct Unkov027_020d2510 *func_020010ec();

void func_ov027_020d261c(struct Unkov027_020d2510B *a0, s32 a1, struct Unkov027_020d2510D *a2) {
    s32 v1;
    struct Unkov027_020d2510 *v2;

    MI_CpuFill8(a0, 0, 0x20);
    v1 = a1 << 4;
    v2 = func_020010ec(v1, 4);
    a0->mItems = v2;
    MI_CpuFill8(v2, 0, v1);
    a0->mItemCount = a1;
    a0->mRing = a2;
}
