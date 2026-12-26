#include "ov004/code_0227e040.h"
#include "ov004/code_0227ddc4.h"
#include "ov004/exp_heap.h"

void *gHlScr;

void func_ov004_0227e040(void) {
    FreeExpHeapBlockAndClearPointer(&gHlScr);
}
