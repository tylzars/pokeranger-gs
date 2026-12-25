#include "main/code_020096fc.h"
#include "code_02079c48.h"
#include "code_020731b8.h"
#include "code_02074110.h"
#include "code_02074328.h"
#include "code_020757a8.h"
#include "code_02075988.h"
#include "code_02075ff8.h"
#include "main/code_02000b98.h"
#include "main/code_0200c14c.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "registers.h"
#include "code_02073038.h"
#include "code_02074f54.h"
#include "memory_arena_bounds_and_init.h"
#include "code_02069250.h"
#include "main/code_0200b4c0.h"
#include "code_020744a4.h"
#include "vram_load_2d_graphics.h"
#include "main/code_020095c4.h"
#include "main/code_020096d4.h"
#include "main/code_0200956c.h"
#include "main/code_02009488.h"

void func_020096fc(s32 a0, s32 a1) {
    reg_G2S_DB_BG0OFS = (a0 & 0x1ff) | (0x1ff0000 & (a1 << 0x10));
}

void func_02009724(s32 a0, s32 a1) {
    reg_G2_BG3OFS = (a0 & 0x1ff) | (0x1ff0000 & (a1 << 0x10));
}

void func_0200974c(s32 a0, s32 a1) {
    reg_G2_BG2OFS = (a0 & 0x1ff) | (0x1ff0000 & (a1 << 0x10));
}

void func_02009774(s32 a0, s32 a1) {
    reg_G2_BG1OFS = (a0 & 0x1ff) | (0x1ff0000 & (a1 << 0x10));
}

void func_0200979c(s32 a0, s32 a1) {
    reg_G2_BG0OFS = (a0 & 0x1ff) | (0x1ff0000 & (a1 << 0x10));
}

void func_020097c4(s32 a0, s32 a1, s32 a2) {
    data_020a21dc[a0](a1, a2, a2);
}

void func_020097e4(s32 a0, s32 a1) {
    ((vu8 *) &reg_G2S_DB_MOSAIC)[0] = a0 | (a1 << 4);
}

void func_020097f8(s32 a0, s32 a1) {
    ((vu8 *) &reg_G2_MOSAIC)[0] = a0 | (a1 << 4);
}

void func_0200980c(s32 a0, s32 a1) {
    ((vu8 *) &reg_G2S_DB_MOSAIC)[1] = a0 | (a1 << 4);
}

void func_02009820(s32 a0, s32 a1) {
    ((vu8 *) &reg_G2_MOSAIC)[1] = a0 | (a1 << 4);
}

void func_02009834(s32 a0, s32 a1, s32 a2, s32 a3) {
    data_020a217c[a0](a1, a2, a3, a3);
}

void func_02009858(s32 a0, u16 *a1, s32 a2, s32 a3) {
    data_020a21bc[a0](a1, a2, a3, a3);
}

void func_0200987c(s32 a0, s32 a1, s32 a2, s32 a3) {
    data_020a216c[a0](a1, a2, a3, a3);
}

void func_020098a0(s32 a0, struct Unk0200b91c *a1, s32 a2, s32 a3) {
    data_020a2174[a0](a1, a2, a3, a3);
}

void func_020098c4(s32 a0, s32 a1, s32 a2, s32 a3) {
    data_020a2144[a0](a1, a2, a3, a3);
}

void func_020098e8(s32 a0, s32 a1, s32 a2, s32 a3) {
    data_020a2154[a0](a1, a2, a3, a3);
}

void func_0200990c(void *a0, s32 a1, s32 a2) {
    func_02075a48(a0, a1, a2);
}

void func_02009918(void *a0, s32 a1, s32 a2) {
    func_02075988(a0, a1, a2);
}

void func_02009924(void *a0, s32 a1, s32 a2) {
    func_020759e8(a0, a1, a2);
}

void func_02009930(void *a0, s32 a1, s32 a2) {
    func_02075928(a0, a1, a2);
}

void func_0200993c(s32 a0, void *a1, s32 a2, s32 a3) {
    if (a0 == 0) {
        func_02075da8();
        func_02075e48(a1, a2, a3);
        func_02075eb8();
        return;
    }
    GXS_BeginLoadBGExtPltt();
    GXS_LoadBGExtPltt(a1, a2, a3);
    GXS_EndLoadBGExtPltt();
}

