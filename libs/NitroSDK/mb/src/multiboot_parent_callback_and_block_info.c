#include "multiboot_parent_callback_and_block_info.h"
#include "code_020887fc.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_020892e8.h"

s32 MB_CommResponseRequest(s32 child, s32 pairIndex) {
    s32 y;
    s32 c;
    u32 intr;

    intr = OS_DisableInterrupts();
    switch (pairIndex) {
        case 0:
            c = 10;
            y = 4;
            break;
        case 1:
            c = 10;
            y = 3;
            break;
        case 2:
            c = 14;
            y = 2;
            break;
        case 3:
            c = 7;
            y = 5;
            break;
        default:
            OS_RestoreInterrupts(intr);
            return 0;
    }
    if (mbc != 0) {
        if (IsChildAidValid(child) != 0) {
            if (c == mbc->mPCommState[child - 1]) {
                mbc->mReq2child[child - 1] = y;
                OS_RestoreInterrupts(intr);
                return 1;
            }
        }
    }
    OS_RestoreInterrupts(intr);
    return 0;
}
