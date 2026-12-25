#include "ov028/code_020db7a4.h"
#include "code_02076ecc.h"
#include "code_02094ec4.h"
#include "main/code_02003ca0.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201ab68.h"
#include "ov028/code_020d9310.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d2854.h"
#include "code_020744a4.h"
#include "mi_memory.h"
#include "cache_flush_and_invalidate.h"
#include "code_02069274.h"
#include "main/code_02001000.h"
#include "main/code_0200148c.h"
#include "main/code_0200ce30.h"
#include "main/code_02022000.h"
#include "ov028/code_020dc33c.h"
#include "registers.h"
#include "ov026/code_020d787c.h"

const struct Unkov028_020dbef0C data_ov028_020dc970[2] = {
    {48, 56, 160, 32},
    {48, 88, 160, 40},
};

const struct Unkov028_020dbef0C data_ov028_020dc980[3] = {
    {48, 8, 160, 88},
    {48, 96, 160, 32},
    {48, 128, 160, 40},
};

s32 func_ov028_020db7a4(Unkov028_020db7a4 *a0) {
    s32 v1;
    struct Unkov028_020d233c *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u32 pl0;
    u32 pl1;
    u32 pl2;

    v1 = a0->mUnk_00;
    v2 = (Unkov028_020d233c *) (data_ov028_020dd700.mUnk_00);
    v3 = (a0->mUnk_00 & 4) != 0;
    if (v3 != 0) {
        v4 = (v2->mUnk_1c8 & 4) != 0;
        if (v4 == 1) {
            if (v2->mUnk_65c != 0) {
                pl0 = (u32) (reg_GX_DISPCNT & 0x1f00) >> 8;
                v5 = (reg_GX_DISPCNT & ~0x1f00) | (pl0 & ~4) << 8;
                reg_GX_DISPCNT = v5;
                return v5;
            }
            pl0 = (u32) (reg_GX_DISPCNT & 0x1f00) >> 8;
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (pl0 | 4) << 8;
            v6 = a0->mUnk_08 & 0x1ff;
            reg_G2_BG2OFS = v6;
            return v6;
        }
        pl1 = (u32) (reg_GXS_DB_DISPCNT & 0x1f00) >> 8;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (pl1 | 1) << 8;
        v7 = a0->mUnk_08 & 0x1ff;
        reg_G2S_DB_BG0OFS = v7;
        return v7;
    }
    v8 = (v1 & 2) != 0;
    if (v8 != 0) {
        return v8;
    }
    pl2 = (u32) (reg_GX_DISPCNT & 0x1f00) >> 8;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (pl2 & ~4) << 8;
    pl2 = (u32) (reg_GXS_DB_DISPCNT & 0x1f00) >> 8;
    v9 = (reg_GXS_DB_DISPCNT & ~0x1f00) | (pl2 & ~1) << 8;
    reg_GXS_DB_DISPCNT = v9;
    return v9;
}

Unkov028_020db9d8::Unkov028_020db9d8() : mUnk_00(0) {}

Unkov028_020db960::Unkov028_020db960() {}

Unkov028_020db960::~Unkov028_020db960() {}

Unkov028_020db9d8::~Unkov028_020db9d8() {}

void Unkov028_020db9d8::func_ov028_020db9d8() {
    mUnk_28c = -1;
}

struct Unk0200a988_8 {
    /* 00 */ struct Unk020b617c *mUnk_00;
    /* 04 */ struct Unk020b617c *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unk02016900 *mUnk_2c;
    /* 30 */ class CMultiPlayQuestExperience mUnk_30;
};

struct Unkov028_020dba64_3 {
    /* 00 */ u8 pad_00[0x78];
};

struct Unkov028_020db9d8_3 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ struct Unkov028_020dba64_3 mUnk_04;
    /* 07c */ u8 pad_7c[0x1b8];
    /* 234 */ struct Unk0200a988_8 mUnk_234;
    /* 28c */ s32 mUnk_28c;
};

void func_ov028_020db9e4(Unkov028_020db9d8 *a0) {
    func_ov028_020d2854((Unkov028_020d2854 *) (*(Unkov028_020dd700 *) &data_ov028_020dd700).mUnk_00, 0x10000e8);
    if ((*(Unkov028_020dd700 *) &data_ov028_020dd700).mUnk_00->mUnk_660 == 4) {
        a0->mUnk_00 = a0->mUnk_00 | 4;
    }
    a0->func_ov028_020dbfbc();
    func_ov028_020dc1f0((Unkov028_020db9d8_3 *) a0);
    func_ov028_020dc33c((s32) a0);
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 9, 0x2f, 0x1a, 6);
}

