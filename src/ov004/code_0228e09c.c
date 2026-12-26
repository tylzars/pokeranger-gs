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

void func_ov004_0228e09c(void) {
    s32 sp0;

    data_ov004_022f1a5c.mUnk_00 = 0;
    func_ov004_0228e128();
    func_ov004_02281bbc(0, &sp0);
    if (sp0 == 0) {
        func_ov004_0227da28(0x31, -1, 0);
    }
    func_ov004_0227dbd4(2);
    if (sp0 == 0) {
        LoadHlSetScr();
    }
    func_ov004_0227dc5c(0x2c);
    func_ov004_0227d1c8(0);
    func_ov004_0228e1d0();
    func_ov004_0227e120(0);
    StartSoundSeq(0xc);
    func_ov004_02281b5c(StartConnectFadeIn);
}

void func_ov004_0228e128(void) {
    LoadFileToVram("char/jbBgStep3.ncg.l", (void *) func_02075c28);
    LoadFileToVram("char/ybBgStep3.ncl.l", (void *) GX_LoadBGPltt);
    LoadFileToVram("char/xb4Multi.nsc.l", (void *) func_02075928);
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

const struct Unkov004_022afd30 data_ov004_022afd30 = {ConnectAllocExpHeapBlockWrapper, func_ov004_0228e4d8, 0x103};

void func_ov004_0228e1d0(void) {
    ApWorkCopy *v1;
    s32 v2;
    s32 sp0;
    struct Unkov004_0228e1d0Y sp4;

    v1 = GetApWorkCopy();
    MIi_CpuCopy32(&data_ov004_022afd30, &sp4, 0xc);
    func_ov004_02281bbc(0, &sp0);
    if (sp0 == 2) {
        sp4.mUnk_0a = 4;
    } else {
        sp4.mUnk_0a = v1->mEntryIndex + 1;
    }
    v2 = func_ov004_0226c210((struct Unkov004_0226c210 *) &sp4);
    data_ov004_022f1a5c.mUnk_04 = v2;
    if (v2 != 0 && sp0 == 0) {
        DWCi_AC_InsertApInfo(v1->mEntryIndex, v1);
    }
    func_ov004_022988b4(0, func_ov004_0228e420, NULL, 0x78);
}

u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
void func_ov004_02281bbc(s32 *first, s32 *second);
void CombineDispcntBits(int screen, u32 bits);
void func_ov004_0228e2dc(void);

void StartConnectFadeIn(void) {
    int secondaryPairSecond[1];
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281bbc(NULL, secondaryPairSecond);
    if (secondaryPairSecond[0] == 0) {
        StartBlendBrightnessFade(2, 1, 1, 8);
        CombineDispcntBits(1, 1);
    }
    func_ov004_02281b5c(func_ov004_0228e2dc);
}

void func_ov004_0228e2dc(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_02281b5c(func_ov004_0228e310);
}

void func_ov004_0228e310(void) {
    func_ov004_0228e324();
    func_ov004_0228e328();
    func_ov004_0228e32c();
}

void func_ov004_0228e324(void) {}

void func_ov004_0228e328(void) {}

void func_ov004_0228e32c(void) {}

void func_ov004_0228e330(void) {
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    func_ov004_02281b5c(func_ov004_0228e358);
}

void func_ov004_0228e358(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_02281b5c(UpdateConnectRelease);
}

struct Unkov004_022f1a5c data_ov004_022f1a5c;

void UpdateConnectRelease(void) {
    struct ApStore *v1 = func_ov004_02290b10();

    if (data_ov004_022f1a5c.mUnk_04 != 0 && !DWC_AC_Destroy()) {
        return;
    }
    MI_CpuCopy8(func_ov004_02274e2c(), v1->mPages[0].mPackedWiFiInfo, 0xe);
    MI_CpuCopy8(func_ov004_02274e2c(), v1->mPages[1].mPackedWiFiInfo, 0xe);
    ReleaseAnimatedIcon();
    func_ov004_02296e60(0);
    ClearDispcntBits(0, 0x15);
    if (data_ov004_022f1a5c.mUnk_00 == 0) {
        func_ov004_02281b6c(0, 1);
        func_ov004_02281b5c(SetupJb4Error);
    } else {
        func_ov004_02281b6c(0, 1);
        func_ov004_02281b5c(func_ov004_0228e4e8);
    }
}

void func_ov004_0228e420(TaskEntry *task, void *arg) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (data_ov004_022f1a5c.mUnk_04 != 0 && (v1 = DWC_AC_Process()) == 0) {
        return;
    }
    ReleaseLinkLevel();
    StopSoundSeq();
    v2 = data_ov004_022f1a5c.mUnk_04;
    if (v2 != 0 && v1 > 0) {
        data_ov004_022f1a5c.mUnk_00 = 1;
        StartSoundSeq(0x11);
    } else {
        v3 = v2 == 0 ? 0xffff3be9 : DWC_AC_GetStatus();
        if (v3 >= -0xa) {
            v3 = 0xffff3be9;
        }
        func_ov004_022890b0(v3);
        StartSoundSeq(0x12);
    }
    func_ov004_02281b5c(func_ov004_0228e330);
    func_ov004_0229895c(0, task);
}

u32 ConnectAllocExpHeapBlockWrapper(u32 unused, u32 size) {
    u32 allocatedBlock;
    u32 sizeThenAlignment = size;
    u32 allocFunctionAddress;
    allocatedBlock = (sizeThenAlignment) + (0u);
    sizeThenAlignment = 32u;
    allocFunctionAddress = (u32) &func_ov004_022975e8;
    allocatedBlock = (u32) func_ov004_022975e8(allocatedBlock, sizeThenAlignment);
    return allocatedBlock;
}

void func_ov004_0228e4d8(s32 a0, void *a1) {
    FreeExpHeapBlock(a1);
}
