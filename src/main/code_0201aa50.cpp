#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_02009e6c.h"
#include "main/code_0200ab40.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_02013b3c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0201ab68.h"
#include "main/code_02019218.h"
#include "code_02094ec4.h"
#include "unk_virtuals.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "registers.h"
#include "unk_plain_types.h"
#include "gx_obj_vram_mode.h"
#include "code_02069274.h"
#include "code_020744a4.h"
#include "main/code_02008470.h"
#include "main/code_02016d6c.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"

// non-matching: size

#pragma optimization_level 3

CMenuLabel::CMenuLabel() {
    mUnk_0c = 2;
    mUnk_34 = 0;
    mUnk_48 = 0;
}

CMenuLabel::~CMenuLabel() {}

void CMenuLabel::func_v2(s32 a1) {
    func_v3();
}

void CMenuLabel::func_v3() {
    s32 v1;
    s32 v2;

    if (mUnk_48 != 1) {
        return;
    }
    v1 = mUnk_68;
    if (v1 > 0) {
        mUnk_68 = v1 - 1;
        return;
    }
    mUnk_54 = mUnk_54 + mUnk_5c;
    mUnk_58 = mUnk_58 + mUnk_60;
    v2 = mUnk_64;
    if (v2 != 0) {
        mUnk_64 = v2 - 1;
    }
    if (mUnk_64 == 0) {
        mUnk_48 = 0;
        mUnk_54 = mUnk_4c;
        mUnk_58 = mUnk_50;
    }
    mUnk_44->func_02007228(mUnk_38, mUnk_54 >> 0xc, mUnk_58 >> 0xc);
}

void CMenuLabel::func_v4() {}

#pragma optimization_level 4

void CMenuLabel::func_v6() {
    struct Unk01ff8050B **v1;

    v1 = mUnk_34;
    if (!v1) {
        return;
    }
    ((UnkStruct_0201ac14 *) v1)->func_v10(mUnk_38);
}

void CMenuLabel::func_v8() {}

void func_0201ab94(struct Unk0201ad20 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_38 = a1;
    s32 v2;
    if (a3 > -1 && (v2 = a4) > -1) {
        a0->mUnk_14.mUnk_00 = a3;
        a0->mUnk_14.mUnk_04 = v2;
    }
    if (a0->mUnk_40 == 0) {
        a0->mUnk_34 = (UnkStruct_0201ac14 *) a0->mUnk_30->func_02018bdc(a0->mUnk_2c->mUnk_2c, a1, &a0->mUnk_14, a2);
    } else {
        a0->mUnk_34 = (UnkStruct_0201ac14 *) a0->mUnk_30->func_02018a3c(a0->mUnk_2c->mUnk_2c, a1, &a0->mUnk_14, a2);
    }
}

s32 func_0201ac14(struct Unk0201ad20 *a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    if (a6 != 0) {
        u8 b0[20];

        func_02006448((s8 *) a1, b0, -1);
        return a0->mUnk_34->func_v3(a0->mUnk_38, a2, a3, a4, b0, a5);
    }
    return a0->mUnk_34->func_v3(a0->mUnk_38, a2, a3, a4, a1, a5);
}

void func_0201acb0(struct Unk0201ad20 *a0, void *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    a0->mUnk_34->func_v4(a0->mUnk_38, a2, a3, a4, a1, a5, a6);
}

s8 *func_0201acf4(struct Unk0201ad20 *a0, void *a1, s32 a2) {
    return a0->mUnk_34->func_v5(a0->mUnk_38, a1, a2);
}

void func_0201ad20(struct Unk0201ad20 *a0, s32 a1) {
    a0->mUnk_34->func_v7(a0->mUnk_38, a1);
}

void func_0201ad44(struct Unk0201ad20 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    a0->mUnk_34->func_v8(a0->mUnk_38, a1, a2, a3, a4, a5);
}

