#include "code_0206e734.h"
#include "code_020680f0.h"
#include "code_02068b4c.h"
#include "code_0206e778.h"

s32 func_0206e734(s32 a0) {
    s32 v1;

    v1 = *(s32 *) ((u8 *) a0);
    return *(s32 *) ((u8 *) v1 + 0x1c) - v1;
}

s32 func_0206e744(s32 a0) {
    u32 v1;

    v1 = NNS_FndGetAllocatableSizeForFrmHeapEx(*(s32 *) ((u8 *) a0), 0x20);
    return v1 < 0x20 ? 0 : (v1 - 0x20) & ~0x1f;
}

void InitHeapSection(NNSSndHeapSection *section) {
    NNS_FndInitList(&section->mBlockList, 0);
}
