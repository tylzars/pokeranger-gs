#include "registers.h"
#include "ov004/code_022971ac.h"
#include "code_0206891c.h"
#include "code_020792f0.h"
#include "types.h"
#include "code_02079d64.h"
#include "code_020680f0.h"
#include "code_020687f4.h"

NNSiFndHeapHead *gExpHeap;

void CreateExpHeapOverBuffer(void *buffer) {
    MI_CpuFill8(buffer, 0, EXP_HEAP_BYTES);
    gExpHeap = NNS_FndCreateExpHeapEx(buffer, EXP_HEAP_BYTES, 0);
    if (gExpHeap == NULL) {
        func_020793c0();
    }
}

void ReleaseExpHeap(void) {
    func_0206891c(gExpHeap);
    gExpHeap = NULL;
}
