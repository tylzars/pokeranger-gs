#include "ov004/code_02297ef4.h"
#include "code_020766f0.h"

extern OSIrqFunction SDK_AUTOLOAD_DTCM_START[];
void func_ov004_02298804(int listIndex);

void *_Z19func_ov004_022975e8ji(u32 size, s32 alignment);

void TaskVBlankIrqHandler(void) {
    func_ov004_02298804(1);
    IRQ_CHECK_FLAGS |= 1;
}

ListNode *CreateNodeList(void) {
    ListNode *list = (ListNode *) _Z19func_ov004_022975e8ji(sizeof(ListNode) * 2, 4);
    list[0].mPrev = 0;
    list[0].mNext = &list[1];
    list[1].mPrev = list;
    list[1].mNext = 0;
    return list;
}
