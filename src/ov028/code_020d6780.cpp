#include "ov028/code_020d6780.h"
#include "code_02076130.h"
#include "main/code_02012314.h"
#include "mi_dma_itcm.h"
#include "ov028/code_020d1b80_ov028.h"
#include "ov028/code_020d5ac4_ov028.h"
#include "ov028/code_020d7418.h"
#include "code_020761cc.h"
#include "code_0207638c.h"
#include "code_02074b58.h"
#include "code_02074bf8.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0202bfd0.h"
#include "code_02070fdc.h"
#include "code_020714b8.h"
#include "matrix_4x3_basic_2.h"
#include "unk_virtuals.h"
#include "code_02069274.h"

// non-matching: regs: mov r8, sl vs mov r9, sl at +0x28; add r9, r3 vs add r8, r3 at +0x2c
s32 func_ov028_020d6780(struct Unkov028_020d6780 *a0, s32 a1, struct Unk020291bcB *a2) {
    a0->mUnk_e1f4 = a1 + (a0->mUnk_e1f0 = 5);
    for (s32 i = 0; (u32) i < 160; i++) {
        if (a0->mUnk_e19c[i >> 5] & (1 << (i & 0x1f))) {
            struct Unkov028_020d7404B *v1 = &a0->mUnk_d298[i];

            func_ov028_020d7404(&a0->mUnk_d208[a0->mUnk_d298[i].mUnk_14], v1, a0->mUnk_d298[i].mUnk_14);
        }
    }
    ((UnkStruct_020a29a4 *) a0->mUnk_a8)->func_v2(a0->mUnk_e1f4 - 3, a2);
    ((UnkStruct_020a29a4 *) &a0->mUnk_d208[0])->func_v2(a0->mUnk_e1f4 - 2, a2);
    ((UnkStruct_020a29a4 *) &a0->mUnk_d208[1])->func_v2(a0->mUnk_e1f4 - 1, a2);
    ((UnkStruct_020a29a4 *) &a0->mUnk_d208[2])->func_v2(a0->mUnk_e1f4, a2);
    ((UnkStruct_020a29a4 *) &a0->mUnk_d208[3])->func_v2(a0->mUnk_e1f4 - 10, a2);
    return a0->mUnk_e1f0;
}

struct Unkov028_020d68bcD {
    /* 00 */ struct Unkov028_020d68bcG *mUnk_00;
    /* 04 */ u8 pad_04[0x20];
};

struct Unkov028_020d68bc {
    /* 0000 */ u8 pad_00[0xa8];
    /* 00a8 */ struct Unkov028_020d68bcF *mUnk_a8;
    /* 00ac */ u8 pad_ac[0xd15c];
    /* d208 */ struct Unkov028_020d68bcD mUnk_d208;
};

struct Unkov028_020d68bcF {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

struct Unkov028_020d68bcG {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

typedef s32 (*FN)(...);

void func_ov028_020d68bc(struct Unkov028_020d68bc *a0, FN **a1) {
    struct Unkov028_020d68bcF **v1;
    u32 v3;
    struct Unkov028_020d68bcD *v4;

    v1 = &a0->mUnk_a8;
    ((UnkVirtuals *) v1)->func_v3(a1);
    struct Unkov028_020d68bcD *v2 = &a0->mUnk_d208;
    v3 = 0;
    do {
        v4 = v2;
        ((UnkVirtuals *) v4)->func_v3(a1);
        v3++;
        v2++;
    } while (v3 < 4);
    func_ov028_020d692c((UnkStruct_020d5b8c *) a0);
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v0();
}

void func_ov028_020d692c(UnkStruct_020d5b8c *a0) {}

// non-matching: frame, regs, order: mla r8 vs mla r4 and add r2, r8, #2 vs add r5, r4, #2; str r0, [sp, #12] vs str r0,
// [sp] at +0x98 (spill slots); lsl r9 vs lsl r7 at +0x1ec (second loop registers)
s32 UnkStruct_ov028_020d8c10::func_ov028_020d6930(s32 a1, s32 a2, struct Unkov028_020d6becC *a3, s32 a4) {
    s32 v1 = a2 * mUnk_e1b8 + a1;
    s32 v3 = a1 % 10;
    s32 v2 = a2 % 16;
    s32 v18 = v1 + 2;

    if (!mUnk_e20c) {
        return;
    }
    func_ov028_020d776c((struct Unkov028_020d776cZ *) this, (v18 + 0x2000000) & 0xffffff, a3->mUnk_00);

    struct Unkov028_020d6becD *v4 = a3->mUnk_00;
    u32 v5 = v4->mUnk_00;
    u8 *v6 = v4->mUnk_10;
    s32 v7 = ((u8 *) mUnk_3c)[8] == 3 ? 0x80 : 0x100;

    for (s32 i = 0; i < 4; i++) {
        if (v5 & (1 << i)) {
            v6 += v7;
        }
    }
    u8 *v16 = v4->mUnk_04;

    for (s32 i = 0; i < 4; i++) {
        if (v5 & (1 << (i + 4))) {
            s32 v8 = -1;
            u32 *v17 = mUnk_e19c;
            s32 v9 = mUnk_e1e0 + mUnk_e1e8 - 0x14000;

            for (s32 j = 0; j < 160; j++) {
                if (!(v17[j >> 5] & (1 << (j & 0x1f)))) {
                    v8 = j;
                    break;
                }
            }
            if (v8 >= 0) {
                s32 v10 = v9 + v8 * 0x200;

                if (a4) {
                    func_020761cc(v6, v10, 0x200);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0, v10, v6, 0x200);
                }
                v17[v8 >> 5] |= 1 << (v8 & 0x1f);
                struct Unkov028_020d7404B *e = &mUnk_d298[v8];
                e->mUnk_00 = v10;
                e->mUnk_04 = v16[i + 4];
                e->mUnk_08 = a1 << 5;
                e->mUnk_0a = a2 << 5;
                e->mUnk_14 = i;
            }
            v6 += 0x200;
        }
    }

