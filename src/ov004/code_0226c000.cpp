#include "types.h"
#include "ov004/code_0226c000.h"
#include "main/code_02000b98.h"
#include "code_020d0ddc.h"
#include "ov004/code_02298698.h"

Unkov004_0226c034::Unkov004_0226c034() {
    func_ov004_0226c034((struct Unkov004_0226c034 *) this);
}

Unkov004_0226c034::~Unkov004_0226c034() {
    void *v1;

    v1 = ((struct Unkov004_0226c014 *) this)->mUnk_68;
    if (v1 != 0) {
        func_02001124(v1);
    }
}

u8 data_ov004_022b3340[122010];

void func_ov004_0226c034(struct Unkov004_0226c034 *a0) {
    a0->mUnk_68 = 0;
}

s32 _ZN18UnkStruct_02000d587func_v0EPhi(...);

s32 func_ov004_0226c040(void) {
    void *v1;
    s32 v2;

    v1 = func_020010ec(0x700, 0x20);
    v2 = func_ov004_022989e4(v1);
    func_ov004_022759ec();
    if (v1 != 0) {
        func_02001124(v1);
    }
    _ZN18UnkStruct_02000d587func_v0EPhi(((u8 *) &data_ov004_022b32b8), ((u8 *) &data_ov004_022b3340), 0x3c000);
    func_ov004_02275a60((void *(*) (u32, u32, s32)) func_ov004_0226c184,
                        (void (*)(u32, void *, u32)) func_ov004_0226c1c0);
    return v2;
}
