#include "main/code_02015418.h"
#include "code_02079fa8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020023ac.h"
#include "main/code_02003060.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02013b3c.h"
#include "main/code_02014748.h"
#include "main/code_02019e94.h"
#include "main/code_0201ab68.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0202bfd0.h"
#include "code_02070fdc.h"
#include "code_020714b8.h"
#include "matrix_4x3_basic_2.h"
#include "mi_dma_itcm.h"
#include "code_0207638c.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "unk_virtuals.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "registers.h"

void func_02015418(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v3;
    s32 v2;
    s32 v1 __attribute__((aligned(4)));
    s32 v5;

    v1 = a0;
    v2 = (s32) a0 + 0x1f8;
    v3 = 0;
    do {
        if ((*(s32 *) ((u8 *) a0 + (v3 >> 5 << 2) + 0x10fc) & (1 << (v3 & 0x1f))) != 0) {
            v5 = *(s32 *) ((u8 *) v1 + 0x20c);
            func_02015be8((struct Unk02015be8 *) (((s32) a0 + 0x148) + v5 * 0x2c), (struct Unk02015be8B *) v2, v5);
        }
        v3++;
        v2 += 0x18;
        v1 += 0x18;
    } while ((u32) v3 < 0xa0);
    ((s32(*)(...)) func_0200ce9c)((s32) ((u8 *) &data_020ab4a0), (s32) a0 + 0x58);
    ((s32(*)(...)) func_0200ce9c)((s32) ((u8 *) &data_020ab4a0), (s32) a0 + 0x148);
    ((s32(*)(...)) func_0200ce9c)((s32) ((u8 *) &data_020ab4a0), (s32) a0 + 0x174);
    ((s32(*)(...)) func_0200ce9c)((s32) ((u8 *) &data_020ab4a0), (s32) a0 + 0x1a0);
    ((s32(*)(...)) func_0200ce9c)((s32) ((u8 *) &data_020ab4a0), (s32) a0 + 0x1cc);
    func_02014fac((UnkStruct_02013ee8 *) a0);
}

struct Unk020a1e78_17 {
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
    /* 6c */ u8 pad_6c[0xc];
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

struct Unk020154c4 {
    /* 00 */ struct Unk020a1e78_17 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xa8];
    /* b4 */ s32 mUnk_b4;
};

extern struct Unk020a1e78_17 data_020a29a4;
extern struct Unk020a1e78_17 data_020a2a20;

void func_020154c4(struct Unk020154c4 *a0) {
    a0->mUnk_00 = &data_020a29a4;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_00 = &data_020a2a20;
    a0->mUnk_b4 = 0;
}

struct Unk020154ec_5 {
    /* 00 */ struct Unk020a1e78_17 *mUnk_00;
    /* 04 */ u8 pad_04[0x68];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 pad_70[0x44];
    /* b4 */ s32 mUnk_b4;
};

struct Unk020154ec_5 *func_020154ec(struct Unk020154ec_5 *a0) {
    a0->mUnk_00 = ((struct Unk020a1e78_17 *) &data_020a2a20);
    func_020155d8((struct Unk020154ec *) a0);
    return a0;
}

struct Unk020154ec_5 *func_0201550c(struct Unk020154ec_5 *a0) {
    a0->mUnk_00 = ((struct Unk020a1e78_17 *) &data_020a2a20);
    func_020155d8((struct Unk020154ec *) a0);
    func_0200119c(a0);
    return a0;
}

void func_02015534(struct Unk02015534 *a0, s32 a1) {
    if (a1 != 0) {
        a0->mUnk_b4 = func_020010ec(0x900, 4);
        a0->mUnk_6c = func_020010ec(0xb2f8, 4);
        a0->mUnk_70 = 0xb2f8;
        a0->mUnk_e8 = 0x180;
        a0->mUnk_ea = 0x180;
        a0->mUnk_ec = 0x18;
        a0->mUnk_ee = 0x18;
        return;
    }
    a0->mUnk_b4 = func_020010ec(0x780, 4);
    a0->mUnk_6c = func_020010ec(0x9560, 4);
    a0->mUnk_70 = 0x9560;
    a0->mUnk_e8 = 0x180;
    a0->mUnk_ea = 0x140;
    a0->mUnk_ec = 0x18;
    a0->mUnk_ee = 0x14;
}

