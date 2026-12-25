#include "code_02068bac.h"

u32 NNS_FndGetAllocatableSizeForFrmHeapEx(NNSFndHeapHandle heap, s32 alignment) {
    u32 c;
    NNSiFndFrmHeapHead *e;
    u32 f;
    u8 *g;
    c = 0;
    c = (u32) (c + func_020567f4_inline(alignment));
    c -= 1;
    e = (NNSiFndFrmHeapHead *) (heap + 1);
    g = e->mHeadAllocator;
    f = (u32) e->mTailAllocator;
    if ((~c & c + (u32) g) > f) {
        return 0;
    }
    return f - (~c & c + (u32) g);
}
