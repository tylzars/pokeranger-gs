#include "ov009/code_020d219c.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "code_020744a4.h"
#include "code_02079c48.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0201ab68.h"
#include "main/code_0203e6e4.h"
#include "ov009/code_020d00c0_ov009.h"
#include "registers.h"
#include "main/code_0205c000.h"
#include "code_02076ecc.h"
#include "unk_virtuals.h"

void UnkStruct_ov009_020d00c0::func_ov009_020d219c() {
    struct Unk02009064 *v1;
    s32 i;

    func_02017c64((struct Unk02017c64Y *) &mUnk_20, 1);
    v1 = &data_020aa770;
    func_020177e0(&mUnk_20, 0, 0, 0, mUnk_23e8);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1f00;
    mUnk_20.func_02016878(0, 0xe, 0);
    mUnk_20.func_02016878(0, 0xf, 0);
    mUnk_20.func_02016878(0, 0x10, 0);
    mUnk_20.func_02016878(0, 0x11, 0);
    mUnk_20.func_02016878(0, 0x12, 0);
    switch (mUnk_14) {
        case 0:
            func_02016750((struct Unk02016750 *) &mUnk_20, 0, 0xb,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 1), 0x20, 3, 3, 1, 0);
            func_02016750((struct Unk02016750 *) &mUnk_20, 0, 0xc,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 2), 0x20, 3, 7, 1, 0);
            func_02016750((struct Unk02016750 *) &mUnk_20, 0, 0xd,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 3), 0x20, 3, 7, 1, 0);
            break;
        case 1:
            func_02016750((struct Unk02016750 *) &mUnk_20, 0, 0xb,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 1), 0x20, 3, 7, 1, 0);
            func_02016750((struct Unk02016750 *) &mUnk_20, 0, 0xc,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 2), 0x20, 3, 3, 1, 0);
            func_02016750((struct Unk02016750 *) &mUnk_20, 0, 0xd,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 3), 0x20, 3, 7, 1, 0);
            break;
        case 2:
            func_02016750((struct Unk02016750 *) &mUnk_20, 0, 0xb,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 1), 0x20, 3, 7, 1, 0);
            func_02016750((struct Unk02016750 *) &mUnk_20, 0, 0xc,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 2), 0x20, 3, 7, 1, 0);
            func_02016750((struct Unk02016750 *) &mUnk_20, 0, 0xd,
                          func_0200918c(v1, (struct Unk02026704Y *) 0x10000df, 3), 0x20, 3, 3, 1, 0);
            break;
    }
    MIi_CpuClearFast(0, G2_GetBG0ScrPtr(), 0x800);
    func_02016704((struct Unk02016704 *) &mUnk_20, 0, 0xa, 0, 0x1000115, -1, -1);
    mUnk_20.func_02016878(0, 0xa, 0);
    for (i = 0; i < 0x10; i++) {
        func_ov009_020d0b1c(this, i, mUnk_23a8[i]);
    }
}

struct Unkov009_020d219cZ {
    /* 0000 */ s32 pad_00[5];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 pad_18[2];
    /* 0020 */ u8 mUnk_20[0x2388];
    /* 23a8 */ s32 mUnk_23a8[16];
    /* 23e8 */ s32 mUnk_23e8;
};

s32 func_ov009_020d0b1c(...);

struct Unkov009_020d2580Z {
    /* 0000 */ s32 pad_00[8];
    /* 0020 */ u8 mUnk_20[0x23cc];
    /* 23ec */ s32 mUnk_23ec[81];
    /* 2530 */ s32 mUnk_2530;
    /* 2534 */ s32 mUnk_2534;
};

struct Unkov009_020d2580Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern s32 data_ov009_020d33c0[];
extern s32 data_ov009_020d3fd4[];

