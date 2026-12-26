#include "ov002/code_02117208.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020179ac.h"
#include "main/code_0201d5ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_0204ccf0.h"
#include "main/code_02056bc8.h"
#include "main/code_0205c43c.h"
#include "main/code_0205ea50.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_02117438_ov002.h"
#include "ov003/code_020d3254.h"
#include "main/code_0205787c.h"
#include "main/code_0201d73c.h"
#include "code_02074f54.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "code_02079d64.h"
#include "unk_virtuals.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_020596a0.h"
#include "g3_inlines.h"

struct Unkov002_02117208 {
    /* 0000 */ u8 pad_00[0x64];
    /* 0064 */ u8 mUnk_64[0x2584];
    /* 25e8 */ struct Unkov002_02117208C *mUnk_25e8;
};

struct Unkov002_02117208C {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void CReleaseScene::func_v3() {
    struct Unkov002_02117208 *a0 = (struct Unkov002_02117208 *) this;
    struct Unkov002_02117208C **v1;

    func_020182e8(a0->mUnk_64);
    data_020b4da4.func_0201dd18();
    func_0200ce88(&data_020ab4a0);
    G3X_Reset();
    func_0200cf88(&data_020ab4a0);
    G3_PushMtx();
    v1 = &a0->mUnk_25e8;
    ((UnkVirtuals *) v1)->func_v7();
    data_020bd31c->func_02059f14();
    data_020b7b38.func_02041d28();
    data_020ab4a0.func_0200cf7c();
    func_0200d018(&data_020ab4a0);
    G3_PopMtx(1);
    reg_G3_SWAP_BUFFERS = 1;
}

void CReleaseScene::func_v5() {
    func_0201831c((s32) &mUnk_64);
}

void CReleaseScene::func_v7(s32 a1) {
    func_02018320((struct Unk02018320_2 *) (&mUnk_64));
    data_020b4da4.func_0201d6b4();
}

struct Unkov002_02117c34 {
    /* 00 */ struct Unkov002_02117c34B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
};

struct Unkov002_02116704 {
    /* 0000 */ u8 mUnk_00[0x10];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ u8 pad_24[0x40];
    /* 0064 */ u8 mUnk_64[0x2388];
    /* 23ec */ u8 mUnk_23ec[0x190];
    /* 257c */ Unkov003_0211e4dc mUnk_257c;
    /* 25b4 */ struct Unk02010668 *mUnk_25b4[8];
    /* 25d4 */ s32 mUnk_25d4;
    /* 25d8 */ s32 mUnk_25d8;
    /* 25dc */ s32 mUnk_25dc;
    /* 25e0 */ s32 mUnk_25e0;
    /* 25e4 */ s32 mUnk_25e4;
    /* 25e8 */ struct Unkov002_021172d0B *mUnk_25e8;
    /* 25ec */ u8 pad_25ec[0x10];
    /* 25fc */ struct Unkov002_02117c34 mUnk_25fc[16];
    /* 26fc */ struct Unkov002_02117a58C **mUnk_26fc;
    /* 2700 */ u8 pad_2700[0x2c];
    /* 272c */ struct Unkov002_02117a58D **mUnk_272c;
};

struct Unkov002_021172d0B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
};

void func_ov002_021172d0(struct Unkov002_02116704 *a0) {
    struct Unkov002_021172d0B **v1;
    struct Unkov002_021172d0B **v2;

    v1 = &a0->mUnk_25e8;
    ((UnkVirtuals *) v1)->func_v4();
    func_0200e588((struct Unk0200e724Z *) &a0->mUnk_257c);
    func_0200e4f0((struct Unk0200e724Z *) &a0->mUnk_257c, 0x20);
    v2 = &a0->mUnk_25e8;
    ((UnkVirtuals *) v2)->func_v3(0x20);
    MI_CpuFill8(a0->mUnk_25b4, 0, 0x34);
    MI_CpuFill8(&a0->mUnk_25fc[0], 0, 0x1c0);
}

void CReleaseScene::func_ov002_0211734c() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 *v4;

    func_ov002_021173e8();
    v1 = mUnk_1c;
    v2 = 0;
    mUnk_18 = v1;
    if (v1 <= 0) {
        return;
    }
    do {
        v3 = data_020bd32c.func_0205cc5c(v2, -1);
        func_0205ccf0(&data_020bd32c, v2, -1);
        if (v3 < 0) {
            return;
        }
        v4 = (s32 *) func_0205f25c(&data_020bd37c, v3);
        func_ov002_02117438(v2, *v4 + 0x6b7, (struct Unkov002_02117438V *) v4);
        v2++;
    } while (v2 < mUnk_18);
}

void CReleaseScene::func_ov002_021173e8() {
    s32 v1;

    v1 = 0;
    mUnk_1c = v1;
    do {
        if (data_020bd32c.func_0205cc5c(v1, -1) < 0) {
            return;
        }
        v1++;
        mUnk_1c = mUnk_1c + 1;
    } while (v1 < 8);
}