void func_ov028_020dba64(Unkov028_020db9d8_3 *a0) {
    u32 v2;
    struct Unkov028_020dba64_3 *v1;

    v1 = &a0->mUnk_04;
    v2 = 0;
    do {
        func_0200abfc((s32) v1);
        func_0200ac0c((s32) v1);
        v2++;
        v1++;
    } while (v2 < 2);
    ((Unk0200a910 *) &a0->mUnk_234)->func_0200a8f0();
    a0->mUnk_00 = 0;
}

void func_ov028_020dbaa8(Unkov028_020db9d8 *a0) {
    if ((a0->mUnk_00 & 1) == 0) {
        return;
    }
    for (u32 v3 = 0; v3 < 2; v3++) {
        if (a0->mUnk_f4[v3].mUnk_00 == 1) {
            func_0200b2c0((Unk0200b2c0_2 *) &a0->mUnk_f4[v3].mUnk_04);
        }
    }
}

void func_ov028_020dbaf0(s32 a0) {
    struct Unkov028_020db9d8 *self = (Unkov028_020db9d8 *) a0;

    if ((self->mUnk_00 & 1) == 0) {
        return;
    }
    struct Unk0200b91c *tex = data_020aa7d4;
    if ((*(Unkov028_020dd700 *) &data_ov028_020dd700).mUnk_00->mUnk_65c != 0) {
        return;
    }
    for (u32 i = 0; i < 2; i++) {
        if (self->mUnk_f4[i].mUnk_00 == 1) {
            func_0200b91c(&self->mUnk_f4[i].mUnk_04, reg_GX_DISPCNT & 0x300010, tex, &self->mUnk_f4[i].mUnk_8c);
        }
    }
}

void func_ov028_020dbb7c(s32 *a0) {
    struct Unkov028_020d233c *v1;
    u32 pl0;
    u32 pl1;
    u32 pl2;
    u32 pl3;

    v1 = (Unkov028_020d233c *) (data_ov028_020dd700.mUnk_00);
    if ((*a0 & 1) != 0) {
        if (v1->mUnk_65c == 0) {
            pl0 = (u32) (reg_GX_DISPCNT & 0x1f00) >> 8;
            reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (pl0 | 0x18) << 8;
            reg_G2_BG2OFS = 0x1000000;
            reg_G2_BG3OFS = 0x100;
            return;
        }
        pl1 = (u32) (reg_GX_DISPCNT & 0x1f00) >> 8;
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (pl1 & ~0x18) << 8;
        reg_G2_BG2OFS = 0x100;
        return;
    }
    reg_G2_BG2OFS = 0x100;
    reg_G2_BG3OFS = 0;
    if (v1->mUnk_65c != 0) {
        pl2 = (u32) (reg_GX_DISPCNT & 0x1f00) >> 8;
        reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (pl2 & ~0x18 | 4) << 8;
        return;
    }
    pl3 = (u32) (reg_GX_DISPCNT & 0x1f00) >> 8;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (pl3 & ~4 | 0x18) << 8;
}

static inline BOOL func_ov028_020dbc7c_inline(Unkov028_020dbef0C *a0, s16 a1, s16 a2) {
    if (a1 >= a0->mUnk_00 && a1 < (s16) (a0->mUnk_00 + a0->mUnk_04) && a2 >= a0->mUnk_02 &&
        a2 < (s16) (a0->mUnk_02 + a0->mUnk_06)) {
        return TRUE;
    }
    return FALSE;
}

static inline s32 func_ov028_020dbc7c_inline2(Unkov028_020db9d8 *a0) {
    return a0->mUnk_28c;
}

static inline s32 func_ov028_020dbc7c_inline3(Unkov028_020dbef0C *a0) {
    return a0->mUnk_00;
}

