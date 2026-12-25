#include "ov028/code_020d7cac.h"
#include "main/code_02009e6c.h"
#include "main/code_02010000.h"
#include "main/code_0201ab68.h"
#include "ov028/code_020d34e4.h"
#include "ov028/code_020d7418.h"
#include "main/code_02022000.h"
#include "code_0207331c.h"
#include "main/code_020218b4.h"
#include "main/code_0200148c.h"

static inline void func_ov028_020d7cac_inline(s32 a0, s32 a1, s32 a2) {
    *(volatile s32 *) 0x400048c = (u16) a0 | (u16) a1 << 0x10;
    *(volatile s32 *) 0x400048c = (u16) a2;
}

static inline void func_ov028_020d7cac_inline2(s16 a0, s16 a1) {
    *(volatile s32 *) 0x4000494 = (u16) a1 << 0x10 | (u16) a0;
}

static inline s32 func_ov028_020d7cac_inline3(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 0xc);
}

static inline s32 func_ov028_020d7cac_inline4(s32 a0, s32 a1) {
    return (s32) (((s64) a0 << 0xc) / a1);
}

static inline void func_ov028_020d7cac_inline5(s32 a0, s32 a1) {
    *(volatile s32 *) 0x4000494 = (u16) a0 | (u16) a1 << 0x10;
}

static inline void func_ov028_020d7cac_inline6(struct Unkov028_020d7b08Z *a0) {
    *(volatile s32 *) 0x4000500 = 2;
    s32 v1 = a0->mUnk_00 >> 0xc;
    s32 v2 = a0->mUnk_04 >> 0xc;
    for (s32 v3 = 0; v3 <= 0x10; v3++) {
        s32 v4 = (u16) ((v3 << 0x10) / 0x10) >> 4;

        *(volatile s32 *) 0x4000488 = 0x200;
        func_ov028_020d7cac_inline((s16) (v1 + (data_0209cb44[v4 * 2] * 4 >> 0xc)),
                                   (s16) (v2 + (data_0209cb44[v4 * 2 + 1] * 4 >> 0xc)), 0);
        *(volatile s32 *) 0x4000488 = 0x100;
        func_ov028_020d7cac_inline2(v1, v2);
    }
    *(volatile s32 *) 0x4000504 = 0;
}

static inline struct Unkov028_020d7cacZ *func_ov028_020d7cac_inline7(struct Unkov028_020d7cacX *a0, u32 a1) {
    if (a0->mUnk_20 && a1 < a0->mUnk_0c) {
        return a0->mUnk_20[a1];
    }
    return 0;
}

