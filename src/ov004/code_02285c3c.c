#include "ov004/code_02285c3c.h"
#include "ov004/code_022971ac.h"
#include "code_020757a8.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_0228f480.h"
#include "ov004/code_0228f5a4.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_0227ddc4.h"
#include "ov004/code_0227fe90.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_02285aec.h"
#include "ov004/code_0228e75c.h"
#include "ov004/code_0228f6fc.h"
#include "ov004/scroll_bar.h"
#include "ov004/code_0228f8a0.h"
#include "ov004/code_0228fe50.h"
#include "ov004/code_02291e28.h"
#include "ov004/code_02295cb8.h"
#include "ov004/code_0229644c.h"
#include "ov004/code_02296714.h"
#include "ov004/code_02296914.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_02297854.h"
#include "ov004/code_02298698.h"
#include "ov004/hl_scr.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "registers.h"
#include "types.h"
#include "code_020724c8.h"
#include "code_02075988.h"
#include "ov004/code_0228727c.h"
#include "ov004/code_0228c6c0.h"
#include "ov004/code_0228d400.h"
#include "ov004/code_0228f894.h"
#include "ov004/code_0229030c.h"
#include "ov004/code_02290730.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_022980f4.h"
#include "ov004/code_02298390.h"
#include "ov004/exp_heap.h"
#include "ov004/value_records_next.h"
#include "code_02074f54.h"
#include "code_02079d64.h"

void func_ov004_02285c3c(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_02296e60(0);
    HideSubScreenMessage();
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x15);
    func_ov004_02281b6c(0, 0);
    func_ov004_02281ba8(0, 1);
    func_ov004_02281b5c(func_ov004_0228e75c);
}

void func_ov004_02285cac(void) {
    s32 v1;

    v1 = data_ov004_022f1a14 + 1;
    data_ov004_022f1a14 = v1;
    if ((u32) (v1 & 0xff) < 0x78) {
        return;
    }
    func_ov004_02281b5c(func_ov004_02285c00);
}
