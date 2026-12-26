#include "ov032/code_020d00c0_ov032.h"
#include "vertical_and_horizontal_blank_interrupts.h"
#include "code_02073478.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_02009488.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "ov002/code_020d2f50.h"
#include "registers.h"
#include "main/code_0205c000.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c43c.h"
#include "main/code_0205d0e8.h"
#include "main/code_0205dd9c.h"
#include "code_02076ecc.h"
#include "main/code_0201c47c.h"
#include "main/code_0201ab68.h"
#include "code_02073ec4.h"
#include "main/code_02022000.h"
#include "cache_flush_and_invalidate.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"

struct Unk0205f364_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ u8 mUnk_08;
};

struct Unkov032_020d00c0Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 mUnk_14;
};

static inline void setPosition(Unk020031ac *pos, s32 x, s32 y) {
    pos->mUnk_00 = x;
    pos->mUnk_04 = y;
}

void CDownloadMissionStartScene::LoadResource() {
    struct Unkov032_020d00c0Z *a0 = (struct Unkov032_020d00c0Z *) this;
    Unk020bd32c *player = &data_020bd32c;
    a0->mUnk_14 = data_020bd32c.func_0205c3a4_inline()->mUnk_32 - 0x2d;
    data_020bd32c.func_0205c3a4_inline()->mUnk_2e = -1;
    for (s32 i = 0; i < 4; i++) {
        ((Unk020bd32c *) player)->func_0205cb44(i);
    }
    for (s32 i = 0; i < 2; i++) {
        ((Unk020bd32c *) player)->func_0205cde0(0);
    }
    func_0205d3ac(player, ((Unk020bd32c *) player)->func_0205d7a0());
    data_020bd32c.func_0205c3a4_inline()->mUnk_00_11 = 1;
    data_020bd32c.func_0205e8b0();
    struct Unk0205f364_2 *info =
        (struct Unk0205f364_2 *) func_0205f364((void *) ((u8 *) &data_020bd3f4), a0->mUnk_14 + 0x2d);
    char name[32];
    OS_SPrintf(name, "c%03d_start", info->mUnk_08);
    ((Unk020bd32c *) player)->func_0205c4d4(name, 1);
    data_020bd32c.func_0205c3a4_inline()->mUnk_2c = info->mUnk_00;
    setPosition(&data_020bd32c.func_0205c3a4_inline()->mUnk_24, info->mUnk_04 << 0xc, info->mUnk_06 << 0xc);
    data_020bd32c.func_0205c3a4_inline()->mUnk_2f = 0;
    func_0205d3ac(player, 0xff);
    data_020bd32c.func_0205c3a4_inline()->mUnk_00_6 = 1;
    data_020bd32c.func_0205c43c(6, 0);
    data_020bd32c.func_0205c43c(7, 0);
    data_020bd32c.func_0205c43c(8, 0);
    data_020bd32c.func_0205c43c(0x1a, 0);
}

void CDownloadMissionStartScene::ReleaseResource() {}

s32 CDownloadMissionStartScene::func_v2() {
    return 1;
}

void CDownloadMissionStartScene::func_v3() {}

void CDownloadMissionStartScene::func_v7(s32 a1) {}

void CDownloadMissionStartScene::InitGraphics() {
    data_020aa7a0.func_02009aa0();
    GX_SetGraphicsMode(1, 0, 1);
    data_020aa7a0.func_02009dd0(0xf);
    data_020aa7a0.func_02009de4(0x40);
    func_02073708(0x10);
    GX_SetBankForBG(0x20);
    reg_G2_BG1CNT = (reg_G2_BG1CNT & 0x43) | 0x400;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | 0x1200;
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 0, 0, 0, 0);
    G3X_SetClearColor(0x7e10, 0x1f, 0x7fff, 0x3f, 0);
    reg_G3_VIEWPORT = 0xbfff0000;
    reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
    data_020aa7a0.func_02009db0();
    func_020094f8(1, 1);
}
