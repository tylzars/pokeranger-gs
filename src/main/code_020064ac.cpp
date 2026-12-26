#include "main/code_020064ac.h"
#include "main/code_02005e20.h"
#include "registers.h"
#include "code_0206abb0.h"
#include "code_0206ac44.h"
#include "code_0206bab4.h"
#include "code_0206bc8c.h"
#include "code_0206c82c.h"
#include "code_0206ca58.h"
#include "code_0206cb24.h"
#include "code_0206cb98.h"
#include "code_0206da84.h"
#include "code_0206e444.h"
#include "code_0206e4e4.h"
#include "code_0206e5a0.h"
#include "code_0206e654.h"
#include "code_0206e728.h"
#include "code_0206e734.h"
#include "code_0206f00c.h"
#include "code_0206f520.h"
#include "code_0206f784.h"
#include "code_0206f7c0.h"
#include "code_0208007c.h"
#include "code_020805a0.h"
#include "code_0208086c.h"
#include "code_0208105c.h"
#include "code_02081170.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005188.h"
#include "main/code_02006ae4.h"
#include "main/code_02007794.h"
#include "main/code_02008470.h"
#include "main/code_0205dd9c.h"
#include "sound_archive_data_loading.h"
#include "sound_archive_stream.h"
#include "sound_main_init_and_channel_locks.h"
#include "sound_player_control.h"
#include "code_0206f804.h"
#include "array_delete.h"
#include "code_0206dc58.h"
#include "code_0206cd3c.h"
#include "code_0206cccc.h"
#include "gx_inlines.h"

extern "C" void func_0206f7f8(u8 *a0);

struct Unk020a2098 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
};

CBGText::CBGText() : mUnk_08(8) {}

struct Unk020064c4_2 {
    /* 00 */ struct Unk020a2098 *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

CBGText::~CBGText() {
    func_0200650c((struct Unk020064c4_2 *) this);
}

void func_0200650c(struct Unk020064c4_2 *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    if (v1 == 0) {
        return;
    }
    __cxa_vec_delete((void *) v1, 0x3c, 8, (void (*)(void *)) func_02006540);
    a0->mUnk_04 = 0;
}

void func_02006540(void) {}

void CBGText::func_02006544(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    u32 pl0;
    u32 pl1;
    u32 pl2;
    u32 pl3;
    u32 pl4;
    u32 pl5;
    u32 pl6;
    u32 pl7;

    mUnk_08 = a1;
    switch (a1) {
        case 0:
            reg_G2_BG0CNT = (reg_G2_BG0CNT & 0x43) | (a2 << 8) | (a3 << 2);
            pl0 = GX_GetVisiblePlane();
            GX_SetVisiblePlane(pl0 | 1);
            break;
        case 1:
            reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | (a2 << 8) | (a3 << 2);
            pl1 = GX_GetVisiblePlane();
            GX_SetVisiblePlane(pl1 | 2);
            break;
        case 2:
            reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | (a2 << 8) | (a3 << 2);
            pl2 = GX_GetVisiblePlane();
            GX_SetVisiblePlane(pl2 | 4);
            break;
        case 3:
            reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | (a2 << 8) | (a3 << 2);
            pl3 = GX_GetVisiblePlane();
            GX_SetVisiblePlane(pl3 | 8);
            break;
        case 4:
            reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & 0x43) | (a2 << 8) | (a3 << 2);
            pl4 = GXS_GetVisiblePlane();
            GXS_SetVisiblePlane(pl4 | 1);
            break;
        case 5:
            reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & 0x43) | (a2 << 8) | (a3 << 2);
            pl5 = GXS_GetVisiblePlane();
            GXS_SetVisiblePlane(pl5 | 2);
            break;
        case 6:
            reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | (a2 << 8) | (a3 << 2);
            pl6 = GXS_GetVisiblePlane();
            GXS_SetVisiblePlane(pl6 | 4);
            break;
        case 7:
            reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | (a2 << 8) | (a3 << 2);
            pl7 = GXS_GetVisiblePlane();
            GXS_SetVisiblePlane(pl7 | 8);
            break;
    }
    v1 = (s32) func_02006b38(mUnk_08);
    v2 = (s32) func_02006bac(mUnk_08);
    ((s32(*)(...)) MIi_CpuClearFast)(0, v1, 0x20);
    ((s32(*)(...)) MIi_CpuClearFast)(0, v2, 0x800);
}

void CBGText::func_v2(s32 a1) {
    if (mUnk_04 != 0) {
        return;
    }
    mUnk_04 = (struct Unk0200696cB *) func_02094f20(a1, 0x3c, 8, 0, 0);
    mUnk_14 = a1;
}

