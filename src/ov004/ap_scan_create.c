#include "ov004/exp_heap.h"
#include "ov004/ap_scan.h"
#include "ov004/ap.h"

void CreateApScan(void) {
    if (gApScan == NULL) {
        gApScan = AllocZeroedExpHeapBlock(sizeof(*gApScan), HEAP_ALIGN_CACHE_LINE);
    }
}
