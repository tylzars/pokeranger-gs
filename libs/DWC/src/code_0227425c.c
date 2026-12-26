#include "code_0227425c.h"
#include "code_0227470c.h"
#include "code_02273c50.h"

s32 ReadNvramFirstThreeEntries(DWCMemPage *a0) {
    return readNvram(data_ov004_022ef41c.mUnk_08, 0x300, a0) != 0;
}
