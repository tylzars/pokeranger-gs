#include "code_02076f0c.h"
#include "ov004/code_022983fc.h"
#include "ov004/jb4_error.h"
#include "ov004/ap_screen.h"
#include "ov004/application.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/dispcnt_window.h"
#include "ov004/jb3_list.h"
#include "ov004/main_menu.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/slide_buttons.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "code_020757a8.h"
#include "gx_inlines.h"

s32 gJb4ErrorCode;

void SetupJb4Error(void) {
    LoadJb4ErrorFileAndSetBgCnt();
    PrintJb4Error();
    SetUpdateFunction(StartJb4ErrorFadeIn);
}

const u8 gEditAddrCharX[4][3] = {{0x31, 0x3d, 0x49}, {0x5a, 0x66, 0x72}, {0x83, 0x8f, 0x9b}, {0xac, 0xb8, 0xc4}};
const struct ObjectPosition gJb4ErrorCodePositions[7] = {{0x62, 0x22}, {0x62, 0x22}, {0x3d, 0x22}, {0x65, 0x22},
                                                         {0x6c, 0x22}, {0x34, 0x22}, {0x4e, 0x22}};
const Jb4ErrorLayout gJb4ErrorFontIndices = {{0, 1, 1, 1, 1, 1}, {0}, {0xd, 0x3c, 0xe6, 0x5e}};

void LoadJb4ErrorFileAndSetBgCnt(void) {
    LoadFileToVram("char/jb4Error.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void PrintJb4Error(void) {
    s32 errorCode;
    s32 messageIndex;
    struct BgTextCanvas *textCanvas;
    void *messageEntry;
    s32 textY;
    s32 textX;
    s32 secondaryPairSecond;
    u16 codeText[8];
    char narrowText[8];

    GetSecondaryMenuPair(NULL, &secondaryPairSecond);
    errorCode = gJb4ErrorCode;
    messageIndex = errorCode >= -20099   ? 0
                   : errorCode >= -20100 ? 2
                   : errorCode >= -20101 ? 0x13
                   : errorCode >= -20107 ? 2
                   : errorCode >= -20108 ? 0x12
                   : errorCode >= -20109 ? 2
                   : errorCode >= -20110 ? 3
                   : errorCode >= -20999 ? 2
                   : errorCode >= -22999 ? 0
                   : errorCode >= -23999 ? 0x13
                   : errorCode >= -49999 ? 0
                   : errorCode >= -50002 ? 7
                   : errorCode >= -50003 ? 5
                   : errorCode >= -50098 ? 0
                   : errorCode >= -50099 ? secondaryPairSecond == 2 ? 5 : 7
                   : errorCode >= -51098 ? 0
                   : errorCode >= -51099 ? secondaryPairSecond == 2 ? 5 : 8
                   : errorCode >= -51102 ? 9
                   : errorCode >= -51103 ? 5
                   : errorCode >= -51199 ? 0
                   : errorCode >= -51299 ? 0x14
                   : errorCode >= -51302 ? 0x15
                   : errorCode >= -51303 ? 4
                   : errorCode >= -51999 ? 0
                   : errorCode >= -52002 ? 0xa
                   : errorCode >= -52003 ? 0x16
                   : errorCode >= -52099 ? 0
                   : errorCode >= -52103 ? 0xb
                   : errorCode >= -52199 ? 0
                   : errorCode >= -52203 ? 0xb
                   : errorCode >= -52299 ? 0
                   : errorCode >= -52399 ? 2
                   : errorCode >= -52999 ? 0
                   : errorCode >= -53299 ? 2
                                         : 0;
    textCanvas = InitBgTextCanvas(0, gJb4ErrorFontIndices.mFontIndices[GetLanguageIndex()]);
    messageEntry = GetMessageEntry(gMessages, messageIndex);
    OS_SNPrintf(narrowText, 8, "%d", -gJb4ErrorCode);
    CopyNarrowToWideString(codeText, (u8 *) narrowText, 8);
    textY = gJb4ErrorCodePositions[GetLanguageIndex()].mY;
    textX = gJb4ErrorCodePositions[GetLanguageIndex()].mX;
    DrawCharsCentered(textCanvas, textX, textY, 2, 0xa, codeText, 0);
    if (messageIndex != 0) {
        DrawCanvasTextRect(&textCanvas->mCanvas, 0xd, 0x3c, 0xe6, 0x5e, 2, GetLanguageTextFlags(), messageEntry);
    }
    RequestBgTextCanvasUpload(textCanvas);
}

void StartJb4ErrorFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateJb4ErrorFadeIn);
}

void UpdateJb4ErrorFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if ((fadeSlotBusy == 0) &&
        (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN), fadeSlotBusy == 0)) {
        CreateSlideButtonsForMenuPair(4);
        SetUpdateFunction(UpdateJb4ErrorButtonsIn);
    }
}

void UpdateJb4ErrorButtonsIn(void) {
    if (GetButtonResult() != BUTTON_RESULT_NOT_READY) {
        EnableButtonTouch();
        SetUpdateFunction(UpdateJb4Error);
    }
}

void UpdateJb4Error(void) {
    UpdateJb4ErrorInput();
    UpdateJb4ErrorNop();
    UpdateJb4ErrorResult();
}

void UpdateJb4ErrorInput(void) {
    int keysPressed;
    keysPressed = AreKeysPressed(PAD_KEY_A);
    if (keysPressed != 0) {
        SetButtonResultIfNone(0);
    }
}

void UpdateJb4ErrorNop(void) {}

void UpdateJb4ErrorResult(void) {
    int buttonResult;
    buttonResult = GetButtonResult();
    if (buttonResult == 0) {
        StartSoundSeq(6);
        SetUpdateFunction(StartJb4ErrorClose);
    }
}

void StartJb4ErrorClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateJb4ErrorFadeOut);
}

void UpdateJb4ErrorFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if (fadeSlotBusy == 0) {
        StartSlideButtonsOut();
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                                 GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
        SetUpdateFunction(UpdateJb4ErrorRelease);
    }
}

void UpdateJb4ErrorRelease(void) {
    int checkResult;
    int secondaryPair[1];
    checkResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if (((checkResult == 0) &&
         (checkResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN), checkResult == 0)) &&
        (checkResult = IsSlideButtonsNotSlidingOut(), checkResult != 0)) {
        ReleaseBgTextCanvasOfScreen(0);
        HideSubScreenMessage();
        ClearDispcntBits(1, GX_PLANEMASK_BG0);
        ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
        GetSecondaryMenuPair(NULL, secondaryPair);
        if (secondaryPair[0] != 0) {
            SetPrimaryMenuPair(2, 1);
            SetUpdateFunction(CreateAp);
            return;
        }
        SetPrimaryMenuPair(2, 0);
        SetSecondaryMenuPair(0, 0);
        SetJb3ListMode(0);
        SetUpdateFunction(CreateJb3List);
    }
}

void SetJb4ErrorCode(u32 errorCode) {
    gJb4ErrorCode = errorCode;
}
