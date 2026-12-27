#include "code_0209554c.h"
#include "code_02093b74.h"

s32 __FindExceptionTable(struct UnwindInfo *info, s32 address) {
    info->mTableStart = (s32) __exception_table_start__;
    info->mTableEnd = (s32) __exception_table_end__;
    return 1;
}
