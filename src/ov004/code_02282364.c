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
#include "ov004/code_0227e040.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_02298698.h"
#include "registers.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"

void *func_ov004_02282364(u32 a0) {
    return func_ov004_022975e8(a0, 0x20);
}

void func_ov004_02282374(void *a0) {
    FreeExpHeapBlock(a0);
}

u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
void func_ov004_022823bc(void);

void StartMainFadeOut(void) {
    StartBlendBrightnessFade(3, 1, 0x3f, 0x14);
    StartBlendBrightnessFade(3, 0, 0x3f, 0x14);
    func_ov004_02281b5c(func_ov004_022823bc);
}

const char *data_ov004_022b1e44[7] = {"msg/jap.bmg.l", "msg/eng.bmg.l", "msg/fre.bmg.l", "msg/ger.bmg.l",
                                      "msg/ita.bmg.l", "msg/spa.bmg.l", "msg/kor.bmg.l"};

void func_ov004_022823bc(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_022989cc(0, 0);
    func_ov004_022989cc(1, 0);
    FreeNceFile(1);
    FreeNceFile(0);
    func_ov004_0227e040();
    func_ov004_0227ddc4();
    ReleaseMessages(data_ov004_022f19d8);
    func_ov004_02281cb8();
    func_ov004_022902f8();
    func_ov004_02281c28();
}

void func_ov004_02282430(void) {
    s32 v1;

    CreateApStore();
    InitMessagesPool();
    InitSelectionObjects();
    func_ov004_0227dfc8();
    func_ov004_0227da14();
    if (func_ov004_02281be4() == 1 && func_ov004_02281c0c(2) != 0) {
        data_ov004_022f19d8 = LoadMessages("msg/usa.bmg.l");
    } else {
        data_ov004_022f19d8 = LoadMessages(data_ov004_022b1e44[func_ov004_02281be4()]);
    }
    LoadNceFile(1, BuildFilePathWithLanguage("char/jtMain.nce.l"));
    LoadNceFile(0, BuildFilePathWithLanguage("char/jbMain.nce.l"));
    LoadFileToVram("char/jtBgMain.ncg.l", func_02075bc8);
    LoadFileToVram("char/jtBgMain.ncl.l", GXS_LoadBGPltt);
    LoadFileToVram("char/jtObjMain.ncg.l", GXS_LoadOBJ);
    LoadFileToVram("char/xtObjMain.ncl.l", GXS_LoadOBJPltt);
    LoadFileToVram("char/jbBgStep1.ncg.l", func_02075c28);
    LoadFileToVram("char/jbBgStep1.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/jbObjMain.ncg.l", GX_LoadOBJ);
    LoadFileToVram("char/ybObjMain.ncl.l", GX_LoadOBJPltt);
    v1 = func_ov004_02281bf4();
    switch (v1) {
        case 0:
            LoadFileToVram("char/jtTop.nsc.l", func_020758c8);
            break;
        case 1:
            LoadFileToVram("char/jtStep1.nsc.l", func_020758c8);
            break;
    }
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    CombineDispcntBits(1, 2);
    CombineDispcntBits(0, 2);
    func_ov004_02281b5c(StartMainFadeIn);
}

MessageFile *data_ov004_022f19d8;

u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_02281b6c(u32 first, u32 second);
u32 func_ov004_02281bf4(void);
void func_ov004_0228cba4(void);
void func_ov004_022826c0(void);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);

void StartMainFadeIn(void) {
    StartBlendBrightnessFade(2, 1, 2, 0x14);
    StartBlendBrightnessFade(2, 0, 2, 0x14);
    func_ov004_02281b5c(SelectFirstScreenByMode);
}

void SelectFirstScreenByMode(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) == 0 && IsBlendBrightnessFadeSlotBusy(0) == 0) {
        switch (func_ov004_02281bf4()) {
            case 0:
                func_ov004_02281b6c(0, 1);
                func_ov004_02281b5c(func_ov004_022826c0);
                break;
            case 1:
                func_ov004_02281b6c(1, 1);
                func_ov004_02281b5c(func_ov004_0228cba4);
                break;
        }
    }
}
