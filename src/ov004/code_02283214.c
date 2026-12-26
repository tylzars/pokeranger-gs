#include "ov004/code_02283214.h"
#include "code_020757a8.h"
#include "code_0207f908.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227db34.h"
#include "processor_interrupt_flags_and_halt.h"
#include "registers.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022969a4.h"
#include "code_020790cc.h"
#include "code_02076f0c.h"
#include "ov004/code_022983fc.h"
#include "code_02274288.h"
#include "ov004/code_022971ac.h"
#include "types.h"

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
    LoadFileToVram("char/jb5Info.nsc.l", (void *) func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

typedef struct Unkov004_022832fcZ {
    /* 00 */ s32 mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
} Unkov004_022832fcZ;

typedef struct Unkov004_022832fcX {
    /* 00 */ u64 mUnk_00;
    /* 08 */ s32 pad_08[3];
} Unkov004_022832fcX;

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
    u64 time;

    v1 = (Unkov004_02296dfc *) func_ov004_02296bfc(0, 0);
    OS_GetMacAddress(mac);
    func_02076f0c(sp1a, 0x14, (u8 *) "%02X-%02X-%02X-%02X-%02X-%02X", mac[0], mac[1], mac[2], mac[3], mac[4], mac[5]);
    func_ov004_022983fc((u16 *) sp2e, (u8 *) sp1a, 0x14);
    func_ov004_0229701c(v1, 8, 0x40, 0xf0, 0x1c, 2, 0x480, (void *) sp2e);
    DWCi_BM_GetWiFiInfo((DWCWiFiInfo *) &sp68);
    time = sp68.mUnk_00;
    if (time != 0) {
        s32 v6;
        sp58.mUnk_0c = time % 10 * 1000;
        time /= 10;
        for (v6 = 0; v6 < 3; v6++) {
            sp58.mUnk_00[2 - v6] = time % 10000;
            time /= 10000;
        }
        func_02076f0c(sp1a, 0x14, (u8 *) "%04d-%04d-%04d-%04d", sp58.mUnk_00[0], sp58.mUnk_04, sp58.mUnk_08,
                      sp58.mUnk_0c);
        func_ov004_022983fc((u16 *) sp2e, (u8 *) sp1a, 0x14);
    } else {
        func_02076f0c(sp1a, 0x14, (u8 *) "-------------------", 0);
        func_ov004_022983fc((u16 *) sp2e, (u8 *) sp1a, 0x14);
    }
    func_ov004_0229701c(v1, 8, 0x78, 0xf0, 0x1c, 2, 0x480, (void *) sp2e);
    func_ov004_02297188((Unkov004_02296dfc *) v1);
}

void func_ov004_02283500(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(UpdateJb5InfoFadeIn);
}

u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_0227dc24(u32 variant);
void func_ov004_02283590(void);

void UpdateJb5InfoFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if ((fadeSlotBusy == 0) && (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(0), fadeSlotBusy == 0)) {
        func_ov004_0227dc24(2);
        func_ov004_02281b5c(func_ov004_02283590);
    }
}

void func_ov004_02283590(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_022835b8));
}

void func_ov004_022835b8(void) {
    func_ov004_022835ec(UpdateJb5InfoInput());
    UpdateJb5InfoResult();
}

void func_ov004_0227d4dc(s32 result);
BOOL AreKeysPressed(u32 keys);

s32 UpdateJb5InfoInput(void) {
    int allKeysPressed;
    allKeysPressed = AreKeysPressed(2);
    if (allKeysPressed != 0) {
        func_ov004_0227d4dc(0);
    }
}

s32 func_ov004_022835ec(s32 a0) {
    return a0;
}

int func_ov004_0227d4c8(void);
void StartSoundSeq(u32 index);
void func_ov004_02283618(void);

void UpdateJb5InfoResult(void) {
    int buttonResult;
    buttonResult = func_ov004_0227d4c8();
    if (buttonResult == 0) {
        StartSoundSeq(7);
        func_ov004_02281b5c(func_ov004_02283618);
    }
}

void func_ov004_02283618(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_02283638));
}

void func_ov004_02283638(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    func_ov004_0227d498();
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) UpdateJb5InfoRelease));
}

void ClearDispcntBits(int screen, u32 bits);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_02281b6c(u32 first, u32 second);
BOOL func_ov004_0227d510(void);
BOOL HideSubScreenMessage(void);
void func_ov004_022836f8(void);
void func_ov004_02296e60(u32 index);

void UpdateJb5InfoRelease(void) {
    int queryResult;
    queryResult = IsBlendBrightnessFadeSlotBusy(1);
    if (((queryResult == 0) && (queryResult = IsBlendBrightnessFadeSlotBusy(0), queryResult == 0)) &&
        (queryResult = func_ov004_0227d510(), queryResult != 0)) {
        func_ov004_02296e60(0);
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
        ClearDispcntBits(0, 0x15);
        func_ov004_02281b6c(0, 1);
        func_ov004_02281b5c(func_ov004_022836f8);
    }
}
