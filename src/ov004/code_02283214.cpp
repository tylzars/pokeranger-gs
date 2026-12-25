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

void func_ov004_02283248(void) {
    func_ov004_0228327c();
    LoadHlScr(0x11);
    func_ov004_0227da28(0x3a, -1, 0);
    func_ov004_022832fc();
    func_ov004_02281b5c(func_ov004_02283500);
}

void func_ov004_0228327c(void) {
    LoadFileToVram(data_ov004_022b1fe4, (void *) func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

struct Unkov004_022832fcZ {
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov004_022832fcX {
    /* 00 */ u64 mUnk_00;
    /* 08 */ s32 pad_08[3];
};

extern u8 data_ov004_022b1ff8[];
extern u8 data_ov004_022b2018[];
extern u8 data_ov004_022b202c[];

void func_ov004_022832fc(void) {
    Unkov004_02296dfc *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s64 v5;
    s32 v7;
    s32 v8;
    s64 v10;
    u8 mac[6];
    struct Unkov004_022832fcX sp68;
    struct Unkov004_022832fcZ sp58;
    u8 sp2e[42];
    u8 sp1a[20];

    v1 = (Unkov004_02296dfc *) func_ov004_02296bfc(0, 0);
    OS_GetMacAddress(mac);
    func_02076f0c(sp1a, 0x14, data_ov004_022b1ff8, mac[0], mac[1], mac[2], mac[3], mac[4], mac[5]);
    func_ov004_022983fc((u16 *) sp2e, (u8 *) sp1a, 0x14);
    func_ov004_0229701c(v1, 8, 0x40, 0xf0, 0x1c, 2, 0x480, (void *) sp2e);
    DWCi_BM_GetWiFiInfo((DWCWiFiInfo *) &sp68);
    u64 time = sp68.mUnk_00;
    if (time != 0) {
        sp58.mUnk_0c = time % 10 * 1000;
        time /= 10;
        for (s32 v6 = 0; v6 < 3; v6++) {
            sp58.mUnk_00[2 - v6] = time % 10000;
            time /= 10000;
        }
        func_02076f0c(sp1a, 0x14, data_ov004_022b2018, sp58.mUnk_00[0], sp58.mUnk_04, sp58.mUnk_08, sp58.mUnk_0c);
        func_ov004_022983fc((u16 *) sp2e, (u8 *) sp1a, 0x14);
    } else {
        func_02076f0c(sp1a, 0x14, data_ov004_022b202c, 0);
        func_ov004_022983fc((u16 *) sp2e, (u8 *) sp1a, 0x14);
    }
    func_ov004_0229701c(v1, 8, 0x78, 0xf0, 0x1c, 2, 0x480, (void *) sp2e);
    func_ov004_02297188((struct Unkov004_02296dfc_4 *) v1);
}

void func_ov004_02283500(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(UpdateJb5InfoFadeIn);
}
