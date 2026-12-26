#include "unk_plain_types.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "code_020680f0.h"
#include "code_020687f4.h"
#include "code_0206891c.h"
#include "code_02068928.h"
#include "code_0207f908.h"
#include "registers.h"
#include "heap_expanded_allocator.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203dee0.h"
#include "main/code_0203d9bc.h"
#include "main/code_0205ea50.h"
#include "main/code_0205b768.h"
#include "main/code_0205c000.h"
#include "main/code_0200148c.h"
#include "main/code_02001000.h"

CHeap::CHeap() : mUnk_04(0) {}

s32 func_02000dec(...);

CHeap::~CHeap() {
    func_02000dec();
}

s32 CHeap::func_v0(u8 *a1, s32 a2) {
    NNSiFndHeapHead *v1;

    func_02000dec();
    v1 = NNS_FndCreateExpHeapEx(a1, a2, 1);
    mUnk_04 = v1;
    if (v1 == 0) {
        return 0;
    }
    mUnk_08 = NNS_FndGetTotalFreeSizeForExpHeap((NNSFndHeapHandle) v1);
    return 1;
}

s32 CHeap::func_02000dec() {
    NNSiFndHeapHead *v1;

    v1 = mUnk_04;
    if (v1 == 0) {
        return 0;
    }
    NNS_FndDestroyExpHeap((NNSFndHeapHandle) v1);
    mUnk_04 = 0;
    mUnk_08 = 0;
    return 1;
}

void *CHeap::func_v1(s32 a1, s32 a2) {
    NNSiFndHeapHead *v1;

    v1 = mUnk_04;
    if (v1 == 0) {
        return 0;
    }
    return NNS_FndAllocFromExpHeapEx((NNSFndHeapHandle) v1, a1, a2);
}

s32 CHeap::func_02000e38(void *a1) {
    if (func_02000e68(a1) == 0) {
        return 0;
    }
    NNS_FndFreeToExpHeap((NNSFndHeapHandle) mUnk_04, a1);
    return 1;
}

s32 CHeap::func_02000e68(void *a1) {
    NNSiFndHeapHead *v1;

    v1 = mUnk_04;
    if (v1 && v1 <= a1 && a1 < v1->mHeapEnd) {
        return 1;
    }
    return 0;
}

s32 CHeap::func_02000e94() {
    s32 v1;

    v1 = (s32) mUnk_04;
    if (v1 == 0) {
        return 0;
    }
    return NNS_FndGetTotalFreeSizeForExpHeap((NNSFndHeapHandle) v1);
}

s32 CHeap::func_02000eb0() {
    return 1;
}

s32 CHeap::func_02000eb8(s32 a1) {
    s32 v1;

    v1 = (s32) mUnk_04;
    if (v1 == 0) {
        return 0;
    }
    return NNS_FndSetGroupIDForExpHeap((NNSFndHeapHandle) v1, (u16) (u16) a1);
}

Unk020011cc data_020aa0c8;

s32 func_02000dec(...);

void *Unk020011cc::func_02000edc(s32 a1, s32 a2) {
    return (void *) func_02000fb4(((struct Unk020aa0c8 *) this), (s32) mUnk_1c, (s32) a1, (s32) a2);
}

s32 Unk020011cc::func_02000ef8(void *a1) {
    struct Unk020aa0c8 *a0 = (struct Unk020aa0c8 *) this;
    CHeap *v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_00[3];
    if (v1->mUnk_04) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    if (v2 != 0 && ((CHeap *) v1)->func_02000e38(a1) != 0) {
        return 1;
    }
    for (v3 = 0; v3 < 3; v3++) {
        if (((CHeap *) a0->mUnk_00[v3])->func_02000e38(a1) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 Unk020011cc::func_02000f64(s32 a1, s32 a2, s32 a3) {
    CHeap *v1;

    v1 = ((Unk020011cc *) (((struct Unk020aa0c8 *) this)))->func_0200104c(a1);
    if (!v1) {
        return 0;
    }
    return v1->func_v0((u8 *) a2, a3);
}

s32 Unk020011cc::func_02000f98(s32 a1) {
    CHeap *v1;

    v1 = ((Unk020011cc *) (((struct Unk020aa0c8 *) this)))->func_0200104c(a1);
    if (!v1) {
        return 0;
    }
    return v1->func_02000dec();
}

s32 func_02000fb4(struct Unk020aa0c8 *a0, s32 a1, s32 a2, s32 a3) {
    CHeap *v1;
    s32 v2;

    v1 = ((Unk020011cc *) a0)->func_0200104c(a1);
    v2 = 0;
    if (v1) {
        v2 = (s32) v1->func_v1(a2, a3);
    }
    return v2;
}

s32 Unk020011cc::func_02000ff0(s32 a1) {
    if (a1 >= 0 && a1 < 4) {
        mUnk_1c = a1;
        return 1;
    }
    mUnk_1c = -1;
    return 0;
}

s32 Unk020011cc::func_02001018(s32 a1) {
    CHeap *v1;

    v1 = ((Unk020011cc *) (((struct Unk020aa0c8 *) this)))->func_0200104c(a1);
    if (!v1) {
        return 0;
    }
    return v1->func_02000e94();
}

void func_02001034(s32 a0, s32 a1) {}

void Unk020011cc::func_02001038(s32 a1, void *a2) {
    struct Unk020aa0c8 *a0 = (struct Unk020aa0c8 *) this;
    if (a1 < 0) {
        return;
    }
    if (a1 < 4) {
        a0->mUnk_00[a1] = (CHeap *) a2;
    }
}

CHeap *Unk020011cc::func_0200104c(s32 a1) {
    struct Unk020aa0c8 *a0 = (struct Unk020aa0c8 *) this;
    if (a1 >= 0 && a1 < 4) {
        return a0->mUnk_00[a1];
    }
    return 0;
}

s32 Unk020011cc::func_02001068() {
    struct Unk020aa0c8 *a0 = (struct Unk020aa0c8 *) this;
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 1;
    v2 = 0;
    do {
        v3 = ((CHeap *) a0->mUnk_00[v2])->func_02000eb0();
        v2++;
        v1 &= v3;
    } while (v2 < 4);
    return v1;
}

s32 CHeapP::func_v0(u8 *a1, s32 a2) {
    CHeap::func_v0(a1, a2);
}

void *CHeapP::func_v1(s32 a1, s32 a2) {
    void *v1;

    CHeap::func_v1(0x40, -a2);
    v1 = CHeap::func_v1(a1, a2);
    CHeap::func_v1(0x40, a2);
    return v1;
}

void *func_020010ec(s32 a0, s32 a1) {
    data_020aa0c8.func_02001018(data_020aa0bc.mUnk_28);
    return data_020aa0c8.func_02000edc(a0, a1);
}

void func_02001124(void *a0) {
    data_020aa0c8.func_02000ef8(a0);
}

void func_0200113c(s32 a0) {
    data_020aa0c8.func_02000ff0(a0);
}

s32 func_02001154(void) {
    return data_020aa0bc.mUnk_28;
}

void *operator new(unsigned long a0) {
    return data_020aa0c8.func_02000edc(a0, 4);
}

void *AllocArray(s32 a0) {
    return data_020aa0c8.func_02000edc(a0, 4);
}

void FreeObject(void *a0) {
    data_020aa0c8.func_02000ef8(a0);
}

void FreeArray(void *a0) {
    data_020aa0c8.func_02000ef8(a0);
}

Unk020011cc::~Unk020011cc() {}

struct Unk020015b8F {
    u8 b0 : 1;
    u8 b1 : 1;
};
