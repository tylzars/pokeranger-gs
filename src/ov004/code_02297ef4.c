#include "ov004/code_02297ef4.h"
#include "code_020766f0.h"

extern OSIrqFunction SDK_AUTOLOAD_DTCM_START[];
void func_ov004_02298804(int listIndex);

void *_Z19func_ov004_022975e8ji(u32 size, s32 alignment);

void TaskVBlankIrqHandler(void) {
    func_ov004_02298804(1);
    IRQ_CHECK_FLAGS |= 1;
}

void *CreateNodeList(void) {
    u32 header = ((u32) _Z19func_ov004_022975e8ji(0x10u, 0x4u));
    u32 firstEndNode;
    u32 lastEndNode;
    *(u32 *) ((header) + (0)) = 0x0u;
    firstEndNode = ((header) + (0x0u));
    lastEndNode = ((firstEndNode) + (0x8u));
    *(u32 *) ((header) + (4)) = lastEndNode;
    *(u32 *) ((header) + (8)) = header;
    *(u32 *) ((header) + (12)) = 0x0u;
    return (void *) header;
}
