#include "ov027/code_020de078.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02005188.h"
#include "main/code_020096fc.h"
#include "main/code_0200da64.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "main/code_020620e8.h"
#include "ov027/code_020d64b4.h"
#include "ov027/code_020d7df8.h"
#include "ov027/code_020de7cc.h"
#include "ov027/code_020e1048_ov027.h"
#include "ov027/code_020e1c48.h"
#include "ov027/code_020e28a4.h"
#include "ov027/code_020e3550_ov027.h"
#include "ov027/code_020e4ac4.h"
#include "ov027/code_020e7c50.h"
#include "ov027/code_020e8844.h"
#include "vram_bank_assign_reset_and_disable.h"

s32 UnkStruct_020dae58::func_ov027_020de078() {
    return mUnk_2418;
}

void UnkStruct_020dae58::func_ov027_020de084(s32 a1) {
    func_ov027_020e29a4(mUnk_23e8, a1);
}

void UnkStruct_020dae58::func_ov027_020de098() {
    func_ov027_020e29e0((s32 *) mUnk_23e8);
}

void UnkStruct_020dae58::func_ov027_020de0ac() {
    s32 v1;
    void *v2;

    func_0200565c((struct Unk02004304 *) mUnk_23c4, 0);
    v1 = mUnk_2428;
    v2 = &data_020bd358;
    if (v1 == 3) {
        func_0205ee54((struct Unk0205ebd4 *) v2, 3, 1);
        func_0205ee54((struct Unk0205ebd4 *) v2, 4, 1);
        func_0205ee54((struct Unk0205ebd4 *) v2, 5, 1);
        func_0205ee54((struct Unk0205ebd4 *) v2, 6, 1);
        return;
    }
    func_0205ee54((struct Unk0205ebd4 *) v2, v1, 1);
}

s32 UnkStruct_020dae58::func_ov027_020de128() {
    return func_02005188((struct Unk02004304 *) mUnk_23c4);
}

void UnkStruct_020dae58::func_ov027_020de13c() {
    func_020056e4((struct Unk02004304 *) mUnk_23c4);
}

void UnkStruct_020dae58::func_ov027_020de150(s32 a1) {
    func_020624f8((struct Unk020624bcZ *) this, a1);
}

void UnkStruct_020dae58::func_ov027_020de15c(s32 a1) {
    func_0206250c((struct Unk0206250cZ *) this, a1);
}

void UnkStruct_020dae58::func_v15() {
    GX_SetGraphicsMode(1, 0, 1);
    GXS_SetGraphicsMode(0);
}

void UnkStruct_020dae58::func_v16() {
    func_02009dd0((s32 *) (&data_020aa7a0), 1);
    func_02009de4((s32 *) (&data_020aa7a0), 0x60);
    GX_SetBankForBG(2);
    func_02073708(0x10);
    GX_SetBankForLCDC(0);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & 0xffcfffef) | 0x10;
    GX_SetBankForSubBG(0x180);
    func_02073f6c(8);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & 0xffcfffef) | 0x10;
}

void UnkStruct_020dae58::func_v21() {
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1f00;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x800;
}

