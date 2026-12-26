#include "ov004/code_0228eb88.h"
#include "code_020757a8.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0228e9b0.h"
#include "ov004/code_02296714.h"
#include "ov004/hl_scr.h"
#include "ov004/xb3_multi.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"

void func_ov004_0228eb88(void) {
    s32 v1;

    v1 = data_ov004_022f1a68 + 1;
    data_ov004_022f1a68 = v1;
    if ((u32) (v1 & 0xff) < 0x78) {
        return;
    }
    func_ov004_02281b5c(func_ov004_0228eadc);
}
