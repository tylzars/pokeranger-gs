#include "ov002/code_02108724.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02060010.h"
#include "main/code_0206149c.h"
#include "ov002/code_02105db8.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_02009488.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c43c.h"
#include "main/code_0205b768.h"
#include "main/code_02016d6c.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205f000.h"
#include "main/code_0205c000.h"
#include "gx_inlines.h"

struct Unk02022610;

struct Unkov002_02108724Z {
    /* 0000 */ s32 pad_00[2];
    /* 0008 */ u8 mUnk_08[0x238c];
    /* 2394 */ s32 mUnk_2394;
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 mUnk_239c;
    /* 23a0 */ s32 mUnk_23a0;
};

struct Unkov002_02108724Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov002_02108724X {
    /* 00 */ u8 pad_00[0x32];
    /* 32 */ struct Unkov002_02108724Y mUnk_32[1];
};

CFieldUpperTarget::CFieldUpperTarget() {}

CFieldUpperTarget::~CFieldUpperTarget() {}

void CFieldUpperTarget::func_v2() {}

void CFieldUpperTarget::func_v3() {
    u8 sp1c[32];
    struct Unk02009e6c sp0;

    func_02009e34((struct Unk02009e34 *) sp1c);
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    func_02073f6c(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    func_02009e64((struct Unk02009e34 *) sp1c, 4);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp1c, &sp0);
    func_02009e64((struct Unk02009e34 *) sp1c, 5);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 1;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp1c, &sp0);
    func_02009e64((struct Unk02009e34 *) sp1c, 6);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 2;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp1c, &sp0);
    func_02009e64((struct Unk02009e34 *) sp1c, 7);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 3;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) sp1c, &sp0);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    GXS_SetVisiblePlane(0x1b);
    func_02009e60(sp1c);
}

void CFieldUpperTarget::func_v4() {
    s32 v1;
    s32 v4;
    struct Unkov002_02117438 *v5;
    s32 v6;
    Unk0205f2b4 *v7;

    mUnk_23d8 = 0;
    for (v1 = 0; v1 < 7; v1++) {
        mUnk_23dc[v1] = (&data_020bd32c)->func_0205cc5c(v1, -1);
        v4 = mUnk_23dc[v1];
        if (v4 < 0) {
            break;
        }
        v5 = (struct Unkov002_02117438 *) data_020bd37c.func_0205f25c(v4);
        mUnk_23f8[v1] = v5->mUnk_3c;
        mUnk_2414[v1] = v5->mUnk_30;
        mUnk_2430[v1] = v5->mUnk_31;
        if ((&data_020bd32c)->func_0205ccf0(v1, -1) == 0x58010fff ||
            (0xfff & ((&data_020bd32c)->func_0205ccf0(v1, -1) >> 0x10)) == 0x801 ||
            (0xfff & ((&data_020bd32c)->func_0205ccf0(v1, -1) >> 0x10)) == 0x803) {
            mUnk_244c[v1] = 1;
        } else {
            mUnk_244c[v1] = 0;
        }
        mUnk_23d8++;
    }
    mUnk_2468 = (&data_020bd32c)->func_0205c418(0);
    v6 = mUnk_2468;
    v7 = (Unk0205f2b4 *) data_020bd3a4.func_0205f2b4(v6);
    mUnk_246c = v7->mUnk_02;
    mUnk_2470 = v7->mUnk_06;
    mUnk_2474 = v7->mUnk_13;
    mUnk_2478 = v7->mUnk_14;
    mUnk_247c = v7->mUnk_15;
    mUnk_2390 = 0;
}
