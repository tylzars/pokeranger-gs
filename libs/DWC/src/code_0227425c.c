#include "code_0227425c.h"
#include "code_02274b78.h"

extern struct Unkov004_02274360B data_ov004_022ef41c;

s32 func_ov004_0227425c(DWCMemPage *a0) {
    return readNvram(data_ov004_022ef41c.mUnk_08, 0x300, a0) != 0;
}
