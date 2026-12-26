#include "unk_plain_types.h"
#include "ov030/code_020d00c0_ov030.h"
#include "registers.h"
#include "graphics_hardware_startup.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_02013b3c.h"
#include "main/code_02022000.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012fe8.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205ea50.h"
#include "ov030/code_020d0b7c_ov030.h"
#include "main/code_020646d4.h"
#include "main/code_020096fc.h"
#include "code_02073038.h"
#include "code_02074f54.h"
#include "code_02094ec4.h"
#include "ov030/code_020d4640_ov030.h"
#include "ov030/code_020d5114.h"
#include "ov030/code_020d4eb4.h"
#include "unk_virtuals.h"
#include "gx_inlines.h"
#include "main/code_02000b98.h"
#include "main/code_0200e724.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201ab68.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_020dbab8.h"
#include "ov003/code_02108580.h"
#include "ov030/code_020d1840.h"
#include "ov030/code_020d226c.h"
#include "ov030/code_020d5294_ov030.h"
#include "main/code_02041f14.h"
#include "main/code_0205dd9c.h"
#include "main/code_02060010.h"
#include "main/code_02016094.h"
#include "code_02069274.h"
#include "main/code_0201c47c.h"
#include "main/code_0201f814.h"
#include "main/code_0202068c.h"
#include "main/code_02056bc8.h"
#include "main/code_0205b768.h"
#include "mi_memory.h"
#include "main/code_02028e3c.h"
#include "main/code_0201d5ac.h"
#include "main/code_0200148c.h"
#include "ov030/code_020d2ed4.h"
#include "main/code_02012314.h"
#include "main/code_02001000.h"
#include "ov003/code_020d18d8.h"
#include "code_020744a4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "main/code_0201d73c.h"
#include "code_0206cc18.h"
#include "main/code_0201fd68.h"
#include "ov007/code_020d0b1c.h"
#include "ov002/code_021160d8.h"
#include "main/code_0203e000.h"

CSignMemoListState data_ov030_020d5eec;

CSignMemoListState::CSignMemoListState() {}

Unkov030_020d0f5c::Unkov030_020d0f5c() {}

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

