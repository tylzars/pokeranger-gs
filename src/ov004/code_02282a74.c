#include "ov004/code_02282a74.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227db34.h"
#include "code_020757a8.h"
#include "ov004/code_0227ddc4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_022826c0.h"
#include "ov004/code_02282e90.h"
#include "ov004/code_022836f8.h"
#include "ov004/code_0228cb58.h"
#include "ov004/code_0228f5a4.h"
#include "ov004/code_02291e28.h"
#include "ov004/code_02295cb8.h"
#include "ov004/code_02296714.h"
#include "ov004/code_02296914.h"
#include "ov004/code_02297854.h"
#include "ov004/hl_scr.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "ov004/yb5_multi.h"
#include "registers.h"
#include "types.h"

void func_ov004_02282a74(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(func_ov004_02282a94);
}

void func_ov004_02282a94(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x16, 8);
    func_ov004_02281b5c(func_ov004_02282ae0);
}

void func_ov004_02282ae0(void) {
    s32 v1;

    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227df88();
    HideSubScreenMessage();
    DeleteLoadedFile(data_ov004_022f19dc.mUnk_04);
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x14);
    v1 = data_ov004_022f19dc.mUnk_00;
    switch (v1) {
        default:
            return;
        case 0:
            func_ov004_02281b6c(1, 0);
            func_ov004_02281b5c(func_ov004_0228cba4);
            return;
        case 1:
            func_ov004_02281b6c(0, 0);
            func_ov004_02281b5c(func_ov004_022836f8);
            return;
    }
}

void func_ov004_02282b88(s32 a0) {
    if (a0 == 1 || a0 == 3) {
        return;
    }
    data_ov004_022f19dc.mUnk_00 = data_ov004_022f19dc.mUnk_00 ^ 1;
    StartSoundSeq(8);
    func_ov004_0227de98(
        data_ov004_022af8f6[data_ov004_022f19dc.mUnk_00].mX, data_ov004_022af8f6[data_ov004_022f19dc.mUnk_00].mRight,
        data_ov004_022af8f6[data_ov004_022f19dc.mUnk_00].mY, data_ov004_022af8f6[data_ov004_022f19dc.mUnk_00].mBottom);
}

void RequestJb2MenuPaletteRowCopy(void) {
    u8 b0[2] = {1, 2};
    s32 v1;

    v1 = b0[data_ov004_022f19dc.mUnk_00];
    func_ov004_0228f694(data_ov004_022f19dc.mUnk_04, v1, v1);
}
