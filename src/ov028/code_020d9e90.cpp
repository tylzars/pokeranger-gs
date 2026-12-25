#include "ov028/code_020d9e90.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_02022580.h"
#include "main/code_02023108.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d41a8.h"
#include "ov028/code_020d4e70.h"
#include "ov028/code_020d8888.h"
#include "ov028/code_020dab74.h"
#include "code_02074110.h"
#include "code_02073958.h"
#include "code_02073708.h"
#include "ov028/code_020d2854.h"
#include "main/code_0201c47c.h"
#include "code_020744a4.h"
#include "main/code_020218b4.h"
#include "ov028/code_020d5ac4_ov028.h"
#include "main/code_02012fe8.h"
#include "code_02079d64.h"
#include "mi_memory.h"
#include "unk_virtuals.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "ov028/code_020d9310.h"

struct Unkov003_0211e4dc_17 {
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

struct Unkov028_020d2c7c_6 {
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

struct Unkov028_020d2924_3 {
    /* 000 */ u8 pad_00[0x8];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x110];
    /* 120 */ struct Unkov028_020d2c7c_6 mUnk_120;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ u8 pad_170[0x8];
    /* 178 */ s32 mUnk_178;
    /* 17c */ struct Unkov003_0211e4dc_17 mUnk_17c;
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

struct Unkov028_020d9e90 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk020b61b0_23 {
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


const s32 data_ov028_020dc938[2] = {0x257f, 0x257d};
const s32 data_ov028_020dc940[2] = {0x2576, 0x257b};
const s32 data_ov028_020dc948[10] = {0x10001d9, 0x10001db, 0x10001dd, 0x10001df, 0x10001e1, 0x10001e3, 0x258b, 0x258d, 0x258f, 0x2591};

// non-matching: 11 words differ (first +0xd8)
void func_ov028_020d9e90(struct Unkov028_020d9e90 *a0, struct Unkov028_020d2924_3 *a1) {
    u8 *p;
    s32 v2;
    s32 v3;
    s32 v4;

    func_0200e978((struct Unk0200e724Z *) &a1->mUnk_17c);
    func_ov028_020d59fc((struct Unkov028_020d59fcZ *) a1->mUnk_1b4);
    func_ov028_020d42a8((struct Unkov028_020d42a8 *) a1->mUnk_1d8);
    func_ov028_020da7e0((s32 *) a1->mUnk_178);
    a1->mUnk_16c &= ~3;
    a1->mUnk_16c &= ~4;
    func_02074180();
    GX_SetBankForTex(1);
    func_02074124();
    func_02073708(2);
    a1->mUnk_65c = 0;
    a1->mUnk_1c8 = a1->mUnk_1c8 & ~4;
    func_ov028_020d2854((struct Unkov028_020d2854 *) a1, 0x100010e);
    func_ov028_020d2854((struct Unkov028_020d2854 *) a1, 0x10000e8);
    func_0201c65c((void *) ((u8 *) &data_020b4da4), 3, 0, 1);
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 9, 0x2f, 0x1d, 2);
    s32 v1 = 0;
    *(vu16 *) 0x5000000 = v1;
    *(vu16 *) 0x5000400 = v1;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1800;
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0x1f00;
    p = (u8 *) &data_020b4da4;
    if (a1->mUnk_66c == 1) {
        v1 = 1;
    } else if (a1->mUnk_670 == 1) {
        v1 = 1;
    } else if (a1->mUnk_660 == 5) {
        func_ov028_020d2924((struct Unkov028_020d2924_4 *) a1, 1, 1, v1);
        if (a1->mUnk_664 != 0) {
            v1 = 1;
        } else {
            a1->mUnk_660 = 1;
            v2 = 0xe;
        }
    } else {
        func_ov028_020d2924((struct Unkov028_020d2924_4 *) a1, v1, 1, v1);
        if (a1->mUnk_664 != 0) {
            v1 = 1;
        } else {
            func_ov028_020d2924((struct Unkov028_020d2924_4 *) a1, 0, 0, 0);
            if (a1->mUnk_664 != 0) {
                if (a1->mUnk_670 == 1) {
                    v1 = 1;
                } else {
                    func_ov028_020d2924((struct Unkov028_020d2924_4 *) a1, 0, 1, 0);
                    if (a1->mUnk_664 != 0) {
                        v1 = 1;
                    } else {
                        a1->mUnk_660 = v1;
                        v2 = 0x10;
                    }
                }
            } else {
                a1->mUnk_660 = 4;
                v2 = 0xf;
            }
        }
    }
    if (v1 == 1) {
        if (a1->mUnk_66c == 1) {
            v3 = 0x100010e;
            v2 = 0x39;
        } else {
            v3 = 0x10000e8;
            v2 = 0xd;
        }
        v4 = 2;
    } else {
        v3 = 0x10000e8;
        v4 = 3;
    }
    a0->mUnk_08 = v4;
    func_0201cccc((void *) p, (struct Unk02026704Y *) v3, v2, 0, 1, 0, 1, 1, 0);
    func_020224f0((void *) ((struct Unk020b61b0_23 *) &data_020b61b0), 0, 8, 0);
    func_020224f0((void *) ((struct Unk020b61b0_23 *) &data_020b61b0), 1, 8, 0);
    a0->mUnk_04 = 0;
}

struct Unkov028_020da130 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov028_020da130B {
    /* 000 */ u8 pad_00[0x168];
    /* 168 */ u8 mUnk_168[0x5c];
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
};


void func_ov028_020da130(struct Unkov028_020da130 *a0, struct Unkov028_020da130B *a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_04;
    switch (v1) {
        case 0:
            if (func_02022664((struct Unk02022610 *) (struct Unk02022610 *) ((struct Unk020b61b0_23 *) &data_020b61b0), 0) == 0) {
                a0->mUnk_04 = a0->mUnk_08;
            }
            break;
        case 3:
            v2 = (a1->mUnk_1c8 & 8) != 0;
            if (v2 == 0 && func_0201ceac((struct Unk0201ceacY *) ((u8 *) &data_020b4da4)) == 0 &&
                func_ov028_020d28c0((s32) a1, (s32) 9) == 1) {
                ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_23 *) &data_020b61b0), 0, 8, 1);
                ((s32(*)(...)) func_02022538)(((struct Unk020b61b0_23 *) &data_020b61b0), 1, 8, 1);
                a0->mUnk_04 = 4;
            }
            break;
        case 4:
            if (func_02022664((struct Unk02022610 *) (struct Unk02022610 *) ((struct Unk020b61b0_23 *) &data_020b61b0), 0) == 0) {
                func_ov028_020d5ac4((u8 *) a1->mUnk_168);
                a1->mUnk_1c4 = 2;
            }
            break;
    }
    func_0201d5b4(((u8 *) &data_020b4da4));
}

