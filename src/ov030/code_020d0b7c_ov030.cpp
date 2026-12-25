#include "ov030/code_020d0b7c_ov030.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02074110.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02005e20.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012fe8.h"
#include "main/code_0201ab68.h"
#include "main/code_02020bd4.h"
#include "main/code_02022000.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020dbab8.h"
#include "ov003/code_02108580.h"
#include "ov030/code_020d00c0_ov030.h"
#include "ov030/code_020d1840.h"
#include "ov030/code_020d226c.h"
#include "ov030/code_020d4640_ov030.h"
#include "ov030/code_020d5294_ov030.h"
#include "registers.h"
#include "main/code_020218b4.h"

struct Unkov030_020d1564Y *data_ov030_020d5e20;

static inline u8 *CSignMemoListState_func_v0_inline4(Unk020bd32cA *a, s32 b) {
    return &a->mUnk_5d0c[b];
}

static inline BOOL CSignMemoListState_func_v0_inline5(Unk020bd32c &a, s32 b) {
    return *CSignMemoListState_func_v0_inline4(a.func_0205c3a4_inline(), b) != 0;
}

static inline void CSignMemoListState_func_v0_inline(CSignMemoWindow *a, s32 b) {
    a->mUnk_ccc = (b & 3) * 0x30000 + 0x18000;
    a->mUnk_cd0 = (b >> 2) * 0x38000 + 0x28000;
}

static inline void CSignMemoListState_func_v0_inline3(struct Unk02013730 *a, s32 b, s32 c, s32 d) {
    a->mUnk_00 = b;
    a->mUnk_04 = c;
    a->mUnk_08 = d;
    a->mUnk_3c = 0;
    a->mUnk_38 = 0;
}

static inline BOOL CSignMemoListState_func_v0_inline2(struct Unkov030_020d05e0 *a) {
    return (a->mUnk_58 & 8) != 0;
}

void CSignMemoListState::func_v0(struct Unkov030_020d05e0 *a1) {
    struct Unk02010668 *v1;
    s32 v2;
    s32 v3;

    func_02074110();
    func_02074124();
    GX_SetBankForBG(2);
    func_02073708(0x10);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x300;
    func_ov030_020d08a8((struct Unkov030_020d08a8Z *) data_ov030_020d5e20, 0x100010c);
    mUnk_08 = 0;
    mUnk_1b1f0 = a1->mUnk_94;
    mUnk_1b1fc = a1->mUnk_98;
    mUnk_1b1f4 = mUnk_1b1f0 & 3;
    mUnk_1b1f8 = (mUnk_1b1f0 - (mUnk_1b1fc << 2)) >> 2;
    mUnk_1b204 = -1;
    CSignMemoListState_func_v0_inline3(&mUnk_1b1ac, 0, 0, mUnk_1b1fc * -0x38000);
    a1->mUnk_58 |= 4;
    v1 = func_0200e724((struct Unk0200e724Z *) a1->mUnk_18, 0x1900, 0xff, 0x25, 0, 0, 0, 0, 0, 0);
    mUnk_1b1ec = 0;
    v2 = 3;
    v3 = 0x2000;
    for (s32 i = 0; i < 31; i++) {
        if (CSignMemoListState_func_v0_inline5(data_020bd32c, i) == TRUE &&
            func_ov030_020d0968(data_ov030_020d5ed0, i) >= 0) {
            func_ov030_020d51a8((struct Unkov030_020d4fa0Z *) &mUnk_c50[mUnk_1b1ec]);
            mUnk_c50[mUnk_1b1ec].func_0203ead4(v1);
            mUnk_c50[mUnk_1b1ec].mUnk_c28 = 0x2aa;
            CSignMemoListState_func_v0_inline(&mUnk_c50[mUnk_1b1ec], mUnk_1b1ec);
            Unk020bd32cA *v4 = data_020bd32c.func_0205c3a4_inline();
            func_ov030_020d5038((struct Unkov030_020d5038 *) &mUnk_c50[mUnk_1b1ec],
                                (struct Unkov030_020d5038B *) v4->mUnk_1f0c[i], v4->mUnk_5d0c[i]);
            func_ov030_020d5088((struct Unkov030_020d5088 *) &mUnk_c50[mUnk_1b1ec]);
            mUnk_c50[mUnk_1b1ec].mUnk_cc8 = v2;
            func_ov030_020d5294((struct Unkov030_020d5294Y *) &mUnk_c50[mUnk_1b1ec], v3, v2, i);
            mUnk_c50[mUnk_1b1ec].mUnk_c24 = 8;
            v3 += 0xc0;
            v2++;
            if (v2 >= 0xf) {
                v2 = 3;
            }
            mUnk_1b1ec++;
        }
    }
    if (CSignMemoListState_func_v0_inline2(a1) == TRUE) {
        mUnk_1b200 = mUnk_1b1ec - 4;
    } else {
        mUnk_1b200 = mUnk_1b1ec - 5;
    }
    if (mUnk_1b200 > 0) {
        mUnk_1b200 >>= 2;
    } else {
        mUnk_1b200 = 0;
    }
    func_ov030_020d1564();
    func_ov030_020d1864((struct Unkov030_020d1864 *) this);
    func_ov030_020d1ad0(this);
    func_ov030_020d1ecc((struct Unkov030_020d1ecc *) this, mUnk_1b1fc << 2);
    func_ov030_020d4fa0((struct Unkov030_020d4fa0Z *) &mUnk_10);
    mUnk_10.func_0203ead4(v1);
    mUnk_10.mUnk_c28 = 0x1000;
    if (data_020bd32c.func_0205c3a4_inline()->mUnk_5d0c[mUnk_c50[mUnk_1b1f0].mUnk_c3c] != 0) {
        func_ov030_020d21e8((struct Unkov030_020d21e8Y *) this);
    }
    func_ov030_020d1f18((struct Unkov030_020d1f18W *) this, mUnk_1b1f0);
    mUnk_04 = 0;
}

