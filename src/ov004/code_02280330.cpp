#include "ov004/edit_keyboard_create.h"
#include "ov004/code_02280330.h"
#include "ov004/code_0227fe90.h"
#include "ov004/code_022803d0.h"
#include "ov004/code_02280bd0.h"
#include "ov004/code_022811cc.h"
#include "ov004/code_02298698.h"
#include "types.h"

s32 func_ov004_02280330(void) {
    s32 v1;

    if (gEditAddrKeyboard) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

void func_ov004_0228034c(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 v2;

    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[0], (u32 *) &v1, (u32 *) &v2);
    v2 = v2 - 0xc;
    if (v2 > 0x4c) {
        func_ov004_02280d6c(0, v2);
        return;
    }
    func_ov004_02280d6c(0, 0x4c);
    func_ov004_02280d6c(1, 0xc0);
    func_ov004_02298954((struct Unkov004_02298954 *) a0, (s32) func_ov004_022803d0);
}