void func_020155d8(struct Unk020154ec *a0) {
    void *v1;
    void *v2;

    v1 = a0->mUnk_b4;
    if (v1 != 0) {
        func_02001124(v1);
        a0->mUnk_b4 = 0;
    }
    v2 = a0->mUnk_6c;
    if (v2 == 0) {
        return;
    }
    func_02001124(v2);
    a0->mUnk_6c = 0;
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

struct Unk02015614 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u8 mUnk_0c[0x68];
    /* 74 */ s32 mUnk_74;
    /* 78 */ u8 pad_78[0xc];
    /* 84 */ struct Unk02074b2c mUnk_84;
    /* 98 */ u8 pad_98[0x20];
    /* b8 */ struct Unk02079d24 mUnk_b8;
    /* e8 */ u16 mUnk_e8;
    /* ea */ u16 mUnk_ea;
};

struct Unk02015614B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
};

s32 func_02074b2c(...);

struct R6Pair_360 {
    s32 x;
    s32 y;
};
s32 func_02015614(struct Unk02015614 *a0, s32 a1, struct Unk02015614B *a2) {
    struct Unk02079d24 *v3;
    struct Unk02079d24 *v4;
    struct Unk02079d24 *v5;
    struct Unk02079d24 *v6;
    struct Unk02079d24 *v7;
    u8 spc[48];

    R6Pair_360 rp = *(R6Pair_360 *) &a2->mUnk_00;
    rp.x -= 0x80000;
    rp.y -= 0x60000;
    ((s32(*)(...)) MTX_Identity43_)(&a0->mUnk_b8);
    if (a2->mUnk_10 != 0) {
        ((s32(*)(...)) MTX_RotZ43_)(spc, a2->mUnk_08, a2->mUnk_0c);
        v3 = &a0->mUnk_b8;
        func_02070fdc((struct Unk02070fdcZ *) v3, (struct Unk02070fdcZ *) v3, 0x80000, 0x60000, 0);
        v4 = &a0->mUnk_b8;
        func_020714b8((const MtxFx43 *) spc, (const MtxFx43 *) v4, (MtxFx43 *) v4);
        v5 = &a0->mUnk_b8;
        func_02070fdc((struct Unk02070fdcZ *) v5, (struct Unk02070fdcZ *) v5,
                      -((rp.x >> 0xc) % a0->mUnk_e8 + 0x80 << 0xc), -((rp.y >> 0xc) % a0->mUnk_ea + 0x60 << 0xc),
                      a1 + 1);
    } else {
        v6 = &a0->mUnk_b8;
        func_02070fdc((struct Unk02070fdcZ *) v6, (struct Unk02070fdcZ *) v6, -((rp.x >> 0xc) % a0->mUnk_e8 << 0xc),
                      -((rp.y >> 0xc) % a0->mUnk_ea << 0xc), a1 + 1);
    }
    v7 = &a0->mUnk_b8;
    MTX_ScaleApply43((const MtxFx43 *) v7, (MtxFx43 *) v7, 0x1000000, 0x1000000, 0x1000);
    func_02074b2c(&a0->mUnk_84, &a0->mUnk_b8);
    DC_StoreRange(a0->mUnk_0c, a0->mUnk_74);
    return 1;
}

struct Unk0201576c {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u8 mUnk_0c[0x60];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u8 pad_70[0x4];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ u8 pad_7c[0x6c];
    /* e8 */ u16 mUnk_e8;
    /* ea */ u16 mUnk_ea;
};

