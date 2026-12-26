#include "ov004/code_0226c000.h"
#include "types.h"
#include "main/code_02000b98.h"
#include "code_020d0ddc.h"
#include "ov004/code_02298698.h"

Unkov004_0226c034 data_ov004_022b32c4;
CHeap data_ov004_022b32b8;
u8 data_ov004_022b3340[0x3c000] __attribute__((aligned(32)));

Unkov004_0226c034::Unkov004_0226c034() {
    func_ov004_0226c034(this);
}

Unkov004_0226c034::~Unkov004_0226c034() {
    void *v1;

    v1 = ((struct Unkov004_0226c014 *) this)->mUnk_68;
    if (v1 != 0) {
        func_02001124(v1);
    }
}

void func_ov004_0226c034(struct Unkov004_0226c034 *a0) {
    a0->mUnk_68 = 0;
}

extern "C" s32 _ZN5CHeap7func_v0EPhi(void *a0, void *a1, s32 a2);

s32 func_ov004_0226c040(void *a0) {
    void *v1;
    s32 v2;

    v1 = func_020010ec(0x700, 0x20);
    v2 = DWC_Init(v1);
    DWC_ClearError();
    if (v1 != 0) {
        func_02001124(v1);
    }
    _ZN5CHeap7func_v0EPhi(&data_ov004_022b32b8, &data_ov004_022b3340, 0x3c000);
    DWC_SetMemFunc((void *(*) (u32, u32, s32)) func_ov004_0226c184, (void (*)(u32, void *, u32)) func_ov004_0226c1c0);
    return v2;
}
