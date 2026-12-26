#include "code_0209554c.h"
#include "code_02093b74.h"

s32 __FindExceptionTable(struct Unk02093b74Z *a0, s32 a1) {
    a0->mTableStart = (s32) __exception_table_start__;
    a0->mTableEnd = (s32) __exception_table_end__;
    return 1;
}
