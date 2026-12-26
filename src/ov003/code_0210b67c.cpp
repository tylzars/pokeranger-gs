#include "ov003/code_0210b67c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021030cc.h"
#include "ov003/code_02104a44.h"
#include "ov003/code_0210c32c.h"
#include "main/code_02012fe8.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0201ab68.h"
#include "code_02079d64.h"
#include "main/code_0205c3a4.h"
#include "main/code_0205d0e8.h"
#include "main/code_0204e55c.h"
#include "main/code_02010000.h"
#include "gx_inlines.h"
#include "ov003/code_02102428.h"

const u8 data_ov003_02119798[24] = {0, 1, 0, 1, 0, 0, 0, 1, 0, 2, 2, 0, 0, 2, 0, 1, 1, 0, 0, 2, 0, 2, 3, 0};

CSkyDirectionActor::CSkyDirectionActor() {
    mUnk_1d8 = 0;
    mUnk_1e6 = 0;
}

void CSkyDirectionActor::func_v2(s32 a1) {
    if (mUnk_04_0 == 0) {
        return;
    }
    func_0201046c(a1);
    func_ov003_0210b9c4();
    func_ov003_0210ba50();
}

s32 SetScaleMatrix2x2(...);

static inline s32 func_ov003_0210b824_inline(CActor *a0) {
    return a0->mUnk_20.mUnk_2c;
}

void CActor::func_ov003_0210b824(s32 a1) {
    struct Unk0200fe58C *v1;
    s32 v2;
    s32 v5;
    u32 v6;
    s32 v7;
    s32 v8;
    Unk020031ac *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 spc[4];

    if (mUnk_04_0 == 0 || (a1 = mUnk_10) == 0) {
        return;
    }
    v1 = func_0200fe58((Unk0200fe58 *) mUnk_1c, (Unk0200fe58Y *) a1);
    if (!v1) {
        return;
    }
    v2 = mUnk_20.mUnk_22;
    CActorDLCell *v4 = v1->mUnk_08[v2];
    v5 = v1->mUnk_0c ? (s32) v1->mUnk_0c[v2] : 0;
    if (!v4) {
        return;
    }
    v6 = mUnk_13c;
    v7 = mUnk_20.mUnk_48;
    if (v6 < 0x1f) {
        v8 = v7 * v6;
        v7 = v8 / 0x1f;
    }
    if (v7 < 0x1000) {
        return;
    }
    mUnk_148.mUnk_20 = v7 >> 0xc;
    v9 = func_v11();
    v10 = v9->mUnk_00 + mUnk_20.mUnk_24.mUnk_00 >> 0xc;
    v11 = v9->mUnk_04 + mUnk_20.mUnk_24.mUnk_04 -
              (mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08 + func_ov003_0210b824_inline(this)) >>
          0xc;
    SetScaleMatrix2x2(spc, mUnk_148.mUnk_18, mUnk_148.mUnk_1c);
    v12 = v11 - 0x60;
    v13 = v10 - 0x80;
    v14 = spc[0] * v13 + spc[2] * v12 >> 0xc;
    v15 = spc[1] * v13 + spc[3] * v12 >> 0xc;
    s32 y = v15 + 0x60;
    func_02011598((Unk020114b8 *) &mUnk_148, (s32) (v14 + 0x80), y, func_v21(), (s32) v4, (s32) v5, (s32) mUnk_144);
    func_0200ce9c((Unk0200ce64 *) &data_020ab4a0, (Unk0200cef8 *) &mUnk_148);
}

void func_ov003_0210b998(Unkov003_0210b998 *a0, s32 a1, s32 a2) {
    if (a2 == 0) {
        a0->mUnk_160 = a1;
        a0->mUnk_164 = a1;
        return;
    }
    a0->mUnk_1d4 = 0;
    a0->mUnk_1d8 = a2;
    a0->mUnk_1dc = a0->mUnk_160;
    a0->mUnk_1e0 = a1;
}

void CSkyDirectionActor::func_ov003_0210b9c4() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_1d8 == 0) {
        return;
    }
    v1 = mUnk_1d4 + 1;
    mUnk_1d4 = v1;
    v2 = mUnk_1d8;
    if (v1 >= v2) {
        v3 = mUnk_1e0;
        mUnk_1d8 = 0;
    } else {
        v4 = mUnk_1dc;
        v3 = v4 + v1 * (mUnk_1e0 - v4) / v2;
    }
    mUnk_148.mUnk_18 = v3;
    mUnk_148.mUnk_1c = v3;
}

void func_ov003_0210ba24(Unkov003_0210b998 *a0, s32 a1, s32 a2) {
    if (a2 == 0) {
        a0->mUnk_13c = a1;
        return;
    }
    a0->mUnk_1e4 = 0;
    a0->mUnk_1e6 = a2;
    a0->mUnk_1e8 = a0->mUnk_13c;
    a0->mUnk_1ea = a1;
}