    for (s32 m = 0; m < 2; m++) {
        for (s32 k = 0; k < 2; k++) {
            s32 v12 = k + v3 * 2;
            s32 v13 = m * 2 + k;
            s32 v14 = mUnk_e1d4 * 16;
            s32 v19 = v14 * v13;
            s32 v15 = v12 * mUnk_e1d4 * 0x200 + (v2 * 2 + m) * mUnk_e1d4 * 16;

            if (a4) {
                func_020761cc(v4->mUnk_10 + v19, mUnk_e1e0 + v15, v14);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0, mUnk_e1e0 + v15, v4->mUnk_10 + v19, v14);
            }
            func_ov028_020d76f0((struct Unkov028_020d76f0 *) mUnk_a8, v2 * 2 + m + v12 * 32,
                                mUnk_e1e4 + ((u8 *) v4)[v13 + 4] * 32, ((u8 *) mUnk_3c)[8]);
        }
    }
}

void func_ov028_020d6bec(UnkStruct_ov028_020d8c10 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov028_020d6460 *v1;
    s32 v4;
    u32 v3;
    s32 v5;
    s32 v6;

    if (a2 < 0) {
        return;
    }
    v1 = a0->mUnk_3c;
    v5 = (u32) v1->mUnk_02 >> 5;
    if (a2 >= v5) {
        return;
    }
    v3 = v1->mUnk_00;
    v4 = a1 < 0 ? -a1 : 0;
    v5 = v3 >> 5;
    v6 = a1 + 0xa >= v5 ? v5 - a1 : 0xa;
    if (a3 != 0) {
        func_02076170();
    }
    for (; v4 < v6; v4++) {
        a0->func_ov028_020d6930(a1 + v4, a2, &a0->mUnk_40[v4], a3);
    }
    if (a3 == 0) {
        return;
    }
    func_0207630c();
}

void func_ov028_020d6c9c(struct Unkov028_020d65e0Y *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    func_ov028_020d65e0(a0, a2 - 0xa0, a3 - 0x100);
}

// non-matching: regs, sched: 4 words differ (first +0x10)
void func_ov028_020d6cb0(UnkStruct_020d5b8c *a0, struct Unkov028_020d6cb0 *a1) {
    s32 v1;
    s32 v2;

    v1 = a1->mUnk_00 - 0xa0000;
    v2 = a1->mUnk_04 - 0x100000;
    func_ov028_020d6ce4(a0, v1 >> 0xc, v2 >> 0xc, v2, v1, v2);
}

