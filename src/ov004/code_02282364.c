#include "ov004/code_02282364.h"
#include "ov004/code_02297538.h"
#include "types.h"
#include "ov004/code_022816a0.h"
#include "code_020757a8.h"
#include "ov004/ap_store.h"
#include "ov004/messages.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/selection_objects.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_02298698.h"
#include "registers.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"

void *AllocZeroedExpHeapBlockWrapper(u32 a0) {
    return AllocZeroedExpHeapBlock(a0, 0x20);
}

void FreeExpHeapBlockWrapper(void *a0) {
    FreeExpHeapBlock(a0);
}

u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
void ReleaseMainAndQuit(void);

void StartMainFadeOut(void) {
    StartBlendBrightnessFade(3, 1, 0x3f, 0x14);
    StartBlendBrightnessFade(3, 0, 0x3f, 0x14);
    SetUpdateFunction(ReleaseMainAndQuit);
}

const char *gLanguageBmgNames[7] = {"msg/jap.bmg.l", "msg/eng.bmg.l", "msg/fre.bmg.l", "msg/ger.bmg.l",
                                    "msg/ita.bmg.l", "msg/spa.bmg.l", "msg/kor.bmg.l"};

void ReleaseMainAndQuit(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    SetTaskListEnabled(0, 0);
    SetTaskListEnabled(1, 0);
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
    s32 v1;

    CreateApStore();
    InitMessagesPool();
    InitSelectionObjects();
    InitHlScr();
    ClearSubScreenMessageShown();
    if (GetLanguageIndex() == 1 && HasModeFlag(2) != 0) {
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
    v1 = GetMode();
    switch (v1) {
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
    CombineDispcntBits(1, 2);
    CombineDispcntBits(0, 2);
    SetUpdateFunction(StartMainFadeIn);
}

MessageFile *gMessages;

u8 IsBlendBrightnessFadeSlotBusy(int screen);
void SetPrimaryMenuPair(u32 first, u32 second);
u32 GetMode(void);
void CreateAp(void);
void SetupJb2Menu(void);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);

void StartMainFadeIn(void) {
    StartBlendBrightnessFade(2, 1, 2, 0x14);
    StartBlendBrightnessFade(2, 0, 2, 0x14);
    SetUpdateFunction(SelectFirstScreenByMode);
}

void SelectFirstScreenByMode(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) == 0 && IsBlendBrightnessFadeSlotBusy(0) == 0) {
        switch (GetMode()) {
            case 0:
                SetPrimaryMenuPair(0, 1);
                SetUpdateFunction(SetupJb2Menu);
                break;
            case 1:
                SetPrimaryMenuPair(1, 1);
                SetUpdateFunction(CreateAp);
                break;
        }
    }
}