typedef s32 (*FN)(...);

void func_0201576c(struct Unk0201576c *a0, FN **a1) {
    s32 v1;

    *(volatile s32 *) 0x4000444 = 0;
    MI_SendGXCommand(3, a0->mUnk_0c, a0->mUnk_74);
    MI_SendGXCommand(3, (const void *) a0->mUnk_6c, a0->mUnk_78);
    MI_SendGXCommand(3, (const void *) a0->mUnk_6c, a0->mUnk_78);
    v1 = a0->mUnk_ea;
    *(volatile s32 *) 0x4000470 = -(a0->mUnk_e8 << 1);
    *(volatile s32 *) 0x4000470 = v1;
    *(volatile s32 *) 0x4000470 = 0;
    MI_SendGXCommand(3, (const void *) a0->mUnk_6c, a0->mUnk_78);
    MI_SendGXCommand(3, (const void *) a0->mUnk_6c, a0->mUnk_78);
    *(volatile s32 *) 0x4000448 = 1;
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v0();
}

struct Unk0201582c {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u8 mUnk_0c[0x60];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ u16 mUnk_70;
    /* 72 */ u8 pad_72[0x2];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ s32 mUnk_94;
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ s32 mUnk_a0;
    /* a4 */ s32 mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ u8 pad_ac[0x8];
    /* b4 */ s32 *mUnk_b4;
    /* b8 */ u8 mUnk_b8[0x32];
    /* ea */ u16 mUnk_ea;
    /* ec */ u16 mUnk_ec;
    /* ee */ u16 mUnk_ee;
};

struct Unk0201582cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

s32 func_02074eec(...);
s32 func_02074bd4(...);
s32 func_02074c1c(...);
s32 func_02074c3c(...);
s32 MTX_Identity44_(...);
s32 func_02074c90(...);