s32 Unkov028_020db9d8::func_ov028_020dbc7c() {
    struct Unk02001d9c *t = data_020aa19c.func_02001d9c();
    s32 v1 = func_ov028_020dbc7c_inline2(this);
    UnkStruct_020b617c *v3 = &data_020b617c;
    UnkStruct_020aa0f4 *v4 = &data_020aa0f4;
    s32 v2 = 0;

    if (t->mUnk_0c) {
        s32 i;
        s16 x = t->mUnk_04;
        s16 y = t->mUnk_06;

        for (i = 0; i < 3; i++) {
            if (mUnk_21c[i].mUnk_00 == 1) {
                if (func_ov028_020dbc7c_inline(mUnk_21c[i].mUnk_04, x, y) == TRUE) {
                    mUnk_28c = i;
                    v2 = 1;
                    break;
                }
            }
        }
    } else if (v4->func_ov016_020d0b0c_inline(1)) {
        if (v1 >= 0) {
            v2 = 1;
        }
    } else if (v4->func_ov016_020d0b0c_inline(0x40)) {
        do {
            if (--mUnk_28c < 0) {
                mUnk_28c = 2;
            }
        } while (mUnk_21c[mUnk_28c].mUnk_00 == 0);
    } else if (v4->func_ov016_020d0b0c_inline(0x80)) {
        do {
            if (++mUnk_28c >= 3) {
                mUnk_28c = 0;
            }
        } while (mUnk_21c[mUnk_28c].mUnk_00 == 0);
    }
    if (v1 != mUnk_28c) {
        v3->func_0202208c(0xf2);
        func_ov028_020dbef0();
    }
    if (v2 == 1) {
        v3->func_0202208c(0xe3);
        u16 *p = func_0200d52c((Unk0200d52c *) &mUnk_234.mUnk_20);
        struct Unkov028_020dbef0C *r = mUnk_21c[mUnk_28c].mUnk_04;
        p += (func_ov028_020dbc7c_inline3(r) >> 3) + r->mUnk_02 * 4;
        for (s32 i = 0; i < mUnk_21c[mUnk_28c].mUnk_04->mUnk_06 >> 3; i++) {
            for (s32 j = 0; j < mUnk_21c[mUnk_28c].mUnk_04->mUnk_04 >> 3; j++) {
                p[j] = (p[j] & 0xfff) + 0xb000;
            }
            p += 0x20;
        }
        s32 n = func_0200d540((Unk0200d540 *) &mUnk_234.mUnk_20);
        DC_FlushRange(func_0200d52c((Unk0200d52c *) &mUnk_234.mUnk_20), n);
        NNS_GfdRegisterNewVramTransferTask(0xb, 0x800, func_0200d52c((Unk0200d52c *) &mUnk_234.mUnk_20), 0x600);
    }
    return v2;
}

void Unkov028_020db9d8::func_ov028_020dbef0() {
    mUnk_f4[0].mUnk_8c = mUnk_21c[mUnk_28c].mUnk_04->mUnk_00 << 0xc;
    mUnk_f4[0].mUnk_90 = mUnk_21c[mUnk_28c].mUnk_04->mUnk_02 << 0xc;
    func_0200b888((Unk0200b888 *) &mUnk_f4[0].mUnk_04, mUnk_28c, 0x1000, 0);
}

void func_ov028_020dbf40(Unkov028_020db9d8 *a0, char *a1) {
    s32 v1;
    s32 v2;

    v1 = ((Unkov026_020df464 *) ((s32 *) data_020bd32c.mUnk_00 + data_020bd32c.mUnk_04))->mUnk_18c8;
    v2 = ((Unkov026_020df464 *) ((s32 *) data_020bd32c.mUnk_00 + data_020bd32c.mUnk_04))->mUnk_18cc[0].mUnk_00;
    if (v1 > 0x3e7) {
        v1 = 0x3e7;
        v2 = 0x3b;
    }
    OS_SPrintf(a1, "%3d%s%02d", v1, func_0200918c(&data_020aa770, (Unk02026704Y *) 0x10000e8, 0xa), v2);
}

