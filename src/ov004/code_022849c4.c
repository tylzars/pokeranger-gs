#include "ov004/code_022849c4.h"
#include "ov004/child_wait_message.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_02281b5c.h"
#include "code_020757a8.h"
#include "ov004/code_0228460c.h"
#include "ov004/code_02284910.h"
#include "registers.h"
#include "types.h"

void func_ov004_022849c4(void) {
    s32 v1;

    v1 = data_ov004_022f19fc + 1;
    data_ov004_022f19fc = v1;
    if ((u32) (v1 & 0xff) < 0x78) {
        return;
    }
    func_ov004_02281b5c(func_ov004_02284924);
}
