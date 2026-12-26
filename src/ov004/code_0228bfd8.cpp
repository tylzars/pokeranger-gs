#include "ov004/code_0228bbd4.h"
#include "code_020757a8.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0228b7bc.h"
#include "ov004/code_0228e75c.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_022921c8.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_0228c22c.h"
#include "ov004/exchange_status_record.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/sound_data.h"
#include "ov004/code_0227da14.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"

u8 gExchangeResultFrames;

void UpdateExchangeKeyMessageResult(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    SetUpdateFunction(UpdateExchangeKeyMessageClose);
}

void UpdateExchangeKeyMessageClose(void) {
    if (IsMessageBoxOpen() != 0) {
        return;
    }
    SetUpdateFunction(StartExchangeKeyClose);
}

void SetupExchangeResult(void) {
    gExchangeResultFrames = 0;
    LoadExchangeResultFileAndSetBgCnt();
    LoadHlSetScr();
    PrintMessage(0x26);
    StartSoundSeq(0x10);
    SetUpdateFunction(StartExchangeResultFadeIn);
}

s32 LoadExchangeResultFileAndSetBgCnt(void) {
    s32 v1;

    LoadFileToVram("char/xb4Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    v1 = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2_BG2CNT = v1;
    return v1;
}

void StartExchangeResultFadeIn(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    SetUpdateFunction(UpdateExchangeResultFadeIn);
}

void UpdateExchangeResultFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    SetUpdateFunction(UpdateExchangeResult);
}

void UpdateExchangeResult(void) {
    UpdateExchangeResultFrames();
    UpdateExchangeResultNop();
}

void UpdateExchangeResultNop(void) {}

void StartExchangeResultFadeOut(void) {
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    SetUpdateFunction(UpdateExchangeResultRelease);
}

void UpdateExchangeResultRelease(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    ReleaseBgTextCanvasOfScreen(0);
    HideSubScreenMessage();
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x15);
    SetPrimaryMenuPair(0, 0);
    SetSecondaryMenuPair(0, 1);
    SetUpdateFunction(SetupConnectMessage);
}

void UpdateExchangeResultFrames(void) {
    s32 v1;

    v1 = gExchangeResultFrames + 1;
    gExchangeResultFrames = v1;
    if ((u32) (v1 & 0xff) < 0x78) {
        return;
    }
    SetUpdateFunction(StartExchangeResultFadeOut);
}
