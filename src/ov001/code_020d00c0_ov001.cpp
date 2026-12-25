#include "ov001/code_020d00c0_ov001.h"
#include "main/code_0200da64.h"
#include "main/code_0203e6e4.h"
#include "main/code_02000b98.h"

struct Unkov001_020d00c0 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ s32 mUnk_10;
};

extern u8 data_ov001_020d0144[];

void func_ov001_020d00c0(struct Unkov001_020d00c0 *a0) {
    a0->mUnk_00 = data_ov001_020d0144;
    a0->mUnk_10 = 0;
}

void func_ov001_020d00d8(void) {}

s32 func_ov001_020d00dc(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

void UnkStruct_ov001_020d00c0::func_v10() {}

s32 UnkStruct_ov001_020d00c0::func_v2() {
    s32 v1;

    v1 = mUnk_10;
    mUnk_10 = v1 + 1;
    return v1 > 1 ? 0x25 : -2;
}
