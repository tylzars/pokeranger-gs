#include "ov003/code_02113810.h"
#include "code_020731b8.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201ab68.h"
#include "main/code_0204fea8.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020ff7fc.h"
#include "ov003/code_02107494.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02112084.h"
#include "ov003/code_02112c34.h"
#include "ov003/code_021159bc.h"
#include "registers.h"
#include "main/code_02012fe8.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "main/code_02006ae4.h"

void func_ov003_02113810(s32 a0) {
    s32 v1;
    s32 v3;
    u32 v4;
    s32 v2;

    DC_StoreAll();
    ((struct Unk0200a910 *) (a0 + 0x5d8))->func_0200a910(0, 0, 0);
    ((struct Unk0200a910 *) (a0 + 0x5d8))->func_0200a988(0, 0, 0);
    ((struct Unk0200a910 *) (a0 + 0x5d8))->func_0200aa00(0, 0, 0);
    ((struct Unk0200a910 *) (a0 + 0x5d8))->func_0200a8e0();
    ((struct Unk0200a910 *) (a0 + 0x5d8))->func_0200a8f0();
    ((struct Unk0200a910 *) (a0 + 0x5d8))->func_0200a900();
    ((struct Unk0200a910 *) (a0 + 0x580))->func_0200a988(0, 0, 0);
    ((struct Unk0200a910 *) (a0 + 0x580))->func_0200a8f0();
    v1 = 0;
    v2 = a0 + 0xc;
    v3 = 0;
    for (v4 = 0; v4 < 3; v4++) {
        v1 += func_0200ac1c((struct Unk0200ac1c *) v2, 1, 0, v1, 0);
        v3 += func_0200aca8((struct Unk0200ac1c *) v2, 1, 0, v3, 0x20);
        func_0200abe0((void *) v2);
        func_0200abec(v2);
        v2 += 0x78;
    }
}

struct Unkov003_02112d98 {
    /* 000 */ struct Unkov003_0211acbc_2 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ struct Unkov003_02122cd8 *mUnk_08;
    /* 00c */ u8 mUnk_0c[0x168];
    /* 174 */ u8 mUnk_174[0x40c];
    /* 580 */ u8 mUnk_580[0x4];
};

struct Unkov003_0211acbc_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x10];
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
};

extern struct Unkov003_0211acbc_2 data_ov003_0211d78c;
s32 func_ov003_02112d98(...);

struct Unkov003_02112d98 *func_ov003_02113920(struct Unkov003_02112d98 *a0) {
    func_ov003_02112d98(a0);
    a0->mUnk_00 = &data_ov003_0211d78c;
    return a0;
}

struct Unkov003_02123148_9 {
    /* 00 */ struct Unkov003_02100a38 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ struct Unkov003_0211c94c *mUnk_10;
};

s32 func_ov003_02113568(...);

// non-matching: regs, order: 53 words differ (first +0x4)
s32 func_ov003_02113940(s32 a0) {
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

    v1 = *(s32 *) ((u8 *) a0 + 0x630);
    switch (v1) {
        case 0:
            ((s32(*)(...)) func_ov003_02113450)(a0, 0x2524);
            *(s32 *) ((u8 *) a0 + 0x630) = 0;
            *(s32 *) ((u8 *) a0 + 0x630) |= 1;
        l15:;
            if (func_ov003_02113568(a0) != 0) {
                ((s32(*)(...)) func_ov003_02113688)(a0);
                ((s32(*)(...)) func_ov003_02113810)(a0);
                *(s32 *) ((u8 *) a0 + 0x174) = 0;
                *(s32 *) ((u8 *) a0 + 0x174) |= 1;
                *(s32 *) ((u8 *) a0 + 0x178) = a0 + 0xc;
                ((s32(*)(...)) func_0200b888)(a0 + 0x178, 0, 0x1000, 0);
                v2 = a0;
                v3 = *(s32 *) ((u8 *) ((struct Unkov003_02123148_9 *) &data_ov003_02123148));
                v4 = 0;
                v5 = v3;
                v6 = *(s32 *) ((u8 *) v5 + 0x2308);
                v7 = *(s32 *) ((u8 *) v5 + 0x230c);
                v8 = v6;
                *(s32 *) ((u8 *) a0 + 0x200) = v6;
                v9 = v7;
                *(s32 *) ((u8 *) a0 + 0x204) = v7;
                v10 = a0 + 0xfc;
                v11 = a0 + 0x178;
                do {
                    *(s32 *) ((u8 *) v2 + 0x334) = v10;
                    ((s32(*)(...)) func_0200b888)(v11 + (v4 + 3) * 0x94, 0, 0x1000, 0);
                    v12 = v3 + (v4 << 3);
                    v13 = *(s32 *) ((u8 *) v12 + 0x2310);
                    v14 = *(s32 *) ((u8 *) v12 + 0x2314);
                    v4++;
                    *(s32 *) ((u8 *) v2 + 0x3bc) = v13;
                    *(s32 *) ((u8 *) v2 + 0x3c0) = v14;
                    v15 = v13;
                    if (*(s32 *) ((u8 *) v2 + 0x3bc) > 0) {
                        *(s32 *) ((u8 *) v2 + 0x330) = 0;
                    }
                    *(s32 *) ((u8 *) v2 + 0x330) |= 1;
                    v16 = v14;
                    v2 += 0x94;
                } while (v4 < 4);
                *(s32 *) ((u8 *) a0 + 0x630) = 0;
                *(s32 *) ((u8 *) a0 + 0x630) |= 2;
                return 1;
            }
            break;
        case 1:
            goto l15;
        case 2:
            return 1;
    }
    return 0;
}