static inline void CSignMemoListState_func_v0_inline3(UnkStruct_020139a0 *a, s32 b, s32 c, s32 d) {
    a->mUnk_00 = b;
    a->mUnk_04.mUnk_00 = c;
    a->mUnk_04.mUnk_04 = d;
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

    GX_ResetBankForBG();
    GX_ResetBankForOBJ();
    GX_SetBankForBG(2);
    GX_SetBankForOBJ(0x10);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    GX_SetVisiblePlane(0x3);
    func_ov030_020d08a8((Unkov030_020d05e0 *) data_ov030_020d5e20, 0x100010c);
    mUnk_08 = 0;
    mUnk_1b1f0 = a1->mUnk_94;
    mUnk_1b1fc = a1->mUnk_98;
    mUnk_1b1f4 = mUnk_1b1f0 & 3;
    mUnk_1b1f8 = (mUnk_1b1f0 - (mUnk_1b1fc << 2)) >> 2;
    mUnk_1b204 = -1;
    CSignMemoListState_func_v0_inline3(&mUnk_1b1ac, 0, 0, mUnk_1b1fc * -0x38000);
    a1->mUnk_58 |= 4;
    v1 = a1->mUnk_18.func_0200e724(0x1900, 0xff, 0x25, 0, 0, 0, 0, 0, 0);
    mUnk_1b1ec = 0;
    v2 = 3;
    v3 = 0x2000;
    for (s32 i = 0; i < 31; i++) {
        if (CSignMemoListState_func_v0_inline5(data_020bd32c, i) == TRUE &&
            data_ov030_020d5ed0.func_ov030_020d0968(i) >= 0) {
            func_ov030_020d51a8((struct Unkov030_020d4fa0Z *) &mUnk_c50[mUnk_1b1ec]);
            mUnk_c50[mUnk_1b1ec].func_0203ead4(v1);
            mUnk_c50[mUnk_1b1ec].mUnk_c28 = 0x2aa;
            CSignMemoListState_func_v0_inline(&mUnk_c50[mUnk_1b1ec], mUnk_1b1ec);
            Unk020bd32cA *v4 = data_020bd32c.func_0205c3a4_inline();
            func_ov030_020d5038((struct Unkov030_020d5038 *) &mUnk_c50[mUnk_1b1ec],
                                (struct UnkU8x2 *) v4->mUnk_1f0c[i], v4->mUnk_5d0c[i]);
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
    func_ov030_020d1ad0();
    func_ov030_020d1ecc((struct Unkov030_020d1ecc *) this, mUnk_1b1fc << 2);
    func_ov030_020d4fa0((struct Unkov030_020d4fa0Z *) &mUnk_10);
    mUnk_10.func_0203ead4(v1);
    mUnk_10.mUnk_c28 = 0x1000;
    if (data_020bd32c.func_0205c3a4_inline()->mUnk_5d0c[mUnk_c50[mUnk_1b1f0].mUnk_c3c] != 0) {
        func_ov030_020d21e8();
    }
    func_ov030_020d1f18(mUnk_1b1f0);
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
            v3 = func_ov030_020d226c(a1);
            if (v3 < 0) {
                func_0200b888(&mUnk_1adb0[3].mUnk_04, 1, 0x1000, 0);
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
                class UnkStruct_020aa770 *v7 = &data_020aa770;
                if (mUnk_1b1f0 < mUnk_1b1ec) {
                    mUnk_1ad0c.func_v3(0, 0x28, 7, 1, v7->func_0200918c(0x1000104, 0x26), 1);
                } else {
                    mUnk_1ad0c.func_v3(0, 0x28, 7, 1, v7->func_0200918c(0x1000104, 0x29), 1);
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
                    data_020bd32c.func_0205c4b0(0, 3);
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
        mUnk_1b1ac.func_02013794(a2);
    }
    for (v4 = 0; v4 < 5; v4++) {
        if (mUnk_1adb0[v4].mUnk_00 == 1) {
            func_0200b2c0(&mUnk_1adb0[v4].mUnk_04);
            if (mUnk_1adb0[v4].mUnk_8c.mUnk_00 != 0) {
                mUnk_1adb0[v4].mUnk_8c.func_02013794(a2);
            }
        }
    }
}

typedef s32 (*FN)(...);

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
    func_0200650c(&mUnk_1acc0);
    func_0200650c(&mUnk_1ad0c);
    func_ov030_020d1840(&mUnk_1ad58);
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
}

struct Unk020d1480Pos {
    s32 x, y;
    ~Unk020d1480Pos() {}
};

void CSignMemoListState::func_v3() {
    struct Unk0200b91c *h;
    s32 v2;
    u32 v7;

    if (data_ov030_020d5e30.mUnk_90 != 0) {
        if (mUnk_1b1f0 >= mUnk_1b1ec) {
            return;
        }
        func_0203ed2c((struct Unk0200cef8 *) &mUnk_10);
        return;
    }
    h = (struct Unk0200b91c *) &data_020aa7d4;
    for (v2 = 0; v2 < mUnk_1b1ec; v2++) {
        func_ov030_020d51f0((struct Unk0200cef8 *) &mUnk_c50[v2], (struct Unkov030_020d5088B *) &mUnk_1b1ac.mUnk_04);
    }
    for (v7 = 0; v7 < 5; v7++) {
        if (mUnk_1adb0[v7].mUnk_00 == 1) {
            UnkStruct_020139a0 *v5 = &mUnk_1adb0[v7].mUnk_8c;
            Unk020d1480Pos pos = *(Unk020d1480Pos *) &v5->mUnk_04;
            func_0200b91c(&mUnk_1adb0[v7].mUnk_04, reg_GX_DISPCNT & 0x300010, h, &pos);
        }
    }
}

void CSignMemoListState::func_v4() {
    s32 v1;

    v1 = GX_GetVisiblePlane();
    if (data_ov030_020d5e30.mUnk_90 != 0) {
        v1 &= ~0x18;
        reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x208 | 0x8000;
        if (mUnk_1b1f0 < mUnk_1b1ec) {
            reg_G2_BG1OFS = 0;
        } else {
            reg_G2_BG1OFS = 0x1000000;
        }
        reg_G2_BG2OFS = 0;
    } else {
        reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 4 | 0x8000;
        struct Unk020d1480Pos pos = *(struct Unk020d1480Pos *) &mUnk_1b1ac.mUnk_04;
        reg_G2_BG1OFS = 0x1ff0000 & (-pos.y >> 0xc) - 0x28 << 0x10;
        reg_G2_BG2OFS = 0x100;
        v1 |= 0x18;
    }
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (v1 << 8);
}

void CSignMemoListState::func_ov030_020d1564() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 t0;
    s32 t1;

    struct Unk0200a910 b0;
    t1 = 3;
    t0 = (reg_G2_BG3CNT & 0x43) | 0x204 | 0x400;
    reg_G2_BG3CNT = t0;
    mUnk_1ad58.mUnk_00 = t1;
    func_ov030_020d17ac(&mUnk_1ad58, 0x2595, 0x2596, 0x2597);
    func_ov030_020d17f8(&mUnk_1ad58);
    v1 = ((*&data_ov030_020d5e20)->mUnk_58 & 8) != 0;
    if (v1 == 0) {
        func_ov030_020d2ad0((s32) this, 0xb, 0, 0x1b, 0xa, 0x14, 0xc, 3);
    }
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 4 | 0x8000;
    b0.mUnk_00 = 1;
    b0.func_0200a8b8(&b0.mUnk_20, 0x2598, 0);
    DC_StoreAll();
    v2 = ((*&data_ov030_020d5e20)->mUnk_58 & 8) != 0;
    if (v2 == 1) {
        v3 = mUnk_1b1ec;
        v4 = (s16) (v3 & 3) * 6 + 3;
        v5 = v3 >> 2;
        func_ov030_020d2b4c((s32) this, (s32) &b0, 0x15, 0x38, v4, (s32) (v5 * 7), 6, 7);
    }
    DC_StoreAll();
    b0.func_0200a988(0, 0, 0);
    b0.func_0200a8f0();
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x208;
    b0.mUnk_00 = 1;
    func_ov030_020d17ac(&b0, 0x2599, 0x259a, 0x259b);
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    func_ov030_020d1840(&b0);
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

void CSignMemoListState::func_ov030_020d1840(Unk0200a910 *a1) {
    a1->func_0200a8e0();
    a1->func_0200a8f0();
    a1->func_0200a900();
}

struct Unkov030_020d1864 {
    /* 00000 */ u8 pad_00[0x1acc0];
    /* 1acc0 */ struct Unkov030_020d1864D *mUnk_1acc0;
    /* 1acc4 */ u8 pad_1acc4[0x48];
    /* 1ad0c */ struct Unkov030_020d1864E *mUnk_1ad0c;
};

struct Unkov030_020d1864D;

struct Unkov030_020d1864E;

void func_ov030_020d1864(Unkov030_020d1864 *a0) {
    struct Unkov030_020d1864D **v1;
    struct Unkov030_020d1864E **v2;
    s32 v3;
    struct Unkov030_020d1864E **v4;

    func_ov030_020d08a8((Unkov030_020d05e0 *) (*(Unkov030_020d1564Y *) &data_ov030_020d5e20).mUnk_00, 0x1000104);
    func_02008e30((Unk02008e30 *) &data_020aa714, 0, 0, 0xe, 0x1000117);
    func_02008e30((Unk02008e30 *) &data_020aa714, 0, 0, 0xf, 0x1000116);
    ((CBGText *) &a0->mUnk_1acc0)->func_02006544(2, 4, 3);
    v1 = &a0->mUnk_1acc0;
    ((UnkVirtuals *) v1)->func_v2(1);
    ((CBGText *) &a0->mUnk_1acc0)->func_02006818(0, 0x20, 4, 0, 0x16, 0x100, -1, 0, 0xe, 0x1000115, 0);
    ((CBGText *) &a0->mUnk_1ad0c)->func_02006544(2, 5, 3);
    v2 = &a0->mUnk_1ad0c;
    ((UnkVirtuals *) v2)->func_v2(3);
    ((CBGText *) &a0->mUnk_1ad0c)->func_02006818(0, 0xa, 3, 0xb, 0x14, 1, -1, 0, 0xe, 0x1000115, 0);
    ((CBGText *) &a0->mUnk_1ad0c)->func_02006818(1, 0xd, 3, 1, 1, 0x1f, -1, 0, 0xe, 0x1000115, 0);
    v3 = (s32) data_020aa770.func_0200918c(0x1000104, 0x25);
    v4 = &a0->mUnk_1ad0c;
    ((UnkVirtuals *) v4)->func_v3(1, 0x33, 7, 3, v3, 1);
    ((CBGText *) &a0->mUnk_1ad0c)->func_02006818(2, 0xb, 3, 0xf, 2, 0x46, -1, 0, 0xe, 0x1000115, 0);
    *(vu16 *) 0x400000c = (*(vu16 *) 0x400000c & 0x43) | 0xc | 0x4400;
}

static inline void func_ov030_020d1ad0_inline2(UnkStruct_0200ab40 *a0, s32 *a1, s32 *a2, s32 a3) {
    s32 b = func_0200ac1c(a0, 0, 0, *a1, 0);
    s32 c = func_0200aca8(a0, 0, 0, *a2, a3);
    *a1 += b;
    func_0200abe0(a0);
    func_0200abec((s32) a0);
    *a2 += c;
}

static inline void func_ov030_020d1ad0_inline(Unkov030_020d0f5c *a0, s32 a1, s32 a2) {
    a0->mUnk_8c.mUnk_00 = 0;
    a0->mUnk_8c.mUnk_04.mUnk_00 = a1;
    a0->mUnk_8c.mUnk_04.mUnk_04 = a2;
}

// non-matching: size
void CSignMemoListState::func_ov030_020d1ad0() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    func_0200b0dc(&mUnk_1a900[0].mUnk_38, 0xa69);
    func_0200b0dc(&mUnk_1a900[0].mUnk_54, 0xa6a);
    func_0200b0dc(&mUnk_1a900[0], 0xa6b);
    func_0200b0dc(&mUnk_1a900[0].mUnk_1c, 0xa6c);
    func_0200b0dc(&mUnk_1a900[1].mUnk_38, 0xa01);
    func_0200b0dc(&mUnk_1a900[1].mUnk_54, 0xa02);
    func_0200b0dc(&mUnk_1a900[1], 0xa03);
    func_0200b0dc(&mUnk_1a900[1].mUnk_1c, 0xa04);
    func_0200b0dc(&mUnk_1a900[2].mUnk_38, 0x259f);
    func_0200b0dc(&mUnk_1a900[2].mUnk_54, 0x259e);
    func_0200b0dc(&mUnk_1a900[2], 0x25a0);
    func_0200b0dc(&mUnk_1a900[2].mUnk_1c, 0x25a1);
    DC_StoreAll();
    v1 = 0;
    v2 = 0;
    func_ov030_020d1ad0_inline2(&mUnk_1a900[0], &v1, &v2, 0x40);
    func_ov030_020d1ad0_inline2(&mUnk_1a900[1], &v1, &v2, 0x20);
    func_0200ac1c(&mUnk_1a900[2], 0, 0, v1, 0);
    func_0200aca8(&mUnk_1a900[2], 0, 0, 0x1e0, 0x20);
    func_0200abe0(&mUnk_1a900[2]);
    func_0200abec((s32) &mUnk_1a900[2]);
    mUnk_1adb0[0].mUnk_04.mUnk_00 = &mUnk_1a900[0];
    func_ov030_020d1ad0_inline(&mUnk_1adb0[0], 0xec000, 0x28000);
    mUnk_1adb0[0].mUnk_8c.mUnk_3c = 0;
    mUnk_1adb0[0].mUnk_8c.mUnk_38 = 0;
    mUnk_1adb0[0].mUnk_00 = 1;
    mUnk_1adb0[1].mUnk_04.mUnk_00 = &mUnk_1a900[0];
    func_ov030_020d1ad0_inline(&mUnk_1adb0[1], 0xec000, 0x88000);
    mUnk_1adb0[1].mUnk_8c.mUnk_3c = 0;
    mUnk_1adb0[1].mUnk_8c.mUnk_38 = 0;
    mUnk_1adb0[1].mUnk_00 = 1;
    if (mUnk_1b200 != 0) {
        mUnk_1adb0[2].mUnk_04.mUnk_00 = &mUnk_1a900[0];
        func_0200b888(&mUnk_1adb0[2].mUnk_04, 6, 0x1000, 0);
        func_ov030_020d1ad0_inline(&mUnk_1adb0[2], 0xec000,
                                   (s32) (((s64) (mUnk_1b1fc << 0x12) << 0xc) / (mUnk_1b200 << 0xc)) + 0x38000);
        mUnk_1adb0[2].mUnk_8c.mUnk_3c = 0;
        mUnk_1adb0[2].mUnk_8c.mUnk_38 = 0;
        mUnk_1adb0[2].mUnk_00 = 1;
        func_0200b888(&mUnk_1adb0[0].mUnk_04, 1, 0x1000, 0);
        func_0200b888(&mUnk_1adb0[1].mUnk_04, 4, 0x1000, 0);
    } else {
        func_0200b888(&mUnk_1adb0[0].mUnk_04, 0, 0x1000, 0);
        func_0200b888(&mUnk_1adb0[1].mUnk_04, 3, 0x1000, 0);
    }
    mUnk_1adb0[3].mUnk_04.mUnk_00 = &mUnk_1a900[1];
    func_0200b888(&mUnk_1adb0[3].mUnk_04, 0, 0x1000, 0);
    func_ov030_020d1ad0_inline(&mUnk_1adb0[3], 0xe6000, 0x2000);
    mUnk_1adb0[3].mUnk_8c.mUnk_3c = 0;
    mUnk_1adb0[3].mUnk_8c.mUnk_38 = 0;
    mUnk_1adb0[3].mUnk_00 = 1;
    mUnk_1adb0[4].mUnk_04.mUnk_00 = &mUnk_1a900[2];
    func_0200b888(&mUnk_1adb0[4].mUnk_04, 0, 0x1000, 0);
    func_ov030_020d1ad0_inline(&mUnk_1adb0[4], mUnk_1b1f4 * 0x30000 + 0x17000, mUnk_1b1f8 * 0x38000 + 0x27000);
    mUnk_1adb0[4].mUnk_8c.mUnk_3c = 0;
    mUnk_1adb0[4].mUnk_8c.mUnk_38 = 0;
    mUnk_1adb0[4].mUnk_00 = 1;
}

void func_ov030_020d1ecc(Unkov030_020d1ecc *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unkov030_020d5384 *v3;

    v1 = a1;
    v2 = v1 + 8;
    if (v1 >= v2) {
        return;
    }
    v3 = &a0->mUnk_c50[v1];
    do {
        if (v1 < a0->mUnk_1b1ec) {
            func_ov030_020d5384(v3);
        }
        v1++;
        v3++;
    } while (v1 < v2);
}

void CSignMemoListState::func_ov030_020d1f18(s32 a1) {
    class UnkStruct_020aa770 *v1 = &data_020aa770;
    const char *v2;
    s32 v3;
    s32 v4;
    u8 v5[16];

    if (a1 < mUnk_1b1ec) {
        v3 = mUnk_c50[mUnk_1b1f0].mUnk_c3c;
        v4 = data_ov030_020d5ed0.func_ov030_020d0968(v3);
        if (v4 == 0) {
            v4 = data_020bd32c.func_0205e3b0();
        }
        v2 = v1
                 ->func_0200918c(0x100010c, (data_020bd37c.func_0205f25c(v4))->mUnk_2e);
        mUnk_1ad0c.func_v7(2, 0);
        func_02006448((s8 *) v2, v5, -1);
        mUnk_1ad0c.func_v3(2, 0x2c, 5, 1, v5, 1);
        s32 v6 = (data_ov030_020d5e20->mUnk_58 & 8) != 0;
        if (v6 == 1) {
            v2 = v1->func_0200918c(0x1000104, 0x26);
            mUnk_1ad0c.func_v7(0, 0);
            mUnk_1ad0c.func_v3(0, 0x28, 6, 1, v2, 1);
        }
        v2 = v1->func_0200918c(0x1000104, data_ov030_020d5ed0.func_ov030_020d09ac(v3));
        mUnk_1acc0.func_v7(0, 0);
        mUnk_1acc0.func_v3(0, 0x80, 0, 1, v2, 1);
        return;
    }
    s32 v6 = (data_ov030_020d5e20->mUnk_58 & 8) != 0;
    if (v6 == 1) {
        mUnk_1ad0c.func_v7(2, 0);
        mUnk_1acc0.func_v7(0, 0);
        mUnk_1acc0.func_v3(0, 0x80, 0, 1, v1->func_0200918c(0x1000104, 0x28), 1);
        v2 = v1->func_0200918c(0x1000104, 0x29);
        mUnk_1ad0c.func_v7(0, 0);
        mUnk_1ad0c.func_v3(0, 0x28, 6, 1, v2, 1);
    }
}

static inline void LoadMemoImage(void *view, s32 base, s32 slot, Unk020031ac pos) {
    func_ov030_020d5038((Unkov030_020d5038 *) view, (UnkU8x2 *) (base + 0x1f0c + (slot << 9)),
                        *(u8 *) ((u8 *) base + slot + 0x5d0c));
}

void CSignMemoListState::func_ov030_020d21e8() {
    s32 v1;
    CSignMemoWindow *v2;
    s32 slot;
    s32 base;

    v1 = mUnk_1b1f0;
    if (v1 >= mUnk_1b1ec) {
        return;
    }
    v2 = &mUnk_c50[v1];
    slot = v2->mUnk_c3c;
    Unk020031ac pos = *&v2->mUnk_c34;
    *&mUnk_10.mUnk_c34 = pos;
    base = (*(UnkS32x2 *) &data_020bd32c).mUnk_00 + ((*(UnkS32x2 *) &data_020bd32c).mUnk_04 << 2);
    LoadMemoImage(&mUnk_10, base, slot, pos);
}

const struct UnkS16x4 data_ov030_020d5738[12] = {
    {230, 2, 24, 24},  {236, 40, 16, 16}, {236, 136, 16, 16}, {80, 166, 96, 18}, {24, 40, 40, 48},  {72, 40, 40, 56},
    {120, 40, 40, 56}, {168, 40, 40, 56}, {24, 96, 40, 56},   {72, 96, 40, 56},  {120, 96, 40, 56}, {168, 96, 40, 56},
};

static inline s32 Contains020d226c(const struct UnkS16x4 *r, s32 x, s32 y) {
    if (x >= r->mUnk_00 && x < (s16) (r->mUnk_00 + r->mUnk_04) && y >= r->mUnk_02 &&
        y < (s16) (r->mUnk_02 + r->mUnk_06)) {
        return 1;
    }
    return 0;
}
static inline BOOL Press020d226c(struct Unkov030_020d05e0 *a) {
    if ((a->mUnk_58 & 8) != 0) {
        return TRUE;
    }
    return FALSE;
}
s32 CSignMemoListState::func_ov030_020d226c(struct Unkov030_020d05e0 *a1) {
    CTouchPanel *v1;
    struct Unk02044c24X *v2;
    s32 v3;
    s32 v6;
    s32 v11;
    s32 v17;
    s32 v20;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v33;

    v1 = gGameData.func_02001d9c();
    v2 = (struct Unk02044c24X *) gChapterProgress.func_0200148c();
    v3 = 0;
    v6 = mUnk_1b1f0;
    if (v1->mUnk_0c != 0 || v1->mUnk_0f != 0) {
        s16 v8 = v1->mUnk_06;
        s16 v10 = v1->mUnk_04;
        v11 = -1;
        for (u32 i = 0; i < 0xc; i++) {
            if (Contains020d226c(&data_ov030_020d5738[i], v10, v8) == 1) {
                v11 = i;
                break;
            }
        }
        if (v11 >= 0) {
            if (v1->mUnk_0c != 0) {
                mUnk_1b204 = v11;
            } else if (mUnk_1b204 != v11) {
                v11 = -1;
            }
            switch (v11) {
                case 0:
                    func_0200b888(&mUnk_1adb0[3].mUnk_04, 1, 0x1000, 0);
                    v3 = -1;
                    break;
                case 1:
                    if (mUnk_1b200 != 0) {
                        func_0200b888(&mUnk_1adb0[0].mUnk_04, 2, 0x1000, 0);
                        func_ov030_020d27dc(3, -1, 1, 8);
                    }
                    break;
                case 2:
                    if (mUnk_1b200 != 0) {
                        func_0200b888(&mUnk_1adb0[1].mUnk_04, 5, 0x1000, 0);
                        func_ov030_020d27dc(3, 1, 1, 8);
                    }
                    break;
                case 3:
                    if (Press020d226c(a1) == 1) {
                        v3 = 1;
                    }
                    break;
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                    v17 = v11 - 4;
                    if (Press020d226c(a1) == 1) {
                        if (v17 + (mUnk_1b1fc << 2) <= mUnk_1b1ec) {
                            func_ov030_020d27dc(0, v17, 1, 1);
                        }
                    } else if (v17 + (mUnk_1b1fc << 2) < mUnk_1b1ec) {
                        func_ov030_020d27dc(0, v17, 1, 1);
                    }
                    break;
            }
        }
        if (v11 < 0) {
            v20 = mUnk_1b200;
            if (v20 != 0) {
                if (mUnk_1b204 != 0x63) {
                    s16 v21 = mUnk_1adb0[2].mUnk_8c.mUnk_04.mUnk_00 >> 12;
                    s16 v23 = mUnk_1adb0[2].mUnk_8c.mUnk_04.mUnk_04 >> 12;
                    if (v10 >= v21 && v10 < (s16) (v21 + 0x10) && v8 >= v23 && v8 < (s16) (v23 + 0x10)) {
                        v24 = 1;
                    } else {
                        v24 = 0;
                    }
                    if (v24 == 1) {
                        mUnk_1b204 = 0x63;
                    }
                } else {
                    v25 = v20 << 0xc;
                    v26 = (s32) ((0x40000000 / (s64) v25));
                    v27 = ((u16) v1->mUnk_06 << 0xc) - 0xa000 - mUnk_1adb0[2].mUnk_8c.mUnk_04.mUnk_04;
                    if (v27 < 0) {
                        v28 = -v27;
                    } else {
                        v28 = v27;
                    }
                    if (v28 > v26) {
                        if (v27 < 0) {
                            func_ov030_020d27dc(3, -1, 1, 1);
                        } else {
                            func_ov030_020d27dc(3, 1, 1, 1);
                        }
                    }
                }
            }
        }
    } else if (v1->mUnk_0e != 0) {
        mUnk_1b204 = v3 - 1;
        if (mUnk_1b200 != 0) {
            func_0200b888(&mUnk_1adb0[0].mUnk_04, 1, 0x1000, v3);
            func_0200b888(&mUnk_1adb0[1].mUnk_04, 4, 0x1000, v3);
        }
    }
    if (mUnk_1b1f0 == v6) {
        v29 = v2->mUnk_06;
        if ((u16) (v29 & 1) != 0) {
            if (Press020d226c(a1) == 1) {
                v3 = 1;
            }
        } else if ((u16) (v29 & 2) != 0) {
            v3 = -1;
        } else {
            v30 = v2->mUnk_0a;
            if ((u16) (v30 & 0x80) != 0) {
                func_ov030_020d27dc(2, 1, 4, 8);
            } else if ((u16) (v30 & 0x40) != 0) {
                func_ov030_020d27dc(2, -1, 4, 8);
            }
            if (mUnk_1b1f0 == v6) {
                v31 = v2->mUnk_0a;
                if ((u16) (v31 & 0x20) != 0) {
                    func_ov030_020d27dc(1, -1, 4, 8);
                } else if ((u16) (v31 & 0x10) != 0) {
                    func_ov030_020d27dc(1, 1, 4, 8);
                }
            }
        }
    }
    v33 = mUnk_1b1f0;
    if (v33 != v6) {
        func_ov030_020d1f18(v33);
        func_ov030_020d21e8();
    }
    a1->mUnk_9c = mUnk_c50[mUnk_1b1f0].mUnk_c3c;
    a1->mUnk_94 = mUnk_1b1f0;
    a1->mUnk_98 = mUnk_1b1fc;
    return v3;
}

void CSignMemoListState::func_ov030_020d27dc(s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    u8 b8[8];
    u8 b0[8];

    v1 = *(s32 *) ((u8 *) this + 0x1b1ac);
    v2 = 0;
    if (v1 != 0 && v1 != 6) {
        v2 = 1;
    }
    if (v2 == 1) {
        return;
    }
    v3 = *(s32 *) ((u8 *) this + 0x1b1ec);
    v4 = (*(s32 *) ((u8 *) *(s32 *) &data_ov030_020d5e20 + 0x58) & 8) != 0;
    if (v4 == 1) {
        v3++;
    }
    v5 = *(s32 *) ((u8 *) this + 0x1b1f8);
    v6 = *(s32 *) ((u8 *) this + 0x1b1f4);
    v7 = *(s32 *) ((u8 *) this + 0x1b1fc);
    v8 = v6 + (v5 << 2);
    switch (a1) {
        case 0:
            *(s32 *) ((u8 *) this + 0x1b1f4) = a2 & 3;
            *(s32 *) ((u8 *) this + 0x1b1f8) = (s32) a2 >> 2;
            break;
        case 1:
            *(s32 *) ((u8 *) this + 0x1b1f4) = v6 + a2;
            v9 = 3;
            v10 = *(s32 *) ((u8 *) this + 0x1b1fc) + *(s32 *) ((u8 *) this + 0x1b1f8) << 2;
            if (v10 + 4 > v3 && (v9 = v3 - v10 - 1) < 0) {
                v9 = 0;
            }
            v11 = *(s32 *) ((u8 *) this + 0x1b1f4);
            if (v11 < 0) {
                *(s32 *) ((u8 *) this + 0x1b1f4) = 0;
            } else if (v11 > v9) {
                *(s32 *) ((u8 *) this + 0x1b1f4) = v9;
            }
            break;
        case 2:
            if (a2 < 0) {
                if (v5 > 0) {
                    *(s32 *) ((u8 *) this + 0x1b1f8) = v5 - 1;
                } else {
                    *(s32 *) ((u8 *) this + 0x1b1fc) = v7 - 1;
                    *(s32 *) ((u8 *) this + 0x1b1f8) = 0;
                }
            } else if (v5 <= 0) {
                *(s32 *) ((u8 *) this + 0x1b1f8) = 1;
            } else {
                *(s32 *) ((u8 *) this + 0x1b1fc) = v7 + 1;
                *(s32 *) ((u8 *) this + 0x1b1f8) = 1;
            }
            break;
        case 3:
            *(s32 *) ((u8 *) this + 0x1b1fc) = v7 + a2;
            break;
    }
    v12 = *(s32 *) ((u8 *) this + 0x1b1fc);
    if (v12 < 0) {
        *(s32 *) ((u8 *) this + 0x1b1fc) = 0;
    } else {
        v13 = *(s32 *) ((u8 *) this + 0x1b200);
        if (v12 > v13) {
            *(s32 *) ((u8 *) this + 0x1b1fc) = v13;
        }
    }
    if (*(s32 *) ((u8 *) this + 0x1b1f4) + (*(s32 *) ((u8 *) this + 0x1b1fc) + *(s32 *) ((u8 *) this + 0x1b1f8) << 2) >=
        v3) {
        *(s32 *) ((u8 *) this + 0x1b1f8) = 0;
    }
    *(s32 *) ((u8 *) this + 0x1b1f0) =
        *(s32 *) ((u8 *) this + 0x1b1f4) + (*(s32 *) ((u8 *) this + 0x1b1fc) + *(s32 *) ((u8 *) this + 0x1b1f8) << 2);
    if (*(s32 *) ((u8 *) this + 0x1b1fc) != v7) {
        v14 = *(s32 *) ((u8 *) this + 0x1b1b0);
        *(s32 *) ((u8 *) b8 + 4) = *(s32 *) ((u8 *) this + 0x1b1b4);
        *(s32 *) ((u8 *) b8) = v14;
        *(s32 *) ((u8 *) b8 + 4) = *(s32 *) ((u8 *) this + 0x1b1fc) * -0x38000;
        ((UnkStruct_020139a0 *) ((s32) ((void *) this) + 0x1b1ac))->func_020139a0((Unk020031ac *) ((s32) b8), a4);
        func_ov030_020d1ecc((struct Unkov030_020d1ecc *) this, *(s32 *) ((u8 *) this + 0x1b1fc) << 2);
        if (*(s32 *) ((u8 *) this + 0x1b200) != 0) {
            struct Unk020fa76c *p = ((struct Unk020fa76c *) ((u8 *) this + 0x1afd8));
            *(s32 *) b8 = *(s32 *) ((u8 *) this + 0x1afd8);
            *(s32 *) (b8 + 4) = p->y;
            *(s32 *) ((u8 *) b8 + 4) = (s32) (((s64) (*(s32 *) ((u8 *) this + 0x1b1fc) << 0x12) << 0xc) /
                                              (s64) (*(s32 *) ((u8 *) this + 0x1b200) << 0xc)) +
                                       0x38000;
            ((UnkStruct_020139a0 *) ((s32) ((void *) this) + 0x1afd4))->func_020139a0((Unk020031ac *) ((s32) b8), a4);
        }
        data_020b617c.func_0202208c(0xf2);
    }
    v17 = *(s32 *) ((u8 *) this + 0x1b1f8);
    v18 = *(s32 *) ((u8 *) this + 0x1b1f4);
    s32 sum = v18 + (v17 << 2);
    if (sum == v8) {
        return;
    }
    *(s32 *) ((u8 *) b0) = (v18 + (v18 << 1) << 0x10) + 0x17000;
    *(s32 *) ((u8 *) b0 + 4) = v17 * 0x38000 + 0x27000;
    ((UnkStruct_020139a0 *) ((s32) ((void *) this) + 0x1b16c))->func_020139a0((Unk020031ac *) ((s32) b0), a3);
    data_020b617c.func_0202208c(0xf2);
}

void func_ov030_020d2ad0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    u16 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = &func_0200d52c((struct Unk0200d52c *) (a0 + 0x1ad78))[a2 + (a3 << 5)];
    v2 = (a5 << 5) + a4 << 1;
    v3 = 0;
    if (a7 <= 0) {
        return;
    }
    v4 = ((a6 << 1));
    do {
        NNS_GfdRegisterNewVramTransferTask(a1, v2, &v1[v3 * 0x20], v4);
        v2 += 0x40;
        v3++;
    } while (v3 < a7);
}

