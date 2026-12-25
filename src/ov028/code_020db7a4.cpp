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

struct Unkov028_020d2c7c_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x16];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x2];
};

struct Unkov028_020d233c_4 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ struct Unkov028_020d2c7c_5 mUnk_120;
    /* 168 */ u8 pad_168[0x10];
    /* 178 */ struct Unkov028_020ecde8 *mUnk_178;
    /* 17c */ u8 mUnk_17c[0x38];
    /* 1b4 */ u8 mUnk_1b4[0x14];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ struct Unk020c15a8 *mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x47c];
    /* 65c */ s32 mUnk_65c;
    /* 660 */ s32 mUnk_660;
    /* 664 */ u8 pad_664[0x4];
    /* 668 */ s32 mUnk_668;
};

struct Unkov028_020db7a4_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
};

struct Unkov028_020dd700_4 {
    /* 00 */ struct Unkov028_020d233c_4 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ void *mUnk_10;
};

// non-matching: regs, sched: 8 words differ (first +0x58)
s32 func_ov028_020db7a4(struct Unkov028_020db7a4_2 *a0) {
    s32 v1;
    struct Unkov028_020d233c_4 *v2;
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
    v2 = (Unkov028_020d233c_4 *) (data_ov028_020dd700.mUnk_00);
    v3 = (a0->mUnk_00 & 4) != 0;
    if (v3 != 0) {
        v4 = (v2->mUnk_1c8 & 4) != 0;
        if (v4 == 1) {
            if (v2->mUnk_65c != 0) {
                v5 = ((u32) (*(volatile s32 *) 0x4000000 & 0x1f00) >> 8 & ~4) << 8 |
                     (*(volatile s32 *) 0x4000000 & ~0x1f00);
                *(volatile s32 *) 0x4000000 = v5;
                return v5;
            }
            pl0 = (u32) (*(volatile s32 *) 0x4000000 & 0x1f00) >> 8;
            *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | (pl0 | 4) << 8;
            v6 = a0->mUnk_08 & 0x1ff;
            *(volatile s32 *) 0x4000018 = v6;
            return v6;
        }
        pl1 = (u32) (*(volatile s32 *) 0x4001000 & 0x1f00) >> 8;
        *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | (pl1 | 1) << 8;
        v7 = a0->mUnk_08 & 0x1ff;
        *(volatile s32 *) 0x4001010 = v7;
        return v7;
    }
    v8 = (v1 & 2) != 0;
    if (v8 != 0) {
        return v8;
    }
    pl2 = (u32) (*(volatile s32 *) 0x4000000 & 0x1f00) >> 8;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | (pl2 & ~4) << 8;
    v9 = ((u32) (*(volatile s32 *) 0x4001000 & 0x1f00) >> 8 & ~1) << 8 | (*(volatile s32 *) 0x4001000 & ~0x1f00);
    *(volatile s32 *) 0x4001000 = v9;
    return v9;
}

s32 *func_ov028_020db8f0(s32 *a0) {
    *a0 = 0;
    ((s32(*)(...)) func_02094fd8)(a0 + 1, 2, 0x78, func_0200ab40, func_0200ab6c);
    ((s32(*)(...)) func_02094fd8)(a0 + 61, 2, 0x94, func_ov028_020db960, func_ov028_020db978);
    ((s32(*)(...)) func_0200a82c)(a0 + 141);
    return a0;
}

struct Unkov028_020db960 *func_ov028_020db960(struct Unkov028_020db960 *a0) {
    func_0200b248((struct Unk0200b248Z *) &a0->mUnk_04);
    return a0;
}

struct Unkov028_020db960 *func_ov028_020db978(struct Unkov028_020db960 *a0) {
    func_0200b294(&a0->mUnk_04);
    return a0;
}

struct Unkov028_020db9d8 *func_ov028_020db990(struct Unkov028_020db9d8 *a0) {
    func_0200a854(&a0->mUnk_234);
    func_02095118(a0->mUnk_f4, 2, 0x94, (s32(*)(...)) func_ov028_020db978);
    func_02095118(a0->mUnk_04, 2, 0x78, (s32(*)(...)) func_0200ab6c);
    return a0;
}