static inline void func_02006818_inline0(struct Unk0200696cB *e, s32 x, s32 y) {
    e->mUnk_30 = x;
    e->mUnk_34 = y;
}

static inline void func_02006818_inline1(struct Unk0200696cB *e, s32 x, s32 y) {
    e->mUnk_28 = x;
    e->mUnk_2c = y;
}

static inline void func_02006818_inline2(struct Unk0200696cB *e, NNSG2dFont *font, s32 a, s32 b) {
    e->mUnk_18.mUnk_00 = &e->mUnk_00;
    e->mUnk_18.mUnk_04 = font;
    e->mUnk_18.mUnk_08 = a;
    e->mUnk_18.mUnk_0c = b;
}

void CBGText::func_02006818(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11) {
    if (a1 >= mUnk_14) {
        return;
    }
    __typeof__(data_020aa750) *d = &data_020aa750;
    if (func_02009008((struct Unk02009008 *) d, a10) < 2) {
        mUnk_04[a1].mUnk_38 = 0;
    } else {
        mUnk_04[a1].mUnk_38 = 1;
    }
    s32 v5 = (s32) func_02006b38(mUnk_08);
    func_02006818_inline0(&mUnk_04[a1], a2, a3);
    func_02006818_inline1(&mUnk_04[a1], a4, a5);
    func_0206bbd8(&mUnk_04[a1], (u8 *) (v5 + (a6 << 5)), mUnk_04[a1].mUnk_30, mUnk_04[a1].mUnk_34, 4);
    func_02006818_inline2(&mUnk_04[a1], func_02008fb8(d, a10), a7, a8);
    struct Unk0200696cB *e = &mUnk_04[a1];
    NNS_G2dMapScrToCharText(func_02006bac(mUnk_08), e->mUnk_30, e->mUnk_34, e->mUnk_28, e->mUnk_2c, 0x20, a6, a9);
    func_v7(a1, a11);
}

struct Unk0200696c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ Unk0200696cB *mUnk_04;
    /* 08 */ u8 pad_08[0xc];
    /* 14 */ s32 mUnk_14;
    /* 18 */ Unk0200747c mUnk_18;
};

void func_0200696c(struct Unk0200696c *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    Unk0200696cB *v1;

    if (a1 >= a0->mUnk_14) {
        return;
    }
    v1 = &a0->mUnk_04[a1];
    if (v1->mUnk_38 == 0) {
        func_0200747c((struct Unk0200747c *) &a0->mUnk_18, (struct Unk0200747cB *) &v1->mUnk_18, v1->mUnk_30 << 3, a2,
                      a3, a4, (u8 *) a5, a6);
        return;
    }
    ((s32(*)(...)) func_020077f4)(&a0->mUnk_18, &v1->mUnk_18, v1->mUnk_34 << 3, a2, a3, a4, a5, a6);
}

void CBGText::func_v4(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    if (a1 >= mUnk_14) {
        return;
    }
    func_020078f0(mUnk_18, (s32) &mUnk_04[a1].mUnk_18, a2, a3, a4, a5, a6, a7);
}

struct Unk02006a6c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x10];
    /* 18 */ u8 mUnk_18[0x4];
};

void CBGText::func_v5(s32 a1, s32 a2, s32 a3) {
    struct Unk02006a6c *a0 = (struct Unk02006a6c *) this;
    func_02007a30((s32) a0->mUnk_18, (struct Unk02007a30 *) (a1 * 0x3c + a0->mUnk_04 + 0x18), (const s8 *) a2,
                  (s32) a3);
}

void CBGText::func_v6(s32 a1, void *a2) {
    func_0206ac44(func_02008fb8(&data_020aa750, a1), 0, (u8 *) a2, 0);
}

struct Unk02006ab4Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 (*mUnk_04)(...);
};

struct Unk02006ab4Y {
    /* 00 */ s32 pad_00[5];
    /* 14 */ struct Unk02006ab4Z *mUnk_14;
    /* 18 */ s32 pad_18[9];
};

struct Unk02006ab4X {
    /* 00 */ struct Unk02006ab4Y mUnk_00[1];
};

struct Unk02006ab4W {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unk02006ab4X *mUnk_04;
    /* 08 */ s32 pad_08[3];
    /* 14 */ s32 mUnk_14;
};

void CBGText::func_v7(s32 a1, s32 a2) {
    struct Unk02006ab4W *a0 = (struct Unk02006ab4W *) this;
    struct Unk02006ab4Y *v1;

    if (a1 >= a0->mUnk_14) {
        return;
    }
    v1 = &a0->mUnk_04->mUnk_00[a1];
    v1->mUnk_14->mUnk_04(v1, a2);
}
