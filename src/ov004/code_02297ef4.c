#include "ov004/code_02297ef4.h"
#include "code_020766f0.h"
#include "ov004/code_0229759c.h"

void func_ov004_02298804(int listIndex);


void TaskVBlankIrqHandler(void) {
    func_ov004_02298804(1);
    IRQ_CHECK_FLAGS |= 1;
}

ListNode *CreateNodeList(void) {
    ListNode *list = (ListNode *) func_ov004_022975e8(sizeof(ListNode) * 2, 4);
    list[0].mPrev = 0;
    list[0].mNext = &list[1];
    list[1].mPrev = list;
    list[1].mNext = 0;
    return list;
}