void Unkov028_020db9d8::func_ov028_020db9d8() {
    mUnk_28c = -1;
}

struct Unkov026_020d7bb8_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_0210bb3cB *mUnk_04[1];
};

struct Unk0200d3f4_12 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 **mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov026_020defc4 **mUnk_0c;
    /* 10 */ struct Unkov026_020defc4C **mUnk_10;
    /* 14 */ struct Unkov026_020defc4C **mUnk_14;
    /* 18 */ struct Unk0200d3f4B *mUnk_18;
};

struct Unkov026_020ded50_10 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov026_020d7bb8_11 mUnk_04;
    /* 0c */ struct Unk0200d3f4_12 mUnk_0c;
};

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
    /* 30 */ struct Unkov026_020ded50_10 mUnk_30;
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

s32 func_ov028_020dbfbc(...);
s32 func_ov028_020dc1f0(...);
s32 func_ov028_020dc33c(...);

void func_ov028_020db9e4(struct Unkov028_020db9d8 *a0) {
    ((s32(*)(...)) func_ov028_020d2854)((*(struct Unkov028_020dd700_4 *) &data_ov028_020dd700).mUnk_00, 0x10000e8);
    if ((*(struct Unkov028_020dd700_4 *) &data_ov028_020dd700).mUnk_00->mUnk_660 == 4) {
        a0->mUnk_00 = a0->mUnk_00 | 4;
    }
    func_ov028_020dbfbc(a0);
    func_ov028_020dc1f0(a0);
    func_ov028_020dc33c(a0);
    ((s32(*)(...)) G2x_SetBlendAlpha_)(0x4000050, 9, 0x2f, 0x1a, 6);
}

void func_ov028_020dba64(struct Unkov028_020db9d8_3 *a0) {
    u32 v2;
    struct Unkov028_020dba64_3 *v1;

    v1 = &a0->mUnk_04;
    v2 = 0;
    do {
        ((s32(*)(...)) func_0200abfc)(v1);
        ((s32(*)(...)) func_0200ac0c)(v1);
        v2++;
        v1++;
    } while (v2 < 2);
    ((s32(*)(...)) func_0200a8f0)(&a0->mUnk_234);
    a0->mUnk_00 = 0;
}

void func_ov028_020dbaa8(s32 a0) {
    s32 v1;
    u32 v3;

    v1 = a0;
    if ((*(s32 *) ((u8 *) v1) & 1) == 0) {
        return;
    }
    s32 v2 = v1 + 0xf8;
    v3 = 0;
    do {
        if (*(s32 *) ((u8 *) v1 + 0xf4) == 1) {
            ((s32(*)(...)) func_0200b2c0)(v2);
        }
        v3++;
        v1 += 0x94;
        v2 += 0x94;
    } while (v3 < 2);
}

// non-matching: regs, order: 8 words differ (first +0xc)
void func_ov028_020dbaf0(s32 a0) {
    s32 v1;
    s32 v3;
    u32 v4;
    u8 *pD = (u8 *) &data_020aa7d4;

    v1 = a0;
    if ((*(s32 *) ((u8 *) v1) & 1) == 0) {
        return;
    }
    if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) ((u8 *) &data_ov028_020dd700)) + 0x65c) != 0) {
        return;
    }
    s32 v2 = v1 + 0x180;
    v3 = v1 + 0xf8;
    v4 = 0;
    for (; v4 < 2; v4++) {
        if (*(s32 *) ((u8 *) v1 + 0xf4) == 1) {
            ((s32(*)(...)) func_0200b91c)(v3, *(volatile s32 *) 0x4000000 & 0x300010, (s32) pD, v2);
        }
        v1 += 0x94;
        v2 += 0x94;
        v3 += 0x94;
    }
}

