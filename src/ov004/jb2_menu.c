#include "ov004/dispcnt_window.h"
#include "ov004/jb2_menu.h"
#include "ov004/application.h"
#include "ov004/code_02295cb8.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/selection_objects.h"
#include "ov004/opt_menu.h"
#include "ov004/ap_screen.h"
#include "ov004/code_0228f694.h"
#include "ov004/hl_scr.h"
#include "ov004/main_menu.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/menu_pair_objects.h"
#include "ov004/slide_buttons.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "code_020757a8.h"
#include "code_02075988.h"
#include "vram_load_2d_graphics.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

const Rect gJb2MenuRects[2] = {{8, 0x20, 0xac, 0xa0}, {0xb4, 0x20, 0xf8, 0xa0}};
const Rect gJb2MenuSelectionRects[2] = {{6, 0x1e, 0x9e, 0x92}, {0xb2, 0x1e, 0xea, 0x92}};
u8 gJb2MenuSelectedIndex;
void *gYbBgStep11Ncl;

void SetupJb2Menu(void) {
    LoadJb2MenuFilesAndSetBgCnt();
    LoadHlScr(0);
    ShowSubScreenMessage(WIFI_MSG_TAP_SELECTION, -1, 0);
    LoadMenuPairScreenMap(4);
    PlaceSelectionCorners(
        gJb2MenuSelectionRects[gJb2MenuSelectedIndex].mX, gJb2MenuSelectionRects[gJb2MenuSelectedIndex].mRight,
        gJb2MenuSelectionRects[gJb2MenuSelectedIndex].mY, gJb2MenuSelectionRects[gJb2MenuSelectedIndex].mBottom);
    SetUpdateFunction(StartJb2MenuFadeIn);
}

void LoadJb2MenuFilesAndSetBgCnt(void) {
    char path[] = "char/ybBgStep11.ncl.l";

    LoadFileToVram("char/jbBgStep1.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/jbBgStep1.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/jb2Menu.nsc.l", GX_LoadBG2Scr);
    gYbBgStep11Ncl = LoadFile(BuildFilePathWithLanguage(path), NULL, 4);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartJb2MenuFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN, GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(1, GX_PLANEMASK_BG0);
    CombineDispcntBits(0, GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateJb2MenuFadeIn);
}

void UpdateJb2MenuFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(0);
    SetUpdateFunction(UpdateJb2MenuButtonsIn);
}

void UpdateJb2MenuButtonsIn(void) {
    if (GetButtonResult() == BUTTON_RESULT_NOT_READY) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateJb2Menu);
}

void UpdateJb2Menu(void) {
    UpdateJb2MenuInput();
    UpdateJb2MenuNop();
    UpdateJb2MenuResult();
}

void UpdateJb2MenuInput(void) {
    u32 rectIndex;

    for (rectIndex = 0; rectIndex < 2; rectIndex++) {
        if (IsTouchPressedInRect(&gJb2MenuRects[rectIndex])) {
            SetButtonResultIfNone(1);
            gJb2MenuSelectedIndex = rectIndex;
            PlaceSelectionCorners(gJb2MenuSelectionRects[gJb2MenuSelectedIndex].mX,
                                  gJb2MenuSelectionRects[gJb2MenuSelectedIndex].mRight,
                                  gJb2MenuSelectionRects[gJb2MenuSelectedIndex].mY,
                                  gJb2MenuSelectionRects[gJb2MenuSelectedIndex].mBottom);
            return;
        }
    }
    if (AreKeysPressed(PAD_KEY_A)) {
        SetButtonResultIfNone(1);
    } else if (AreKeysPressed(PAD_KEY_B)) {
        SetButtonResultIfNone(0);
    } else if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_UP)) {
        MoveJb2MenuSelection(1);
    } else if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_DOWN)) {
        MoveJb2MenuSelection(3);
    } else if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_LEFT)) {
        MoveJb2MenuSelection(0);
    } else if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_RIGHT)) {
        MoveJb2MenuSelection(2);
    }
}

void UpdateJb2MenuNop(void) {}

void UpdateJb2MenuResult(void) {
    switch (GetButtonResult()) {
        case 0:
            StartSoundSeq(SOUND_SEQ_CANCEL);
            SetUpdateFunction(StartMainFadeOut);
            break;
        case 1:
            StartSoundSeq(SOUND_SEQ_DECIDE);
            RequestJb2MenuPaletteRowCopy();
            SetUpdateFunction(StartJb2MenuClose);
            break;
    }
}

void StartJb2MenuClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateJb2MenuFadeOut);
}

void UpdateJb2MenuFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG1 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    SetUpdateFunction(UpdateJb2MenuRelease);
}

void UpdateJb2MenuRelease(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    ReleaseSelectionObjectSlots();
    HideSubScreenMessage();
    DeleteLoadedFile(gYbBgStep11Ncl);
    ClearDispcntBits(1, GX_PLANEMASK_BG0);
    ClearDispcntBits(0, GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    switch (gJb2MenuSelectedIndex) {
        case 0:
            SetPrimaryMenuPair(1, 0);
            SetUpdateFunction(CreateAp);
            break;
        case 1:
            SetPrimaryMenuPair(0, 0);
            SetUpdateFunction(SetupOptMenu);
            break;
    }
}

void MoveJb2MenuSelection(s32 direction) {
    if (direction == 1 || direction == 3) {
        return;
    }
    gJb2MenuSelectedIndex ^= 1;
    StartSoundSeq(SOUND_SEQ_CURSOR);
    PlaceSelectionCorners(
        gJb2MenuSelectionRects[gJb2MenuSelectedIndex].mX, gJb2MenuSelectionRects[gJb2MenuSelectedIndex].mRight,
        gJb2MenuSelectionRects[gJb2MenuSelectedIndex].mY, gJb2MenuSelectionRects[gJb2MenuSelectedIndex].mBottom);
}

void RequestJb2MenuPaletteRowCopy(void) {
    u8 paletteRows[2] = {1, 2};
    s32 row;

    row = paletteRows[gJb2MenuSelectedIndex];
    RequestBgPaletteRowCopy(gYbBgStep11Ncl, row, row);
}