s32 func_ov030_020d2b4c(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    s32 v1 = (s32) func_0200d52c((struct Unk0200d52c *) (a1 + 0x20));
    u16 *s = (u16 *) v1 + (a2 + (a3 << 5));
    u16 *d = (u16 *) v1 + ((a5 << 5) + a4);
    for (s32 i = 0; i < a7; i++) {
        v1 = ((s32(*)(...)) MIi_CpuCopy16)(s + i * 0x20, d + i * 0x20, a6 << 1);
    }
    return v1;
}

CSignMemoListState::~CSignMemoListState() {}

CSignMemoInputState::CSignMemoInputState() {}

void CSignMemoInputState::func_v0(struct Unkov030_020d05e0 *a1) {
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x208;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 2;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = reg_G2_BG2CNT & ~3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 1;
    GX_SetVisiblePlane(0x19);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 2;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~3;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x318 | 0x400;
    data_020b4da4.Init(3, 0, 1);
    mUnk_08 = 0;
    mUnk_30 = 0;
    mUnk_38 = 0;
    mUnk_34 = 0;
    mUnk_c80 = NULL;
    mUnk_c84 = 3;
    *(s32 *) ((u8 *) a1 + 0x90) = 0;
    *(s32 *) ((u8 *) a1 + 0x58) &= ~4;
    mUnk_0c = (UnkStruct_0201fd68 *) new UnkStruct_0201fa34();
    ((UnkStruct_0201fa34 *) mUnk_0c)->func_0201fad4(0x230f, 0x2310);
    mUnk_0c->func_02020b70();
    func_v10(a1, 4);
    func_v11((struct Unkov030_020d44f4Y *) a1);
    func_ov030_020d08a8(a1, 0x1000104);
    data_020b4da4.func_0201cccc(0x1000104, 0x21, 0, 1, 0, 1, 1, 0);
    mUnk_c8c = 1;
    mUnk_c88 = data_020bd32c.func_0205c3a4(0xf);
    mUnk_04 = 1;
}