void func_ov028_020dbb7c(s32 *a0) {
    struct Unkov028_020d233c_4 *v1;
    u32 pl0;
    u32 pl1;
    u32 pl2;
    u32 pl3;

    v1 = (Unkov028_020d233c_4 *) (data_ov028_020dd700.mUnk_00);
    if ((*a0 & 1) != 0) {
        if (v1->mUnk_65c == 0) {
            pl0 = (u32) (*(volatile s32 *) 0x4000000 & 0x1f00) >> 8;
            *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | (pl0 | 0x18) << 8;
            *(volatile s32 *) 0x4000018 = 0x1000000;
            *(volatile s32 *) 0x400001c = 0x100;
            return;
        }
        pl1 = (u32) (*(volatile s32 *) 0x4000000 & 0x1f00) >> 8;
        *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | (pl1 & ~0x18) << 8;
        *(volatile s32 *) 0x4000018 = 0x100;
        return;
    }
    *(volatile s32 *) 0x4000018 = 0x100;
    *(volatile s32 *) 0x400001c = 0;
    if (v1->mUnk_65c != 0) {
        pl2 = (u32) (*(volatile s32 *) 0x4000000 & 0x1f00) >> 8;
        *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | (pl2 & ~0x18 | 4) << 8;
        return;
    }
    pl3 = (u32) (*(volatile s32 *) 0x4000000 & 0x1f00) >> 8;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | (pl3 & ~4 | 0x18) << 8;
}

static inline BOOL func_ov028_020dbc7c_inline(struct Unkov028_020dbef0C *a0, s16 a1, s16 a2) {
    if (a1 >= a0->mUnk_00 && a1 < (s16) (a0->mUnk_00 + a0->mUnk_04) && a2 >= a0->mUnk_02 &&
        a2 < (s16) (a0->mUnk_02 + a0->mUnk_06)) {
        return TRUE;
    }
    return FALSE;
}