s32 func_ov003_02113a7c(s32 a0) {
    s32 v1;
    s32 v3;

    v1 = a0;
    s32 v2 = v1 + 0x178;
    v3 = 0;
    do {
        if (*(s32 *) ((u8 *) v1 + 0x174) == 1) {
            ((s32(*)(...)) func_0200b2c0)(v2);
        }
        v3++;
        v1 += 0x94;
        v2 += 0x94;
    } while (v3 < 7);
    return 0;
}

UnkStruct_02113920::~UnkStruct_02113920() {}

extern u8 data_ov003_0211acbc[];
extern u8 data_ov003_0211d7ec[];

UnkStruct_02113aec *func_ov003_02113aec(UnkStruct_02113aec *a0) {
    *(void **) a0 = data_ov003_0211acbc;
    a0->mUnk_04 = 0;
    *(void **) a0 = data_ov003_0211d7ec;
    func_0200a82c(a0->mUnk_08);
    a0->mUnk_64 = data_ov003_02123148->mUnk_2330;
    return a0;
}

s32 func_ov003_02113b3c(s32 a0) {
    func_0200a854((void *) (a0 + 8));
    return a0;
}

s32 func_ov003_02113b54(s32 a0) {
    func_0200a854((void *) (a0 + 8));
    func_0200119c((void *) a0);
    return a0;
}

void UnkStruct_02113aec::func_v3() {
    GXS_SetGraphicsMode(0);
    func_02073f6c(0x100);
    GX_SetBankForSubBG(0x80);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & 0xffcfffef) | 0x10;
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | 0xe00;
    reg_G2S_DB_BG0CNT = reg_G2S_DB_BG0CNT & ~3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 1;
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x100;
}

void UnkStruct_02113aec::func_v4() {
    (*(s32 *) ((u8 *) this + 0x60)) = 0;
}

struct Unkov003_02113c1c {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[0x14];
    /* 20 */ s32 mUnk_20;
    /* 24 */ u8 pad_24[0x4];
    /* 28 */ u8 mUnk_28[0x14];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x4];
    /* 44 */ u8 mUnk_44[0x14];
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 pad_5c[0x4];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
};

s32 func_ov003_02113ce4(...);

// non-matching: size: 16 bytes larger (0xbc vs 0xac); 15 words differ (first +0x7c)
s32 func_ov003_02113c1c(struct Unkov003_02113c1c *a0) {
    s32 v1;

    v1 = a0->mUnk_60;
    switch (v1) {
        case 1:
            break;
        case 0:
            a0->mUnk_08 = 4;
            ((s32(*)(...)) func_0200a8b8)(&a0->mUnk_08, a0->mUnk_0c, a0->mUnk_64, 0);
            ((s32(*)(...)) func_0200a8b8)(&a0->mUnk_08, a0->mUnk_44, a0->mUnk_64 + 1, 0);
            ((s32(*)(...)) func_0200a8b8)(&a0->mUnk_08, a0->mUnk_28, a0->mUnk_64 + 2, 0);
            a0->mUnk_60 = 1;
            break;
        case 2:
            return 1;
        default:
            return 0;
    }
    if (func_ov003_02113ce4(a0) == 0) {
        return 0;
    }
    ((s32(*)(...)) func_ov003_02113d3c)(a0);
    a0->mUnk_60 = 2;
    return 1;
}

void UnkStruct_02113aec::func_v2() {}

void UnkStruct_02113aec::func_v6() {}

s32 UnkStruct_02113aec::func_v7() {
    return 0;
}

void UnkStruct_02113aec::func_v8() {}

void UnkStruct_02113aec::func_v9() {}

void UnkStruct_02113aec::func_v10() {}

s32 func_ov003_02113ce4(struct Unkov003_02113c1c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_20 == 5;
    if (v1 == 0) {
        return 0;
    }
    v2 = a0->mUnk_3c == 5;
    if (v2 == 0) {
        return 0;
    }
    v3 = a0->mUnk_58 == 5;
    return v3 != 0;
}