void CSignMemoListState::func_v1(struct Unkov030_020d05e0 *a1, s32 a2) {
    UnkStruct_020b61b0 *v1 = &data_020b61b0;
    s32 v3;
    u32 v4;

    switch (mUnk_04) {
        case 0:
            v1->func_020224f0(0, 0x1e, 1);
            v1->func_020224f0(1, 0x1e, 1);
            mUnk_04 = 1;
            break;
        case 1:
            if (v1->func_02022664(0) == 0) {
                mUnk_0c = 0;
                mUnk_04 = 2;
            }
            break;
        case 2:
            v3 = func_ov030_020d226c(this, a1);
            if (v3 < 0) {
                func_0200b888((struct Unk0200b888 *) &mUnk_1adb0[3].mUnk_04, 1, 0x1000, 0);
                data_020b617c.func_0202208c(0xe7);
                s32 v5 = (a1->mUnk_58 & 8) != 0;
                if (v5 == 1) {
                    v1->func_02022538(0, 0x1e, 1);
                    v1->func_02022538(1, 0x1e, 1);
                } else {
                    v1->func_02022538(0, 0x1e, 2);
                    v1->func_02022538(1, 0x1e, 2);
                }
                mUnk_04 = 4;
            } else if (v3 > 0) {
                data_020b617c.func_0202208c(0xe6);
                mUnk_1ad0c.func_v7(0, 0);
                void *v7 = &data_020aa770;
                if (mUnk_1b1f0 < mUnk_1b1ec) {
                    mUnk_1ad0c.func_v3(0, 0x28, 7, 1, func_0200918c(v7, (struct Unk02026704Y *) 0x1000104, 0x26), 1);
                } else {
                    mUnk_1ad0c.func_v3(0, 0x28, 7, 1, func_0200918c(v7, (struct Unk02026704Y *) 0x1000104, 0x29), 1);
                }
                s32 v8 = 3;
                func_ov030_020d2ad0((s32) this, 0xb, 0xc, 0x18, 0xa, 0x14, 0xc, v8);
                v1->func_02022538(0, 0xf, 1);
                v1->func_02022538(1, 0xf, 1);
                mUnk_04 = v8;
            }
            break;
        case 3:
            if (v1->func_02022664(0) == 0) {
                if (mUnk_1b1f0 < mUnk_1b1ec) {
                    a1->mUnk_54 = 2;
                } else {
                    a1->mUnk_54 = 3;
                }
            }
            break;
        case 4:
            if (v1->func_02022664(0) == 0) {
                s32 v6 = (a1->mUnk_58 & 8) != 0;
                if (v6 == 1) {
                    func_0205c4b0(&data_020bd32c, 0, 3);
                    if (a1->mUnk_60 < 0) {
                        a1->mUnk_60 = 0x14;
                    }
                } else if (a1->mUnk_60 < 0) {
                    a1->mUnk_60 = 7;
                }
            }
            break;
    }
    if (mUnk_1b1ac.mUnk_00 != 0) {
        func_02013794(&mUnk_1b1ac, a2);
    }
    for (v4 = 0; v4 < 5; v4++) {
        if (mUnk_1adb0[v4].mUnk_00 == 1) {
            func_0200b2c0((struct Unk0200b2c0_2 *) &mUnk_1adb0[v4].mUnk_04);
            if (mUnk_1adb0[v4].mUnk_8c.mUnk_00 != 0) {
                func_02013794(&mUnk_1adb0[v4].mUnk_8c, a2);
            }
        }
    }
}

