#include "ov002/code_0210f240.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_020179ac.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02046f1c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_020f80d0.h"
#include "ov002/code_0210bb3c_ov002.h"
#include "ov002/code_020f489c.h"
#include "main/code_020422a4.h"

void UnkStruct_0210cd90::func_v10() {
    func_02012ae0((struct Unk02012ae0_8 *) mUnk_237c);
    func_ov002_020d7d20((struct Unkov002_020d7d20_2 *) this);
}

s32 UnkStruct_0210cd90::func_v18() {
    return data_020b99f8 == 0 ? 0 : data_020b874c.mUnk_64[0].mUnk_00;
}

s32 UnkStruct_0210cd90::func_v19() {
    if (!data_020b99f8) {
        return 0;
    }
    return data_020b99f8->vfunc_74();
}

s32 func_ov002_0210f2b0(s32 a0, s32 a1) {
    struct Unk020b8a94 *v0 = &data_020b8a94[((UnkStruct_0210cd90 *) a0)->func_ov002_0210f358(a1)];

    return v0->mUnk_01;
}

s32 UnkStruct_0210cd90::func_v22(s32 a1) {
    return data_020b8a94[func_ov002_0210f358(a1)].mUnk_00;
}

s32 UnkStruct_0210cd90::func_v23() {
    return 0;
}

s32 UnkStruct_0210cd90::func_v24() {
    return 0;
}

void func_ov002_0210f300(s32 a0, s32 a1, s32 a2) {
    struct Unk020b8a94 *v0 = &data_020b8a94[((UnkStruct_0210cd90 *) a0)->func_ov002_0210f358(a2)];

    v0->mUnk_01 = a1;
}

void UnkStruct_0210cd90::func_v26(s32 a1, s32 a2) {
    data_020b8a94[func_ov002_0210f358(a2)].mUnk_00 = a1;
}

void UnkStruct_0210cd90::func_v27(s32 a1) {}

void UnkStruct_0210cd90::func_v28() {}

s32 UnkStruct_0210cd90::func_ov002_0210f358(s32 a1) {
    if (a1 < 0) {
        a1 = func_v19();
    }
    return a1;
}

struct Unkov002_0210f37cB {
    /* 00 */ u8 pad_00[0x4c];
    /* 4c */ s32 (*mUnk_4c)(...);
};

s32 func_ov002_0210f37c(struct Unkov002_0210f37cB **a0) {
    struct Unk020b8878 *v0 = &data_020b8878[(*a0)->mUnk_4c(a0)];

    return v0->mUnk_08 == 0xd5;
}

s32 UnkStruct_0210cd90::func_v20() {
    return mUnk_239c;
}

s32 UnkStruct_0210cd90::func_v37() {
    return mUnk_239e;
}