void CSignMemoInputState::func_v1(struct Unkov030_020d05e0 *a1, s32 a2) {
    CSignMemoInputState *a0 = this;
    s32 p1 = (s32) a1;
    CActorManage *v1;

    data_020b4da4.func_0201d5b4();
    a0->func_v12();
    v1 = &a0->mUnk_10;
    v1->func_v6(a2);
    a0->func_v6(p1);
}

void CSignMemoInputState::func_v6(s32 a1) {
    u8 *fade = (u8 *) &data_020b61b0;
    u8 *snd = (u8 *) &data_020b617c;
    s32 v3;

    switch (mUnk_04) {
        case 1:
            if (((UnkStruct_020b61b0 *) fade)->func_02022664(0) != 0) {
                return;
            }
            ((UnkStruct_0201fa34 *) mUnk_0c)->func_0201fd40();
            mUnk_04 = mUnk_c8c == 1 ? 2 : 3;
            return;
        case 2:
            if ((gGameData.func_02001d9c())->mUnk_0c != 0) {
                data_020b4da4.func_0201cec8();
                mUnk_c8c = 0;
                mUnk_04 = 3;
            } else if (data_020b4da4.func_0201ceac() == 0) {
                data_020b4da4.func_0201cec8();
                mUnk_c8c = 0;
                mUnk_04 = 3;
                return;
            }
        case 3:
            v3 = func_v7(a1);
            if (v3 > 0) {
                mUnk_24 = 0;
                mUnk_04 = 4;
                return;
            }
            if (v3 < 0) {
                ((UnkStruct_020b61b0 *) ((s32) fade))->func_02022538((s32) 0, (s32) 0xf, (s32) 1);
                ((UnkStruct_020b61b0 *) ((s32) fade))->func_02022538((s32) 1, (s32) 0xf, (s32) 1);
                mUnk_04 = 6;
            }
            return;
        case 4:
            mUnk_24 = mUnk_24 + 1;
            func_v13(2);
            if (mUnk_24 == 0x64) {
                ((UnkStruct_020b617c *) snd)->func_0202208c(0xec);
            }
            if (mUnk_24 != 0x78) {
                return;
            }
            ((UnkStruct_020b61b0 *) ((s32) fade))->func_02022538((s32) 0, (s32) 0xf, (s32) 2);
            ((UnkStruct_020b61b0 *) ((s32) fade))->func_02022538((s32) 1, (s32) 0xf, (s32) 2);
            mUnk_04 = 5;
            return;
    }
}