// non-matching: size, frame: 4 bytes smaller (0x14c vs 0x150); 36 words differ (first +0x0)
void func_ov009_020d2580(struct Unkov009_020d2580Z *a0) {
    s32 v1;

    ((s32(*)(...)) func_02017c64)(a0->mUnk_20, 0);
    v1 = a0->mUnk_23ec[((s32(*)(...)) func_02017cc0)(a0->mUnk_20)];
    a0->mUnk_2530 = v1;
    *(u8 *) ((u8 *) (*(struct Unkov009_020d2580Y *) &data_020bd32c).mUnk_00 +
             ((*(struct Unkov009_020d2580Y *) &data_020bd32c).mUnk_04 << 2) + v1 + 0x1c95) = 2;
    a0->mUnk_2534 = data_ov009_020d33c0[a0->mUnk_2530 << 1];
    ((s32(*)(...)) func_02016d6c)(a0->mUnk_20, 0, 1, 0);
    ((s32(*)(...)) func_02016d6c)(a0->mUnk_20, 0, 2, 0);
    ((s32(*)(...)) func_02016d6c)(a0->mUnk_20, 0, 3, 0);
    ((s32(*)(...)) func_02016d6c)(a0->mUnk_20, 0, 4, 0);
    ((s32(*)(...)) func_02016d6c)(a0->mUnk_20, 0, 5, 0);
    ((s32(*)(...)) func_02016d6c)(a0->mUnk_20, 0, 6, 0);
    ((s32(*)(...)) func_02016d6c)(a0->mUnk_20, 0, 7, 0);
    if (data_ov009_020d33c0[(a0->mUnk_2530 << 1) + 1] != 0) {
        ((s32(*)(...)) func_02016d6c)(a0->mUnk_20, 0, 8, 1);
    }
    ((s32(*)(...)) func_ov009_020d29cc)(a0, data_ov009_020d3fd4[a0->mUnk_2534]);
}

struct Unkov009_020d26d0 {
    /* 0000 */ u8 pad_00[0x20];
    /* 0020 */ u8 mUnk_20[0x23c8];
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ u8 pad_23ec[0x144];
    /* 2530 */ s32 mUnk_2530;
    /* 2534 */ s32 mUnk_2534;
};

extern s32 data_ov009_020d3b80[];
extern u8 data_ov009_020d4934[];

void func_ov009_020d26d0(struct Unkov009_020d26d0 *a0) {
    UnkStruct_020aa770 *v1;
    s32 v3;
    s32 v4;
    s32 v5;
    u8 sp14[4];

    v1 = &data_020aa770;
    a0->mUnk_23e8 = func_02017988((struct Unk02016c84Y *) a0->mUnk_20, 0, 0);
    func_020177e0(a0->mUnk_20, 0, 0, 0, 0);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1900;
    func_02016878((struct Unk02016750 *) a0->mUnk_20, 0, 0xa, 0);
    func_02016878((struct Unk02016750 *) a0->mUnk_20, 0, 0xb, 0);
    func_02016878((struct Unk02016750 *) a0->mUnk_20, 0, 0xc, 0);
    func_02016878((struct Unk02016750 *) a0->mUnk_20, 0, 0xd, 0);
    if (data_ov009_020d3b80[(a0->mUnk_2530 << 1) + 1] != 0) {
        func_02016750((struct Unk02016750 *) a0->mUnk_20, 0, 0x10,
                      (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000df, 5), 0x28, 1, 1, 1,
                      0);
    }
    func_02016750((struct Unk02016750 *) a0->mUnk_20, 0, 0xe,
                  (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000e0, a0->mUnk_2530), 0x58, 2,
                  3, 1, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_20, 0, 0x11,
                  (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000df, 6), 0x10, 4, 1, 1, 0);
    v3 = a0->mUnk_2530 << 1;
    v4 = data_ov009_020d3b80[v3 + 1];
    v5 = 1;
    if (v4 != 0) {
        v5 = v4 - data_ov009_020d3b80[v3] + 1;
    }
    ((s32(*)(...)) OS_SPrintf)(sp14, data_ov009_020d4934, 1);
    func_02016750((struct Unk02016750 *) a0->mUnk_20, 0, 0x11, (void *) sp14, 6, 4, 1, 0, 0);
    ((s32(*)(...)) OS_SPrintf)(sp14, data_ov009_020d4934, v5);
    func_02016750((struct Unk02016750 *) a0->mUnk_20, 0, 0x11, (void *) sp14, 0x13, 4, 1, 0, 0);
    ((s32(*)(...)) MIi_CpuClearFast)(0, G2_GetBG0ScrPtr(), 0x800);
    func_02016704((struct Unk02016704 *) a0->mUnk_20, 0, 0x12, 1, 0x1000115, -1, -1);
    func_02016878((struct Unk02016750 *) a0->mUnk_20, 0, 0x12, 0);
    func_02016750((struct Unk02016750 *) a0->mUnk_20, 0, 0x12,
                  (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000de, a0->mUnk_2534), 0, 0,
                  0xb, 0, 0);
}

