#include "ov004/main_start_quit.h"
#include "ov004/ap_store.h"
#include "ov004/application.h"
#include "ov004/nce_oam.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/hl_scr.h"
#include "ov004/dispcnt_window.h"
#include "ov004/connection_list.h"
#include "ov004/tasks.h"
#include "ov004/top_menu.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/selection_objects.h"
#include "ov004/sub_screen_message.h"
#include "background_screen_and_character_loading.h"
#include "code_02075988.h"
#include "vram_load_2d_graphics.h"
#include "gx_inlines.h"

const char *gLanguageBmgNames[7] = {"msg/jap.bmg.l", "msg/eng.bmg.l", "msg/fre.bmg.l", "msg/ger.bmg.l",
                                    "msg/ita.bmg.l", "msg/spa.bmg.l", "msg/kor.bmg.l"};
MessageFile *gMessages;

void StartMainFadeOut(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, 0x3f, 0x14);
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN, 0x3f, 0x14);
    SetUpdateFunction(ReleaseMainAndQuit);
}

void ReleaseMainAndQuit(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    SetTaskListEnabled(TASK_LIST_MAIN, FALSE);
    SetTaskListEnabled(TASK_LIST_VBLANK, FALSE);
    FreeNceFile(1);
    FreeNceFile(0);
    ReleaseHlScr();
    ReleaseSelectionObjects();
    ReleaseMessages(gMessages);
    FreeMessagesPool();
    ReleaseApStore();
    SetQuitFlag();
}

void LoadMainFilesAndSetBgCnt(void) {
    CreateApStore();
    InitMessagesPool();
    InitSelectionObjects();
    InitHlScr();
    ClearSubScreenMessageShown();
    if (GetLanguageIndex() == 1 && HasModeFlag(2) != FALSE) {
        gMessages = LoadMessages("msg/usa.bmg.l");
    } else {
        gMessages = LoadMessages(gLanguageBmgNames[GetLanguageIndex()]);
    }
    LoadNceFile(1, BuildFilePathWithLanguage("char/jtMain.nce.l"));
    LoadNceFile(0, BuildFilePathWithLanguage("char/jbMain.nce.l"));
    LoadFileToVram("char/jtBgMain.ncg.l", GXS_LoadBG1Char);
    LoadFileToVram("char/jtBgMain.ncl.l", GXS_LoadBGPltt);
    LoadFileToVram("char/jtObjMain.ncg.l", GXS_LoadOBJ);
    LoadFileToVram("char/xtObjMain.ncl.l", GXS_LoadOBJPltt);
    LoadFileToVram("char/jbBgStep1.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/jbBgStep1.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/jbObjMain.ncg.l", GX_LoadOBJ);
    LoadFileToVram("char/ybObjMain.ncl.l", GX_LoadOBJPltt);
    switch (GetMode()) {
        case 0:
            LoadFileToVram("char/jtTop.nsc.l", GXS_LoadBG1Scr);
            break;
        case 1:
            LoadFileToVram("char/jtStep1.nsc.l", GXS_LoadBG1Scr);
            break;
    }
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    CombineDispcntBits(1, GX_PLANEMASK_BG1);
    CombineDispcntBits(0, GX_PLANEMASK_BG1);
    SetUpdateFunction(StartMainFadeIn);
}

void StartMainFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG1, 0x14);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN, GX_PLANEMASK_BG1, 0x14);
    SetUpdateFunction(SelectFirstScreenByMode);
}

void SelectFirstScreenByMode(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) == 0 &&
        IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) == 0) {
        switch (GetMode()) {
            case 0:
                SetPrimaryMenuPair(0, 1);
                SetUpdateFunction(SetupTopMenu);
                break;
            case 1:
                SetPrimaryMenuPair(1, 1);
                SetUpdateFunction(CreateAp);
                break;
        }
    }
}