void CSignMemoInputState::func_v5(struct Unkov030_020d05e0 *param_1) {
    s32 a1 = (s32) param_1;
    UnkStruct_0201fa34 *v1;
    CActorManage *v2;

    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 0, 0, 0, 0);
    ((UnkStruct_0201fa34 *) mUnk_0c)->func_0201fd58();
    func_0201fcec(mUnk_0c);
    v1 = (UnkStruct_0201fa34 *) mUnk_0c;
    if (v1) {
        delete v1;
        mUnk_0c = 0;
    }
    data_020b7b38.func_02041adc();
    v2 = &mUnk_10;
    v2->func_02012868();
    ((CActorDataManage *) (a1 + 0x18))->func_0200e920((struct UnkS32x3 *) mUnk_c80);
    func_0201da34((s32) &data_020b4da4);
    data_020bd32c.func_0205c43c(0xf, mUnk_c88);
}

void CSignMemoInputState::func_v3() {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    CActorManage *v6;

    v1 = mUnk_08;
    v2 = (v1 & 1) != 0;
    if (v2 == 1) {
        v3 = (v1 & 2) != 0;
        v4 = mUnk_08;
        v5 = v3 == 1 ? v4 & ~3 : v4 | 2;
        mUnk_08 = v5;
        *(volatile s32 *) 0x4000064 = 0x80300010 | (mUnk_c84 << 0x10);
        func_0203ed2c((struct Unk0200cef8 *) &mUnk_40);
        return;
    }
    data_020b4da4.func_0201dd18();
    v6 = &mUnk_10;
    v6->func_v3();
    data_020b7b38.func_02041d28();
    func_02020b80((struct Unk02020b80_2 *) mUnk_0c);
    data_ov030_020d5e30.func_ov030_020d0700();
}

