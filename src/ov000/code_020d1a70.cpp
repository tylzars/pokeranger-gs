#include "ov000/code_020d1a70.h"
#include "ov000/code_020d0d90.h"

s32 func_ov000_020d1a70(u8 *a0, u8 *a1, u8 *a2, u32 a3) {
    s32 v1;
    struct Unkov000_020d16e8 b0;

    func_ov000_020d165c(&b0, a0, 0x10);
    v1 = func_ov000_020d1890(&b0, a1, a2, a3) == -1;
    return -v1;
}
