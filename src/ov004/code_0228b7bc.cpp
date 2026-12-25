#include "ov004/code_0228b7bc.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227dbd4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_0228b818.h"
#include "ov004/hl_scr.h"
#include "registers.h"
#include "types.h"

BOOL func_ov004_0228b7bc(void) {
    return (*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf != 0;
}

void func_ov004_0228b7dc(void) {
    gExchangeEntryShowNext = 0;
    func_ov004_0228b818();
    LoadHlSetScr();
    func_ov004_0227dc5c(0x25);
    func_ov004_0227d1c8(1);
    func_ov004_02281b5c(func_ov004_0228b898);
}

u8 gExchangeEntryShowNext;