void CSignMemoInputState::func_v4() {
    data_020b4da4.func_0201d6b4();
}

s32 CSignMemoInputState::func_v7(s32 a1) {
    struct Unk020b617c_44 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = (Unk020b617c_44 *) (&data_020b617c);
    func_v13(0);
    v2 = func_v9();
    if (v2 == 0) {
        mUnk_0c->func_0201fd68();
        mUnk_34 = mUnk_38;
        v3 = mUnk_0c->func_02020bd4();
        mUnk_38 = v3;
        if (v3 == 2) {
            if (CountSeqArcPlayers(0, 0xed) == 0) {
                ((UnkStruct_020b617c *) v1)->func_0202208c(0xed);
            }
        } else if (v3 == 4) {
            ((UnkStruct_020b617c *) v1)->func_020220ac(0xed, 0);
            v4 = mUnk_0c->func_02020bbc() >> 1;
            mUnk_3c = v4;
            if (v4 != -1) {
                if (func_v8((struct Unkov030_020d4494B *) a1) == 1) {
                    v2 = 1;
                    ((UnkStruct_020b617c *) v1)->func_0202208c(0xea);
                } else {
                    mUnk_0c->func_02020abc();
                    ((UnkStruct_020b617c *) v1)->func_0202208c(0xeb);
                }
            } else {
                ((UnkStruct_020b617c *) v1)->func_0202208c(0xeb);
            }
        }
    } else {
        ((UnkStruct_020b617c *) v1)->func_020220ac(0xed, 0);
        ((UnkStruct_020b617c *) v1)->func_0202208c(0xe7);
    }
    return v2;
}