void func_ov003_02113d3c(s32 a0) {
    DC_StoreAll();
    ((struct Unk0200a910 *) (a0 + 8))->func_0200a910(0, 0, 0);
    ((struct Unk0200a910 *) (a0 + 8))->func_0200a988(0, 0, 0);
    ((struct Unk0200a910 *) (a0 + 8))->func_0200aa00(0, 0, 0);
    ((struct Unk0200a910 *) (a0 + 8))->func_0200a8e0();
    ((struct Unk0200a910 *) (a0 + 8))->func_0200a8f0();
    ((struct Unk0200a910 *) (a0 + 8))->func_0200a900();
}

extern u8 data_020a28f4[];
extern u8 data_020a292c[];
extern u8 data_020a29a4[];

UnkStruct_02113da0::UnkStruct_02113da0() : mUnk_420(0), mUnk_424(-1), mUnk_428(-1) {}

struct Unk020a1e78 **func_ov003_02113f18(struct Unk020a1e78 **a0) {
    func_ov003_02115b64((s32) (a0 + 117));
    func_020103f4((void **) a0);
    return a0;
}

struct Unkov003_02115bac_4 {
    /* 000 */ struct Unkov003_02115d64 *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4c];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ struct Unkov003_02115d64C *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x44];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
};

struct Unkov003_02113f38 {
    /* 000 */ u8 pad_00[0x1d4];
    /* 1d4 */ struct Unkov003_02115bac_4 mUnk_1d4;
};

s32 func_ov003_02115bac(...);

void func_ov003_02113f38(struct Unkov003_02113f38 *a0) {
    func_ov003_02115bac(&a0->mUnk_1d4, 0x1000115, 0);
    a0->mUnk_1d4.mUnk_13c = 0x10;
    func_ov003_02115e28((struct Unkov003_02115bac *) &a0->mUnk_1d4, 0x40000, -0x12000, 0);
}

void func_ov003_02113f74(s32 a0) {
    func_ov003_02115c50(a0 + 0x1d4);
}

void func_ov003_02113f84(struct Unkov003_02113f94 *a0, struct Unkov003_0211e4dc *a1) {
    ((UnkStruct_021159bc *) &a0->mUnk_1d4)->func_ov003_02115c60((struct Unk0200e61cY *) a1);
}

static inline BOOL func_ov003_02113f94_inline(struct Unkov003_02113f94 *a0) {
    return (a0->mUnk_420 & 1) != 0;
}

void func_ov003_02113f94(struct Unkov003_02113f94 *a0, s32 a1) {
    u8 *b = (u8 *) &data_ov003_02123148->mUnk_128c;
    Unk020031ac p = *((UnkStruct_020103f4 *) &a0->mUnk_1d4)->func_v11();

    if (!func_ov003_02113f94_inline(a0)) {
        *(s32 *) (b + 0xcdc) = -1;
        *(s32 *) (b + 0xcd0) &= ~0x800;
        p.mUnk_04 = -0x12000;
        ((UnkStruct_020103f4 *) &a0->mUnk_1d4)->func_v12(&p, 0x1000);
        a0->mUnk_424 = -1;
    } else {
        s32 c = a0->mUnk_428;

        *(s32 *) (b + 0xcdc) = c;
        if (c >= 0) {
            *(s32 *) (b + 0xcd0) |= 0x800;
        }
        p.mUnk_04 = 0;
        ((UnkStruct_020103f4 *) &a0->mUnk_1d4)->func_v12(&p, 0x1000);
    }
    ((UnkStruct_020103f4 *) &a0->mUnk_1d4)->func_v2(a1);
    a0->mUnk_420 &= ~3;
}

struct Unkov003_02114090 {
    /* 000 */ u8 pad_00[0x1d4];
    /* 1d4 */ struct Unkov003_02114090C *mUnk_1d4;
};

struct Unkov003_02114090C {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void func_ov003_02114090(struct Unkov003_02114090 *a0) {
    struct Unkov003_02114090C **v1;

    v1 = &a0->mUnk_1d4;
    ((UnkVirtuals *) v1)->func_v3();
}

void func_ov003_021140a8(s32 a0) {
    func_ov003_02115d3c((struct Unkov003_02115d3c *) (a0 + 0x1d4));
}

static inline BOOL func_ov003_021140b8_inline(struct Unkov003_02113f94 *a0) {
    return (a0->mUnk_420 & 2) != 0;
}

void func_ov003_021140b8(struct Unkov003_02113f94 *a0, s32 a1, s32 a2) {
    if (func_ov003_021140b8_inline(a0)) {
        return;
    }
    if (a0->mUnk_424 < 0) {
        func_ov003_02115d64((struct Unkov003_02115bac *) &a0->mUnk_1d4,
                            (u8 *) func_0200918c(&data_020aa770, (struct Unk02026704Y *) 0x100010a, a0->mUnk_424 = a1),
                            1);
        ((UnkVirtuals *) &a0->mUnk_1d4)->func_v6();
    }
    a0->mUnk_420 |= 1;
    a0->mUnk_428 = a2;
}
