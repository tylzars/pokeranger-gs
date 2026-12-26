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

CPadKey::CPadKey() {
    func_0200126c();
}

CPadKey::~CPadKey() {}

void CPadKey::func_v2() {
    mUnk_04 = 0;
    mUnk_06 = 0;
    mUnk_08 = 0;
    mUnk_0a = 0;
    MIi_CpuClearFast(0, mUnk_10, 0x20);
}

void CPadKey::func_0200126c() {
    func_v2();
    mUnk_0c = 0x18;
    mUnk_0d = 4;
}

s16 *CPadKey::func_02001294() {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s16 *v5;
    s32 v6;
    s16 v7;

    v1 = func_v3();
    v2 = mUnk_04;
    v3 = 0;
    mUnk_06 = v1 & (v1 ^ v2);
    v4 = mUnk_04;
    mUnk_08 = v4 & (v1 ^ v4);
    mUnk_04 = v1;
    mUnk_0a = v3;
    v5 = (short *) (mUnk_10);
    while (v3 < 0x10) {
        v6 = mUnk_04 & (1 << v3);
        if (v6 != (v2 & (1 << v3))) {
            mUnk_0a = mUnk_0a | v6;
            mUnk_10[v3] = mUnk_0c;
        } else {
            v7 = v5[v3] - 1;
            v5[v3] = v7;
            if (v7 <= 0) {
                mUnk_0a = mUnk_0a | (mUnk_04 & (1 << v3));
                mUnk_10[v3] = mUnk_0d;
            }
        }
        v3++;
    }
    return v5;
}

s32 CPadKey::func_v3() {
    if (PM_GetLCDPower() != 1) {
        return 0;
    }
    return (u16) (((reg_PAD_KEYINPUT | *(vu16 *) HW_BUTTON_XY_BUF) ^ 0x2fff) & 0x2fff);
}

CPadKeyEmulator::CPadKeyEmulator() {
    mUnk_30 = 0;
}

CPadKeyEmulator::~CPadKeyEmulator() {}

s32 CPadKeyEmulator::func_v3() {
    return mUnk_30;
}

void CPadKeyEmulator::func_v2() {
    mUnk_30 = 0;
    CPadKey::func_v2();
}

struct Unk020015b8F {
    u8 b0 : 1;
    u8 b1 : 1;
};