struct Unk0201ad8c *func_0201ad8c(struct Unk0201ad8c *a0, s32 a1) {
    a0->mUnk_40 = a1;
    a0->mUnk_10 = 0;
    return a0;
}

void func_0201ad9c(struct Unk0201ad20 *a0, s32 a1, s32 a2) {
    a0->mUnk_34->func_v11(a1, a2);
}

void func_0201adb4(struct Unk0201ad20 *a0, struct Unk0201adb4B *a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;

    if (a4 <= 0) {
        a4 = 1;
    }
    a0->mUnk_44 = a1;
    a0->mUnk_48 = 1;
    a0->mUnk_4c = a2 << 0xc;
    a0->mUnk_50 = a3 << 0xc;
    v1 = a4;
    a0->mUnk_54 = a0->mUnk_44->mUnk_08->mUnk_28[a0->mUnk_38].mUnk_00 << 0xc;
    a0->mUnk_58 = a0->mUnk_44->mUnk_08->mUnk_28[a0->mUnk_38].mUnk_04 << 0xc;
    a0->mUnk_64 = v1;
    a0->mUnk_68 = 0;
    a0->mUnk_5c = (a0->mUnk_4c - a0->mUnk_54) / a0->mUnk_64;
    a0->mUnk_60 = (a0->mUnk_50 - a0->mUnk_58) / a0->mUnk_64;
}

CMenuExtObj::CMenuExtObj() {
    mUnk_0c = 3;
    mUnk_bc = 0;
}

CMenuExtObj::~CMenuExtObj() {}

struct Unk0201aee8B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void CMenuExtObj::func_v2() {
    func_0200b2c0((struct CG2DCell *) (((struct Unk0201aee8B **) this) + 13));
    func_v3();
}

void CMenuExtObj::func_v3() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mUnk_bc != 1) {
        return;
    }
    v1 = mUnk_dc;
    if (v1 > 0) {
        mUnk_dc = v1 - 1;
        return;
    }
    mUnk_c8 = mUnk_c8 + mUnk_d0;
    mUnk_cc = mUnk_cc + mUnk_d4;
    v2 = mUnk_d8;
    if (v2 != 0) {
        mUnk_d8 = v2 - 1;
    }
    if (mUnk_d8 == 0) {
        mUnk_bc = 0;
        mUnk_c8 = mUnk_c0;
        mUnk_cc = mUnk_c4;
    }
    v3 = mUnk_cc;
    mUnk_14 = mUnk_c8 >> 0xc;
    mUnk_18 = v3 >> 0xc;
}

static inline void func_0201af9c_draw(struct CG2DCell *cell, s32 x, s32 y, struct Unk0200b91c *anim) {
    struct UnkS32x2 pos;

    pos.mUnk_00 = x;
    pos.mUnk_04 = y;
    func_0200b95c(cell, GX_GetOBJVRamModeChar(), anim, &pos);
}

void CMenuExtObj::func_v4() {
    if (mUnk_04 == 0) {
        return;
    }
    func_0201af9c_draw(&mUnk_34, mUnk_14 * 0x1000, mUnk_18 * 0x1000,
                       mUnk_2c->mUnk_2c == 0 ? (struct Unk0200b91c *) &data_020aa7d4 : &data_020aa7d4[1]);
}

void CMenuExtObj::func_v8() {}

void func_0201b014(struct Unk0201a5f8 *a0, struct UnkStruct_0200ab40 *a1, s32 a2) {
    a0->mUnk_34.mUnk_00 = a1;
    func_0200b888((&a0->mUnk_34), a2, 0x1000, 0);
}

void func_0201b034(struct Unk0201b034 *a0, s32 a1) {
    a0->mUnk_10 = a1;
}

void func_0201b03c(struct Unk02016fb8X *a0, s32 a1, s32 a2) {
    a0->mUnk_a4 = a1;
    a0->mUnk_a8 = a2;
}

void func_0201b048(struct Unk02016fb8X *a0) {
    a0->mUnk_b8 = 1;
}

