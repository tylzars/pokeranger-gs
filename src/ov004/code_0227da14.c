#include "ov004/code_02281ccc.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_0227d2d4.h"
#include "registers.h"
#include "code_020757a8.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_02295f0c.h"
#include "ov004/code_02296148.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_0229644c.h"
#include "ov004/code_0229650c.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0229759c.h"
#include "ov004/code_02297854.h"
#include "ov004/code_02298698.h"
#include "ov004/exp_heap.h"
#include "ov004/nce_oam.h"
#include "types.h"
#include "code_020724c8.h"

u8 *func_ov004_0227da14(void) {
    gSubScreenMessageShown = 0;
    return &gSubScreenMessageShown;
}

s32 func_ov004_0227da28(s32 a0, s32 a1, s32 a2) {
    struct Unkov004_02296dfc *v1;
    u16 *v2;

    if (gSubScreenMessageShown != 0) {
        return 0;
    }
    LoadFileToVram("char/jtNull.nsc.l", func_02075808);
    reg_G2S_DB_BG0OFS = 0x1920000;
    v1 = func_ov004_02296bfc(1, 0);
    v2 = (u16 *) GetMessageEntryAndWriteDigit(data_ov004_022f19d8, a0, a1, a2);
    func_ov004_0229701c(v1, 0x14, 0, 0xd8, 0x40, 2, func_ov004_0227dd8c(), v2);
    func_ov004_02297188((Unkov004_02296dfc *) v1);
    gSubScreenMessageShown = 1;
    return 1;
}
