#include "ov004/transfer_confirm.h"
#include "ov004/transfer_failed.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/transfer_session_object.h"
#include "ov004/application.h"
#include "ov004/dispcnt_window.h"
#include "ov004/opt_menu.h"
#include "ov004/transfer_progress.h"
#include "ov004/text_canvas.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "ov004/message_box.h"
#include "background_screen_and_character_loading.h"
#include "mi_memory.h"
#include "sprite_animation_control.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

struct TransferConfirmState gTransferConfirmState;

void SetupTransferConfirm(void) {
    MBUserInfo *childUser;
    struct BgTextCanvas *textCanvas;
    u16 childUserText[12];

    childUser = GetChildUserBuffer();
    textCanvas = InitBgTextCanvas(0, 0);
    gTransferConfirmState.mShowNext = 0;
    gTransferConfirmState.mTransferEvent = 0;
    LoadTransferConfirmFileAndSetBgCnt();
    MIi_CpuClear16(0, childUserText, 0x16);
    MIi_CpuCopy16(childUser->mName, childUserText, childUser->mNameLength << 1);
    DrawCanvasTextRect(&textCanvas->mCanvas, 8, 0x35, 0xf0, 0x1c, 2,
                       (TEXT_CANVAS_FLAG_MIDDLE | TEXT_CANVAS_FLAG_CENTER), childUserText);
    RequestBgTextCanvasUpload(textCanvas);
    SetTransferCallback(TransferConfirmCallback);
    CreateMessageBox(WIFI_MSG_ASK_TRANSFER, 4, 0, -1, 0);
    SetUpdateFunction(StartTransferConfirmFadeIn);
}

void LoadTransferConfirmFileAndSetBgCnt(void) {
    LoadFileToVram("char/jb5Move.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartTransferConfirmFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateTransferConfirmFadeIn);
}

void UpdateTransferConfirmFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    SetUpdateFunction(UpdateTransferConfirmMessageIn);
}

void UpdateTransferConfirmMessageIn(void) {
    int messageAnswer;
    messageAnswer = GetMessageBoxResult();
    if (messageAnswer != MESSAGE_BOX_RESULT_NOT_READY) {
        SetUpdateFunction(UpdateTransferConfirmMessage);
    }
}

void UpdateTransferConfirmMessage(void) {
    UpdateTransferConfirmMessageInputNop();
    UpdateTransferConfirmMessageNop();
    switch (GetMessageBoxResult()) {
        case 0:
            gTransferConfirmState.mShowNext = 0;
            StartSoundSeq(SOUND_SEQ_CANCEL);
            break;
        case 1:
            gTransferConfirmState.mShowNext = 1;
            StartSoundSeq(SOUND_SEQ_CONFIRM);
            break;
        default:
            return;
    }
    SetTransferCallback(NULL);
    CloseMessageBox();
    SetUpdateFunction(UpdateTransferConfirmMessageClose);
}

void UpdateTransferConfirmMessageInputNop(void) {}

void UpdateTransferConfirmMessageNop(void) {}

void UpdateTransferConfirmMessageClose(void) {
    if (IsMessageBoxOpen() != FALSE) {
        return;
    }
    if (gTransferConfirmState.mShowNext == 0) {
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    }
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    SetUpdateFunction(UpdateTransferConfirmFadeOut);
}

void UpdateTransferConfirmFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    if (gTransferConfirmState.mTransferEvent == 0 && gTransferConfirmState.mShowNext == 1) {
        ConfirmTransferUser();
    } else {
        StartTransferStop();
    }
    SetUpdateFunction(UpdateTransferConfirmRelease);
}

void UpdateTransferConfirmRelease(void) {
    s32 childWaitReleased;

    if ((gTransferConfirmState.mTransferEvent != 0 || gTransferConfirmState.mShowNext == 0) &&
        (childWaitReleased = IsTransferSessionReleased()) == 0) {
        return;
    }
    ReleaseBgTextCanvasOfScreen(0);
    ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    if (gTransferConfirmState.mShowNext == 0) {
        HideSubScreenMessage();
        ClearDispcntBits(1, GX_PLANEMASK_BG0);
    }
    SetPrimaryMenuPair(0, 1);
    if (gTransferConfirmState.mTransferEvent != 0) {
        SetUpdateFunction(SetupTransferFailed);
        return;
    }
    if (gTransferConfirmState.mShowNext == 0) {
        ClearDispcntBits(1, GX_PLANEMASK_BG0);
        SetUpdateFunction(SetupOptMenu);
        return;
    }
    SetUpdateFunction(SetupTransferProgress);
}

void TransferConfirmCallback(void) {
    gTransferConfirmState.mTransferEvent = 1;
}