void func_0201b054(struct Unk02016fb8X *a0) {
    a0->mUnk_b8 = 0;
}

void func_0201b060(struct Unk0201a5f8 *a0, s32 a1, s32 a2, s32 a3) {
    a3 = a3 > 0 ? a3 : 1;
    a0->mUnk_bc = 1;
    a0->mUnk_c0 = a1 * 0x1000;
    a0->mUnk_c4 = a2 * 0x1000;
    a0->mUnk_c8 = a0->mUnk_14 * 0x1000;
    a0->mUnk_cc = a0->mUnk_18 * 0x1000;
    a0->mUnk_d8 = a3;
    a0->mUnk_dc = 0;
    a0->mUnk_d0 = (a0->mUnk_c0 - a0->mUnk_c8) / a0->mUnk_d8;
    a0->mUnk_d4 = (a0->mUnk_c4 - a0->mUnk_cc) / a0->mUnk_d8;
    ((CMenuExtObj *) a0)->func_v3();
}

UnkStruct_0201b0f0::UnkStruct_0201b0f0() {
    func_0201b154();
}

UnkStruct_0201b0f0::~UnkStruct_0201b0f0() {}

void UnkStruct_0201b0f0::func_0201b154() {
    s32 v1;

    mUnk_174 = -1;
    mUnk_178 = -1;
    mUnk_17c = -1;
    for (v1 = 0; v1 < 4; v1++) {
        func_0200a894(&mUnk_00[v1]);
        mUnk_160[v1] = 0;
    }
}

void func_0201b19c(struct Unk0201b19cY *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unk0201b19cZ *v1;
    struct Unk0201b19cZ *v2;

    if (data_020aa2d4->mUnk_08 == 0) {
        a0->mUnk_00[a2].mUnk_00 = a2 | (a1 << 2);
        v1 = &a0->mUnk_00[a2];
        if (a0->mUnk_174 != a4) {
            ((struct Unk0200a910 *) v1)->func_0200a8b8(&v1->mUnk_04, a4, 0);
        }
        ((struct Unk0200a910 *) v1)->func_0200a8b8(&v1->mUnk_20, a3, 0);
        if (a0->mUnk_17c != a5) {
            ((struct Unk0200a910 *) v1)->func_0200a8b8(v1->mUnk_3c, a5, 0);
        }
        DC_StoreAll();
        if (a0->mUnk_174 != a4) {
            ((struct Unk0200a910 *) v1)->func_0200a910(0, 0, 0);
        }
        ((struct Unk0200a910 *) v1)->func_0200a988(0, 0, 0);
        if (a0->mUnk_17c != a5) {
            ((struct Unk0200a910 *) v1)->func_0200aa00(0, 0, 0);
        }
        if (a0->mUnk_174 != a4) {
            ((struct Unk0200a910 *) v1)->func_0200a8e0();
        }
        ((struct Unk0200a910 *) v1)->func_0200a8f0();
        if (a0->mUnk_17c != a5) {
            ((struct Unk0200a910 *) v1)->func_0200a900();
        }
        a0->mUnk_174 = a4;
        a0->mUnk_178 = a3;
        a0->mUnk_17c = a5;
        return;
    }
    v2 = &a0->mUnk_00[a2];
    a0->mUnk_170 = 0;
    a0->mUnk_160[a2] = 1;
    a0->mUnk_00[a2].mUnk_00 = a2 | (a1 << 2);
    ((struct Unk0200a910 *) v2)->func_0200a8b8(&v2->mUnk_04, a4, 0);
    ((struct Unk0200a910 *) v2)->func_0200a8b8(&v2->mUnk_20, a3, 0);
    ((struct Unk0200a910 *) v2)->func_0200a8b8(v2->mUnk_3c, a5, 0);
}

struct Unk0201b328Y {
    /* 000 */ Unk0200a910 mUnk_00[4];
    /* 160 */ s32 mUnk_160[4];
    /* 170 */ s32 mUnk_170;
};

