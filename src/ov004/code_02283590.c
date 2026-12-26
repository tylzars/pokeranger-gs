#include "ov004/code_02283590.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022835ec.h"
#include "ov004/code_022835f0.h"
#include "ov004/yb5_multi_next_setup.h"
#include "types.h"

void func_ov004_02283590(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) func_ov004_022835b8));
}

void func_ov004_022835b8(void) {
    func_ov004_022835ec(UpdateJb5InfoInput());
    UpdateJb5InfoResult();
}