// non-matching: regs, order: ldrb r2, [r0, #12] vs ldrb r1 at +0x10; ldr r1, [r4, #652] vs ldr ip at +0x14; the loop
// counter ip vs r1
s32 Unkov028_020db9d8::func_ov028_020dbc7c() {
    struct Unk02001d9c *t = data_020aa19c.func_02001d9c();
    s32 v1;
    UnkStruct_020b617c *v3 = &data_020b617c;
    UnkStruct_020aa0f4 *v4 = &data_020aa0f4;
    s32 v2 = 0;

    v1 = mUnk_28c;
    if (t->mUnk_0c) {
        s16 x = t->mUnk_04;
        s16 y = t->mUnk_06;

        for (s32 i = 0; i < 3; i++) {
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
        u16 *p = func_0200d52c((struct Unk0200d52c *) &mUnk_234.mUnk_20);
        struct Unkov028_020dbef0C *r = mUnk_21c[mUnk_28c].mUnk_04;
        p += (r->mUnk_00 >> 3) + r->mUnk_02 * 4;
        for (s32 i = 0; i < mUnk_21c[mUnk_28c].mUnk_04->mUnk_06 >> 3; i++) {
            for (s32 j = 0; j < mUnk_21c[mUnk_28c].mUnk_04->mUnk_04 >> 3; j++) {
                p[j] = (p[j] & 0xfff) + 0xb000;
            }
            p += 0x20;
        }
        s32 n = func_0200d540((struct Unk0200d540 *) &mUnk_234.mUnk_20);
        DC_FlushRange(func_0200d52c((struct Unk0200d52c *) &mUnk_234.mUnk_20), n);
        NNS_GfdRegisterNewVramTransferTask(0xb, 0x800, func_0200d52c((struct Unk0200d52c *) &mUnk_234.mUnk_20), 0x600);
    }
    return v2;
}

void Unkov028_020db9d8::func_ov028_020dbef0() {
    mUnk_f4[0].mUnk_8c = mUnk_21c[mUnk_28c].mUnk_04->mUnk_00 << 0xc;
    mUnk_f4[0].mUnk_90 = mUnk_21c[mUnk_28c].mUnk_04->mUnk_02 << 0xc;
    func_0200b888(&mUnk_f4[0].mUnk_04, mUnk_28c, 0x1000, 0);
}

void func_ov028_020dbf40(struct Unkov028_020db9d8 *a0, char *a1) {
    s32 v1;
    s32 v2;

    v1 = ((struct Unkov026_020df464 *) ((s32 *) data_020bd32c.mUnk_00 + data_020bd32c.mUnk_04))->mUnk_18c8;
    v2 = ((struct Unkov026_020df464 *) ((s32 *) data_020bd32c.mUnk_00 + data_020bd32c.mUnk_04))->mUnk_18cc[0].mUnk_00;
    if (v1 > 0x3e7) {
        v1 = 0x3e7;
        v2 = 0x3b;
    }
    OS_SPrintf(a1, data_ov028_020dd63c, v1, func_0200918c(&data_020aa770, (struct Unk02026704Y *) 0x10000e8, 0xa), v2);
}

// non-matching: size, frame: 8 bytes smaller (0x22c vs 0x234); 83 words differ (first +0x0)
void Unkov028_020db9d8::func_ov028_020dbfbc() {
    s32 v1;
    s32 v2;
    s32 i;

    func_0200b0dc(mUnk_04[0].mUnk_38, 0x2578);
    func_0200b0dc(mUnk_04[0].mUnk_54, 0x2577);
    func_0200b0dc(&mUnk_04[0], 0x2579);
    func_0200b0dc(&mUnk_04[0].mUnk_1c, 0x257a);
    DC_StoreAll();
    v1 = func_0200ac1c(&mUnk_04[0], 0, 0, 0x1800, 0);
    v2 = func_0200aca8(&mUnk_04[0], 0, 0, 0x60, 0x20);
    func_0200abe0(&mUnk_04[0]);
    func_0200abec((s32) &mUnk_04[0]);
    mUnk_f4[0].mUnk_04.mUnk_00 = (struct Unk0200b888B *) &mUnk_04[0];
    func_0200b888(&mUnk_f4[0].mUnk_04, 0, 0x1000, 0);
    mUnk_f4[0].mUnk_00 = 1;
    mUnk_f4[0].mUnk_8c = 0x130000;
    mUnk_f4[0].mUnk_90 = 0;
    if (mUnk_00 & 4) {
        for (i = 0; i < 3; i++) {
            mUnk_21c[i].mUnk_00 = 1;
            mUnk_21c[i].mUnk_04 = &data_ov028_020dc980[i];
        }
        func_0200b0dc(mUnk_04[1].mUnk_38, 0x9fd);
        func_0200b0dc(mUnk_04[1].mUnk_54, 0x9fe);
        func_0200b0dc(&mUnk_04[1], 0x9ff);
        func_0200b0dc(&mUnk_04[1].mUnk_1c, 0xa00);
        DC_StoreAll();
        func_0200ac1c(&mUnk_04[1], 0, 0, v1 + 0x1800, 0x3c0);
        func_0200aca8(&mUnk_04[1], 0, 0, v2 + 0x60, 0x140);
        func_0200abe0(&mUnk_04[1]);
        func_0200abec((s32) &mUnk_04[1]);
        mUnk_f4[1].mUnk_04.mUnk_00 = (struct Unk0200b888B *) &mUnk_04[1];
        func_0200b888(
            &mUnk_f4[1].mUnk_04,
            (u8) ((u32) (((struct Unkov026_020df464 *) data_020bd32c.mUnk_00)->mUnk_00[data_020bd32c.mUnk_04] << 31) >>
                  31),
            0x1000, 0);
        mUnk_f4[1].mUnk_00 = 1;
        mUnk_f4[1].mUnk_8c = 0x50000;
        mUnk_f4[1].mUnk_90 = 0x20000;
        mUnk_28c = 0;
    } else {
        mUnk_21c[0].mUnk_00 = 0;
        for (i = 1; i < 3; i++) {
            mUnk_21c[i].mUnk_00 = 1;
            mUnk_21c[i].mUnk_04 = &data_ov028_020dc970[i - 1];
        }
        mUnk_28c = 1;
    }
    func_ov028_020dbef0();
}

struct Unkov002_0210b5bc_36 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_37 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_37 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_37 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02013730_48 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02057ec8C_37 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_37 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_48 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8E_37 mUnk_148;
};

