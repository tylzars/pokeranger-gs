#include "code_020757a8.h"
#include "ov004/code_022823bc.h"
#include "ov004/ap_store.h"
#include "ov004/messages.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_02281ccc.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_0227ddc4.h"
#include "ov004/code_0227e040.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_02281cb8.h"
#include "ov004/code_02282610.h"
#include "ov004/code_022902f8.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_02298698.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/selection_objects.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"

char data_ov004_022b1e34[] = "msg/jap.bmg.l";
char data_ov004_022b1de4[] = "msg/eng.bmg.l";
char data_ov004_022b1e14[] = "msg/fre.bmg.l";
char data_ov004_022b1e04[] = "msg/ger.bmg.l";
char data_ov004_022b1df4[] = "msg/ita.bmg.l";
char data_ov004_022b1e24[] = "msg/spa.bmg.l";
char data_ov004_022b1dd4[] = "msg/kor.bmg.l";
const char *data_ov004_022b1e44[7] = {data_ov004_022b1e34, data_ov004_022b1de4, data_ov004_022b1e14,
                                      data_ov004_022b1e04, data_ov004_022b1df4, data_ov004_022b1e24,
                                      data_ov004_022b1dd4};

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