// non-matching: size, frame
void Unkov028_020db9d8::func_ov028_020dbfbc() {
    s32 v1;
    s32 v2;
    s32 i;

    func_0200b0dc(&mUnk_04[0].mUnk_38, 0x2578);
    func_0200b0dc(&mUnk_04[0].mUnk_54, 0x2577);
    func_0200b0dc(&mUnk_04[0], 0x2579);
    func_0200b0dc(&mUnk_04[0].mUnk_1c, 0x257a);
    DC_StoreAll();
    v1 = func_0200ac1c((Unk0200ac1c *) &mUnk_04[0], 0, 0, 0x1800, 0);
    v2 = func_0200aca8((Unk0200aca8Z *) &mUnk_04[0], 0, 0, 0x60, 0x20);
    func_0200abe0(&mUnk_04[0]);
    func_0200abec((s32) &mUnk_04[0]);
    mUnk_f4[0].mUnk_04.mUnk_00 = (Unk0200ad34 *) &mUnk_04[0];
    func_0200b888((Unk0200b888 *) &mUnk_f4[0].mUnk_04, 0, 0x1000, 0);
    mUnk_f4[0].mUnk_00 = 1;
    mUnk_f4[0].mUnk_8c = 0x130000;
    mUnk_f4[0].mUnk_90 = 0;
    if (mUnk_00 & 4) {
        for (i = 0; i < 3; i++) {
            mUnk_21c[i].mUnk_00 = 1;
            mUnk_21c[i].mUnk_04 = (Unkov028_020dbef0C *) &data_ov028_020dc980[i];
        }
        func_0200b0dc(&mUnk_04[1].mUnk_38, 0x9fd);
        func_0200b0dc(&mUnk_04[1].mUnk_54, 0x9fe);
        func_0200b0dc(&mUnk_04[1], 0x9ff);
        func_0200b0dc(&mUnk_04[1].mUnk_1c, 0xa00);
        DC_StoreAll();
        func_0200ac1c((Unk0200ac1c *) &mUnk_04[1], 0, 0, v1 + 0x1800, 0x3c0);
        func_0200aca8((Unk0200aca8Z *) &mUnk_04[1], 0, 0, v2 + 0x60, 0x140);
        func_0200abe0(&mUnk_04[1]);
        func_0200abec((s32) &mUnk_04[1]);
        mUnk_f4[1].mUnk_04.mUnk_00 = (Unk0200ad34 *) &mUnk_04[1];
        func_0200b888(
            (Unk0200b888 *) &mUnk_f4[1].mUnk_04,
            (u8) ((u32) (((Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_00[data_020bd32c.mUnk_04] << 31) >> 31),
            0x1000, 0);
        mUnk_f4[1].mUnk_00 = 1;
        mUnk_f4[1].mUnk_8c = 0x50000;
        mUnk_f4[1].mUnk_90 = 0x20000;
        mUnk_28c = 0;
    } else {
        mUnk_21c[0].mUnk_00 = 0;
        for (i = 1; i < 3; i++) {
            mUnk_21c[i].mUnk_00 = 1;
            mUnk_21c[i].mUnk_04 = (Unkov028_020dbef0C *) &data_ov028_020dc970[i - 1];
        }
        mUnk_28c = 1;
    }
    func_ov028_020dbef0();
}

// non-matching: order
void func_ov028_020dc1f0(Unkov028_020db9d8_3 *a0) {
    s32 v1 __attribute__((aligned(4)));
    u16 *v2;
    s32 v3;
    s32 v4;

    reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | 0x208 | 0x4400;
    a0->mUnk_234.mUnk_00 = (Unk020b617c *) ((UnkStruct_020b617c *) 0x3);
    ((Unk0200a910 *) &a0->mUnk_234)->func_0200a8b8((void *) &a0->mUnk_234.mUnk_04, 0x2572, 0);
    ((Unk0200a910 *) &a0->mUnk_234)->func_0200a8b8((void *) &a0->mUnk_234.mUnk_30.mUnk_0c, 0x2573, 0);
    ((s32(*)(...)) func_0200a8b8)(&a0->mUnk_234, &a0->mUnk_234.mUnk_20, (a0->mUnk_00 & 4) != 0 ? 0x2574 : 0x2575);
    DC_StoreAll();
    v1 = func_0200d3f4((Unk0200d3f4 *) &a0->mUnk_234.mUnk_30.mUnk_0c);
    MIi_CpuCopy16((const void *) (v1 + 0x60), (void *) (v1 + 0x20), 0x20);
    v2 = func_0200d52c((Unk0200d52c *) &a0->mUnk_234.mUnk_20);
    for (v3 = 0; v3 < 0x300; v3++) {
        v4 = v2[v3];
        if (v4 != 0) {
            v2[v3] = (v4 & 0xfff) + 0xa020;
        }
    }
    DC_FlushRange((const void *) v2, func_0200d540((Unk0200d540 *) &a0->mUnk_234.mUnk_20));
    ((Unk0200a910 *) &a0->mUnk_234)->func_0200a910(0, 0x400, 0);
    ((Unk0200a910 *) &a0->mUnk_234)->func_0200a988(0, 0x800, 0);
    ((Unk0200a910 *) &a0->mUnk_234)->func_0200aa00(0, 0x140, 0x40);
    ((Unk0200a910 *) &a0->mUnk_234)->func_0200a8e0();
    ((Unk0200a910 *) &a0->mUnk_234)->func_0200a900();
}