s32 CSignMemoInputState::func_v8(struct Unkov030_020d4494B *a1) {
    return 0;
}

s32 CSignMemoInputState::func_v9() {
    s32 v1;
    CActor *v2;
    CTouchPanel *v3;
    CPadKey *v4;
    s32 v6;
    s32 v7;

    v1 = 0;
    v2 = mUnk_10.func_02012dd0(1);
    if (v2->mUnk_04_0 != 0) {
        v3 = gGameData.func_02001d9c();
        v4 = gChapterProgress.func_0200148c();
        if (v3->mUnk_0c != 0) {
            v6 = (s16) v3->mUnk_06;
            if ((s16) v3->mUnk_04 >= 0xe6 && (s16) v3->mUnk_04 < 0xfe && v6 >= 2 && v6 < 0x1a) {
                v7 = 1;
            } else {
                v7 = 0;
            }
            if (v7 == 1) {
                v2->func_v5(2, 0);
                v1 = -1;
            }
        } else if ((u16) (v4->mUnk_06 & 2) != 0) {
            v2->func_v5(2, v1);
            v1 = -1;
        }
    }
    return v1;
}

void CSignMemoInputState::func_v10(struct Unkov030_020d05e0 *param_1, s32 a2) {
    s32 a1 = (s32) param_1;
    CActorManage *v1;
    s32 v2;
    CActor *v3;
    CActor *v4;

    data_020b7b38.func_020419e8(0x1aaa, 0x1aab);
    data_020b7b38.mUnk_132 = 0x7fff;
    if (data_020b7b38.mUnk_12e == 3) {
        data_020b7b38.func_02041b64();
    }
    v1 = &mUnk_10;
    v1->func_v3(a2);
    for (v2 = 0; v2 < a2; v2++) {
        mUnk_10.func_02012934(0, 1);
    }
    v3 = mUnk_10.func_02012dd0(0);
    if (v3) {
        v3
            ->func_02010668(
                (void *) ((s32) ((CActorDataManage *) (a1 + 0x18))->func_0200e724(0x2338, 0xff, 5, 0, 0, 0, 0, 0, 0)),
                0);
        v3->func_v5(1, 0);
        v3->func_v9(0x80000, 0x60000);
        v3->func_v6();
        v3->mUnk_128 = 1;
        v3->mUnk_130 = 0;
        v3->mUnk_13c = 4;
    }
    mUnk_28 = 0;
    mUnk_2c = 0;
    v4 = mUnk_10.func_02012dd0(1);
    if (!v4) {
        return;
    }
    v4
        ->func_02010668(
            (void *) ((s32) ((CActorDataManage *) (a1 + 0x18))->func_0200e724(0x18ef, 0xff, 5, 0, 0, 0, 0, 0, 0)), 0);
    v4->func_v5(1, 0);
    v4->func_v9(0xe6000, 0x2000);
    v4->func_v6();
    v4->mUnk_128 = 1;
    v4->mUnk_130 = 0x5000;
}

