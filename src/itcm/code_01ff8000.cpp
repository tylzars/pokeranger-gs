#include "itcm/code_01ff8000.h"
#include "code_020798e8.h"
#include "code_02079a8c.h"
#include "main/code_0200c14c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "dma_copy_fill_wait.h"

void func_01ff8000(struct Unk0200ce0c *a0, s32 a1, s32 a2, s32 a3) {
    if (a3 != 0) {
        MI_SendGXCommandAsyncFast(3, (const void *) (a0->mUnk_14 + (a2 << 2)), a0->mUnk_1c - (a2 << 2),
                                  (void (*)(u32)) func_01ff8050, a1);
        return;
    }
    func_020798e8(3, a0->mUnk_14, a0->mUnk_1c - (a2 << 2), (s32(*)())(void (*)(...)) func_01ff8050, a1);
}

void func_01ff8050(s32 (***a0)(...)) {
    if (!a0) {
        return;
    }
    (*(*a0))(a0);
}

void CDLChainProcessor::func_01ff806c(s32 a1) {
    struct Unk01ff806c *v2;
    struct Unk0200ce0c *v3;
    struct Unk01ff806cB *v4;

    v2 = mUnk_14;
    if (v2 == 0 || v2->mUnk_00 == 0) {
        return;
    }
    if (v2->mUnk_00 != 1) {
        return;
    }
    v3 = v2->mUnk_04;
    if (v3 == 0) {
        return;
    }
    v4 = mUnk_20;
    if (v4 != 0) {
        v4->mUnk_00[0](v4, v2->mUnk_0c);
    }
    if (a1 != 0) {
        func_01ff8000(v3, (s32) this, mUnk_1c, 1);
        return;
    }
    func_0200ce0c(v3, 0);
}

void CDLChainProcessor::func_01ff80ec() {
    s32 v1;
    s32 v2;

    v1 = mUnk_10;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    mUnk_10 = v2;
    if (v2 == 0) {
        mUnk_18 = 0;
        return;
    }
    mUnk_14 = mUnk_14 + 1;
    ((CDLChainProcessor *) this)->func_01ff806c(1);
}

void CDLChainProcessor::func_v0() {
    func_01ff80ec();
}
