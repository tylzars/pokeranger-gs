#include "Utility/connect.h"
#include "access_point.h"
#include "Utility/way_menu.h"
#include "Utility/blend_brightness_fade.h"
#include "Utility/exp_heap.h"
#include "Utility/menu_pair.h"
#include "Utility/application.h"
#include "Utility/link_level.h"
#include "Utility/ap.h"
#include "Utility/tasks.h"
#include "Utility/sound.h"
#include "Utility/vram_bank_settings.h"
#include "Utility/text_canvas.h"
#include "background.h"
#include "gx.h"
#include "mi.h"
#include "cpu.h"
#include "dwc.h"
#include "Utility/wifi.h"

u8 gConnectSucceeded;
s32 gConnectCreated;

const struct DWCACConfig gConnectParamsTemplate = {
    (SocketAllocFn) ConnectAllocExpHeapBlockWrapper,
    (SocketFreeFn) ConnectFreeExpHeapBlockWrapper,
    3,
    1,
};

void SetupConnect(void) {
    s32 secondaryPairSecond;

    gConnectSucceeded = FALSE;
    LoadConnectFilesAndSetBgCnt();
    GetScreenArgs(NULL, &secondaryPairSecond);
    if (secondaryPairSecond == 0) {
        ShowSubScreenMessage(WIFI_MSG_TEST_IN_PROGRESS, -1, 0);
    }
    CreateObjectsForMenuPair(2);
    if (secondaryPairSecond == 0) {
        LoadHlSetScr();
    }
    PrintMessage(WIFI_MSG_TESTING_CONNECTION);
    CreateAnimatedIcon(0);
    StartConnectRequest();
    CreateLinkLevel(0);
    StartSoundSeq(SOUND_SEQ_CONNECTING);
    SetUpdateFunction(StartConnectFadeIn);
}

void LoadConnectFilesAndSetBgCnt(void) {
    LoadFileToVram("char/jbBgStep3.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/ybBgStep3.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/xb4Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartConnectRequest(void) {
    ApWorkCopy *workCopy;
    s32 secondaryPairSecond;
    struct DWCACConfig connectParams;

    workCopy = GetApWorkCopy();
    MIi_CpuCopy32(&gConnectParamsTemplate, &connectParams, 0xc);
    GetScreenArgs(NULL, &secondaryPairSecond);
    if (secondaryPairSecond == 2) {
        connectParams.mConnectType = AUTO_CONNECT_TYPE_NWCUSBAP_SSID;
    } else {
        connectParams.mConnectType = workCopy->mEntryIndex + AUTO_CONNECT_TYPE_USER_FIRST;
    }
    gConnectCreated = DWC_AC_Create(&connectParams);
    if (gConnectCreated != FALSE && secondaryPairSecond == 0) {
        DWCi_AC_InsertApInfo(workCopy->mEntryIndex, workCopy);
    }
    AddTask(TASK_LIST_MAIN, AdvanceConnectRequest, NULL, 0x78);
}

void StartConnectFadeIn(void) {
    int secondaryPairSecond[1];
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    GetScreenArgs(NULL, secondaryPairSecond);
    if (secondaryPairSecond[0] == 0) {
        StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
        CombineDispcntBits(1, GX_PLANEMASK_BG0);
    }
    SetUpdateFunction(UpdateConnectFadeIn);
}

void UpdateConnectFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    SetUpdateFunction(UpdateConnect);
}

void UpdateConnect(void) {
    UpdateConnectInputNop();
    UpdateConnectNop();
    UpdateConnectResultNop();
}

void UpdateConnectInputNop(void) {}

void UpdateConnectNop(void) {}

void UpdateConnectResultNop(void) {}

void StartConnectFadeOut(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    SetUpdateFunction(UpdateConnectFadeOut);
}

void UpdateConnectFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    SetUpdateFunction(UpdateConnectRelease);
}

void UpdateConnectRelease(void) {
    ApStore *recordStore = GetApStore();
    if (gConnectCreated != FALSE && !DWC_AC_Destroy()) {
        return;
    }
    MI_CpuCopy8(GetPackedWiFiInfo(), recordStore->mPages[0].mPackedWiFiInfo, 0xe);
    MI_CpuCopy8(GetPackedWiFiInfo(), recordStore->mPages[1].mPackedWiFiInfo, 0xe);
    ReleaseAnimatedIcon();
    ReleaseBgTextCanvasOfScreen(0);
    ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    if (gConnectSucceeded == FALSE) {
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupConnectError);
    } else {
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupConnectDone);
    }
}

void AdvanceConnectRequest(TaskEntry *entry, void *arg) {
    s32 connectResult;
    s32 created;
    s32 errorCode;

    if (gConnectCreated != FALSE && (connectResult = DWC_AC_Process()) == 0) {
        return;
    }
    ReleaseLinkLevel();
    StopSoundSeq();
    created = gConnectCreated;
    if (created != FALSE && connectResult > 0) {
        gConnectSucceeded = TRUE;
        StartSoundSeq(SOUND_SEQ_CONNECTED);
    } else {
        errorCode = created == FALSE ? -50199 : DWC_AC_GetStatus();
        if (errorCode >= -10) {
            errorCode = -50199;
        }
        SetConnectErrorCode(errorCode);
        StartSoundSeq(SOUND_SEQ_FAILURE);
    }
    SetUpdateFunction(StartConnectFadeOut);
    RequestTaskRemoval(TASK_LIST_MAIN, entry);
}

void *ConnectAllocExpHeapBlockWrapper(u32 unused, u32 size) {
    return AllocZeroedExpHeapBlock(size, 32);
}

void ConnectFreeExpHeapBlockWrapper(s32 unused, void *block) {
    FreeExpHeapBlock(block);
}
