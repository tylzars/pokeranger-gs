#include "main/code_0201a78c.h"
#include "main/code_02019e94.h"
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

struct Unk02019e94 {
    /* 0 */ u32 mUnk_00;
    /* 4 */ u32 mUnk_04;
};

struct Unk0201a190Y {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 pad_30[2];
    /* 38 */ s32 mUnk_38;
    /* 3c */ struct Unk0201a190Y *mUnk_3c[1];
};

struct Unk0201a190X {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

struct Unk0201a190W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0201a190X mUnk_04;
};

// non-matching: size
struct Ent_i {
    s32 pad_00;
    s32 mUnk_04;
    u8 pad_08[0xc];
    s32 mUnk_14;
    s32 mUnk_18;
    s32 mUnk_1c;
    s32 mUnk_20;
    s32 mUnk_24;
    s32 mUnk_28;
    u8 pad_2c[0x88];
    s32 mUnk_b4;
};
struct Cnt_i {
    u8 pad_00[0x30];
    s32 mUnk_30;
    s32 mUnk_34;
};

struct Unk0201a4d0B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

struct Unk0201a4d0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0201a4d0B mUnk_04;
};

#pragma optimization_level 3

struct Unk0201a5f8Y {
    /* 00 */ s32 pad_00[23];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ struct Unk0201a5f8Z **mUnk_60;
};

struct Unk0201a694_2 {
    /* 00 */ u8 pad_00[0x5c];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ struct Unk0201adb4 **mUnk_60;
};

CMenuButton::CMenuButton() {
    mUnk_0c = 1;
    func_0200b29c((struct Unk0200b29cZ *) &mUnk_34);
    mUnk_c0 = 0;
}

CMenuButton::~CMenuButton() {}

struct Unk0201a814B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void CMenuButton::func_v2() {
    func_0200b2c0((struct Unk0200b2c0_2 *) (((struct Unk0201a814B **) this) + 13));
    func_v3();
}

void CMenuButton::func_v3() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mUnk_c0 != 1) {
        return;
    }
    v1 = mUnk_e0;
    if (v1 > 0) {
        mUnk_e0 = v1 - 1;
        return;
    }
    mUnk_cc = mUnk_cc + mUnk_d4;
    mUnk_d0 = mUnk_d0 + mUnk_d8;
    v2 = mUnk_dc;
    if (v2 != 0) {
        mUnk_dc = v2 - 1;
    }
    if (mUnk_dc == 0) {
        mUnk_c0 = 0;
        mUnk_cc = mUnk_c4;
        mUnk_d0 = mUnk_c8;
    }
    v3 = mUnk_d0;
    mUnk_14 = mUnk_cc >> 0xc;
    mUnk_18 = v3 >> 0xc;
}

struct Unk0201a8c8 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0xc];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk0201a8c8B_2 *mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ struct Unk0200b95c mUnk_34;
};

struct Unk0201a8c8B_2 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 mUnk_2c;
};

void CMenuButton::func_v4() {
    struct Unk0201a8c8 *a0 = (struct Unk0201a8c8 *) this;
    if (a0->mUnk_04 == 0) {
        return;
    }
    Unk0200b91c *d = a0->mUnk_2c->mUnk_2c == 0 ? (Unk0200b91c *) &data_020aa7d4 : &data_020aa7d4[1];
    Unk020031acB sp0(a0->mUnk_14 << 0xc, a0->mUnk_18 << 0xc);
    s32 m = reg_GX_DISPCNT & 0x300010;
    func_0200b95c(&a0->mUnk_34, m, d, (void *) &sp0);
}

void CMenuButton::func_v8() {}

void func_0201a940(struct Unk0201a940 *a0, s32 a1, s32 a2) {
    a0->mUnk_34 = a0->mUnk_2c->mUnk_3c[a1];
    func_0200b888((struct Unk0200b888 *) (&a0->mUnk_34), a2, 0x1000, 0);
}

void func_0201a96c(struct Unk02016fb8X *a0, s32 a1) {
    if (a1 == a0->mUnk_3c) {
        return;
    }
    func_0200b888((struct Unk0200b888 *) a0->mUnk_34, a1, 0x1000, 0);
}

void func_0201a990(struct Unk0201a990 *a0, s32 a1, s32 a2) {
    a0->mUnk_bc = a1;
    a0->mUnk_10 = a2;
}

void func_0201a99c(struct Unk02016fb8X *a0, s32 a1, s32 a2) {
    a0->mUnk_a4 = a1;
    a0->mUnk_a8 = a2;
}

void func_0201a9a8(struct Unk02016fb8X *a0) {
    a0->mUnk_b8 = 1;
}

void func_0201a9b4(struct Unk02016fb8X *a0) {
    a0->mUnk_b8 = 0;
}

void func_0201a9c0(struct Unk0201a5f8 *a0, s32 a1, s32 a2, s32 a3) {
    a3 = a3 > 0 ? a3 : 1;
    a0->mUnk_c0 = 1;
    a0->mUnk_c4 = a1 * 0x1000;
    a0->mUnk_c8 = a2 * 0x1000;
    a0->mUnk_cc = a0->mUnk_14 * 0x1000;
    a0->mUnk_d0 = a0->mUnk_18 * 0x1000;
    a0->mUnk_dc = a3;
    a0->mUnk_e0 = 0;
    a0->mUnk_d4 = (a0->mUnk_c4 - a0->mUnk_cc) / a0->mUnk_dc;
    a0->mUnk_d8 = (a0->mUnk_c8 - a0->mUnk_d0) / a0->mUnk_dc;
    ((UnkVirtuals *) a0)->func_v3();
}