struct Unk02057ec8F_37 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_37 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8D_37 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_48 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8F_37 mUnk_148;
};

struct Unkov003_020e3874F_36 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_36 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_37 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_37 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_37 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_48 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_37 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_48 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_41 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unk02056300_37 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unkov002_020ec5d8_37 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_37 {
    /* 000 */ struct Unkov002_020ec5d8_37 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_36 *mUnk_108;
    /* 10c */ struct Unk020b617c_36 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_36 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_37 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_37 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_37 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_39 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_39 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_36 *mUnk_08;
    /* 0c */ struct Unk020b617c_36 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_39 mUnk_58[1];
};

struct Unk02013d90_41 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_44 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_44 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_44 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[4];
    /* 1f0 */ s32 mUnk_1f0[4];
    /* 200 */ s32 mUnk_200[4];
    /* 210 */ struct Unkov002_020f6cf8 *mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0xcc];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f1e6c_43 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_43 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_43 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_43 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_43 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_44 mUnk_1f8;
};

struct Unk020b617c_36 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_39 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_37 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_41 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_41 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_43 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_37 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_37 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_36 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_37 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_37 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_36 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_37 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_37 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_36 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

// non-matching: order: 9 words differ (first +0x70)
void func_ov028_020dc1f0(struct Unkov028_020db9d8_3 *a0) {
    s32 v1 __attribute__((aligned(4)));
    u16 *v2;
    s32 v3;
    s32 v4;

    *(vu16 *) 0x400000e = (*(vu16 *) 0x400000e & 0x43) | 0x208 | 0x4400;
    a0->mUnk_234.mUnk_00 = (Unk020b617c *) ((struct Unk020b617c_36 *) 0x3);
    ((s32(*)(...)) func_0200a8b8)(&a0->mUnk_234, &a0->mUnk_234.mUnk_04, 0x2572, 0);
    ((s32(*)(...)) func_0200a8b8)(&a0->mUnk_234, &a0->mUnk_234.mUnk_30.mUnk_0c, 0x2573, 0);
    ((s32(*)(...)) func_0200a8b8)(&a0->mUnk_234, &a0->mUnk_234.mUnk_20, (a0->mUnk_00 & 4) != 0 ? 0x2574 : 0x2575);
    ((s32(*)(...)) DC_StoreAll)();
    v1 = ((s32(*)(...)) func_0200d3f4)(&a0->mUnk_234.mUnk_30.mUnk_0c);
    ((s32(*)(...)) MIi_CpuCopy16)(v1 + 0x60, v1 + 0x20, 0x20);
    v2 = ((u16 * (*) (...)) func_0200d52c)(&a0->mUnk_234.mUnk_20);
    for (v3 = 0; v3 < 0x300; v3++) {
        v4 = v2[v3];
        if (v4 != 0) {
            v2[v3] = (v4 & 0xfff) + 0xa020;
        }
    }
    ((s32(*)(...)) DC_FlushRange)(v2, ((s32(*)(...)) func_0200d540)(&a0->mUnk_234.mUnk_20));
    ((s32(*)(...)) func_0200a910)(&a0->mUnk_234, 0, 0x400, 0);
    ((s32(*)(...)) func_0200a988)(&a0->mUnk_234, 0, 0x800, 0);
    ((s32(*)(...)) func_0200aa00)(&a0->mUnk_234, 0, 0x140, 0x40);
    ((s32(*)(...)) func_0200a8e0)(&a0->mUnk_234);
    ((s32(*)(...)) func_0200a900)(&a0->mUnk_234);
}
