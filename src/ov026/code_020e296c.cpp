#include "types.h"
#include "main/code_0203e6e4.h"
#include "code_02074f54.h"
#include "unk_virtuals.h"
#include "registers.h"

struct Unkov026_020e296c {
    /* 0000 */ u8 pad_00[0x23c4];
    /* 23c4 */ s32 mUnk_23c4;
    /* 23c8 */ u8 pad_23c8[0x64];
    /* 242c */ struct Unkov026_020e296cD **mUnk_242c;
    /* 2430 */ struct Unkov026_020e296cE **mUnk_2430[1];
};

struct Unkov026_020e296cD {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov026_020e296cE {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

s32 _ZN19CMultiPlayMenuScene7func_v3Ev(...);

void CMultiPlayQuestResultScene::func_v3() {
    struct Unkov026_020e296c *a0 = (struct Unkov026_020e296c *) this;
    Unk0200ce64 *v1;
    struct Unkov026_020e296cD **v2;
    s32 v3;
    struct Unkov026_020e296cE **v4;

    _ZN19CMultiPlayMenuScene7func_v3Ev(a0);
    func_020182e8((u8 *) a0->mUnk_23c4);
    G3X_Reset();
    v1 = (Unk0200ce64 *) (&data_020ab4a0);
    func_0200ce88(v1);
    func_0200cf88(v1);
    v2 = a0->mUnk_242c;
    if (v2) {
        ((UnkVirtuals *) v2)->func_v3();
    }
    for (v3 = 0; v3 < 4; v3++) {
        v4 = a0->mUnk_2430[v3];
        if (v4) {
            ((UnkVirtuals *) v4)->func_v3();
        }
    }
    func_0200cef8(v1);
    reg_G3_SWAP_BUFFERS = 1;
}
