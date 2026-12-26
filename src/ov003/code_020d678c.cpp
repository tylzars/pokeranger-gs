#include "ov003/code_020d678c.h"
#include "code_020731b8.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "ov003/code_020d55cc.h"
#include "main/code_02022000.h"
#include "ov003/code_020d25ac.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020d3f24.h"
#include "main/code_020096fc.h"
#include "ov003/code_020d74a0.h"
#include "ov003/code_020d68d4.h"
#include "gx_inlines.h"

void CCaptureUpperNormalScreen::func_v6() {
    ((UnkStruct_02016094 *) &mUnk_08)->func_02017d5c();
    func_020091b0(&data_020aa770, 0x10000ea);
    func_020091b0(&data_020aa770, 0x100010c);
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    func_02073f6c(0x100);
    GXS_SetVisiblePlane(0x1);
}

struct Unk02017708B_2 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 pad_04[0xfd8];
    /* fdc */ s32 *mUnk_fdc;
    /* fe0 */ s32 mUnk_fe0;
    /* fe4 */ u8 pad_fe4[0x90];
};

struct Unk02017708_2 {
    /* 000 */ u8 pad_00[0x27c];
    /* 27c */ struct Unk02017708B_2 mUnk_27c[1];
};

struct Unkov003_020d67f0_2 {
    /* 0000 */ u8 mUnk_00[0x8];
    /* 0008 */ struct Unk02017708_2 mUnk_08;
    /* 12f8 */ u8 pad_12f8[0x10f0];
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ u8 pad_23ec[0xc0];
    /* 24ac */ s32 mUnk_24ac;
    /* 24b0 */ s32 mUnk_24b0;
    /* 24b4 */ s32 mUnk_24b4;
    /* 24b8 */ s32 mUnk_24b8;
    /* 24bc */ s32 mUnk_24bc;
    /* 24c0 */ u16 mUnk_24c0[52];
    /* 2528 */ u16 mUnk_2528;
    /* 252a */ s16 mUnk_252a;
    /* 252c */ u8 pad_252c[0x2];
    /* 252e */ s16 mUnk_252e;
};

s32 CCaptureUpperNormalScreen::func_v7() {
    struct Unkov003_020d67f0_2 *a0 = (struct Unkov003_020d67f0_2 *) this;
    s32 v1;
    UnkStruct_020b61b0 *v2 = &data_020b61b0;

    func_ov003_020d6da4((struct Unkov003_020d6da4W *) a0);
    v1 = a0->mUnk_24b4;
    switch (v1) {
        case 0:
            if (v2->func_02022664(1) == 0) {
                a0->mUnk_24b4 = 1;
                a0->mUnk_24b8 = 0;
            }
            break;
        case 1:
            func_ov003_020d6ee8((class CCaptureUpperNormalScreen *) a0);
            break;
    }
    if (((CCaptureContext *) data_ov003_0211e224.mUnk_00)->func_ov003_020d4088() == 0) {
        func_020097c4(a0->mUnk_23e8, 0, 0);
    }
    ((CCaptureUpperNormalScreen *) a0)->func_ov003_020d6fdc();
    if ((a0->mUnk_24b0 & 1) != 0) {
        func_ov003_020d7670((struct Unkov003_020d7698 *) a0);
    }
    func_02017f4c((struct Unk02017f7cY *) &a0->mUnk_08, 0x1000);
    return 0;
}

void CCaptureUpperNormalScreen::func_v8() {
    func_020182e8((u8 *) &mUnk_08);
}

void CCaptureUpperNormalScreen::func_v9() {
    func_0201831c((s32) &mUnk_08);
}
