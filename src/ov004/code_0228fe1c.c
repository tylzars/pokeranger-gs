#include "ov004/exp_heap.h"
#include "ov004/ap_scan.h"
#include "ov004/ap_store.h"
#include "ov004/code_0228fe1c.h"
#include "types.h"

void CreateApScan(void) {
    if (gApScan == NULL) {
        gApScan = AllocZeroedExpHeapBlock(0x1e60, HEAP_ALIGN_CACHE_LINE);
    }
}
