#include "Utility/exp_heap.h"
#include "Utility/ap_scan.h"
#include "Utility/ap.h"

void CreateApScan(void) {
    if (gApScan == NULL) {
        gApScan = AllocZeroedExpHeapBlock(sizeof(*gApScan), HEAP_ALIGN_CACHE_LINE);
    }
}