struct Unk020ab014_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk020ab234_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void func_0200998c(s32 *a0) {
    (*(s32 *) &GXi_DmaId) = 3;
    func_02073038();
    G3X_Init();
    GXx_SetMasterBrightness_((vu16 *) 0x400006c, 0x10);
    GXx_SetMasterBrightness_((vu16 *) 0x400106c, 0x10);
    GX_SetGraphicsMode(1, 0, 0);
    GXS_SetGraphicsMode(0);
    *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 | 0x800000;
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 | 0x800000;
    *a0 = (s32) OS_AllocFromArenaLo((OSArenaId) 4, (u32) 0xc00, (u32) 4);
    func_02069250((void *) (*a0), 0xc0);
    func_0200bf90((struct Unk020ab014 *) ((struct Unk020ab014_3 *) &data_020ab014), 0xf);
    func_0200c840((struct Unk020ab234 *) ((struct Unk020ab234_2 *) &data_020ab234), 0x40);
    G2x_SetBlendAlpha_((vu16 *) 0x4000050, 0, 0, 0, 0);
    *(vu16 *) 0x4000060 = (*(vu16 *) 0x4000060 & ~0x3000) | 8;
    *(vu16 *) 0x4000060 = (*(vu16 *) 0x4000060 & ~0x3000) | 0x10;
    *(vu16 *) 0x4000304 = *(vu16 *) 0x4000304 & ~0x8000;
}

s32 func_02009aa0(s32 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    func_02074110();
    func_02074124();
    func_02074138();
    func_0207415c();
    func_02074180();
    func_02074194();
    func_020741a8();
    func_020741d0();
    func_020741e4();
    func_020741f8();
    func_02074220();
    func_020741bc();
    GX_SetBankForLCDC(0x1ff);
    MIi_CpuClearFast(0, (void *) 0x6800000, 0xa4000);
    func_020743e8();
    MIi_CpuClearFast(0xc0, (void *) 0x7000000, 0x400);
    MIi_CpuClearFast(0, (void *) 0x5000000, 0x400);
    v1 = 0;
    *(vu16 *) 0x4001040 = v1;
    *(vu16 *) 0x4001044 = 0xc0;
    *(vu16 *) 0x4001042 = v1;
    *(vu16 *) 0x4001046 = 0xc0;
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0xe000;
    *(vu16 *) 0x4000040 = v1;
    *(vu16 *) 0x4000044 = 0xc0;
    *(vu16 *) 0x4000042 = v1;
    *(vu16 *) 0x4000046 = 0xc0;
    *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 & ~0xe000;
    do {
        for (v2 = 0; v2 < 4; v2++) {
            v3 = ((s32(*)(...)) func_020097c4)((v1 << 2) | v2, 0, 0);
        }
        v1++;
    } while (v1 < 2);
    return v3;
}

void func_02009bb0(s32 *a0, s32 a1) {
    s32 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    func_02074110();
    func_02074124();
    func_02074138();
    func_0207415c();
    func_02074180();
    func_02074194();
    func_020741a8();
    if (a1 != 0) {
        func_020741d0();
        func_020741e4();
        func_020741f8();
        func_02074220();
    }
    GX_SetBankForLCDC(1);
    MIi_CpuClearFast(0, (void *) HW_LCDC_VRAM_A, 0xa4000);
    func_020743e8();
    GX_SetBankForLCDC(2);
    MIi_CpuClearFast(0, (void *) HW_LCDC_VRAM_A, 0xa4000);
    func_020743e8();
    GX_SetBankForLCDC(8);
    MIi_CpuClearFast(0, (void *) HW_LCDC_VRAM_A, 0xa4000);
    func_020743e8();
    GX_SetBankForLCDC(0x10);
    MIi_CpuClearFast(0, (void *) HW_LCDC_VRAM_A, 0xa4000);
    func_020743e8();
    GX_SetBankForLCDC(0x20);
    MIi_CpuClearFast(0, (void *) HW_LCDC_VRAM_A, 0xa4000);
    func_020743e8();
    GX_SetBankForLCDC(0x40);
    MIi_CpuClearFast(0, (void *) HW_LCDC_VRAM_A, 0xa4000);
    func_020743e8();
    if (a1 != 0) {
        GX_SetBankForLCDC(0x80);
        MIi_CpuClearFast(0, (void *) HW_LCDC_VRAM_A, 0xa4000);
        func_020743e8();
        GX_SetBankForLCDC(0x100);
        MIi_CpuClearFast(0, (void *) HW_LCDC_VRAM_A, 0xa4000);
        func_020743e8();
        MIi_CpuClearFast(0xc0, (void *) HW_OAM, 0x400);
        MIi_CpuClearFast(0, (void *) HW_BG_PLTT, 0x400);
    }
    if (a1 != 0) {
        reg_G2S_DB_WIN0H = 0;
        reg_G2S_DB_WIN0V = 0xc0;
        reg_G2S_DB_WIN1H = 0;
        reg_G2S_DB_WIN1V = 0xc0;
        v1 = (s32 *) 0x4001000;
        v2 = *v1;
        *v1 = v2 & ~0xe000;
    }
    reg_G2_WIN0H = 0;
    reg_G2_WIN0V = 0xc0;
    reg_G2_WIN1H = 0;
    reg_G2_WIN1V = 0xc0;
    v3 = reg_GX_DISPCNT & ~0xe000;
    reg_GX_DISPCNT = v3;
    v4 = a1 != 0 ? 2 : 1;
    v5 = 0;
    if (v4 <= 0) {
        return;
    }
    do {
        for (v6 = 0; v6 < 4; v6++) {
            func_020097c4((v5 << 2) | v6, 0, 0);
        }
        v5++;
    } while (v5 < v4);
}