void UnkStruct_020d9e80::func_v5(struct Unkov028_020d8fd8Z *a1) {
    func_ov028_020da254(this, a1);
}

void UnkStruct_020d9e80::func_v3() {
    func_0201dd18((struct Unk0201dd18 *) &data_020b4da4);
}

void UnkStruct_020d9e80::func_v4() {
    func_0201d6b4((struct Unk0201d6b4 *) &data_020b4da4);
}

void func_ov028_020da254(UnkStruct_020d9e80 *a0, struct Unkov028_020d8fd8Z *a1) {
    func_0200e978((struct Unk0200e724Z *) &a1->mUnk_17c);
    func_ov028_020d59fc(&a1->mUnk_1b4);
    func_ov028_020d42a8((struct Unkov028_020d42a8 *) a1->mUnk_1d8);
    func_ov028_020da7e0(a1->mUnk_178);
    func_0201da34((s32) &data_020b4da4);
}

UnkStruct_020d9e80::~UnkStruct_020d9e80() {}

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];
extern u8 data_ov028_020dd108[];
extern u8 data_ov028_020dd120[];
extern u8 data_ov028_020dd570[];
extern u8 data_ov028_020dd5ac[];
extern u8 data_ov028_020dd5e4[];

UnkStruct_020da2ac::UnkStruct_020da2ac() : mUnk_00(0), mUnk_8e0(0) {}

UnkStruct_020da2ac::~UnkStruct_020da2ac() {}


