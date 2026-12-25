#include "ov004/code_0228ef48.h"
#include "code_020757a8.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227dbd4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0228f348.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_02296714.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "ov004/usb.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "mi_memory.h"
#include "code_020790cc.h"
#include "code_02075988.h"

char data_ov004_022b2558[24] = "char/jbBgStep3.ncg.l";
char data_ov004_022b2570[24] = "char/ybBgStep3.ncl.l";
char data_ov004_022b2588[20] = "char/jb4Usb.nsc.l";

BOOL func_ov004_0228ef48(void) {
    return (*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf != 0;
}

void func_ov004_0228ef68(void) {
    u8 b0[22];
    OSOwnerInfo b22;

    gUsbExitKind = 0;
    func_ov004_0228effc();
    LoadHlScr(8);
    func_ov004_0227dbd4(2);
    OS_GetOwnerInfo(&b22);
    MIi_CpuClear16(0, b0, 0x16);
    MIi_CpuCopy16(b22.nickName, b0, b22.nickNameLength << 1);
    func_ov004_0227dcd0(b0, 0x28);
    func_ov004_0227d1c8(0);
    func_ov004_02291ae4(func_ov004_0228f348);
    StartSoundSeq(0xb);
    func_ov004_02281b5c(func_ov004_0228f0a4);
}

void func_ov004_0228effc(void) {
    LoadFileToVram(data_ov004_022b2558, func_02075c28);
    LoadFileToVram(data_ov004_022b2570, GX_LoadBGPltt);
    LoadFileToVram(data_ov004_022b2588, func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_0228f0a4(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(UpdateUsbFadeIn);
}

u8 gUsbExitKind;