// non-matching: size, frame: 16 bytes smaller (0x5e4 vs 0x5f4); 171 words differ (first +0x0)
void UnkStruct_020d7998::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    if (mUnk_a10 >= 2) {
        struct Unkov028_020d7cacX *v1 = mUnk_a38;
        struct Unkov028_020d7cacZ *v2 = func_ov028_020d7cac_inline7(v1, 0);
        struct Unkov028_020d7cacY *v3 = v1->mUnk_18;

        *(volatile s32 *) 0x40004a8 = (u16) v2->mUnk_0c & -0xe0000001 | (v2->mUnk_04 << 0x1a) | 0x230000 | 0x61000000;
        *(volatile s32 *) 0x40004ac = (u32) ((u16) v3->mUnk_04 << 3) >> 4 - (v3->mUnk_00 == 2);
        *(volatile s32 *) 0x40004a4 = mUnk_a1c << 0x10 | 0xc0;
        *(volatile s32 *) 0x4000480 = mUnk_a14;
        func_ov028_020d7cac_inline6(&mUnk_10[0]);
        func_ov028_020d7cac_inline6(mUnk_10 + mUnk_a10 - 1);
        *(volatile s32 *) 0x4000500 = 3;

        s32 v4;
        s32 v5;
        s32 v6;
        s32 v7;
        for (s32 v8 = 0; v8 < mUnk_a10; v8++) {
            s32 v9 = mUnk_810[v8] >> 4;
            s32 v10 = data_0209cb44[v9 * 2];
            s32 v11 = data_0209cb44[v9 * 2 + 1];
            s32 v12 = mUnk_10[v8].mUnk_00 + v10 * 4;
            s32 v13 = mUnk_10[v8].mUnk_04 - v11 * 4;
            s32 v14 = mUnk_10[v8].mUnk_00 - v10 * 4;
            s32 v15 = mUnk_10[v8].mUnk_04 + v11 * 4;

            if (v8 > 0 && v8 < mUnk_a10 - 1) {
                s32 v16 = mUnk_810[v8 - 1] >> 4;
                s32 v17 = data_0209cb44[v16 * 2];
                s32 v18 = data_0209cb44[v16 * 2 + 1];
                s32 v19 = func_ov028_020d7cac_inline3(v18, v10) - func_ov028_020d7cac_inline3(v17, v11);
                s32 v20 = func_ov028_020d7cac_inline4(
                    func_ov028_020d7cac_inline3(v12 - v4, v17) - func_ov028_020d7cac_inline3(v13 - v5, v18), v19);

                v12 += func_ov028_020d7cac_inline3(v20, v11);
                v13 += func_ov028_020d7cac_inline3(v20, v10);
                s64 v21 = func_ov028_020d7cac_inline4(
                    func_ov028_020d7cac_inline3(v14 - v6, v17) - func_ov028_020d7cac_inline3(v15 - v7, v18), v19);
                v14 += func_ov028_020d7cac_inline3(v21, v11);
                v15 += func_ov028_020d7cac_inline3(v21, v10);
            }
            *(volatile s32 *) 0x4000488 = 0x200;
            func_ov028_020d7cac_inline(v12 << 4 >> 0x10, v13 << 4 >> 0x10, (s16) v8);
            *(volatile s32 *) 0x4000488 = 0;
            func_ov028_020d7cac_inline5(v14 << 4 >> 0x10, v15 << 4 >> 0x10);
            v4 = v12;
            v5 = v13;
            v6 = v14;
            v7 = v15;
        }
        *(volatile s32 *) 0x4000504 = 0;
    }
    if (!a1) {
        return;
    }
    (*(*a1))(a1);
}

void func_ov028_020d82a0(struct Unkov028_020d82a0 *a0, s32 a1, s32 a2) {
    if (a2 == 0) {
        a0->mUnk_a18 = a1;
        return;
    }
    a0->mUnk_a20 = 0;
    a0->mUnk_a24 = a2;
    a0->mUnk_a28 = a0->mUnk_a18;
    a0->mUnk_a2c = a1;
}

void UnkStruct_020d8864::func_ov028_020d82c8() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (mUnk_a24 == 0) {
        return;
    }
    v1 = mUnk_a20 + 1;
    mUnk_a20 = v1;
    v2 = mUnk_a24;
    if (v1 >= v2) {
        v3 = mUnk_a2c;
        mUnk_a24 = 0;
    } else {
        v4 = mUnk_a28;
        v3 = v4 + v1 * (mUnk_a2c - v4) / v2;
    }
    mUnk_a18 = v3;
}

void func_ov028_020d8324(struct Unkov028_020d82a0 *a0, s32 a1, s32 a2) {
    if (a2 == 0) {
        a0->mUnk_a1c = a1;
        return;
    }
    a0->mUnk_a30 = 0;
    a0->mUnk_a32 = a2;
    a0->mUnk_a34 = a0->mUnk_a1c;
    a0->mUnk_a36 = a1;
}

void UnkStruct_020d8864::func_ov028_020d8350() {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;

    if (mUnk_a32 == 0) {
        return;
    }
    mUnk_a30 = mUnk_a30 + 1;
    v1 = mUnk_a32;
    v2 = mUnk_a30;
    if (v2 >= v1) {
        v3 = mUnk_a36;
        mUnk_a32 = 0;
    } else {
        v4 = mUnk_a34;
        v3 = v4 + v2 * (mUnk_a36 - v4) / v1;
    }
    mUnk_a1c = v3;
}

extern u8 data_ov028_020dd2fc[];

void func_ov028_020d83c0(void **a0) {
    *a0 = data_ov028_020dd2fc;
}

struct Unkov003_0211e4dc_13 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x18];
    /* 34 */ s32 mUnk_34;
};