s32 func_ov028_020da4c4(s32 *a0) {
    s32 v1;
    s32 v2;

    v1 = (*a0 & 2) != 0;
    if (v1 != 0) {
        return v1;
    }
    *a0 = *a0 | 2;
    ((s32(*)(...)) MI_CpuFill8)(a0 + 1786, 0, 0x10);
    func_ov028_020da8f4((struct Unkov028_020da8f4Z *) (a0 + 1));
    func_ov028_020dae4c((struct Unkov028_020dae4cY *) (a0 + 572));
    func_ov028_020db270((struct Unkov028_020db270 *) (a0 + 1650));
    ((s32(*)(...)) MI_CpuFill8)(a0 + 1790, 0, 0x10);
    v2 = (*a0 & 8) != 0;
    if (v2 == 1) {
        func_02022f5c((UnkStruct_020287f4 *) (UnkStruct_020287f4 *) ((u8 *) &data_020b6468));
    }
    return func_ov028_020da564((struct Unkov028_020da564Z *) a0);
}

struct Unkov028_020da564Z {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 pad_04[567];
    /* 08e0 */ s32 mUnk_8e0;
    /* 08e4 */ s32 pad_8e4[1079];
    /* 19c0 */ s32 mUnk_19c0;
    /* 19c4 */ s32 pad_19c4[1];
    /* 19c8 */ u8 mUnk_19c8[0x4];
};

extern const s32 data_ov028_020dc938[];
extern const s32 data_ov028_020dc940[];
extern const s32 data_ov028_020dc948[];

// non-matching: regs, sched: 5 words differ (first +0x64)
s32 func_ov028_020da564(struct Unkov028_020da564Z *a0) {
    s32 v1;
    u32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    u32 v6;
    s32 v7;

    v1 = (a0->mUnk_00 & 4) != 0;
    if (v1 != 0) {
        return v1;
    }
    v2 = 0;
    a0->mUnk_00 = a0->mUnk_00 | 5;
    v3 = (*(s32 *) &data_ov028_020dd700);
    do {
        func_0200e724((struct Unk0200e724Z *) (v3 + 0x17c), data_ov028_020dc940[v2], -1, 5, 0, 0, 0, 0, 0, 0);
        v2++;
    } while (v2 < 2);
    func_ov028_020db290((struct Unkov028_020db270_3 *) a0->mUnk_19c8);
    for (v4 = 0; v4 < 2; v4++) {
        func_ov028_020d57d8((struct Unkov028_020d57d8Z *) (v3 + 0x1b4), data_ov028_020dc938[v4]);
    }
    a0->mUnk_8e0 = (s32) func_ov028_020d5954((struct Unkov028_020d5954 *) (v3 + 0x1b4), 0x257f);
    a0->mUnk_19c0 = (s32) func_ov028_020d5954((struct Unkov028_020d5954 *) (v3 + 0x1b4), 0x257d);
    v5 = (a0->mUnk_00 & 8) != 0;
    if (v5 == 1) {
        func_02025e2c((UnkStruct_020287f4 *) ((u8 *) &data_020b6468), 5,
                                      func_02023648((UnkStruct_020287f4 *) ((u8 *) &data_020b6468), 5), 0);
        func_020266bc((UnkStruct_020287f4 *) ((u8 *) &data_020b6468), 5, -1);
        func_020266dc((UnkStruct_020287f4 *) ((u8 *) &data_020b6468), 0xeb, 0);
        func_02026408((UnkStruct_020287f4 *) ((u8 *) &data_020b6468), 5, 0, -1);
        func_02026428((UnkStruct_020287f4 *) ((u8 *) &data_020b6468), 5, 0, -1);
        return ((s32(*)(...)) func_02026448)(((u8 *) &data_020b6468), 5, 0, -1);
    }
    for (v6 = 0; v6 < 0xa; v6++) {
        v7 = func_ov028_020d57d8((struct Unkov028_020d57d8Z *) (v3 + 0x1b4), data_ov028_020dc948[v6]);
    }
    return v7;
}

struct Unkov028_020da8ac_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov028_020da71c_2 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ struct Unkov028_020da71cD *mUnk_04;
    /* 0008 */ u8 pad_08[0x8dc];
    /* 08e4 */ s32 mUnk_8e4;
    /* 08e8 */ u8 pad_8e8[0x8];
    /* 08f0 */ struct Unkov028_020da71cE *mUnk_8f0;
    /* 08f4 */ u8 pad_8f4[0x12f4];
    /* 1be8 */ struct Unkov028_020da8ac_2 mUnk_1be8;
    /* 1bf8 */ struct Unkov028_020da8ac_2 mUnk_1bf8;
    /* 1c08 */ s32 mUnk_1c08;
};

