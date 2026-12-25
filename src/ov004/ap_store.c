#include "ov004/code_0228e37c.h"
#include "ov004/ap_store.h"
#include "code_02274360.h"
#include "types.h"
#include "code_0208cacc.h"

extern struct ApStore *gApStore;
void *func_ov004_022975e8(u32 size, s32 alignment);

void CreateApStore(void) {
    ApStore *store;
    store = func_ov004_022975e8(0x6f8, HEAP_ALIGN_CACHE_LINE);
    gApStore = store;
    MATHi_CRC16InitTableRev(&store->mWorkCopy.mCrcTable, 0xa001);
    ReadNvramEntries(gApStore);
}
