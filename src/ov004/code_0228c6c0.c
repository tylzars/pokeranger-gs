#include "ov004/code_0228c6c0.h"
#include "code_020757a8.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0228fe1c.h"
#include "ov004/code_0228f758.h"
#include "ov004/code_02291ae4.h"
#include "ov004/hl_scr.h"
#include "ov004/sound_data.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"
#include "ov004/code_0228cba4.h"
#include "ov004/ap_store.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_0229254c.h"
#include "ov004/code_022959c0.h"
#include "ov004/code_02295e38.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02297538.h"

void func_ov004_0228c6c0(void) {
    gApScanKind.mUnk_02 = 0;
    gApScanKind.mUnk_00 = 0;
    func_ov004_0228c728();
    func_ov004_0227da28(0x33, -1, 0);
    LoadHlSetScr();
    func_ov004_0227dbd4(2);
    func_ov004_0227dc5c(0x33);
    func_ov004_0227d1c8(0);
    CreateApScan();
    func_ov004_0228fe84();
    StartSoundSeq(0xa);
    func_ov004_02281b5c(func_ov004_0228c7d0);
}

void func_ov004_0228c728(void) {
    LoadFileToVram("char/jbBgStep3.ncg.l", func_02075c28);
    LoadFileToVram("char/ybBgStep3.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/xb4Multi.nsc.l", func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_0228c7d0(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(func_ov004_0228c824);
}

void func_ov004_0228c824(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227dc24(1);
    func_ov004_02281b5c(func_ov004_0228c860);
}

void func_ov004_0228c860(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_0228c888);
}

void func_ov004_0228c888(void) {
    UpdateApScanInput();
    func_ov004_0228c9ec();
    func_ov004_0228c9f0();
    func_ov004_0228c8a0();
}

void func_ov004_0228c8a0(void) {
    s32 v1;
    s32 v2;
    ApScanEntry *b4;

    gApScanKind.mUnk_02 = gApScanKind.mUnk_02 + 1;
    if (gApScanKind.mUnk_02 < 0x12c) {
        return;
    }
    StopSoundSeq();
    v1 = func_ov004_02290020(&b4);
    if (v1 == 0) {
        gApScanKind.mUnk_00 = 2;
        func_ov004_022921c8(0xf, 1, 1, -1, 0);
        StartSoundSeq(0x12);
        func_ov004_0227d554();
        func_ov004_02281b5c(func_ov004_0228cb58);
        return;
    }
    for (v2 = 0; v2 < v1; v2++) {
        if (b4[v2].mCapaLevel != 2) {
            break;
        }
    }
    if (v2 == v1) {
        gApScanKind.mUnk_00 = 3;
        func_ov004_022921c8(0xe, 1, 1, -1, 0);
        StartSoundSeq(0x12);
        func_ov004_0227d554();
        func_ov004_02281b5c(func_ov004_0228cb58);
        return;
    }
    gApScanKind.mUnk_00 = 1;
    StartSoundSeq(0xf);
    func_ov004_02281b5c(func_ov004_0228ca1c);
}

struct Unkov004_022f1a48 gApScanKind;

void StopSoundSeq(void);
void func_ov004_0227d4dc(s32 result);
BOOL AreKeysPressed(u32 keys);

void UpdateApScanInput(void) {
    int keysPressed;
    keysPressed = AreKeysPressed(2);
    if (keysPressed != 0) {
        StopSoundSeq();
        func_ov004_0227d4dc(0);
    }
}

void func_ov004_0228c9ec(void) {}

void func_ov004_0228c9f0(void) {
    s32 v1;

    v1 = func_ov004_0227d4c8();
    if (v1) {
        return;
    }
    StopSoundSeq();
    StartSoundSeq(7);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228ca1c));
}

void func_ov004_0228ca1c(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_0228ca3c));
}

void func_ov004_0228ca3c(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    func_ov004_0227d498();
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) UpdateApScanRelease));
}

BOOL func_ov004_0228ff84(void);
ApWorkCopy *GetApWorkCopy(void);
void func_ov004_02296e60(u32 index);
void ReleaseAnimatedIcon(void);
void ClearDispcntBits(int screen, u32 bits);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_0228d8e4(void);
void func_ov004_02281b6c(u32 first, u32 second);
void ReleaseApScan(void);
BOOL HideSubScreenMessage(void);
void func_ov004_02285ce0(void);
void func_ov004_02281ba8(u32 third, u32 fourth);
BOOL func_ov004_0227d510(void);
void CopyApEntryToWorkCopy(s32 entryIndex);

void UpdateApScanRelease(void) {
    int result;
    result = IsBlendBrightnessFadeSlotBusy(1);
    if (((result == 0) && (result = IsBlendBrightnessFadeSlotBusy(0), result == 0)) &&
        (result = func_ov004_0227d510(), result != 0)) {
        do {
            result = func_ov004_0228ff84();
        } while (result == 0);
        ReleaseAnimatedIcon();
        func_ov004_02296e60(0);
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
        ClearDispcntBits(0, 0x15);
        if (gApScanKind.mUnk_00 != 1) {
            ReleaseApScan();
            CopyApEntryToWorkCopy(GetApWorkCopy()->mEntryIndex);
            func_ov004_02281b6c(2, 1);
            func_ov004_02281b5c(func_ov004_0228d8e4);
            return;
        }
        func_ov004_02281b6c(0, 1);
        func_ov004_02281ba8(0, 0);
        func_ov004_02281b5c(func_ov004_02285ce0);
    }
}

void func_ov004_0228cb58(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    func_ov004_02281b5c(func_ov004_0228cb84);
}

void func_ov004_0228cb84(void) {
    if (func_ov004_0229254c() != 0) {
        return;
    }
    func_ov004_02281b5c(func_ov004_0228ca1c);
}
