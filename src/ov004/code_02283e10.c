#include "ov004/code_02283c48.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227db34.h"
#include "code_020757a8.h"
#include "ov004/code_0227ddc4.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_022826c0.h"
#include "ov004/code_02282a74.h"
#include "ov004/code_02282ffc.h"
#include "ov004/code_022836f8.h"
#include "ov004/code_022844c4.h"
#include "ov004/code_0228f5a4.h"
#include "ov004/code_02295cb8.h"
#include "ov004/code_02296714.h"
#include "ov004/code_022980f4.h"
#include "ov004/link_message_update.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "registers.h"
#include "types.h"
#include "code_020724c8.h"

void func_ov004_02283e10(void) {
    func_ov004_02283e48();
    func_ov004_0227dc5c(0x1e);
    func_ov004_0227d1c8(0);
    func_ov004_0227e120(1);
    StartSoundSeq(0xb);
    func_ov004_02281b5c(func_ov004_02283ec8);
}

void func_ov004_02283e48(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_02283ec8(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(UpdateLinkMessageFadeIn);
}