void func_ov009_020d29cc(UnkStruct_ov009_020d00c0 *a0, s32 a1) {
    if (a0->mUnk_2538 == a1) {
        return;
    }
    a0->mUnk_253c.mUnk_00 = 7;
    a0->mUnk_253c.func_0200a8b8(a0->mUnk_253c.mUnk_04, a1, 0);
    DC_StoreAll();
    a0->mUnk_253c.func_0200a910(0, 0x6200000, 0);
    a0->mUnk_253c.func_0200a8e0();
    a0->mUnk_2538 = a1;
    func_ov009_020d2a44(a0);
}

void func_ov009_020d2a44(UnkStruct_ov009_020d00c0 *a0) {
    void *p = &data_020aa770;
    s32 i = 0;

    a0->mUnk_2594 = 0x7000400;
    a0->mUnk_2598 = i;
    a0->mUnk_259c = i;
    for (;;) {
        if (data_ov009_020d449c[i] == 0) {
            return;
        }
        if (a0->mUnk_2538 == data_ov009_020d449c[i]) {
            func_ov009_020d2ae8(a0, data_ov009_020d449c[i + 1], data_ov009_020d449c[i + 2],
                                func_0200918c(p, (struct Unk02026704Y *) 0x10000e1, data_ov009_020d449c[i + 3]),
                                data_ov009_020d449c[i + 4], data_ov009_020d449c[i + 5]);
        }
        i += 6;
    }
}

void func_ov009_020d2ae8(UnkStruct_ov009_020d00c0 *a0, s32 a1, s32 a2, void *a3, s32 a4, s32 a5) {
    s32 b = a0->mUnk_25a0->func_v6(0x1000115, a3);
    s32 e = b / 8 + 2;
    s32 d;
    s32 c = a0->mUnk_259c;
    d = c + 1;

    func_02006de4(a0->mUnk_25a0, c, 1, a0->mUnk_2594, e, 3, a1, a2, a0->mUnk_2598, -1, 0, 0xe, 0x1000115, 0, 0);
    a0->mUnk_2594 += a0->mUnk_25a0->mUnk_0c[c].mUnk_0c << 3;
    struct Unk0200696cB *f = &a0->mUnk_25a0->mUnk_08[c];
    a0->mUnk_2598 += f->mUnk_30 * f->mUnk_34;
    a0->mUnk_259c++;
    a0->mUnk_25a0->func_v7(c, 0);
    a0->mUnk_25a0->func_v3(c, b / 2 + 5, 3, a4, (const char *) a3, 1);
    if (a5 == 0) {
        return;
    }
    func_02006de4(a0->mUnk_25a0, d, 1, a0->mUnk_2594, e, 3, a1, a2, a0->mUnk_2598, -1, 0, 0xe, 0x1000115, 0, 0);
    a0->mUnk_2594 += a0->mUnk_25a0->mUnk_0c[d].mUnk_0c << 3;
    f = &a0->mUnk_25a0->mUnk_08[d];
    a0->mUnk_2598 += f->mUnk_30 * f->mUnk_34;
    a0->mUnk_259c++;
    a0->mUnk_25a0->func_v7(d, 0);
    a0->mUnk_25a0->func_v8(d, 2, 0, 0, b + 8, 0x14);
    a0->mUnk_25a0->func_v8(d, 1, 2, 2, b + 4, 0x10);
}