void func_02009db0(s32 *a0) {
    GX_DispOn();
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT | 0x10000;
}

void func_02009dd0(s32 *a0, s32 a1) {
    func_0200c54c((struct Unk0200c54cZ *) &data_020ab014, a1);
}

void func_02009de4(s32 *a0, s32 a1) {
    func_0200c8b0((struct Unk0200c8b0Z *) &data_020ab234, a1);
}

UnkStruct_02009df8::~UnkStruct_02009df8() {}

Unk02009dfc::Unk02009dfc() {
    func_02009e14(this);
}

Unk02009dfc::~Unk02009dfc() {}

void func_02009e14(struct Unk02009dfc *a0) {
    a0->mUnk_00 = 0xff;
    a0->mUnk_01 = 0xff;
    a0->mUnk_02 = 0xff;
    a0->mUnk_03 = 0x10;
    a0->mUnk_04 = 0x10;
}

void func_02009e34(struct Unk02009e34 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 2;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
}

void func_02009e60(u8 *a0) {}

void func_02009e64(struct Unk02009e34 *a0, s32 a1) {
    a0->mUnk_00 = a1;
}

s32 (*data_020a2144[4])(...) = {(s32(*)(...)) GX_LoadBGPltt, (s32(*)(...)) GXS_LoadBGPltt, (s32(*)(...)) func_020097f8,
                                (s32(*)(...)) func_020097e4};

s32 (*data_020a2154[6])(...) = {(s32(*)(...)) GX_LoadOBJPltt, (s32(*)(...)) GXS_LoadOBJPltt,
                                (s32(*)(...)) func_02009820,  (s32(*)(...)) func_0200980c,
                                (s32(*)(...)) func_0200967c,  (s32(*)(...)) func_02009674};

s32 (*data_020a216c[2])(...) = {(s32(*)(...)) GX_LoadOBJ, (s32(*)(...)) GXS_LoadOBJ};

s32 (*data_020a2174[2])(...) = {(s32(*)(...)) GX_LoadOAM, (s32(*)(...)) GXS_LoadOAM};

s32 (*data_020a217c[16])(...) = {
    (s32(*)(...)) func_02075aa8,     (s32(*)(...)) func_02075b68,     (s32(*)(...)) func_02075c28,
    (s32(*)(...)) func_02075ce8,     (s32(*)(...)) func_02075b08,     (s32(*)(...)) func_02075bc8,
    (s32(*)(...)) func_02075c88,     (s32(*)(...)) func_02075d48,     (s32(*)(...)) G2_GetBG0CharPtr,
    (s32(*)(...)) G2_GetBG1CharPtr,  (s32(*)(...)) G2_GetBG2CharPtr,  (s32(*)(...)) G2_GetBG3CharPtr,
    (s32(*)(...)) G2S_GetBG0CharPtr, (s32(*)(...)) G2S_GetBG1CharPtr, (s32(*)(...)) G2S_GetBG2CharPtr,
    (s32(*)(...)) G2S_GetBG3CharPtr};

s32 (*data_020a21bc[8])(...) = {(s32(*)(...)) func_020757a8, (s32(*)(...)) func_02075868, (s32(*)(...)) func_02075928,
                                (s32(*)(...)) func_020759e8, (s32(*)(...)) func_02075808, (s32(*)(...)) func_020758c8,
                                (s32(*)(...)) func_02075988, (s32(*)(...)) func_02075a48};

s32 (*data_020a21dc[24])(...) = {
    (s32(*)(...)) func_0200979c,        (s32(*)(...)) func_02009774,    (s32(*)(...)) func_0200974c,
    (s32(*)(...)) func_02009724,        (s32(*)(...)) func_020096fc,    (s32(*)(...)) WriteSubBg1Offset,
    (s32(*)(...)) func_020096ac,        (s32(*)(...)) func_02009684,    (s32(*)(...)) G2_GetBG0ScrPtr,
    (s32(*)(...)) G2_GetBG1ScrPtr,      (s32(*)(...)) G2_GetBG2ScrPtr,  (s32(*)(...)) G2_GetBG3ScrPtr,
    (s32(*)(...)) G2S_GetBG0ScrPtr,     (s32(*)(...)) G2S_GetBG1ScrPtr, (s32(*)(...)) G2S_GetBG2ScrPtr,
    (s32(*)(...)) G2S_GetBG3ScrPtr,     (s32(*)(...)) func_02009648,    (s32(*)(...)) func_0200961c,
    (s32(*)(...)) func_020095f0,        (s32(*)(...)) func_020095c4,    (s32(*)(...)) WriteSubBg0CntMosaic,
    (s32(*)(...)) WriteSubBg1CntMosaic, (s32(*)(...)) func_02009540,    (s32(*)(...)) func_02009514};