// non-matching: regs, order: 14 words differ (first +0xc)
void func_0201582c(struct Unk0201582c *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 *v6;
    s32 v7;
    s32 v8;
    struct Unk0201582cZ sp5c;
    u8 sp1c[64];

    v1 = a2;
    a0->mUnk_74 = 0;
    a0->mUnk_78 = 0;
    v2 = a1;
    v3 = a6 != 0;
    a0->mUnk_7c = 0;
    a0->mUnk_80 = v1;
    ((s32(*)(...)) func_020765e4)(&sp5c, a0->mUnk_0c, 0x60);
    func_02074eec(&sp5c, 0, 0, 0xff, 0xbf);
    func_02074bd4(&sp5c, 1);
    func_02074c1c(&sp5c);
    a0->mUnk_84 = sp5c.mUnk_00;
    a0->mUnk_88 = sp5c.mUnk_04;
    a0->mUnk_8c = sp5c.mUnk_08;
    a0->mUnk_90 = sp5c.mUnk_0c;
    a0->mUnk_94 = sp5c.mUnk_10;
    ((s32(*)(...)) MTX_Identity43_)(a0->mUnk_b8);
    func_02074c3c(&sp5c, a0->mUnk_b8);
    ((s32(*)(...)) func_02074cc8)(&sp5c, 0x7fff);
    MTX_Identity44_(sp1c);
    func_02074bd4(&sp5c, 3);
    func_02074c1c(&sp5c);
    a0->mUnk_98 = sp5c.mUnk_00;
    a0->mUnk_9c = sp5c.mUnk_04;
    a0->mUnk_a0 = sp5c.mUnk_08;
    a0->mUnk_a4 = sp5c.mUnk_0c;
    a0->mUnk_a8 = sp5c.mUnk_10;
    func_02074c90(&sp5c, 0, 0, 0);
    func_02074bd4(&sp5c, 1);
    ((s32(*)(...)) func_02074ddc)(&sp5c, 0, 0, 3, a4, a5, 0);
    a0->mUnk_74 = ((s32(*)(...)) func_02076604)(&sp5c);
    ((s32(*)(...)) DC_StoreRange)(a0->mUnk_0c, a0->mUnk_74);
    ((s32(*)(...)) func_020765e4)(&sp5c, a0->mUnk_6c, a0->mUnk_70);
    v5 = a3 == 3 ? 0x80 : 0x100;
    v6 = a0->mUnk_b4;
    for (v7 = 0; v7 < a0->mUnk_ec; v7++) {
        for (v8 = 0; v8 < a0->mUnk_ee; v8++) {
            *v6 = sp5c.mUnk_04;
            v6++;
            ((s32(*)(...)) func_02074e70)((&sp5c), v1, a3);
            ((s32(*)(...)) func_02074e1c)((&sp5c), a3, 1, 1, 1, 0, 0, v3, v2 + v5 * (v8 + v7 * a0->mUnk_ee));
            ((s32(*)(...)) func_02074ea8)((&sp5c), 1);
            ((s32(*)(...)) func_02074cec)((&sp5c), 0, 0);
            ((s32(*)(...)) func_02074d30)((&sp5c), 0, 0, 0);
            ((s32(*)(...)) func_02074cec)((&sp5c), 0, 0x10000);
            ((s32(*)(...)) func_02074d6c)((&sp5c), 0, 0x10);
            ((s32(*)(...)) func_02074cec)((&sp5c), 0x10000, 0x10000);
            ((s32(*)(...)) func_02074d6c)((&sp5c), 0x10, 0x10);
            ((s32(*)(...)) func_02074cec)((&sp5c), 0x10000, 0);
            ((s32(*)(...)) func_02074d6c)((&sp5c), 0x10, 0);
            ((s32(*)(...)) func_02074ecc)((&sp5c));
            func_02074bd4((&sp5c), 1);
            func_02074c90((&sp5c), 0, 0x10, 0);
        }
        func_02074c90(&sp5c, 0x10, -a0->mUnk_ea, 0);
    }
    a0->mUnk_78 = ((s32(*)(...)) func_02076604)(&sp5c);
    ((s32(*)(...)) DC_StoreRange)(a0->mUnk_6c, a0->mUnk_78);
}

struct Unk02015b48 {
    /* 00 */ struct Unk020a1e78_17 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
};

extern struct Unk020a1e78_17 data_020a2a38;

void func_02015b48(struct Unk02015b48 *a0) {
    a0->mUnk_00 = &data_020a29a4;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_00 = &data_020a2a38;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_16 = 0;
}

struct Unk020a1e78_17 **func_02015b7c(struct Unk020a1e78_17 **a0) {
    *a0 = &data_020a2a38;
    func_02015be4();
    return a0;
}

struct Unk020a1e78_17 **func_02015b9c(struct Unk020a1e78_17 **a0) {
    *a0 = &data_020a2a38;
    func_02015be4();
    func_0200119c(a0);
    return a0;
}

struct Unk02015bc4 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ s32 mUnk_28;
};

void func_02015bc4(struct Unk02015bc4 *a0, s32 a1) {
    if (a1 != 0) {
        a0->mUnk_24 = 0x180;
        a0->mUnk_26 = 0x180;
    } else {
        a0->mUnk_24 = 0x180;
        a0->mUnk_26 = 0x140;
    }
    a0->mUnk_28 = a1;
}

void func_02015be4(void) {}

void func_02015be8(struct Unk02015be8 *a0, struct Unk02015be8B *a1, s32 a2) {
    if (a1) {
        a1->mUnk_10 = a0->mUnk_0c;
        a0->mUnk_0c = a1;
    }
}

static inline void func_02015bfc_inline(s32 a0, s32 a1, s32 a2) {
    reg_G3_MTX_TRANS = a0;
    reg_G3_MTX_TRANS = a1;
    reg_G3_MTX_TRANS = a2;
}