typedef s32 (*FN)(...);
s32 func_0202208c(...);

void CSignMemoListState::func_v5(struct Unkov030_020d05e0 *a1) {
    u32 v4;
    CSignMemoWindow *v3;
    u32 v2;
    UnkStruct_0200ab40 *v1;

    v1 = mUnk_1a900;
    v2 = 0;
    do {
        func_0200abfc((s32) v1);
        func_0200ac0c((s32) v1);
        v2++;
        v1++;
    } while (v2 < 8);
    v3 = mUnk_c50;
    v4 = 0;
    do {
        func_ov030_020d51b4((s32) v3);
        v4++;
        v3++;
    } while (v4 < 0x1f);
    func_0200650c((struct Unk020064c4_2 *) ((struct Unk0200650cZ *) &mUnk_1acc0));
    func_0200650c((struct Unk020064c4_2 *) ((struct Unk0200650cZ *) &mUnk_1ad0c));
    func_ov030_020d1840(&mUnk_1ad58);
    *(volatile s32 *) 0x4000014 = 0;
    *(volatile s32 *) 0x4000018 = 0;
}

struct Unk020d1480Pos {
    s32 x, y;
    ~Unk020d1480Pos() {}
};

void CSignMemoListState::func_v3() {
    struct Unk0200b91c *h;
    s32 v2;
    u32 v7;

    if (((struct Unkov030_020d5e30 *) &data_ov030_020d5e30)->mUnk_90 != 0) {
        if (mUnk_1b1f0 >= mUnk_1b1ec) {
            return;
        }
        func_0203ed2c((struct Unk0200cef8 *) &mUnk_10);
        return;
    }
    h = (struct Unk0200b91c *) &data_020aa7d4;
    for (v2 = 0; v2 < mUnk_1b1ec; v2++) {
        func_ov030_020d51f0((struct Unkov030_020d51f0 *) &mUnk_c50[v2],
                            (struct Unkov030_020d51f0B *) &mUnk_1b1ac.mUnk_04);
    }
    for (v7 = 0; v7 < 5; v7++) {
        if (mUnk_1adb0[v7].mUnk_00 == 1) {
            struct Unk02013730 *v5 = &mUnk_1adb0[v7].mUnk_8c;
            Unk020d1480Pos pos = *(Unk020d1480Pos *) &v5->mUnk_04;
            func_0200b91c(&mUnk_1adb0[v7].mUnk_04, *(volatile s32 *) 0x4000000 & 0x300010, h, &pos);
        }
    }
}

