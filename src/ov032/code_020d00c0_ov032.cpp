#include "ov032/code_020d00c0_ov032.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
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

struct Unkov002_020d4140F_3 {
    /* 00 */ s8 mUnk_00;
    /* 01 */ u8 pad_01[0x1];
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_020d4140G_3 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov023_020d0690C_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov018_020d34bc_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

struct Unkov002_02119094B_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211da10B_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov028_020dbf40_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_0211d77cB_3 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov002_0211da58_3 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
};

struct Unkov002_020d8b24_3 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u16 mUnk_02;
};

struct Unkov026_020df464_3 {
    /* 0000 */ s32 mUnk_00[11];
    /* 002c */ u8 pad_2c[0x2];
    /* 002e */ struct Unkov002_020d4140F_3 mUnk_2e[1];
    /* 0032 */ struct Unkov002_020d4140G_3 mUnk_32[1];
    /* 0036 */ u8 pad_36[0x2];
    /* 0038 */ s32 mUnk_38[1];
    /* 003c */ u8 pad_3c[0x2];
    /* 003e */ struct Unkov023_020d0690C_3 mUnk_3e[1];
    /* 0042 */ struct Unkov018_020d34bc_3 mUnk_42[1];
    /* 0046 */ u8 pad_46[0x1];
    /* 0047 */ struct Unkov002_02119094B_3 mUnk_47[70];
    /* 015f */ u8 pad_15f[0x1];
    /* 0160 */ s32 mUnk_160[18];
    /* 01a8 */ s32 mUnk_1a8[1442];
    /* 1830 */ s32 mUnk_1830[37];
    /* 18c4 */ struct Unkov002_0211da10B_2 mUnk_18c4[1];
    /* 18c8 */ s32 mUnk_18c8;
    /* 18cc */ struct Unkov028_020dbf40_3 mUnk_18cc[1];
    /* 18d0 */ u8 mUnk_18d0[0x220];
    /* 1af0 */ s32 mUnk_1af0;
    /* 1af4 */ s32 mUnk_1af4;
    /* 1af8 */ s32 mUnk_1af8;
    /* 1afc */ s32 mUnk_1afc;
    /* 1b00 */ struct Unkov002_0211d77cB_3 mUnk_1b00[122];
    /* 1ce8 */ s32 mUnk_1ce8[52];
    /* 1db8 */ s32 mUnk_1db8;
    /* 1dbc */ s32 mUnk_1dbc;
    /* 1dc0 */ s32 mUnk_1dc0;
    /* 1dc4 */ s32 mUnk_1dc4[10];
    /* 1dec */ u8 pad_1dec[0x3];
    /* 1def */ struct Unkov002_0211da58_3 mUnk_1def[1];
    /* 1df3 */ u8 pad_1df3[0x1];
    /* 1df4 */ u32 mUnk_1df4;
    /* 1df8 */ struct Unkov002_020d8b24_3 mUnk_1df8[1];
    /* 1dfc */ u8 mUnk_1dfc[0x8];
    /* 1e04 */ s32 mUnk_1e04;
    /* 1e08 */ s32 mUnk_1e08[1];
};

struct Unkov032_020d00c0Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 mUnk_14;
};

extern u8 data_ov032_020d150c[];

u8 data_ov032_020d150c[12] = "c%03d_start";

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
    OS_SPrintf(name, (const char *) data_ov032_020d150c, info->mUnk_08);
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

struct Unk02009064_26 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_26 *mUnk_28;
    /* 2c */ struct Unk02009064_26 *mUnk_2c;
};

struct Unkov032_020d0378Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unk0200a910 mUnk_18;
};

struct Unkov032_020d0378Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov032_020d0378X {
    /* 00 */ u8 pad_00[0x32];
    /* 32 */ struct Unkov032_020d0378Y mUnk_32[1];
};

struct Unkov032_020d0378W {
    /* 00 */ struct Unkov032_020d0378X *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020b6208_4 {
    /* 000 */ u8 pad_00[0x248];
    /* 248 */ s32 mUnk_248;
};

struct Unkov032_020d0530 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
};

struct Unk020b61b0_21 {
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

struct Unkov032_020d0800 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 mUnk_14;
};

struct Unkov032_020d0840Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};
