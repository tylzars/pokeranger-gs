#include "ov004/code_0228cb58.h"
#include "code_020757a8.h"
#include "ov004/ap_screen.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0228c9ec.h"
#include "ov004/code_0228cee0_ov004.h"
#include "ov004/code_0229030c.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_0229254c.h"
#include "ov004/code_02295cb8.h"
#include "ov004/code_02296148.h"
#include "ov004/code_0229650c.h"
#include "ov004/code_02296714.h"
#include "ov004/code_0229759c.h"
#include "ov004/hl_scr.h"
#include "ov004/sound_data.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"

void func_ov004_0228cb58(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    func_ov004_02281b5c(func_ov004_0228cb84);
}

void func_ov004_0228cb84(void) {
    if (func_ov004_0229254c() != 0) {
        return;
    }
    func_ov004_02281b5c(func_ov004_0228ca1c);
}