void func_ov028_020d6ce4(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v3;
    s32 v5;
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    v1 = (s32) a0 + 0xd298;
    v2 = a0;
    v3 = 0;
    do {
        if ((*(s32 *) ((u8 *) a0 + (v3 >> 5 << 2) + 0xe19c) & (1 << (v3 & 0x1f))) != 0) {
            v5 = *(s32 *) ((u8 *) v2 + 0xd2ac);
            func_ov028_020d7404((struct Unkov028_020d7404 *) (((s32) a0 + 0xd208) + v5 * 0x24),
                                (struct Unkov028_020d7404B *) v1, v5);
        }
        v3++;
        v1 += 0x18;
        v2 += 0x18;
    } while ((u32) v3 < 0xa0);
    ((s32(*)(...)) func_0200ce9c)((s32) ((u8 *) &data_020ab4a0), (s32) a0 + 0xa8);
    ((s32(*)(...)) func_0200ce9c)((s32) ((u8 *) &data_020ab4a0), (s32) a0 + 0xd208);
    ((s32(*)(...)) func_0200ce9c)((s32) ((u8 *) &data_020ab4a0), (s32) a0 + 0xd22c);
    ((s32(*)(...)) func_0200ce9c)((s32) ((u8 *) &data_020ab4a0), (s32) a0 + 0xd250);
    ((s32(*)(...)) func_0200ce9c)((s32) ((u8 *) &data_020ab4a0), (s32) a0 + 0xd274);
    func_ov028_020d692c((UnkStruct_020d5b8c *) a0);
}

struct Unkov028_020d6dac {
    /* 00 */ struct Unk020a1e78_14 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk020a1e78_14 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

extern struct Unk020a1e78_14 data_020a29a4;
extern struct Unk020a1e78_14 data_ov028_020dd1ec;

void func_ov028_020d6dac(struct Unkov028_020d6dac *a0) {
    a0->mUnk_00 = &data_020a29a4;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_00 = &data_ov028_020dd1ec;
}

void func_ov028_020d6dd0(void) {}

s32 func_ov028_020d6dd4(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

struct Unk02079d24B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
};

struct Unk02079d24 {
    /* 00 */ struct Unk02079d24B mUnk_00;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unk02074b2c {
    /* 00 */ u8 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
};

struct Unkov028_020d6de8C {
    /* 0000 */ u8 pad_00[0xc5c0];
    /* c5c0 */ s32 mUnk_c5c0;
    /* c5c4 */ u8 pad_c5c4[0xc];
    /* c5d0 */ struct Unk02074b2c mUnk_c5d0;
    /* c5e4 */ u8 pad_c5e4[0xa1c];
    /* d000 */ struct Unk02079d24 mUnk_d000;
};

struct Unkov028_020d6de8 {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ u8 mUnk_0c[0x124];
    /* 130 */ struct Unkov028_020d6de8C mUnk_130;
};

struct Unkov028_020d6de8B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
};

s32 func_02074b2c(...);

// non-matching: size, frame: 24 bytes smaller (0x18c vs 0x1a4); 75 words differ (first +0x0)
s32 func_ov028_020d6de8(struct Unkov028_020d6de8 *a0, s32 a1, struct Unkov028_020d6de8B *a2) {
    s32 v1;
    s32 v2;
    u8 spc[48];

    v1 = a2->mUnk_00 - 0x80000;
    v2 = a2->mUnk_04 - 0x60000;
    ((s32(*)(...)) MTX_Identity43_)(&a0->mUnk_130.mUnk_d000);
    if (a2->mUnk_10 != 0) {
        ((s32(*)(...)) MTX_RotZ43_)(spc, a2->mUnk_08, a2->mUnk_0c);
        ((s32(*)(...)) func_02070fdc)(&a0->mUnk_130.mUnk_d000, &a0->mUnk_130.mUnk_d000, 0x80000, 0x60000, 0);
        ((s32(*)(...)) func_020714b8)(spc, &a0->mUnk_130.mUnk_d000, &a0->mUnk_130.mUnk_d000);
        ((s32(*)(...)) func_02070fdc)(&a0->mUnk_130.mUnk_d000, &a0->mUnk_130.mUnk_d000,
                                      -((v1 >> 0xc) % 0x140 + 0x80 << 0xc), -((v2 >> 0xc) % 0x200 + 0x60 << 0xc),
                                      a1 + 1);
    } else {
        ((s32(*)(...)) func_02070fdc)(&a0->mUnk_130.mUnk_d000, &a0->mUnk_130.mUnk_d000, -((v1 >> 0xc) % 0x140 << 0xc),
                                      -((v2 >> 0xc) % 0x200 << 0xc), a1 + 1);
    }
    ((s32(*)(...)) MTX_ScaleApply43)(&a0->mUnk_130.mUnk_d000, &a0->mUnk_130.mUnk_d000, 0x1000000, 0x1000000, 0x1000);
    func_02074b2c(&a0->mUnk_130.mUnk_c5d0, &a0->mUnk_130.mUnk_d000);
    ((s32(*)(...)) DC_StoreRange)(a0->mUnk_0c, a0->mUnk_130.mUnk_c5c0);
    return 1;
}

void UnkStruct_020d6dac::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    *(volatile s32 *) 0x4000444 = 0;
    MI_SendGXCommand(3, mUnk_0c, mUnk_c6f0);
    MI_SendGXCommand(3, mUnk_6c, mUnk_c6f4);
    MI_SendGXCommand(3, mUnk_6c, mUnk_c6f4);
    *(volatile s32 *) 0x4000470 = -0x280;
    *(volatile s32 *) 0x4000470 = 0x200;
    *(volatile s32 *) 0x4000470 = 0;
    MI_SendGXCommand(3, mUnk_6c, mUnk_c6f4);
    MI_SendGXCommand(3, mUnk_6c, mUnk_c6f4);
    *(volatile s32 *) 0x4000448 = 1;
    if (a1 != 0) {
        ((UnkStruct_020a29a4B *) a1)->func_v0();
    }
}