void UnkStruct_020dae58::func_v22() {
    func_02062474((struct Unk02062474Z *) this, 0x33, 0x32);
    func_020624e4(0x113);
    func_020624e4(0x114);
    func_020624e4(0x177);
    func_020624e4(0x178);
    func_020624e4(0x17d);
    func_020624e4(0xe5);
    func_020624e4(0x1fb);
    func_0200910c(mUnk_2398, 0x010000f7);
    func_0200910c(mUnk_2398, 0x010000f8);
    func_0200910c(mUnk_2398, 0x010000f9);
    func_0200910c(mUnk_2398, 0x010000f0);
    func_0200910c(mUnk_2398, 0x010000f1);
    func_0200910c(mUnk_2398, 0x0100010b);
    func_0200910c(mUnk_2398, 0x01000041);
    mUnk_10.func_02018354(1, 0x138b, 0x300, 0x2000, 0, 1, 0);
    mUnk_10.func_02018354(0, 0x138a, 0x36e0, 0x800, 0, 1, 1);
    func_ov027_020deae8((UnkStruct_02061d18 *) this);
    func_ov027_020dec10(this);
    for (s32 v1 = 0; v1 < 4; v1++) {
        mUnk_10.func_02016dfc(0, v1, 3);
        mUnk_10.func_02016dfc(0, v1 + 10, 3);
        mUnk_10.func_02016dfc(0, v1 + 14, 3);
        mUnk_10.func_02016dfc(0, v1 + 18, 3);
    }
    mUnk_10.func_02016d6c(0, 25, 0);
    func_ov027_020df73c(0);
    struct Unk02004304 *v2 = (struct Unk02004304 *) func_02001164(0x78);
    if (v2 != 0) {
        v2 = func_02004304(v2, 1);
    }
    mUnk_23c4 = (struct Unk02004360 *) v2;
    struct Unkov027_020e2978 *v3 = (struct Unkov027_020e2978 *) func_02001164(0xc);
    if (v3 != 0) {
        v3 = func_ov027_020e2978(v3);
    }
    mUnk_23e8 = (struct Unkov027_020e2aa8Z *) v3;
    func_ov027_020e2994((s32 *) mUnk_23e8, (s32) &mUnk_10);
    struct Unkov027_020e3748 *v4 = (struct Unkov027_020e3748 *) func_02001164(0x10);
    if (v4 != 0) {
        v4 = func_ov027_020e3748(v4);
    }
    mUnk_23ec = (UnkStruct_ov027_020e3748 *) v4;
    func_ov027_020e3768((struct Unkov027_020e3768Z *) mUnk_23ec, this, (s32) &mUnk_10);
    func_ov027_020e3864((s32) mUnk_23ec);
    struct Unkov027_020e537c *v5 = (struct Unkov027_020e537c *) func_02001164(0x15c);
    if (v5 != 0) {
        v5 = func_ov027_020e537c(v5);
    }
    mUnk_23f0 = (UnkStruct_ov027_020e537c *) v5;
    func_ov027_020e53f0((struct Unkov027_020e537c *) mUnk_23f0, this, (s32) &mUnk_10, (s32) mUnk_2398);
    struct Unkov027_020e2ba8 *v6 = (struct Unkov027_020e2ba8 *) func_02001164(0x30);
    if (v6 != 0) {
        v6 = func_ov027_020e2ba8(v6);
    }
    mUnk_23f4 = (UnkStruct_ov027_020e2ba8 *) v6;
    func_ov027_020e2bf0((struct Unkov027_020e2ba8 *) mUnk_23f4, this, (s32) &mUnk_10, (s32) mUnk_2398);
    struct Unkov027_020e2acc *v7 = (struct Unkov027_020e2acc *) func_02001164(0x8);
    if (v7 != 0) {
        v7 = func_ov027_020e2acc(v7);
    }
    mUnk_23f8 = (UnkStruct_ov027_020e2acc *) v7;
    func_ov027_020e2ae0((struct Unkov027_020e2acc *) mUnk_23f8, (s32) &mUnk_10, (s32) mUnk_2398);
    struct Unkov027_020e2634 *v8 = (struct Unkov027_020e2634 *) func_02001164(0x1c);
    if (v8 != 0) {
        v8 = func_ov027_020e2634(v8);
    }
    mUnk_23fc = (UnkStruct_ov027_020e2634 *) v8;
    func_ov027_020e2664((struct Unkov027_020e2634 *) mUnk_23fc, this, (s32) &mUnk_10, (s32) mUnk_2398);
    struct Unkov027_020e3460 *v9 = (struct Unkov027_020e3460 *) func_02001164(0x18);
    if (v9 != 0) {
        v9 = func_ov027_020e3460(v9);
    }
    mUnk_2400 = (UnkStruct_ov027_020e3460 *) v9;
    func_ov027_020e348c((struct Unkov027_020e3460 *) mUnk_2400, this, (struct Unk02016c84Y *) &mUnk_10);
    struct Unkov027_020e84e0 *v10 = (struct Unkov027_020e84e0 *) func_02001164(0xc);
    if (v10 != 0) {
        v10 = func_ov027_020e84e0(v10);
    }
    mUnk_2410 = (UnkStruct_ov027_020e84e0 *) v10;
    func_ov027_020e84f8((struct Unkov027_020e84e0 *) mUnk_2410, (s32) &mUnk_10, (s32) mUnk_2398);
    struct Unkov027_020e1754Z *v11 = (struct Unkov027_020e1754Z *) func_02001164(0x8c);
    if (v11 != 0) {
        v11 = func_ov027_020e1754(v11);
    }
    mUnk_2404 = (UnkStruct_ov027_020e1754 *) v11;
    func_ov027_020e17ec((struct Unkov027_020e17ec *) mUnk_2404, (s32) this, (UnkStruct_02016094 *) &mUnk_10);
    struct Unkov027_020e24d4 *v12 = (struct Unkov027_020e24d4 *) func_02001164(0xc);
    if (v12 != 0) {
        v12 = func_ov027_020e24d4(v12);
    }
    mUnk_2408 = (UnkStruct_ov027_020e24d4 *) v12;
    func_ov027_020e24ec((s32 *) mUnk_2408, (s32) &mUnk_10);
    struct Unkov027_020e3460 *v13 = (struct Unkov027_020e3460 *) func_02001164(0x18);
    if (v13 != 0) {
        v13 = func_ov027_020e8268(v13);
    }
    mUnk_240c = (UnkStruct_ov027_020e8268 *) v13;
    func_ov027_020e8294((struct Unkov027_020e3460 *) mUnk_240c, this, (s32) &mUnk_10, (s32) mUnk_2398);
    mUnk_241c = new UnkStruct_ov027_020e8de0(this);
    mUnk_241c->func_ov027_020e92e0();
    UnkStruct_ov027_020d68c0 *v14 = (UnkStruct_ov027_020d68c0 *) func_02001164(0x16c);
    if (v14 != 0) {
        v14 = func_ov027_020d68c0(v14, this);
    }
    mUnk_2420 = (UnkStruct_ov027_020d68c0 *) v14;
    UnkStruct_ov027_020d801c *v15 = (UnkStruct_ov027_020d801c *) func_02001164(0x408);
    if (v15 != 0) {
        v15 = func_ov027_020d801c(v15, this, mUnk_2398);
    }
    mUnk_2424 = v15;
    s32 v17 = 0;
    struct Unk02062904 *v16 = (struct Unk02062904 *) &data_020bd52c;
    func_02062904(v16);
    for (u32 v18 = 0; v18 < 7; v18++) {
        s32 v19 = func_02062b88(v16, v18);
        while (v19 == 0) {
            v19 = func_02062b88(v16, v18);
        }
        if (v19 == 1) {
            mUnk_242c[v18] = 1;
        } else if (v19 == -2) {
            mUnk_242c[v18] = 2;
            v17 = 1;
            break;
        } else if (v19 == -3) {
            mUnk_242c[v18] = 3;
            v17 = 2;
        } else {
            mUnk_242c[v18] = 0;
        }
    }
    switch (v17) {
        case 0:
            func_ov027_020db608(2, 0);
            break;
        case 1:
            func_ov027_020db608(11, 0);
            break;
        case 2:
            func_ov027_020db608(12, 0);
            break;
    }
    mUnk_246c = 1;
}