static inline void func_02015bfc_inline2(struct Unk020153d4B *a0, s32 a1, s32 a2) {
    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2;
}

// non-matching: size: ldm r4 {r0, r1} vs ldr r1 and ldr r0; r3 vs ip and ip vs r3 in the two subs; 4 bytes smaller
// (0x15c vs 0x160)
s32 func_02015bfc(struct Unk02015bfc *a0, s32 a1, struct Unk02015bfcB *a2) {
    struct Unk020153d4B v1 __attribute__((aligned(4)));
    s16 v2;
    s16 v3;
    struct Unk02015bfcC *v4;

    a0->mUnk_10 = a1 + 1;
    func_02015bfc_inline2(&v1, a2->mUnk_00 - 0x80000, a2->mUnk_04 - 0x60000);
    a0->mUnk_14 = v1.mUnk_00 >> 12;
    a0->mUnk_16 = v1.mUnk_04 >> 12;
    reg_G3_MTX_MODE = 1;
    reg_G3_MTX_PUSH = 0;
    reg_G3_MTX_IDENTITY = 0;
    func_02015bfc_inline(0x80000, 0x60000, a0->mUnk_10);
    if (a2->mUnk_10 != 0) {
        G3_RotZ(a2->mUnk_08, a2->mUnk_0c);
    }
    func_02015bfc_inline(-0x80000, -0x60000, 0);
    reg_G3_MTX_SCALE = 0x1000000;
    reg_G3_MTX_SCALE = 0x1000000;
    reg_G3_MTX_SCALE = 0x1000;
    reg_G3_COLOR = 0x7fff;
    v1.mUnk_00 = a2->mUnk_00 - (((u32) a0->mUnk_24 >> 1) << 12);
    v1.mUnk_04 = a2->mUnk_04 - (((u32) a0->mUnk_26 >> 1) << 12);
    v2 = v1.mUnk_00 >> 12;
    v3 = v1.mUnk_04 >> 12;
    v4 = a0->mUnk_0c;
    if (v4) {
        do {
            v4->mUnk_0c = v4->mUnk_08 - v2 - 0x40;
            v4->mUnk_0e = a0->mUnk_28 ? v4->mUnk_0a - v3 - 0x60 : v4->mUnk_0a - v3 - 0x40;
            v4 = v4->mUnk_10;
        } while (v4);
    }
    return 1;
}

// non-matching: regs, sched: 15 words differ (first +0x40)
void func_02015d5c(s32 a0, s32 a1) {
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v5;
    u16 v6;
    u16 v7;
    u16 v8;
    s32 v9;
    u8 sp4[64];

    MTX_Identity44_((s32) sp4);
    *(volatile s32 *) 0x4000440 = 3;
    *(volatile s32 *) 0x4000454 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000470 = 0;
    *(volatile s32 *) 0x4000440 = 1;
    *(volatile s32 *) 0x40004a4 = (*(u8 *) ((u8 *) a0 + 0x1c) << 0x18) | 0xc0 | (*(u8 *) ((u8 *) a0 + 0x1d) << 0x10);
    v2 = *(s32 *) ((u8 *) a0 + 0xc);
    switch (v2) {
        case 0:
            break;
        default:
            while (v2 != 0) {
                v3 = *(s16 *) ((u8 *) v2 + 0xc);
                v4 = *(s16 *) ((u8 *) v2 + 0xe);
                *(volatile s32 *) 0x40004ac = (u32) (*(s32 *) ((u8 *) a0 + 0x20) + (*(s32 *) ((u8 *) v2 + 4) << 5)) >>
                                              4 - (*(s32 *) ((u8 *) a0 + 0x18) == 2);
                v5 = (s16) (v4 + 0x20);
                *(volatile s32 *) 0x40004a8 =
                    0x1200000 | (*(s32 *) ((u8 *) a0 + 0x18) << 0x1a) | (u32) * (s32 *) ((u8 *) v2) >> 3 | 0x60000000;
                *(volatile s32 *) 0x4000500 = 1;
                v6 = (s16) v3;
                v7 = (s16) v4;
                *(volatile s32 *) 0x4000488 = 0;
                *(volatile s32 *) 0x400048c = v6 | (v7 << 0x10);
                *(volatile s32 *) 0x400048c = 0;
                v8 = (s16) (v3 + 0x20);
                *(volatile s32 *) 0x4000488 = 0x2000000;
                *(volatile s32 *) 0x4000494 = v6 | (v5 << 0x10);
                *(volatile s32 *) 0x4000488 = 0x2000200;
                *(volatile s32 *) 0x4000494 = v8 | (v5 << 0x10);
                *(volatile s32 *) 0x4000488 = 0x200;
                *(volatile s32 *) 0x4000494 = v8 | (v7 << 0x10);
                *(volatile s32 *) 0x4000504 = 0;
                v2 = *(s32 *) ((u8 *) v2 + 0x10);
            }
            break;
    }
    *(s32 *) ((u8 *) a0 + 0xc) = 0;
    *(volatile s32 *) 0x4000448 = 1;
    v9 = a1;
    if (v9 == 0) {
        return;
    }
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v9)))(v9);
}