struct Unkov028_020d2c7c_3 {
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

struct Unkov028_020d2924_2 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ struct Unkov028_020d2c7c_3 mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ s32 mUnk_178;
    /* 17c */ struct Unkov003_0211e4dc_13 mUnk_17c;
    /* 1b4 */ u8 mUnk_1b4[0x10];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x4];
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ u8 pad_1d4[0x4];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0[0x47c];
    /* 65c */ s32 mUnk_65c;
    /* 660 */ s32 mUnk_660;
    /* 664 */ s32 mUnk_664;
    /* 668 */ u8 pad_668[0x4];
    /* 66c */ s32 mUnk_66c;
    /* 670 */ s32 mUnk_670;
};

struct Unkov028_020d83d0 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
};

struct Unk020b61b0_20 {
    /* 00 */ struct Unk0200da20 *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x1c];
    /* 40 */ s32 mUnk_40;
};

s32 func_ov028_020d2924(...);

void func_ov028_020d83d0(struct Unkov028_020d83d0 *a0, struct Unkov028_020d2924_2 *a1) {
    s32 v1;

    ((s32(*)(...)) func_ov028_020d8798)(a0, 1, 0x2566, 0);
    ((s32(*)(...)) func_ov028_020d8798)(a0, 1, 0x2563, 1);
    *(vu16 *) 0x5000000 = 0x7fff;
    a1->mUnk_65c = 0;
    a1->mUnk_1c8 = a1->mUnk_1c8 & ~4;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x200;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x300;
    func_ov028_020d2924(a1, 1, 0, 1);
    v1 = ((s32(*)(...)) func_0207331c)(0x400006c) > 0 ? 2 : 1;
    ((s32(*)(...)) func_020224f0)(((struct Unk020b61b0_20 *) &data_020b61b0), 0, 0x1e, v1);
    ((s32(*)(...)) func_020224f0)(((struct Unk020b61b0_20 *) &data_020b61b0), 1, 0x1e, v1);
    a0->mUnk_04 = 1;
}

struct Unkov028_020d84cc {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov028_020d84ccB_2 {
    /* 000 */ u8 pad_00[0x168];
    /* 168 */ u8 mUnk_168[0x5c];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x494];
    /* 660 */ s32 mUnk_660;
    /* 664 */ s32 mUnk_664;
};

struct Unk020aa19c_6 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u16 mUnk_06;
    /* 008 */ u16 mUnk_08;
    /* 00a */ u16 mUnk_0a;
    /* 00c */ u8 mUnk_0c;
    /* 00d */ u8 mUnk_0d;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u16 mUnk_10;
    /* 012 */ u16 mUnk_12;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u8 mUnk_16;
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 pad_18[0x7a];
    /* 092 */ u8 mUnk_92;
    /* 093 */ u8 pad_93[0x1];
    /* 094 */ void *mUnk_94;
    /* 098 */ u8 pad_98[0x8c];
    /* 124 */ s32 mUnk_124;
};

extern struct Unk020aa19c_6 data_020aa19c;
s32 func_02022664(...);
s32 func_ov028_020d5ac4(...);

