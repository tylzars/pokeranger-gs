#include "ov004/code_02285530.h"
#include "ov004/code_0227e120.h"
#include "code_020757a8.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_0227ff70.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_02297854.h"
#include "ov004/code_02298698.h"
#include "ov004/hl_scr.h"
#include "ov004/sound_data.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_0229254c.h"

s32 func_ov004_02285530(void) {
    return (*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf != 0;
}

void func_ov004_02285550(void) {
    gValueRecordsShowNext.mUnk_02 = 0;
    func_ov004_022855b0();
    LoadHlSetScr();
    func_ov004_0227da28(0x36, -1, 0);
    func_ov004_0227dbd4(2);
    func_ov004_0227dc5c(0x22);
    func_ov004_0227d1c8(0);
    func_ov004_022814c4();
    StartSoundSeq(0xb);
    func_ov004_02281b5c(func_ov004_02285658);
}

s32 func_ov004_022855b0(void) {
    s32 v1;

    LoadFileToVram("char/jbBgStep3.ncg.l", func_02075c28);
    LoadFileToVram("char/ybBgStep3.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/xb4Multi.nsc.l", func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    v1 = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2_BG2CNT = v1;
    return v1;
}

void func_ov004_02285658(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(func_ov004_022856ac);
}

void func_ov004_022856ac(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227dc24(1);
    func_ov004_02281b5c(func_ov004_022856e8);
}

void func_ov004_022856e8(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    gValueRecordsShowNext.mUnk_04 = func_ov004_022988b4(1, UpdateValueRecordsDuringRequest, NULL, 0x78);
    func_ov004_02281b5c(func_ov004_02285730);
}

void func_ov004_02285730(void) {
    func_ov004_02285804();
    func_ov004_0228583c();
    func_ov004_02285840();
    switch (func_ov004_02281624()) {
        case 0:
            return;
        case 1:
            if (gValueRecordsShowNext.mUnk_04 == 0) {
                return;
            }
            gValueRecordsShowNext.mUnk_00 = 1;
            func_ov004_0229897c(1, gValueRecordsShowNext.mUnk_04);
            gValueRecordsShowNext.mUnk_04 = 0;
            func_ov004_02281b5c(func_ov004_02285a70);
            break;
        case 2:
            if (gValueRecordsShowNext.mUnk_04 == 0) {
                return;
            }
            StopSoundSeq();
            func_ov004_022921c8(0xc, 1, 1, -1, 0);
            StartSoundSeq(9);
            func_ov004_0227d554();
            func_ov004_0229897c(1, gValueRecordsShowNext.mUnk_04);
            gValueRecordsShowNext.mUnk_04 = 0;
            func_ov004_02281b5c(func_ov004_02285a24);
            break;
    }
}

void func_ov004_02285804(void) {
    if (AreKeysPressed(2) != 0) {
        func_ov004_0227d4dc(0);
        return;
    }
    if (func_ov004_02285530() == 0) {
        return;
    }
    func_ov004_0227d4dc(0);
}

void func_ov004_0228583c(void) {}

void func_ov004_02285840(void) {
    TaskEntry *v1;

    if (func_ov004_0227d4c8() != 0) {
        return;
    }
    v1 = gValueRecordsShowNext.mUnk_04;
    if (v1 == 0) {
        return;
    }
    func_ov004_0229895c(1, v1);
    gValueRecordsShowNext.mUnk_04 = 0;
    func_ov004_0227d554();
    func_ov004_02281b5c(StartValueRecordsCloseWithoutNext);
}

void StartValueRecordsClose(void) {
    func_ov004_0227d554();
    if (gValueRecordsShowNext.mUnk_04 != 0) {
        func_ov004_0229897c(1, gValueRecordsShowNext.mUnk_04);
    }
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(func_ov004_022858c8);
}

void func_ov004_022858c8(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    func_ov004_0227d498();
    if (gValueRecordsShowNext.mUnk_00 == 0) {
        StartBlendBrightnessFade(3, 1, 1, 8);
    }
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    func_ov004_02281b5c(UpdateValueRecordsRelease);
}

struct Unkov004_022f1a0c gValueRecordsShowNext;

void func_ov004_02297740(void);
void func_ov004_02285840(void);
void func_ov004_02285804(void);
void func_ov004_02298804(int listIndex);
void ReleaseAnimatedIcon(void);
void ReleaseValueRecordsRequest(int succeeded);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void ClearDispcntBits(int screen, u32 bits);
void func_ov004_02285aec(void);
void func_ov004_0228d8e4(void);
void func_ov004_02281b6c(u32 first, u32 second);
BOOL func_ov004_0227d510(void);
BOOL HideSubScreenMessage(void);
void func_ov004_02296e60(u32 index);

void UpdateValueRecordsRelease(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(0);
    if ((checkResult == 0) &&
        (((gValueRecordsShowNext.mUnk_00 != 0 || (checkResult = IsBlendBrightnessFadeSlotBusy(1), checkResult == 0)) &&
          (checkResult = func_ov004_0227d510(), checkResult != 0)))) {
        ReleaseValueRecordsRequest((gValueRecordsShowNext.mUnk_00 != 0));
        ReleaseAnimatedIcon();
        func_ov004_02296e60(0);
        if (gValueRecordsShowNext.mUnk_00 == 0) {
            HideSubScreenMessage();
            ClearDispcntBits(1, 1);
        }
        ClearDispcntBits(0, 0x15);
        if (gValueRecordsShowNext.mUnk_00 == 0) {
            func_ov004_02281b6c(2, 1);
            func_ov004_02281b5c(func_ov004_0228d8e4);
            return;
        }
        func_ov004_02281b6c(0, 0);
        func_ov004_02281b5c(func_ov004_02285aec);
    }
}

void UpdateValueRecordsDuringRequest(TaskEntry *task, void *arg) {
    func_ov004_02297740();
    func_ov004_02298804(0);
    func_ov004_02285804();
    func_ov004_02285840();
}

void func_ov004_02285a24(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_02285a50));
}

void func_ov004_02285a50(void) {
    if (func_ov004_0229254c() != 0) {
        return;
    }
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) StartValueRecordsClose));
}

void func_ov004_02285a70(void) {
    func_ov004_02285804();
    func_ov004_0228583c();
    func_ov004_02285840();
    if (++gValueRecordsShowNext.mUnk_02 < 0x438u) {
        return;
    }
    StopSoundSeq();
    func_ov004_02281b5c(StartValueRecordsClose);
}

void StopSoundSeq(void);
void StartSoundSeq(u32 index);
void StartValueRecordsClose(void);

void StartValueRecordsCloseWithoutNext(void) {
    StopSoundSeq();
    StartSoundSeq(7);
    gValueRecordsShowNext.mUnk_00 = 0;
    func_ov004_02281b5c(StartValueRecordsClose);
}