struct Unk020b6468_8 {
    /* 000 */ struct Unk02025d04 *mUnk_00[32];
    /* 080 */ s32 mUnk_80[26];
    /* 0e8 */ u8 mUnk_e8[0x700];
    /* 7e8 */ struct Unk02025d04C **mUnk_7e8;
    /* 7ec */ u8 mUnk_7ec;
    /* 7ed */ u8 mUnk_7ed;
    /* 7ee */ u8 mUnk_7ee;
    /* 7ef */ u8 mUnk_7ef;
    /* 7f0 */ struct Unkov003_020f2674 *mUnk_7f0;
    /* 7f4 */ s32 mUnk_7f4;
    /* 7f8 */ u8 pad_7f8[0x7c];
    /* 874 */ struct Unk0202815cB *mUnk_874;
    /* 878 */ s32 mUnk_878;
    /* 87c */ s32 mUnk_87c;
    /* 880 */ s32 mUnk_880;
    /* 884 */ s32 mUnk_884;
};

struct Unkov028_020da71cD {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

struct Unkov028_020da71cE {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 (*mUnk_10)(...);
};

s32 func_ov028_020da71c(struct Unkov028_020da71c_2 *a0, s32 a1) {
    s32 v1;
    struct Unkov028_020da71cD **v2;
    struct Unkov028_020da71cE **v3;
    s32 v4;

    v1 = (a0->mUnk_00 & 1) != 0;
    if (v1 == 0) {
        return v1;
    }
    a0->mUnk_8e4 = func_ov028_020da8ac((struct Unkov028_020da71c *) a0, (struct Unkov028_020da8ac *) &a0->mUnk_1be8);
    v2 = &a0->mUnk_04;
    ((UnkVirtuals *) v2)->func_v4(a1);
    v3 = &a0->mUnk_8f0;
    ((UnkVirtuals *) v3)->func_v4(a1);
    a0->mUnk_1c08 = func_ov028_020da8ac((struct Unkov028_020da71c *) a0, (struct Unkov028_020da8ac *) &a0->mUnk_1bf8);
    v4 = (a0->mUnk_00 & 8) != 0;
    if (v4 != 1) {
        return v4;
    }
    func_02026428((UnkStruct_020287f4 *) ((struct Unk020b6468_8 *) &data_020b6468), 5, (u16) a0->mUnk_1c08, -1);
    return ((s32(*)(...)) func_020232c8)(((struct Unk020b6468_8 *) &data_020b6468), a1);
}

void func_ov028_020da7e0(s32 *a0) {
    func_ov028_020da964((struct Unkov028_020da964 *) (a0 + 1));
    func_ov028_020daed0((struct Unkov028_020daed0 *) (a0 + 572));
    func_ov028_020db288(a0 + 1650);
    func_02023108((struct Unk020b6468_11 *) (&data_020b6468));
    *a0 = 0;
}

struct Unkov028_020da81c_2 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ struct Unkov028_020da81cE *mUnk_04;
    /* 0008 */ u8 pad_08[0x8e8];
    /* 08f0 */ struct Unkov028_020da81cF *mUnk_8f0;
    /* 08f4 */ u8 pad_8f4[0x10d4];
    /* 19c8 */ struct Unkov028_020da81cG *mUnk_19c8;
};

