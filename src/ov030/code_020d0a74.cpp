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

CSignMemoListState data_ov030_020d5eec;

Unkov030_020d0f5c::~Unkov030_020d0f5c() {}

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
    v1 = func_0200e724((struct Unk0200e724Z *) a1->mUnk_18, 0x1900, 0xff, 0x25, 0, 0, 0, 0, 0, 0);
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
                void *v7 = &data_020aa770;
                if (mUnk_1b1f0 < mUnk_1b1ec) {
                    mUnk_1ad0c.func_v3(0, 0x28, 7, 1, ((UnkStruct_020aa770 *) v7)->func_0200918c(0x1000104, 0x26), 1);
                } else {
                    mUnk_1ad0c.func_v3(0, 0x28, 7, 1, ((UnkStruct_020aa770 *) v7)->func_0200918c(0x1000104, 0x29), 1);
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

    if (((struct Unkov030_020d5e30 *) &data_ov030_020d5e30)->mUnk_90 != 0) {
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
    if (((struct Unkov030_020d5e30 *) &data_ov030_020d5e30)->mUnk_90 != 0) {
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
    v1 = ((*(Unkov030_020d1564Y **) &data_ov030_020d5e20)->mUnk_58 & 8) != 0;
    if (v1 == 0) {
        func_ov030_020d2ad0((s32) this, 0xb, 0, 0x1b, 0xa, 0x14, 0xc, 3);
    }
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 4 | 0x8000;
    b0.mUnk_00 = 1;
    b0.func_0200a8b8(&b0.mUnk_20, 0x2598, 0);
    DC_StoreAll();
    v2 = ((*(Unkov030_020d1564Y **) &data_ov030_020d5e20)->mUnk_58 & 8) != 0;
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
    void *v1 = &data_020aa770;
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
        v2 = ((UnkStruct_020aa770 *) v1)
                 ->func_0200918c(0x100010c, ((Unkov003_02106bbc_112 *) data_020bd37c.func_0205f25c(v4))->mUnk_2e);
        mUnk_1ad0c.func_v7(2, 0);
        func_02006448((s8 *) v2, v5, -1);
        mUnk_1ad0c.func_v3(2, 0x2c, 5, 1, v5, 1);
        s32 v6 = (data_ov030_020d5e20->mUnk_58 & 8) != 0;
        if (v6 == 1) {
            v2 = ((UnkStruct_020aa770 *) v1)->func_0200918c(0x1000104, 0x26);
            mUnk_1ad0c.func_v7(0, 0);
            mUnk_1ad0c.func_v3(0, 0x28, 6, 1, v2, 1);
        }
        v2 = ((UnkStruct_020aa770 *) v1)->func_0200918c(0x1000104, data_ov030_020d5ed0.func_ov030_020d09ac(v3));
        mUnk_1acc0.func_v7(0, 0);
        mUnk_1acc0.func_v3(0, 0x80, 0, 1, v2, 1);
        return;
    }
    s32 v6 = (data_ov030_020d5e20->mUnk_58 & 8) != 0;
    if (v6 == 1) {
        mUnk_1ad0c.func_v7(2, 0);
        mUnk_1acc0.func_v7(0, 0);
        mUnk_1acc0.func_v3(0, 0x80, 0, 1, ((UnkStruct_020aa770 *) v1)->func_0200918c(0x1000104, 0x28), 1);
        v2 = ((UnkStruct_020aa770 *) v1)->func_0200918c(0x1000104, 0x29);
        mUnk_1ad0c.func_v7(0, 0);
        mUnk_1ad0c.func_v3(0, 0x28, 6, 1, v2, 1);
    }
}

struct Unkov030_020d21e8X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

static inline void LoadMemoImage(void *view, s32 base, s32 slot, Unk020031ac pos) {
    func_ov030_020d5038((Unkov030_020d5038 *) view, (Unkov030_020d5038B *) (base + 0x1f0c + (slot << 9)),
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
    Unk020031ac pos = *(Unk020031ac *) &v2->mUnk_c34;
    *(Unk020031ac *) &mUnk_10.mUnk_c34 = pos;
    base = (*(Unkov030_020d21e8X *) &data_020bd32c).mUnk_00 + ((*(Unkov030_020d21e8X *) &data_020bd32c).mUnk_04 << 2);
    LoadMemoImage(&mUnk_10, base, slot, pos);
}
