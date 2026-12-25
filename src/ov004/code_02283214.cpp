#include "ov004/code_02283214.h"
#include "code_020757a8.h"
#include "code_0207feb0.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/menu_pair_loading.h"
#include "processor_interrupt_flags_and_halt.h"
#include "registers.h"
#include "ov004/hl_scr.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022969a4.h"
#include "code_020790cc.h"
#include "code_02076f0c.h"
#include "ov004/code_022983fc.h"
#include "code_02274288.h"
#include "ov004/code_02296714.h"
#include "ov004/code_022971ac.h"
#include "ov004/jb5_info.h"

char data_ov004_022b1fe4[20] = "char/jb5Info.nsc.l";
u8 data_ov004_022b1ff8[32] = "%02X-%02X-%02X-%02X-%02X-%02X";
u8 data_ov004_022b2018[20] = "%04d-%04d-%04d-%04d";
u8 data_ov004_022b202c[20] = "-------------------";

void func_ov004_02283214(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    OS_SpinWait(0x1000000);
    PM_ForceToPowerOff();
}

s32 func_ov004_022832fc(...);
s32 func_ov004_02283500(...);

void func_ov004_02283248(void) {
    func_ov004_0228327c();
    LoadHlScr(0x11);
    func_ov004_0227da28(0x3a, -1, 0);
    func_ov004_022832fc();
    ((s32(*)(...)) func_ov004_02281b5c)(func_ov004_02283500);
}

void func_ov004_0228327c(void) {
    LoadFileToVram(data_ov004_022b1fe4, (void *) func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

struct Unkov004_02296dfc_3 {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov004_022970dc *mUnk_14;
    /* 18 */ struct Unkov004_02296dfc_3 *mUnk_18;
    /* 1c */ struct Unkov004_02296bfc *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
};

struct Unkov004_022832fcZ {
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov004_022832fcY {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
};

struct Unkov004_022832fcX {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[3];
};

extern u8 data_ov004_022b1ff8[];
extern u8 data_ov004_022b2018[];
extern u8 data_ov004_022b202c[];
s32 _ull_mod(...);
s64 _ll_udiv(...);

// non-matching: frame, regs, order: 24 words differ (first +0x28)
void func_ov004_022832fc(void) {
    struct Unkov004_02296dfc_3 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s64 v5;
    s32 v7;
    s32 v6;
    s32 v8;
    s64 v10;
    struct Unkov004_022832fcY sp14;
    u8 sp1a[20];
    struct Unkov004_022832fcZ sp58;
    u8 sp2e[42];
    struct Unkov004_022832fcX sp68;

    v1 = ((struct Unkov004_02296dfc_3 * (*) (...)) func_ov004_02296bfc)(0, 0);
    ((s32(*)(...)) OS_GetMacAddress)(&sp14);
    ((s32(*)(...)) func_02076f0c)(sp1a, 0x14, data_ov004_022b1ff8, sp14.mUnk_00, sp14.mUnk_01, sp14.mUnk_02,
                                  sp14.mUnk_03, *(u8 *) ((u8 *) &sp14 + 4), *(u8 *) ((u8 *) &sp14 + 5));
    ((s32(*)(...)) func_ov004_022983fc)(sp2e, sp1a, 0x14);
    ((s32(*)(...)) func_ov004_0229701c)(v1, 8, 0x40, 0xf0, 0x1c, 2, 0x480, sp2e);
    ((s32(*)(...)) DWCi_BM_GetWiFiInfo)(&sp68);
    v2 = sp68.mUnk_04;
    v3 = sp68.mUnk_00;
    if (v2 != 0 || v3 != 0) {
        v4 = _ull_mod(v3, v2, 0xa, 0);
        sp58.mUnk_0c = v4 * 0x3e8;
        v5 = _ll_udiv(v3, v2, 0xa, 0);
        v6 = 0;
        v7 = (s32) v5;
        v8 = (s32) (v5 >> 32);
        for (; v6 < 3; v6++) {
            (&sp58)->mUnk_00[2 - v6] = _ull_mod(v7, v8, 0x2710, 0);
            v10 = _ll_udiv(v7, v8, 0x2710, 0);
            v7 = (s32) v10;
            v8 = (s32) (v10 >> 32);
        }
        ((s32(*)(...)) func_02076f0c)(sp1a, 0x14, data_ov004_022b2018, sp58.mUnk_00[0], sp58.mUnk_04, sp58.mUnk_08,
                                      sp58.mUnk_0c);
        ((s32(*)(...)) func_ov004_022983fc)(sp2e, sp1a, 0x14);
    } else {
        ((s32(*)(...)) func_02076f0c)(sp1a, 0x14, data_ov004_022b202c, 0);
        ((s32(*)(...)) func_ov004_022983fc)(sp2e, sp1a, 0x14);
    }
    ((s32(*)(...)) func_ov004_0229701c)(v1, 8, 0x78, 0xf0, 0x1c, 2, 0x480, sp2e);
    ((s32(*)(...)) func_ov004_02297188)(v1);
}

void func_ov004_02283500(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(UpdateJb5InfoFadeIn);
}