// non-matching: regs, order: 7 words differ (first +0x14)
void func_ov028_020d84cc(struct Unkov028_020d84cc *a0, struct Unkov028_020d84ccB_2 *a1) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    __typeof__(data_020aa19c) *gp;

    gp = &data_020aa19c;

    u32 v1 = a0->mUnk_04;
    if (v1 < 6) {
        v2 = 0;
        if ((u16) (data_020aa0f4.mUnk_06 & 0x2fff) != 0) {
            v2 = 1;
        } else if (gp->mUnk_0c != 0) {
            v2 = 1;
        }
        if (v1 == 1 || (v1 == 2 && a0->mUnk_08 < 0xa)) {
            v2 = 0;
        }
        if (v2 == 1) {
            a0->mUnk_04 = 6;
        }
    }
    v3 = a0->mUnk_04;
    switch (v3) {
        case 0:
            break;
        case 1:
            if (func_02022664(((struct Unk020b61b0_20 *) &data_020b61b0), 0) != 0) {
                return;
            }
            a0->mUnk_08 = 0;
            a0->mUnk_04 = 2;
            break;
        case 2:
            v4 = a0->mUnk_08 + 1;
            a0->mUnk_08 = v4;
            if (v4 < 0x78) {
                return;
            }
            ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_20 *) &data_020b61b0), 0, 0x1e, 2);
            ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_20 *) &data_020b61b0), 1, 0x1e, 2);
            a0->mUnk_04 = 3;
            break;
        case 3:
            if (func_02022664(((struct Unk020b61b0_20 *) &data_020b61b0), 0) != 0) {
                return;
            }
            ((s32(*)(...)) func_020224f0)(((struct Unk020b61b0_20 *) &data_020b61b0), 0, 0x1e, 0);
            ((s32(*)(...)) func_020224f0)(((struct Unk020b61b0_20 *) &data_020b61b0), 1, 0x1e, 0);
            ((s32(*)(...)) func_ov028_020d8798)(a0, 1, 0x2569, 1);
            *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 & ~0x1f00;
            a0->mUnk_08 = 0;
            a0->mUnk_04 = 4;
            break;
        case 4:
            if (func_02022664(((struct Unk020b61b0_20 *) &data_020b61b0), 0) != 0) {
                return;
            }
            a0->mUnk_08 = 0;
            a0->mUnk_04 = 5;
            break;
        case 5:
            v5 = a0->mUnk_08 + 1;
            a0->mUnk_08 = v5;
            if (v5 >= 0x78) {
                a0->mUnk_04 = 6;
            }
            break;
        case 6:
            v6 = ((s32(*)(...)) func_0207331c)(0x400006c);
            if (v6 < 0) {
                v6 = -v6;
            }
            v7 = 0x10 - v6 << 1;
            ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_20 *) &data_020b61b0), 0, v7, 1);
            ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_20 *) &data_020b61b0), 1, v7, 1);
            a0->mUnk_04 = 7;
            break;
        case 7:
            v8 = (a1->mUnk_1c8 & 8) != 0;
            if (v8 != 0) {
                return;
            }
            if (func_02022664(((struct Unk020b61b0_20 *) &data_020b61b0), 0) != 0) {
                return;
            }
            v9 = a1->mUnk_664;
            switch (v9) {
                case 0:
                    a1->mUnk_660 = 2;
                    break;
                case 0xa:
                    a1->mUnk_660 = 1;
                    break;
                default:
                    a1->mUnk_660 = 5;
                    break;
            }
            if (a1->mUnk_660 == 5) {
                a1->mUnk_1c4 = 9;
                return;
            }
            func_ov028_020d5ac4(a1->mUnk_168);
            a1->mUnk_1c4 = 2;
            break;
    }
}

void UnkStruct_ov028_020d83c0::func_v5() {}

void UnkStruct_ov028_020d83c0::func_v3() {}

void UnkStruct_ov028_020d83c0::func_v4() {}

void func_ov028_020d8798(UnkStruct_ov028_020d83c0 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unk0200a910 b0;

    func_0200a82c(&b0);
    b0.mUnk_00 = a1 | (a3 << 2);
    b0.func_0200a8b8(b0.mUnk_04, a2, 0);
    b0.func_0200a8b8(&b0.mUnk_3c, a2 + 1, 0);
    b0.func_0200a8b8(b0.mUnk_20, a2 + 2, 0);
    DC_StoreAll();
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    b0.func_0200aa00(0, 0, 0);
    b0.func_0200a8e0();
    b0.func_0200a8f0();
    b0.func_0200a900();
    func_0200a854(&b0);
}

void func_ov028_020d8860(void) {}

struct Unkov028_020d7998 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0xa04];
    /* a14 */ u16 mUnk_a14;
    /* a16 */ u8 pad_a16[0x2];
};

struct Unkov028_020d8864 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ struct Unkov028_020d7998 mUnk_0c;
};

extern u8 data_ov028_020dd33c[];
s32 func_ov028_020d7998(...);

struct Unkov028_020d8864 *func_ov028_020d8864(struct Unkov028_020d8864 *a0) {
    a0->mUnk_00 = data_ov028_020dd33c;
    func_ov028_020d7998(&a0->mUnk_0c);
    return a0;
}