void UnkStruct_020d6dac::func_ov028_020d705c(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    s32 v1;
    s32 v3;
    u32 **v2;
    struct Unk0207638cB v6;
    u8 v7[64];

    v1 = a6 != 0;
    mUnk_c6f0 = 0;
    mUnk_c6f4 = 0;
    mUnk_c6f8 = 0;
    mUnk_c6fc = a2;
    func_020765e4(&v6, mUnk_0c, 0x60);
    func_02074eec(&v6, 0, 0, 0xff, 0xbf);
    func_02074bd4(&v6, 1);
    func_02074c1c(&v6);
    mUnk_c700 = v6;
    MTX_Identity43_(mUnk_d130);
    func_02074c3c(&v6, mUnk_d130);
    func_02074cc8(&v6, 0x7fff);
    MTX_Identity44_(v7);
    func_02074bd4(&v6, 3);
    func_02074c1c(&v6);
    mUnk_c714 = v6;
    func_02074c90(&v6, 0, 0, 0);
    func_02074bd4(&v6, 1);
    func_02074ddc(&v6, 0, 0, 3, a4, a5, 0);
    mUnk_c6f0 = func_02076604(&v6);
    DC_StoreRange(mUnk_0c, mUnk_c6f0);
    func_020765e4(&v6, mUnk_6c, 0xc684);
    v2 = mUnk_c730[0];
    v3 = a3 == 3 ? 0x80 : 0x100;
    for (s32 v4 = 0; v4 < 0x14; v4++) {
        for (s32 v5 = 0; v5 < 0x20; v5++) {
            *v2 = v6.mUnk_04;
            v2++;
            func_02074e70(&v6, a2, a3);
            func_02074e1c(&v6, a3, 1, 1, 1, 0, 0, v1, a1 + v3 * (v5 + v4 * 0x20));
            func_02074ea8(&v6, 1);
            func_02074cec(&v6, 0, 0);
            func_02074d30(&v6, 0, 0, 0);
            func_02074cec(&v6, 0, 0x10000);
            func_02074d6c(&v6, 0, 0x10);
            func_02074cec(&v6, 0x10000, 0x10000);
            func_02074d6c(&v6, 0x10, 0x10);
            func_02074cec(&v6, 0x10000, 0);
            func_02074d6c(&v6, 0x10, 0);
            func_02074ecc(&v6);
            func_02074bd4(&v6, 1);
            func_02074c90(&v6, 0, 0x10, 0);
        }
        func_02074c90(&v6, 0x10, -0x200, 0);
    }
    mUnk_c6f4 = func_02076604(&v6);
    DC_StoreRange(mUnk_6c, mUnk_c6f4);
}

s32 func_02074eec(...);
s32 func_02074bd4(...);
s32 func_02074c1c(...);
s32 func_02074c3c(...);
s32 MTX_Identity44_(...);
s32 func_02074c90(...);

struct Unkov028_020d73b8 {
    /* 00 */ struct Unk020a1e78_14 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
};

extern struct Unk020a1e78_14 data_ov028_020dd204;

void func_ov028_020d73b8(struct Unkov028_020d73b8 *a0) {
    a0->mUnk_00 = &data_020a29a4;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_00 = &data_ov028_020dd204;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_16 = 0;
}

void func_ov028_020d73ec(void) {}

s32 func_ov028_020d73f0(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

void func_ov028_020d7404(struct Unkov028_020d7404 *a0, struct Unkov028_020d7404B *a1, s32 a2) {
    if (a1) {
        a1->mUnk_10 = a0->mUnk_0c;
        a0->mUnk_0c = a1;
    }
}