static inline BOOL func_0201b328_done(s32 a0) {
    return a0 == 5;
}

s32 func_0201b328(struct Unk0201b328Y *a0) {
    s32 v1;
    s32 v5;

    for (v1 = a0->mUnk_170; v1 < 4; v1++) {
        if (a0->mUnk_160[v1] == 1) {
            break;
        }
    }
    a0->mUnk_170 = v1;
    if (v1 >= 4) {
        return 1;
    }
    if (func_0201b328_done(a0->mUnk_00[v1].mUnk_04.mUnk_14) && func_0201b328_done(a0->mUnk_00[v1].mUnk_20.mUnk_14) &&
        func_0201b328_done(a0->mUnk_00[v1].mUnk_3c.mUnk_14)) {
        DC_StoreAll();
        a0->mUnk_00[v1].func_0200a910(0, 0, 0);
        a0->mUnk_00[v1].func_0200a988(0, 0, 0);
        a0->mUnk_00[v1].func_0200aa00(0, 0, 0);
        a0->mUnk_00[v1].func_0200a8e0();
        a0->mUnk_00[v1].func_0200a8f0();
        a0->mUnk_00[v1].func_0200a900();
        v5 = a0->mUnk_170 + 1;
        a0->mUnk_170 = v5;
        return v5 >= 4;
    }
    return 0;
}

Unk0201b440::Unk0201b440() {
    mUnk_00 = 8;
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0a = 0;
    mUnk_0c = 0;
    mUnk_0e = 0;
    mUnk_10 = 0;
    mUnk_12 = 0;
}

Unk0201b440::~Unk0201b440() {}

void func_0201b470(struct Unk0201b470 *a0, s32 a1, s32 a2, s32 a3, u16 a4, u16 a5, u16 a6, u16 a7, u16 a8) {
    u32 v1;

    if (a1 == 0) {
        switch (a2) {
            case 0:
                a0->mUnk_00 = 8;
                a0->mUnk_04 = G2_GetBG0ScrPtr();
                break;
            case 1:
                a0->mUnk_00 = 9;
                a0->mUnk_04 = G2_GetBG1ScrPtr();
                break;
            case 2:
                a0->mUnk_00 = 0xa;
                a0->mUnk_04 = (void *) G2_GetBG2ScrPtr();
                break;
            case 3:
                a0->mUnk_00 = 0xb;
                a0->mUnk_04 = (void *) G2_GetBG3ScrPtr();
                break;
        }
    } else {
        switch (a2) {
            case 0:
                a0->mUnk_00 = 0x18;
                a0->mUnk_04 = G2S_GetBG0ScrPtr();
                break;
            case 1:
                a0->mUnk_00 = 0x19;
                a0->mUnk_04 = G2S_GetBG1ScrPtr();
                break;
            case 2:
                a0->mUnk_00 = 0x1a;
                a0->mUnk_04 = (void *) G2S_GetBG2ScrPtr();
                break;
            case 3:
                a0->mUnk_00 = 0x1b;
                a0->mUnk_04 = (void *) G2S_GetBG3ScrPtr();
                break;
        }
    }
    a0->mUnk_08 = a3;
    a0->mUnk_0a = a4;
    a0->mUnk_0c = a5;
    a0->mUnk_0e = a6;
    a0->mUnk_10 = a7;
    a0->mUnk_12 = a8;
    v1 = a0->mUnk_08;
    if (v1 < 0x20) {
        return;
    }
    a0->mUnk_08 = v1 - 0x20;
    a0->mUnk_0a = a0->mUnk_0a + 0x20;
}

void func_0201b5a8(struct Unk0201b5a8 *a0) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = a0->mUnk_0e;
    if (v2 <= 0) {
        return;
    }
    do {
        NNS_GfdRegisterNewVramTransferTask(a0->mUnk_00, (a0->mUnk_12 + v1 << 6) + (a0->mUnk_10 << 1),
                                           (void *) (a0->mUnk_04 + ((a0->mUnk_0a + v1 << 6) + (a0->mUnk_08 << 1))),
                                           a0->mUnk_0c << 1);
        v1++;
    } while (v1 < a0->mUnk_0e);
}