void CSignMemoInputState::func_v11(struct Unkov030_020d44f4Y *a1) {
    struct Unk02010668 *v1;

    v1 = ((CActorDataManage *) (((s32) a1) + 0x18))->func_0200e724(0x1900, 0xff, 5, 0, 0, 0, 0, 0, 0);
    func_ov030_020d4fa0((struct Unkov030_020d4fa0Z *) &mUnk_40);
    mUnk_40.func_0203ead4(v1);
    mUnk_40.mUnk_c28 = 0x1000;
    mUnk_40.mUnk_c2c = 0x80000;
    mUnk_40.mUnk_c30 = 0x60000;
}

void CSignMemoInputState::func_v12() {
    s32 v1;
    struct Unkov030_020d3690Z *v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_2c + 1;
    mUnk_2c = v1;
    if (v1 % 8 != 0) {
        return;
    }
    v2 = (struct Unkov030_020d3690Z *) mUnk_10.func_02012dd0(0);
    v3 = v2->mUnk_13c;
    if (mUnk_28 == 0) {
        v4 = v3 + 1;
        if (v4 > 0xa) {
            mUnk_28 = 1;
            v4 = 0xa;
        }
    } else {
        v4 = v3 - 1;
        if (v4 < 4) {
            mUnk_28 = 0;
            v4 = 4;
        }
    }
    v2->mUnk_13c = v4;
}

struct Unkov030_020d57a0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unkov030_020d5798 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unkov030_020d579c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

extern struct Unkov030_020d5798 data_ov030_020d5798[];
extern struct Unkov030_020d579c data_ov030_020d579c[];
extern struct Unkov030_020d57a0 data_ov030_020d57a0[];

void CSignMemoInputState::func_v13(s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;

    switch (a1) {
        case 0:
            v1 = mUnk_30 + 1;
            v2 = v1 % 0x10;
            mUnk_30 = v2;
            if (v2 >= 8) {
                v2 = 7 - (v2 - 8);
            }
            v3 = v2 + 0x18;
            data_020b6d20.mUnk_c14 = v3 | (v3 << 5) | (v3 << 0xa);
            break;
        case 1:
            v4 = mUnk_30 + 1;
            v5 = v4 % 7;
            v6 = data_ov030_020d57a0[v5].mUnk_00;
            v7 = data_ov030_020d5798[v5].mUnk_00 | (data_ov030_020d579c[v5].mUnk_00 << 5);
            mUnk_30 = v5;
            data_020b6d20.mUnk_c14 = v7 | (v6 << 0xa);
            break;
        case 2:
            v8 = mUnk_30 + 2;
            v9 = v8 % 0x10;
            mUnk_30 = v9;
            if (v9 >= 8) {
                v9 = 7 - (v9 - 8);
            }
            v10 = v9 + 0x18;
            data_020b6d20.mUnk_c14 = v10 | (v10 << 5) | (v10 << 0xa);
            break;
    }
}

void CSignMemoInputState::func_v14() {
    CSignMemoContext *v1;
    s32 v2;
    struct Unkov002_02117438 *v3;
    CActor *v4;
    Unk02010668 *v5;

    v1 = &data_ov030_020d5e30;
    v2 = data_ov030_020d5ed0.func_ov030_020d0968(v1->mUnk_9c);
    if (v2 == 0) {
        v2 = 0xc1;
    }
    if (v2 <= 0) {
        return;
    }
    v3 = (struct Unkov002_02117438 *) data_020bd37c.func_0205f25c(v2);
    v4 = mUnk_10.func_02012dd0(2);
    if (!v4) {
        return;
    }
    v5 = (Unk02010668 *) v1->mUnk_18.func_0200e724(v3->mUnk_00 + 0x6b7, 1, 0x4c, 0, 0, 0, 0,
                                       0, 0);
    mUnk_c80 = (struct UnkS32x3 *) v5;
    v4->func_02010668(mUnk_c80, 0);
    v4->func_v5(1, 0);
    v4->func_v9(0x80000, 0x60000);
    v4->func_v6();
    v4->mUnk_128 = 1;
    v4->mUnk_130 = 0x100;
}

void CSignMemoInputState::func_v15() {
    CActor *v1;
    Unk020031ac *v2;
    s32 v3;
    s32 v4;
    CActor *v5;
    Unk020031ac sp0;

    v1 = mUnk_10.func_02012dd0(2);
    v2 = v1->func_v11();
    v3 = v2->mUnk_00;
    v4 = v2->mUnk_04;
    sp0.mUnk_00 = v3;
    sp0.mUnk_04 = v4;
    sp0.mUnk_00 = v3 + v1->mUnk_20.mUnk_24.mUnk_00;
    sp0.mUnk_04 = v4 + v1->mUnk_20.mUnk_24.mUnk_04;
    v5 = mUnk_10.func_02012dd0(3);
    v5->func_v10(&sp0);
}