void CSkyDirectionActor::func_ov003_0210ba50() {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;

    if (mUnk_1e6 == 0) {
        return;
    }
    mUnk_1e4 = mUnk_1e4 + 1;
    v1 = mUnk_1e6;
    v2 = mUnk_1e4;
    if (v2 >= v1) {
        v3 = mUnk_1ea;
        mUnk_1e6 = 0;
    } else {
        v4 = mUnk_1e8;
        v3 = v4 + v2 * (mUnk_1ea - v4) / v1;
    }
    mUnk_13c = v3;
}

CSkyDirectionActor::~CSkyDirectionActor() {}

Unkov003_0210baec::Unkov003_0210baec() {
    mUnk_00 = 0;
    mUnk_c8 = 0;
    mUnk_cc = 0;
}

Unkov003_0210baec::~Unkov003_0210baec() {}

extern const u8 data_ov003_02119798[];

struct Unkov003_0210bd90Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
};

// non-matching: sched
void func_ov003_0210bb3c(Unkov003_0210baec *a0) {
    s32 v1;
    struct Unkov003_0210bb3cB *v2;
    s32 v3;
    s32 v4;
    u32 pl0;

    v1 = data_ov003_02123148->mUnk_2334;
    a0->mUnk_04.mUnk_00 = 1;
    a0->mUnk_04.func_0200a8b8(&a0->mUnk_04.mUnk_04, v1, 0);
    a0->mUnk_04.func_0200a8b8(&a0->mUnk_04.mUnk_3c, v1 + 1, 0);
    a0->mUnk_04.func_0200a8b8(&a0->mUnk_04.mUnk_20, v1 + 2, 0);
    DC_StoreAll();
    v2 = (struct Unkov003_0210bb3cB *) a0->mUnk_04.mUnk_20.mUnk_18;
    v3 = v2->mUnk_00;
    v4 = v2->mUnk_02;
    v1 = v2->mUnk_04 != 0;
    *(vu16 *) 0x400000a =
        (*(vu16 *) 0x400000a & 0x43) |
        (func_ov003_0210bd90((s32) a0, (const Unkov003_0210bd90Y *) data_ov003_02119798, (s32) v3, (s32) v4) << 0xe) |
        (v1 * 0x80) | 0xc10 | 0x1000;
    a0->mUnk_04.func_0200a910(0, 0, 0);
    a0->mUnk_04.func_0200a988(0, 0, 0);
    a0->mUnk_04.func_0200aa00(0, 0, 0);
    a0->mUnk_04.func_0200a8e0();
    a0->mUnk_04.func_0200a8f0();
    func_ov003_021021f4((Unkov003_021021f4 *) &a0->mUnk_5c, func_0200d3f4((Unk0200d3f4 *) &a0->mUnk_04.mUnk_3c), 0);
    pl0 = GX_GetVisiblePlane();
    GX_SetVisiblePlane(pl0 | 2);
}

void func_ov003_0210bc7c(Unkov003_0210baec *a0) {
    func_ov003_0210bc88(a0);
}

void func_ov003_0210bc88(Unkov003_0210baec *a0) {
    a0->mUnk_04.func_0200a900();
}

void func_ov003_0210bc98(Unkov003_0210baec *a0, s32 a1) {
    func_ov003_02102004((Unkov003_02102004Y *) &a0->mUnk_5c, a1);
    func_ov003_0210bdd8(a0);
}

void func_ov003_0210bcb4(Unkov003_0210baec *a0) {
    Unkov003_021007a8 *v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    s32 v6;
    CSkyContext *v7;
    s32 v8;
    s32 v9;

    v1 = a0->mUnk_00;
    if (v1) {
        v2 = (u16) v1->mUnk_5c * 0x600;
        v3 = v2 / 0x10000;
        s32 w = (u16) (v1->mUnk_58 + 0xaaa);
        if (w > 0x3555) {
            w = 0;
        }
        v7 = data_ov003_02123148;
        v9 = (w << 7) / 0x3555 + v7->mUnk_227e;
        v8 = v7->mUnk_227c + v3;
        if (v9 < 0) {
            v9 = 0;
        } else if (v9 > 0x80) {
            v9 = 0x80;
        }
        reg_G2_BG1OFS = (-v8 & 0x1ff) | (0x1ff0000 & (v9 << 0x10));
        return;
    }
    reg_G2_BG1OFS = a0->mUnk_cc & 0x1ff;
}