struct Unk0201b7f8Y *func_0201b614(struct Unk0201b7f8Y *a0) {
    a0->mUnk_00 = 0;
    return a0;
}

void func_0201b620(void *a0) {}

struct Unk0201b624Y {
    /* 00 */ struct UnkS32x2 mUnk_00[1];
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
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 pad_6c[2];
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 pad_78;
    /* 7c */ struct UnkS32x2 mUnk_7c[0x10];
    /* fc */ s32 mUnk_fc;
};

void func_0201b624(struct Unk0201b624Y *a0, class UnkStruct_02016094 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7,
                   s32 a8, s32 a9, s32 a10, s32 a11, s32 a12, s32 a13) {
    s32 v1;
    s32 v3;
    s32 v6;
    s32 z9;

    a0->mUnk_00[0].mUnk_00 = (s32) a1;
    a0->mUnk_00[0].mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = ((UnkStruct_02016094 *) a0->mUnk_00[0].mUnk_00)->func_020174a8(0, a12);
    a0->mUnk_10 = a5;
    a0->mUnk_14 = a6;
    a0->mUnk_18 = a7;
    a0->mUnk_1c = a8;
    a0->mUnk_20 = a2;
    a0->mUnk_24 = a3;
    a0->mUnk_28 = a4;
    a0->mUnk_44 = a9;
    a0->mUnk_48 = a10;
    a0->mUnk_4c = a11;
    a0->mUnk_50 = a12;
    a0->mUnk_2c = a13;
    a0->mUnk_30 = ((UnkStruct_02016094 *) a0->mUnk_00[0].mUnk_00)->func_020174a8(0, a0->mUnk_4c) << 0xc;
    v1 = a0->mUnk_20;
    a0->mUnk_34 = (v1 - 3 << 0x10) / (a0->mUnk_24 - v1);
    a0->mUnk_38 = a0->mUnk_30;
    a0->mUnk_3c = a0->mUnk_30 + (a0->mUnk_20 - 3 << 0x10);
    a0->mUnk_40 = 0;
    a0->mUnk_58 = ((UnkStruct_02016094 *) a0->mUnk_00[0].mUnk_00)->func_02016cd0(0, a0->mUnk_44);
    a0->mUnk_54 = a0->mUnk_58;
    a0->mUnk_5c = a0->mUnk_58;
    v3 = ((UnkStruct_02016094 *) a0->mUnk_00[0].mUnk_00)->func_02016cd0(0, a0->mUnk_48);
    a0->mUnk_64 = v3;
    a0->mUnk_60 = v3;
    a0->mUnk_68 = a0->mUnk_64;
    a0->mUnk_fc = -1;
    if (a0->mUnk_24 <= a0->mUnk_20) {
        ((UnkStruct_02016094 *) a0->mUnk_00[0].mUnk_00)->func_02016d6c(0, a0->mUnk_4c, 0);
    }
    if (a0->mUnk_24 == 0) {
        ((UnkStruct_02016094 *) a0->mUnk_00[0].mUnk_00)->func_02016d6c(0, a0->mUnk_50, 0);
    }
    for (s32 v4 = 0; v4 < 0x10; v4++) {
        z9 = -1;
        a0->mUnk_7c[v4].mUnk_00 = z9;
        a0->mUnk_7c[v4].mUnk_04 = z9;
    }
    v6 = -a6;
    ((UnkStruct_02016094 *) a0->mUnk_00[0].mUnk_00)->func_020177e0(0, 0, 0, v6);
    ((UnkStruct_02016094 *) a0->mUnk_00[0].mUnk_00)->func_020177e0(0, a0->mUnk_2c, 0, v6);
    a0->mUnk_74 = 1;
}