void CSignMemoListState::func_v4() {
    s32 v1;

    v1 = (u32) (*(volatile s32 *) 0x4000000 & 0x1f00) >> 8;
    if (((struct Unkov030_020d5e30 *) &data_ov030_020d5e30)->mUnk_90 != 0) {
        v1 &= ~0x18;
        reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x208 | 0x8000;
        if (mUnk_1b1f0 < mUnk_1b1ec) {
            *(volatile s32 *) 0x4000014 = 0;
        } else {
            *(volatile s32 *) 0x4000014 = 0x1000000;
        }
        *(volatile s32 *) 0x4000018 = 0;
    } else {
        reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 4 | 0x8000;
        struct Unk020d1480Pos pos = *(struct Unk020d1480Pos *) &mUnk_1b1ac.mUnk_04;
        *(volatile s32 *) 0x4000014 = 0x1ff0000 & (-pos.y >> 0xc) - 0x28 << 0x10;
        *(volatile s32 *) 0x4000018 = 0x100;
        v1 |= 0x18;
    }
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | (v1 << 8);
}

struct Unkov030_020d1564Y_2 {
    /* 00 */ s32 pad_00[22];
    /* 58 */ s32 mUnk_58;
};

void CSignMemoListState::func_ov030_020d1564() {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 t0;
    s32 t1;

    struct Unk0200a910 b0;
    t1 = 3;
    t0 = (*(vu16 *) 0x400000e & 0x43) | 0x204 | 0x400;
    *(vu16 *) 0x400000e = t0;
    mUnk_1ad58.mUnk_00 = t1;
    func_ov030_020d17ac(&mUnk_1ad58, 0x2595, 0x2596, 0x2597);
    func_ov030_020d17f8(&mUnk_1ad58);
    v1 = ((*(struct Unkov030_020d1564Y_2 **) &data_ov030_020d5e20)->mUnk_58 & 8) != 0;
    if (v1 == 0) {
        func_ov030_020d2ad0((s32) this, (s32) 0xb, (s32) 0, (s32) 0x1b, (s32) 0xa, (s32) 0x14, (s32) 0xc, (s32) 3);
    }
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & 0x43) | 4 | 0x8000;
    b0.mUnk_00 = 1;
    b0.func_0200a8b8(&b0.mUnk_20, 0x2598, 0);
    DC_StoreAll();
    v2 = ((*(struct Unkov030_020d1564Y_2 **) &data_ov030_020d5e20)->mUnk_58 & 8) != 0;
    if (v2 == 1) {
        v3 = mUnk_1b1ec;
        v4 = (s16) (v3 & 3) * 6 + 3;
        v5 = v3 >> 2;
        func_ov030_020d2b4c((s32) this, (s32) &b0, (s32) 0x15, (s32) 0x38, (s32) v4, (s32) (v5 * 7), (s32) 6, (s32) 7);
    }
    DC_StoreAll();
    b0.func_0200a988(0, 0, 0);
    b0.func_0200a8f0();
    *(vu16 *) 0x400000a = (*(vu16 *) 0x400000a & 0x43) | 0x208;
    b0.mUnk_00 = 1;
    func_ov030_020d17ac((struct Unk0200a910 *) &b0, 0x2599, 0x259a, 0x259b);
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    func_ov030_020d1840((struct Unk0200a910 *) &b0);
    b0.func_0200a8b8(&b0.mUnk_20, 0x259d, 0);
    DC_StoreAll();
    b0.func_0200a988(0, 0x800, 0);
    b0.func_0200a8f0();
}

void CSignMemoListState::func_ov030_020d17ac(struct Unk0200a910 *a1, s32 a2, s32 a3, s32 a4) {
    a1->func_0200a8b8(&a1->mUnk_04, a2, 0);
    a1->func_0200a8b8(&a1->mUnk_3c, a3, 0);
    a1->func_0200a8b8(&a1->mUnk_20, a4, 0);
    DC_StoreAll();
}

void CSignMemoListState::func_ov030_020d17f8(struct Unk0200a910 *a1) {
    a1->func_0200a910(0, 0, 0);
    a1->func_0200a988(0, 0, 0);
    a1->func_0200aa00(0, 0, 0);
}
