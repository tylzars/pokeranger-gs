#include "ov004/code_0228e09c.h"
#include "code_020757a8.h"
#include "code_02075988.h"
#include "ov004/code_0227db34.h"
#include "vram_load_2d_graphics.h"
#include "registers.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/code_0227e120.h"
#include "ov004/sound_data.h"
#include "ov004/ap_store.h"
#include "ov004/code_0226c000.h"
#include "code_0226c57c.h"
#include "ov004/code_02298698.h"
#include "mi_memory.h"
#include "types.h"
#include "ov004/code_02296694.h"
#include "code_02079d64.h"
#include "ov004/code_02274d3c_2.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_022971ac.h"
#include "ov004/jb4_error.h"
#include "access_point_manager.h"
#include "ov004/code_02297538.h"
#include "ov004/code_0228e4e8.h"

void SetupConnect(void) {
    s32 sp0;

    gConnectSucceeded.mUnk_00 = 0;
    LoadConnectFilesAndSetBgCnt();
    GetSecondaryMenuPair(0, &sp0);
    if (sp0 == 0) {
        ShowSubScreenMessage(0x31, -1, 0);
    }
    CreateObjectsForMenuPair(2);
    if (sp0 == 0) {
        LoadHlSetScr();
    }
    PrintMessage(0x2c);
    CreateAnimatedIcon(0);
    StartConnectRequest();
    CreateLinkLevel(0);
    StartSoundSeq(0xc);
    SetUpdateFunction(StartConnectFadeIn);
}

void LoadConnectFilesAndSetBgCnt(void) {
    LoadFileToVram("char/jbBgStep3.ncg.l", (void *) GX_LoadBG2Char);
    LoadFileToVram("char/ybBgStep3.ncl.l", (void *) GX_LoadBGPltt);
    LoadFileToVram("char/xb4Multi.nsc.l", (void *) GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

typedef struct Unkov004_0228e1d0Y {
    /* 00 */ u8 pad_00[0xa];
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0x1];
} Unkov004_0228e1d0Y;

typedef struct Unkov004_022afd30 {
    /* 0 */ u32 (*mUnk_00)(u32 unused, u32 size);
    /* 4 */ void (*mUnk_04)(s32 a0, void *a1);
    /* 8 */ u32 mUnk_08;
} Unkov004_022afd30;

const struct Unkov004_022afd30 data_ov004_022afd30 = {ConnectAllocExpHeapBlockWrapper, ConnectFreeExpHeapBlockWrapper,
                                                      0x103};

void StartConnectRequest(void) {
    ApWorkCopy *v1;
    s32 v2;
    s32 sp0;
    struct Unkov004_0228e1d0Y sp4;

    v1 = GetApWorkCopy();
    MIi_CpuCopy32(&data_ov004_022afd30, &sp4, 0xc);
    GetSecondaryMenuPair(0, &sp0);
    if (sp0 == 2) {
        sp4.mUnk_0a = 4;
    } else {
        sp4.mUnk_0a = v1->mEntryIndex + 1;
    }
    v2 = func_ov004_0226c210((struct Unkov004_0226c210 *) &sp4);
    gConnectSucceeded.mUnk_04 = v2;
    if (v2 != 0 && sp0 == 0) {
        DWCi_AC_InsertApInfo(v1->mEntryIndex, v1);
    }
    AddTask(0, func_ov004_0228e420, NULL, 0x78);
}

u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
void GetSecondaryMenuPair(s32 *first, s32 *second);
void CombineDispcntBits(int screen, u32 bits);
void UpdateConnectFadeIn(void);

void StartConnectFadeIn(void) {
    int secondaryPairSecond[1];
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    GetSecondaryMenuPair(NULL, secondaryPairSecond);
    if (secondaryPairSecond[0] == 0) {
        StartBlendBrightnessFade(2, 1, 1, 8);
        CombineDispcntBits(1, 1);
    }
    SetUpdateFunction(UpdateConnectFadeIn);
}

void UpdateConnectFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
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
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    SetUpdateFunction(UpdateConnectFadeOut);
}

void UpdateConnectFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    SetUpdateFunction(UpdateConnectRelease);
}

struct Unkov004_022f1a5c gConnectSucceeded;

void UpdateConnectRelease(void) {
    struct ApStore *v1 = GetApStore();

    if (gConnectSucceeded.mUnk_04 != 0 && !DWC_AC_Destroy()) {
        return;
    }
    MI_CpuCopy8(GetPackedWiFiInfo(), v1->mPages[0].mPackedWiFiInfo, 0xe);
    MI_CpuCopy8(GetPackedWiFiInfo(), v1->mPages[1].mPackedWiFiInfo, 0xe);
    ReleaseAnimatedIcon();
    ReleaseBgTextCanvasOfScreen(0);
    ClearDispcntBits(0, 0x15);
    if (gConnectSucceeded.mUnk_00 == 0) {
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupJb4Error);
    } else {
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupConnectDone);
    }
}

void func_ov004_0228e420(TaskEntry *task, void *arg) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (gConnectSucceeded.mUnk_04 != 0 && (v1 = DWC_AC_Process()) == 0) {
        return;
    }
    ReleaseLinkLevel();
    StopSoundSeq();
    v2 = gConnectSucceeded.mUnk_04;
    if (v2 != 0 && v1 > 0) {
        gConnectSucceeded.mUnk_00 = 1;
        StartSoundSeq(0x11);
    } else {
        v3 = v2 == 0 ? 0xffff3be9 : DWC_AC_GetStatus();
        if (v3 >= -0xa) {
            v3 = 0xffff3be9;
        }
        SetJb4ErrorCode(v3);
        StartSoundSeq(0x12);
    }
    SetUpdateFunction(StartConnectFadeOut);
    RequestTaskRemoval(0, task);
}

u32 ConnectAllocExpHeapBlockWrapper(u32 unused, u32 size) {
    u32 allocatedBlock;
    u32 sizeThenAlignment = size;
    u32 allocFunctionAddress;
    allocatedBlock = (sizeThenAlignment) + (0u);
    sizeThenAlignment = 32u;
    allocFunctionAddress = (u32) &AllocZeroedExpHeapBlock;
    allocatedBlock = (u32) AllocZeroedExpHeapBlock(allocatedBlock, sizeThenAlignment);
    return allocatedBlock;
}

void ConnectFreeExpHeapBlockWrapper(s32 a0, void *a1) {
    FreeExpHeapBlock(a1);
}
