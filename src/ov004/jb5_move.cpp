#include "ov004/jb5_move.h"
#include "ov004/child_wait_message.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/child_wait_session_object.h"
#include "ov004/application.h"
#include "ov004/dispcnt_window.h"
#include "ov004/opt_menu.h"
#include "ov004/link_message_update.h"
#include "ov004/code_022969a4.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "ov004/message_box.h"
#include "code_020757a8.h"
#include "mi_memory.h"
#include "sprite_animation_control.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

struct Jb5MoveState gJb5MoveState;

void SetupJb5Move(void) {
    MBUserInfo *childUser;
    struct BgTextCanvas *textCanvas;
    u16 childUserText[12];

    childUser = GetChildUserBuffer();
    textCanvas = InitBgTextCanvas(0, 0);
    gJb5MoveState.mShowNext = 0;
    gJb5MoveState.mChildWaitEvent = 0;
    LoadJb5MoveFileAndSetBgCnt();
    MIi_CpuClear16(0, childUserText, 0x16);
    MIi_CpuCopy16(childUser->mName, childUserText, childUser->mNameLength << 1);
    DrawCanvasTextRect(&textCanvas->mCanvas, 8, 0x35, 0xf0, 0x1c, 2,
                       (TEXT_CANVAS_FLAG_MIDDLE | TEXT_CANVAS_FLAG_CENTER), childUserText);
    RequestBgTextCanvasUpload(textCanvas);
    SetChildWaitCallback(Jb5MoveChildWaitCallback);
    CreateMessageBox(WIFI_MSG_ASK_TRANSFER, 4, 0, -1, 0);
    SetUpdateFunction(StartJb5MoveFadeIn);
}

void LoadJb5MoveFileAndSetBgCnt(void) {
    LoadFileToVram("char/jb5Move.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartJb5MoveFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateJb5MoveFadeIn);
}

void UpdateJb5MoveFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    SetUpdateFunction(UpdateJb5MoveMessageIn);
}

void UpdateJb5MoveMessageIn(void) {
    int messageAnswer;
    messageAnswer = GetMessageBoxResult();
    if (messageAnswer != MESSAGE_BOX_RESULT_NOT_READY) {
        SetUpdateFunction(UpdateJb5MoveMessage);
    }
}

void UpdateJb5MoveMessage(void) {
    UpdateJb5MoveMessageInputNop();
    UpdateJb5MoveMessageNop();
    switch (GetMessageBoxResult()) {
        case 0:
            gJb5MoveState.mShowNext = 0;
            StartSoundSeq(SOUND_SEQ_CANCEL);
            break;
        case 1:
            gJb5MoveState.mShowNext = 1;
            StartSoundSeq(SOUND_SEQ_CONFIRM);
            break;
        default:
            return;
    }
    SetChildWaitCallback(NULL);
    CloseMessageBox();
    SetUpdateFunction(UpdateJb5MoveMessageClose);
}

void UpdateJb5MoveMessageInputNop(void) {}

void UpdateJb5MoveMessageNop(void) {}

void UpdateJb5MoveMessageClose(void) {
    if (IsMessageBoxOpen() != FALSE) {
        return;
    }
    if (gJb5MoveState.mShowNext == 0) {
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    }
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    SetUpdateFunction(UpdateJb5MoveFadeOut);
}

void UpdateJb5MoveFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    if (gJb5MoveState.mChildWaitEvent == 0 && gJb5MoveState.mShowNext == 1) {
        ConfirmChildWaitUser();
    } else {
        StartChildWaitStop();
    }
    SetUpdateFunction(UpdateJb5MoveRelease);
}

void UpdateJb5MoveRelease(void) {
    s32 childWaitReleased;

    if ((gJb5MoveState.mChildWaitEvent != 0 || gJb5MoveState.mShowNext == 0) &&
        (childWaitReleased = IsChildWaitSessionReleased()) == 0) {
        return;
    }
    ReleaseBgTextCanvasOfScreen(0);
    ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    if (gJb5MoveState.mShowNext == 0) {
        HideSubScreenMessage();
        ClearDispcntBits(1, GX_PLANEMASK_BG0);
    }
    SetPrimaryMenuPair(0, 1);
    if (gJb5MoveState.mChildWaitEvent != 0) {
        SetUpdateFunction(SetupChildWaitMessage);
        return;
    }
    if (gJb5MoveState.mShowNext == 0) {
        ClearDispcntBits(1, GX_PLANEMASK_BG0);
        SetUpdateFunction(SetupOptMenu);
        return;
    }
    SetUpdateFunction(SetupLinkMessage);
}

void Jb5MoveChildWaitCallback(void) {
    gJb5MoveState.mChildWaitEvent = 1;
}