s32 func_ov003_0210bd90(s32 a0, const Unkov003_0210bd90Y *a1, s32 a2, s32 a3) {
    s32 v2;
    s32 v3;
    s32 v4;

    v2 = 0;
    for (; v2 < 4; v2++) {
        v3 = a1[v2].mUnk_00;
        if (a2 <= v3) {
            v4 = a1[v2].mUnk_02;
            if (a3 <= v4) {
                return a1[v2].mUnk_04;
            }
        }
    }
    return a1[3].mUnk_04;
}

void func_ov003_0210bdd8(Unkov003_0210baec *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a0->mUnk_c8 == 0) {
        return;
    }
    v1 = a0->mUnk_c4 + 1;
    a0->mUnk_c4 = v1;
    v2 = a0->mUnk_c8;
    if (v1 >= v2) {
        a0->mUnk_cc = a0->mUnk_c0;
        a0->mUnk_c8 = 0;
        return;
    }
    v3 = a0->mUnk_bc;
    a0->mUnk_cc = v3 + v1 * (a0->mUnk_c0 - v3) / v2;
}

void func_ov003_0210be38(Unkov003_0210baec *a0, s32 a1, s32 a2) {
    if (a2 != 0) {
        a0->mUnk_c4 = 0;
        a0->mUnk_c8 = a2;
        a0->mUnk_bc = a0->mUnk_cc;
        a0->mUnk_c0 = a1;
        return;
    }
    a0->mUnk_c8 = 0;
    a0->mUnk_cc = a0->mUnk_c0;
}

typedef s32 (*FN)(...);

void func_ov003_0210be70(u8 *a0) {
    data_020aa2d4->func_v0(a0 + 4, 0x253a, 0, 0);
}

void func_ov003_0210bea8(s32 a0) {
    func_02002150((Unk02002150Z *) (a0 + 4));
}

void *func_ov003_0210beb8(s32 a0, s32 a1) {
    return func_02022754((Unk020bcf34 *) (a0 + 4), a1);
}

inline CCsv2BinData::~CCsv2BinData() {}

Unkov003_0210bec8::~Unkov003_0210bec8() {}

s32 func_0204f158(...);

CSkyPlayer::CSkyPlayer()
    : mUnk_258(0), mUnk_25c(0), mUnk_262(0), mUnk_264(0xc000), mUnk_2a4(0), mUnk_2a8(0), mUnk_2bc(0), mUnk_698(0x80000),
      mUnk_69c(0x78000), mUnk_6a0(0x80000), mUnk_6a4(0xc0000), mUnk_6ac(0), mUnk_898(0), mUnk_89c(0), mUnk_8a4(-1),
      mUnk_b3c(this) {
    mUnk_27c = 0;
    mUnk_148.mUnk_8a = 1;
    mUnk_1f4 = 0x7000;
    mUnk_2b0 = data_020bd32c.func_0205d7a0();
    mUnk_2ac = data_020bd32c.func_0205c3a4_inline4();
    if (mUnk_2ac > mUnk_2b0) {
        mUnk_2ac = mUnk_2b0;
    }
    mUnk_2b4 = data_020bd32c.func_0205c3a4_inline()->mUnk_3e;
    mUnk_2b8 = data_020bd32c.func_0205d7fc();
    mUnk_128 = 1;
    mUnk_130 = 0xc00;
    mUnk_280.x = 0;
    mUnk_280.y = 0;
    mUnk_280.z = 0;
    mUnk_22c = 0xa646e;
    mUnk_6b8.mUnk_128 = 1;
    mUnk_6b8.mUnk_130 = 0xc01;
}

CSkyPlayer::~CSkyPlayer() {}

void CSkyPlayer::func_v2(s32 a1) {
    CActorIcon *v1;
    CActor *v2;
    s32 v3;
    CActor *v4;
    CSkyShadow *v5;

    func_ov003_0210c2e8(a1);
    v1 = &mUnk_2c0;
    v1->func_v0(a1);
    if ((*(volatile s32 *) &mUnk_1e8 & 0x2000000) != 0) {
        *(volatile s32 *) &mUnk_1e8 = (mUnk_1e8 & ~0x2000000) | 0x40000000;
    }
    if (mUnk_6b8.mUnk_04_0 != 0) {
        v2 = &mUnk_6b8;
        v2->func_v2(a1);
        v3 = mUnk_6b8.mUnk_20.mUnk_04 == 0;
        if (v3 == 1) {
            v4 = &mUnk_6b8;
            v4->func_v7();
        }
    }
    if ((mUnk_1e8 & 0x80) == 0) {
        return;
    }
    v5 = &mUnk_8b4;
    v5->func_v2(a1);
}

void CSkyPlayer::func_ov003_0210c2e8(s32 a1) {
    if (mUnk_894 == 0) {
        func_ov003_0210c3ec();
    } else {
        func_ov003_0210c32c();
    }
    func_ov003_0210dc60();
    CSkyActor::func_v2(a1);
    func_ov003_0210ce88();
}