void func_02015ef4(struct Unk02015ef4 *a0, s32 a1, s32 a2, s32 a3) {
    s32 *v1;
    s32 v2;

    v1 = a0->mUnk_b4[a1];
    if (!v1) {
        return;
    }
    v2 = a3 == 2;
    *v1 = a2 >> 4 - v2;
}

s32 func_02015f20(struct Unk02015f20Z *a0, s32 a1) {
    s32 b0;

    if (a0->mUnk_116c == 0) {
        return 0;
    }
    b0 = 0;
    func_02003058((struct Unk02003040B **) (&b0), a0->mUnk_116c);
    return func_02003094((struct Unk02003040B **) (&b0), a1);
}

s32 func_02015f6c(struct Unk02015f6cZ *a0, s32 a1, void *a2) {
    s32 *v1;
    s32 v2;
    s32 v3;
    s32 b0;

    if (a0->mUnk_116c != 0) {
        b0 = 0;
        func_02003058((struct Unk02003040B **) (&b0), a0->mUnk_116c);
        v1 = (s32 *) func_02003060(&b0, a1);
        v2 = func_020030c4(&b0, a1);
        v3 = func_02003094((struct Unk02003040B **) (&b0), a1);
        if (v2 != 0) {
            if ((*v1 & 0xf0) == 0x10) {
                func_02079fa8(v1, (struct Unk0200bb78 **) a2);
            }
        } else {
            MIi_CpuCopyFast(v1, a2, v3);
        }
        DC_StoreRange(a2, v3);
        return 1;
    }
    return 0;
}

void UnkStruct_0201461c::func_02016020(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    mUnk_5c = a1;
    (*(s32 *) ((u8 *) this + 0x14c)) = a2;
    (*(s32 *) ((u8 *) this + 0x178)) = a3;
    (*(s32 *) ((u8 *) this + 0x1a4)) = a4;
    (*(s32 *) ((u8 *) this + 0x1d0)) = a5;
}

void func_02016040(void) {
    UnkStruct_0201a78c *v1;

    v1 = (UnkStruct_0201a78c *) func_02001164(0xe4);
    if (v1 == 0) {
        return;
    }
    func_0201a78c(v1);
}

void func_0201605c(void) {
    UnkStruct_0201aa50 *v1;

    v1 = (UnkStruct_0201aa50 *) func_02001164(0x6c);
    if (v1 == 0) {
        return;
    }
    func_0201aa50(v1);
}

void func_02016078(void) {
    UnkStruct_0201ae68 *v1;

    v1 = (UnkStruct_0201ae68 *) func_02001164(0xe0);
    if (v1 == 0) {
        return;
    }
    func_0201ae68(v1);
}
