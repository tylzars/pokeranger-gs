#include "ov018/code_020d3898.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "ov018/code_020d00c0.h"

void func_ov018_020d3898(UnkStruct_ov018_020d00c0 *a0) {
    if (a0->mUnk_240c[0] > 0) {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x13, 1);
        if (a0->mUnk_240c[0] < 0xa) {
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x14, 0);
        } else {
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x14, 1);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x14, a0->mUnk_240c[0] / 0xa + 0xe);
        }
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x15, 1);
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x15, a0->mUnk_240c[0] % 0xa + 0xe);
    } else {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x13, 0);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x14, 0);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x15, 0);
    }
    if (a0->mUnk_240c[1] > 0) {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x16, 1);
        if (a0->mUnk_240c[1] < 0xa) {
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x17, 0);
        } else {
            func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x17, 1);
            func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x17, a0->mUnk_240c[1] / 0xa + 0xe);
        }
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x18, 1);
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x18, a0->mUnk_240c[1] % 0xa + 0xe);
    } else {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x16, 0);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x17, 0);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x18, 0);
    }
    if (a0->mUnk_240c[2] > 0) {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x19, 1);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x1a, 1);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x1b, 1);
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x1b, a0->mUnk_240c[2] + 0xe);
    } else {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x19, 0);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x1a, 0);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x1b, 0);
    }
    if (a0->mUnk_240c[3] > 0) {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x1c, 1);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x1d, 1);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x1e, 1);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x1f, 1);
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x1d, a0->mUnk_240c[3] / 0xa + 0xe);
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x1e, a0->mUnk_240c[3] % 0xa + 0xe);
    } else {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x1c, 0);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x1d, 0);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x1e, 0);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x1f, 0);
    }
    if (a0->mUnk_240c[4] > 0) {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x20, 1);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x21, 1);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x22, 1);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x23, 1);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x24, 1);
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x21, a0->mUnk_240c[4] / 0x64 + 0xe);
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x23, a0->mUnk_240c[4] / 0xa % 0xa + 0xe);
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x24, a0->mUnk_240c[4] % 0xa + 0xe);
    } else {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x20, 0);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x21, 0);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x22, 0);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x23, 0);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x24, 0);
    }
    if (a0->mUnk_240c[5] > 0) {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x25, 1);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x26, 1);
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x26, a0->mUnk_240c[5] + 0xe);
    } else {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x25, 0);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x26, 0);
    }
    if (a0->mUnk_240c[6] > 0) {
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x27, 1);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x28, 1);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x29, 1);
        func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x2a, 1);
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x28, a0->mUnk_240c[6] / 0xa + 0xe);
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x29, a0->mUnk_240c[6] % 0xa + 0xe);
        return;
    }
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x27, 0);
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x28, 0);
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x29, 0);
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_30, 1, 0x2a, 0);
}
