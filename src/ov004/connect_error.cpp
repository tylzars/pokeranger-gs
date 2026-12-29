#include "bounded_string_format.h"
#include "ov004/wide_string.h"
#include "ov004/connect_error.h"
#include "ov004/connection_list.h"
#include "ov004/application.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/dispcnt_window.h"
#include "ov004/setting_list.h"
#include "ov004/main_start_quit.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/slide_buttons.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "background_screen_and_character_loading.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

s32 gConnectErrorCode;

void SetupConnectError(void) {
    LoadConnectErrorFileAndSetBgCnt();
    PrintConnectError();
    SetUpdateFunction(StartConnectErrorFadeIn);
}

const u8 gEditAddrCharX[4][3] = {{0x31, 0x3d, 0x49}, {0x5a, 0x66, 0x72}, {0x83, 0x8f, 0x9b}, {0xac, 0xb8, 0xc4}};
const struct ObjectPosition gConnectErrorCodePositions[7] = {{0x62, 0x22}, {0x62, 0x22}, {0x3d, 0x22}, {0x65, 0x22},
                                                             {0x6c, 0x22}, {0x34, 0x22}, {0x4e, 0x22}};
const ConnectErrorLayout gConnectErrorFontIndices = {{0, 1, 1, 1, 1, 1}, {0}, {0xd, 0x3c, 0xe6, 0x5e}};

void LoadConnectErrorFileAndSetBgCnt(void) {
    LoadFileToVram("char/jb4Error.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void PrintConnectError(void) {
    s32 errorCode;
    s32 messageIndex;
    struct BgTextCanvas *textCanvas;
    void *messageEntry;
    s32 textY;
    s32 textX;
    s32 secondaryPairSecond;
    u16 codeText[8];
    char narrowText[8];

    GetScreenArgs(NULL, &secondaryPairSecond);
    errorCode = gConnectErrorCode;
    messageIndex =
        errorCode >= -20099   ? 0
        : errorCode >= -20100 ? WIFI_MSG_CONNECT_FAILED_CALL
        : errorCode >= -20101 ? WIFI_MSG_HIGH_TRAFFIC
        : errorCode >= -20107 ? WIFI_MSG_CONNECT_FAILED_CALL
        : errorCode >= -20108 ? WIFI_MSG_ID_ERASED_INACTIVE
        : errorCode >= -20109 ? WIFI_MSG_CONNECT_FAILED_CALL
        : errorCode >= -20110 ? WIFI_MSG_WFC_DISCONTINUED
        : errorCode >= -20999 ? WIFI_MSG_CONNECT_FAILED_CALL
        : errorCode >= -22999 ? 0
        : errorCode >= -23999 ? WIFI_MSG_HIGH_TRAFFIC
        : errorCode >= -49999 ? 0
        : errorCode >= -50002 ? WIFI_MSG_NO_AP_IN_RANGE_RETRY
        : errorCode >= -50003 ? WIFI_MSG_USB_NOT_LOCATED
        : errorCode >= -50098 ? 0
        : errorCode >= -50099 ? secondaryPairSecond == 2 ? WIFI_MSG_USB_NOT_LOCATED : WIFI_MSG_NO_AP_IN_RANGE_RETRY
        : errorCode >= -51098 ? 0
        : errorCode >= -51099 ? secondaryPairSecond == 2 ? WIFI_MSG_USB_NOT_LOCATED : WIFI_MSG_NO_COMPATIBLE_AP
        : errorCode >= -51102 ? WIFI_MSG_CHECK_WEP_KEY
        : errorCode >= -51103 ? WIFI_MSG_USB_NOT_LOCATED
        : errorCode >= -51199 ? 0
        : errorCode >= -51299 ? WIFI_MSG_AP_BUSY
        : errorCode >= -51302 ? WIFI_MSG_AP_CONNECT_FAILED
        : errorCode >= -51303 ? WIFI_MSG_USB_CONNECT_FAILED
        : errorCode >= -51999 ? 0
        : errorCode >= -52002 ? WIFI_MSG_NO_IP_ADDRESS
        : errorCode >= -52003 ? WIFI_MSG_USB_NO_IP_ADDRESS
        : errorCode >= -52099 ? 0
        : errorCode >= -52103 ? WIFI_MSG_CONNECT_FAILED_SETTINGS
        : errorCode >= -52199 ? 0
        : errorCode >= -52203 ? WIFI_MSG_CONNECT_FAILED_SETTINGS
        : errorCode >= -52299 ? 0
        : errorCode >= -52399 ? WIFI_MSG_CONNECT_FAILED_CALL
        : errorCode >= -52999 ? 0
        : errorCode >= -53299 ? WIFI_MSG_CONNECT_FAILED_CALL
                              : 0;
    textCanvas = InitBgTextCanvas(0, gConnectErrorFontIndices.mFontIndices[GetLanguageIndex()]);
    messageEntry = GetMessageEntry(gMessages, messageIndex);
    OS_SNPrintf(narrowText, 8, "%d", -gConnectErrorCode);
    CopyNarrowToWideString(codeText, (u8 *) narrowText, 8);
    textY = gConnectErrorCodePositions[GetLanguageIndex()].mY;
    textX = gConnectErrorCodePositions[GetLanguageIndex()].mX;
    DrawCharsCentered(textCanvas, textX, textY, 2, 0xa, codeText, 0);
    if (messageIndex != 0) {
        DrawCanvasTextRect(&textCanvas->mCanvas, 0xd, 0x3c, 0xe6, 0x5e, 2, GetLanguageTextFlags(), messageEntry);
    }
    RequestBgTextCanvasUpload(textCanvas);
}

void StartConnectErrorFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateConnectErrorFadeIn);
}

void UpdateConnectErrorFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if ((fadeSlotBusy == 0) &&
        (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN), fadeSlotBusy == 0)) {
        CreateSlideButtonsForMenuPair(4);
        SetUpdateFunction(UpdateConnectErrorButtonsIn);
    }
}

void UpdateConnectErrorButtonsIn(void) {
    if (GetButtonResult() != BUTTON_RESULT_NOT_READY) {
        EnableButtonTouch();
        SetUpdateFunction(UpdateConnectError);
    }
}

void UpdateConnectError(void) {
    UpdateConnectErrorInput();
    UpdateConnectErrorNop();
    UpdateConnectErrorResult();
}

void UpdateConnectErrorInput(void) {
    int keysPressed;
    keysPressed = AreKeysPressed(PAD_KEY_A);
    if (keysPressed != 0) {
        SetButtonResultIfNone(0);
    }
}

void UpdateConnectErrorNop(void) {}

void UpdateConnectErrorResult(void) {
    int buttonResult;
    buttonResult = GetButtonResult();
    if (buttonResult == 0) {
        StartSoundSeq(SOUND_SEQ_DECIDE);
        SetUpdateFunction(StartConnectErrorClose);
    }
}

void StartConnectErrorClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateConnectErrorFadeOut);
}

void UpdateConnectErrorFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if (fadeSlotBusy == 0) {
        StartSlideButtonsOut();
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                                 GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
        SetUpdateFunction(UpdateConnectErrorRelease);
    }
}

void UpdateConnectErrorRelease(void) {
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
        GetScreenArgs(NULL, secondaryPair);
        if (secondaryPair[0] != 0) {
            SetPrimaryMenuPair(2, 1);
            SetUpdateFunction(CreateAp);
            return;
        }
        SetPrimaryMenuPair(2, 0);
        SetScreenArgs(0, 0);
        SetSettingListMode(0);
        SetUpdateFunction(CreateSettingList);
    }
}

void SetConnectErrorCode(u32 errorCode) {
    gConnectErrorCode = errorCode;
}
