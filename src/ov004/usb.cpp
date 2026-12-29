#include "ov004/usb.h"
#include "ov004/animated_icon.h"
#include "ov004/slide_buttons.h"
#include "ov004/dispcnt_window.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/application.h"
#include "ov004/usb_scan.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/hl_scr.h"
#include "ov004/sound_data.h"
#include "ov004/connection_list.h"
#include "ov004/message_box.h"
#include "ov004/usb_done.h"
#include "ov004/sub_screen_message.h"
#include "ov004/usb_install.h"
#include "ov004/text_canvas.h"
#include "background_screen_and_character_loading.h"
#include "code_02075988.h"
#include "vram_load_2d_graphics.h"
#include "mi_memory.h"
#include "mac_address_getter.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

BOOL UsbPAD_DetectFold(void) {
    return (*(vu16 *) HW_BUTTON_XY_BUF & PAD_DETECT_FOLD_MASK) >> 0xf != 0;
}

void SetupUsb(void) {
    u8 nickNameText[22];
    OSOwnerInfo ownerInfo;

    gUsbExitKind = USB_EXIT_KIND_NONE;
    LoadUsbFilesAndSetBgCnt();
    LoadHlScr(8);
    CreateObjectsForMenuPair(2);
    OS_GetOwnerInfo(&ownerInfo);
    MIi_CpuClear16(0, nickNameText, 0x16);
    MIi_CpuCopy16(ownerInfo.nickName, nickNameText, ownerInfo.nickNameLength << 1);
    PrintMessageAndText(nickNameText, WIFI_MSG_USB_GRANT_PERMISSION);
    CreateAnimatedIcon(0);
    InitUsbScan(UsbEventCallback);
    StartSoundSeq(SOUND_SEQ_WAITING);
    SetUpdateFunction(StartUsbFadeIn);
}

void LoadUsbFilesAndSetBgCnt(void) {
    LoadFileToVram("char/jbBgStep3.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/ybBgStep3.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/jb4Usb.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartUsbFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateUsbFadeIn);
}

u8 gUsbExitKind;

void UpdateUsbFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN);
    if (fadeSlotBusy == 0) {
        CreateSlideButtonsForMenuPair(2);
        SetUpdateFunction(UpdateUsbButtonsIn);
    }
}

void UpdateUsbButtonsIn(void) {
    if (GetButtonResult() == BUTTON_RESULT_NOT_READY) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateUsb);
}

void UpdateUsb(void) {
    UpdateUsbInput();
    UpdateUsbNop();
    UpdateUsbResult();
}

void UpdateUsbInput(void) {
    BOOL folded;

    if (AreKeysPressed(PAD_KEY_B) != FALSE) {
        SetButtonResultIfNone(0);
        return;
    }
    folded = UsbPAD_DetectFold();
    if (!folded) {
        return;
    }
    SetButtonResultIfNone(0);
}

void UpdateUsbNop(void) {}

void UpdateUsbResult(void) {
    int buttonResult;
    if ((gUsbExitKind == USB_EXIT_KIND_NONE) && (buttonResult = GetButtonResult(), buttonResult == 0)) {
        gUsbExitKind = USB_EXIT_KIND_AP;
        StopSoundSeq();
        StartSoundSeq(SOUND_SEQ_CANCEL);
        SetUpdateFunction(StartUsbClose);
    }
}

void StartUsbClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateUsbFadeOut);
}

void UpdateUsbFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) == 0) {
        StartSlideButtonsOut();
        if ((u8) (gUsbExitKind + 0xfe) <= 1) {
            StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
        }
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                                 GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
        SetUpdateFunction(UpdateUsbRelease);
    }
}

void UpdateUsbRelease(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) == 0 &&
        (gUsbExitKind != USB_EXIT_KIND_AP || IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) == 0) &&
        IsSlideButtonsNotSlidingOut() != FALSE) {
        ReleaseUsbScan();
        ReleaseAnimatedIcon();
        ReleaseBgTextCanvasOfScreen(0);
        if (gUsbExitKind == USB_EXIT_KIND_AP || gUsbExitKind == USB_EXIT_KIND_INSTALL) {
            HideSubScreenMessage();
            ClearDispcntBits(1, GX_PLANEMASK_BG0);
        }
        ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
        if (gUsbExitKind == USB_EXIT_KIND_AP) {
            SetPrimaryMenuPair(2, 1);
            SetUpdateFunction(CreateAp);
        } else if (gUsbExitKind == USB_EXIT_KIND_INSTALL) {
            SetPrimaryMenuPair(2, 1);
            SetUpdateFunction(SetupUsbInstall);
        } else {
            SetPrimaryMenuPair(0, 0);
            SetUpdateFunction(SetupUsbDone);
        }
    }
}

void UsbEventCallback(u32 eventCode) {
    if (gUsbExitKind != USB_EXIT_KIND_NONE) {
        return;
    }
    switch (eventCode) {
        case USB_SCAN_RESULT_NONE:
            gUsbExitKind = USB_EXIT_KIND_INSTALL;
            StopSoundSeq();
            StartSoundSeq(SOUND_SEQ_FAILURE);
            CreateMessageBox(WIFI_MSG_USB_NOT_FOUND, 1, 1, -1, 0);
            DisableButtonTouch();
            SetUpdateFunction(UpdateUsbMessageResult);
            return;
        case USB_SCAN_RESULT_GRANTED:
            gUsbExitKind = USB_EXIT_KIND_DONE;
            StopSoundSeq();
            SetUpdateFunction(StartUsbClose);
            return;
        case USB_SCAN_RESULT_MIXED:
            StopSoundSeq();
            SetUsbScanCallback(NULL);
            CreateMessageBox(WIFI_MSG_ASK_OTHER_USB, 0, 1, -1, 0);
            DisableButtonTouch();
            SetUpdateFunction(UpdateUsbChoiceMessageResult);
            return;
        case 3:
            gUsbExitKind = USB_EXIT_KIND_AP;
            StopSoundSeq();
            StartSoundSeq(SOUND_SEQ_ERROR);
            SetUpdateFunction(StartUsbClose);
            return;
    }
}

void UpdateUsbMessageResult(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(SOUND_SEQ_DECIDE);
    CloseMessageBox();
    SetUpdateFunction(UpdateUsbMessageClose);
}

void UpdateUsbMessageClose(void) {
    if (IsMessageBoxOpen() != FALSE) {
        return;
    }
    SetUpdateFunction(StartUsbClose);
}

void UpdateUsbChoiceMessageResult(void) {
    switch (GetMessageBoxResult()) {
        case 1:
            gUsbExitKind = USB_EXIT_KIND_INSTALL;
            StartSoundSeq(SOUND_SEQ_DECIDE);
            break;
        case 0:
            gUsbExitKind = USB_EXIT_KIND_DONE;
            StartSoundSeq(SOUND_SEQ_CANCEL);
            break;
        default:
            return;
    }
    CloseMessageBox();
    SetUpdateFunction(UpdateUsbChoiceMessageClose);
}

void UpdateUsbChoiceMessageClose(void) {
    int messageOpen;
    messageOpen = IsMessageBoxOpen();
    if (messageOpen == 0) {
        if (gUsbExitKind == USB_EXIT_KIND_DONE) {
            SetUpdateFunction(StartUsbClose);
            return;
        }
        StartSoundSeq(SOUND_SEQ_WAITING);
        EnableButtonTouch();
        gUsbExitKind = USB_EXIT_KIND_NONE;
        SetUsbScanCallback(UsbEventCallback);
        SetUpdateFunction(UpdateUsb);
    }
}
