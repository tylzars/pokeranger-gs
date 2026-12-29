#include "ov004/dispcnt_window.h"
#include "ov004/top_menu.h"
#include "ov004/application.h"
#include "ov004/load_file.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/selection_objects.h"
#include "ov004/opt_menu.h"
#include "ov004/connection_list.h"
#include "ov004/bg_palette_row_copy.h"
#include "ov004/hl_scr.h"
#include "ov004/main_start_quit.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/menu_pair_objects.h"
#include "ov004/slide_buttons.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "background_screen_and_character_loading.h"
#include "code_02075988.h"
#include "vram_load_2d_graphics.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

const Rect gTopMenuRects[2] = {{8, 0x20, 0xac, 0xa0}, {0xb4, 0x20, 0xf8, 0xa0}};
const Rect gTopMenuSelectionRects[2] = {{6, 0x1e, 0x9e, 0x92}, {0xb2, 0x1e, 0xea, 0x92}};
u8 gTopMenuSelectedIndex;
void *gYbBgStep11Ncl;

void SetupTopMenu(void) {
    LoadTopMenuFilesAndSetBgCnt();
    LoadHlScr(0);
    ShowSubScreenMessage(WIFI_MSG_TAP_SELECTION, -1, 0);
    LoadMenuPairScreenMap(4);
    PlaceSelectionCorners(
        gTopMenuSelectionRects[gTopMenuSelectedIndex].mX, gTopMenuSelectionRects[gTopMenuSelectedIndex].mRight,
        gTopMenuSelectionRects[gTopMenuSelectedIndex].mY, gTopMenuSelectionRects[gTopMenuSelectedIndex].mBottom);
    SetUpdateFunction(StartTopMenuFadeIn);
}

void LoadTopMenuFilesAndSetBgCnt(void) {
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

void StartTopMenuFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN, GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(1, GX_PLANEMASK_BG0);
    CombineDispcntBits(0, GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateTopMenuFadeIn);
}

void UpdateTopMenuFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(0);
    SetUpdateFunction(UpdateTopMenuButtonsIn);
}

void UpdateTopMenuButtonsIn(void) {
    if (GetButtonResult() == BUTTON_RESULT_NOT_READY) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateTopMenu);
}

void UpdateTopMenu(void) {
    UpdateTopMenuInput();
    UpdateTopMenuNop();
    UpdateTopMenuResult();
}

void UpdateTopMenuInput(void) {
    u32 rectIndex;

    for (rectIndex = 0; rectIndex < 2; rectIndex++) {
        if (IsTouchPressedInRect(&gTopMenuRects[rectIndex])) {
            SetButtonResultIfNone(1);
            gTopMenuSelectedIndex = rectIndex;
            PlaceSelectionCorners(gTopMenuSelectionRects[gTopMenuSelectedIndex].mX,
                                  gTopMenuSelectionRects[gTopMenuSelectedIndex].mRight,
                                  gTopMenuSelectionRects[gTopMenuSelectedIndex].mY,
                                  gTopMenuSelectionRects[gTopMenuSelectedIndex].mBottom);
            return;
        }
    }
    if (AreKeysPressed(PAD_KEY_A)) {
        SetButtonResultIfNone(1);
    } else if (AreKeysPressed(PAD_KEY_B)) {
        SetButtonResultIfNone(0);
    } else if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_UP)) {
        MoveTopMenuSelection(1);
    } else if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_DOWN)) {
        MoveTopMenuSelection(3);
    } else if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_LEFT)) {
        MoveTopMenuSelection(0);
    } else if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_RIGHT)) {
        MoveTopMenuSelection(2);
    }
}

void UpdateTopMenuNop(void) {}

void UpdateTopMenuResult(void) {
    switch (GetButtonResult()) {
        case 0:
            StartSoundSeq(SOUND_SEQ_CANCEL);
            SetUpdateFunction(StartMainFadeOut);
            break;
        case 1:
            StartSoundSeq(SOUND_SEQ_DECIDE);
            RequestTopMenuPaletteRowCopy();
            SetUpdateFunction(StartTopMenuClose);
            break;
    }
}

void StartTopMenuClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateTopMenuFadeOut);
}

void UpdateTopMenuFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG1 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    SetUpdateFunction(UpdateTopMenuRelease);
}

void UpdateTopMenuRelease(void) {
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
    switch (gTopMenuSelectedIndex) {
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

void MoveTopMenuSelection(s32 direction) {
    if (direction == 1 || direction == 3) {
        return;
    }
    gTopMenuSelectedIndex ^= 1;
    StartSoundSeq(SOUND_SEQ_CURSOR);
    PlaceSelectionCorners(
        gTopMenuSelectionRects[gTopMenuSelectedIndex].mX, gTopMenuSelectionRects[gTopMenuSelectedIndex].mRight,
        gTopMenuSelectionRects[gTopMenuSelectedIndex].mY, gTopMenuSelectionRects[gTopMenuSelectedIndex].mBottom);
}

void RequestTopMenuPaletteRowCopy(void) {
    u8 paletteRows[2] = {1, 2};
    s32 row;

    row = paletteRows[gTopMenuSelectedIndex];
    RequestBgPaletteRowCopy(gYbBgStep11Ncl, row, row);
}