struct Unkov028_020da81cE {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov028_020da81cF {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
};

struct Unkov028_020da81cG {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

s32 func_ov028_020da81c(struct Unkov028_020da81c_2 *a0) {
    s32 v1;
    struct Unkov028_020da81cE **v2;
    struct Unkov028_020da81cF **v3;
    struct Unkov028_020da81cG **v4;
    s32 v5;

    v1 = a0->mUnk_00;
    if ((v1 & 1) == 0) {
        return v1;
    }
    v2 = &a0->mUnk_04;
    ((UnkVirtuals *) v2)->func_v5();
    v3 = &a0->mUnk_8f0;
    ((UnkVirtuals *) v3)->func_v5();
    v4 = &a0->mUnk_19c8;
    ((UnkVirtuals *) v4)->func_v3();
    v5 = (a0->mUnk_00 & 8) != 0;
    if (v5 != 1) {
        return v5;
    }
    return ((s32(*)(...)) func_0202359c)(&data_020b6468);
}

void func_ov028_020da88c(s32 a0, struct Unkov028_020da88c *a1, s32 a2, s32 a3, s32 a4) {
    if (a4 != 0) {
        a1->mUnk_00 = 0;
        a1->mUnk_04 = a4;
        a1->mUnk_08 = a2;
    } else {
        a1->mUnk_04 = 0;
    }
    a1->mUnk_0c = a3;
}

s32 func_ov028_020da8ac(struct Unkov028_020da71c *a0, struct Unkov028_020da8ac *a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a1->mUnk_00;
    if (v1 < a1->mUnk_04) {
        v2 = v1 + 1;
        a1->mUnk_00 = v2;
        v3 = a1->mUnk_08;
        return v3 + v2 * (a1->mUnk_0c - v3) / a1->mUnk_04;
    }
    a1->mUnk_04 = 0;
    return a1->mUnk_0c;
}

struct Unkov028_020da8f4Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[1];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 pad_10[1];
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 mUnk_18[0x8c8];
    /* 8e0 */ s32 mUnk_8e0;
    /* 8e4 */ s32 mUnk_8e4;
    /* 8e8 */ s32 mUnk_8e8;
};

struct Unkov028_020da8f4Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void func_ov028_020da8f4(struct Unkov028_020da8f4Z *a0) {
    u32 v1;

    a0->mUnk_8e0 = 0;
    a0->mUnk_8e4 = 0;
    a0->mUnk_8e8 = 0;
    a0->mUnk_0c = (*(s32 *) &data_ov028_020dd700) + 4;
    v1 = (*(struct Unkov028_020da8f4Y *) &data_020c20bc).mUnk_04 *
             (*(struct Unkov028_020da8f4Y *) &data_020c20bc).mUnk_00 +
         (*(struct Unkov028_020da8f4Y *) &data_020c20bc).mUnk_08;
    (*(struct Unkov028_020da8f4Y *) &data_020c20bc).mUnk_00 = v1;
    a0->mUnk_14 = (u16) (v1 >> 0x10);
    ((s32(*)(...)) func_02079c2c)(0, a0->mUnk_18, 0x8c4);
    a0->mUnk_04 = 0x10001;
}

void func_ov028_020da964(struct Unkov028_020da964 *a0) {
    a0->mUnk_8dc = 0;
}

static inline s32 mul020da970(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}
struct Unk020da970 {
    u8 pad[0x10];
    s32 mUnk_10;
    s32 mUnk_14;
    s32 mUnk_18[0x11][0x21];
    u8 pad2[0x8e0 - 0x18 - 0x11 * 0x84];
    s32 mUnk_8e0;
    s32 mUnk_8e4;
    s32 mUnk_8e8;
};
void func_ov028_020da970(s32 a0) {
    struct Unk020da970 *t = (struct Unk020da970 *) a0;

    t->mUnk_14 -= mul020da970(t->mUnk_8e0, 0x88);
    t->mUnk_14 = (u16) (t->mUnk_14 - 0x88);
    t->mUnk_10 -= mul020da970(t->mUnk_8e0, 0x5b);
    t->mUnk_10 = (u16) (t->mUnk_10 + 0x5b);
    t->mUnk_8e8 -= t->mUnk_8e0;
    s32 c = *(s16 *) ((u8 *) data_0209cb44 + (((u16) (t->mUnk_14 - 0x2000) >> 4 << 1) + 1 << 1)) >> 2;
    if (c < 0) {
        t->mUnk_8e8 += c;
    }
    t->mUnk_8e4 -= 0x400;
    for (s32 i = 0; i <= 0x10; i++) {
        s32 d = (i << 0x14) / 0x168;
        s32 r =
            mul020da970(*(s16 *) ((u8 *) data_0209cb44 + ((u16) (t->mUnk_14 + d) >> 4 << 2)), (i * 0x1c000) / 0x10) >>
            0xc;
        if (r < 0) {
            r = 0;
        }
        s32 ang = (u16) (t->mUnk_10 + d);
        for (s32 j = 0; j <= 0x20; j++) {
            t->mUnk_18[i][j] =
                r + (mul020da970(*(s16 *) ((u8 *) data_0209cb44 + ((u16) ang >> 4 << 2)), 0x3000) >> 0xc);
            ang += 0x16c1;
        }
    }
    t->mUnk_8e4 %= 0x80000;
    t->mUnk_8e8 %= 0x80000;
}
