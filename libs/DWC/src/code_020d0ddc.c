#include "code_020d0ddc.h"
#include "code_020d1004.h"

void ReleaseCommandTable(void) {
    if (gCommandTable != 0) {
        ReleaseCommandTable_inline(gCommandTable);
        gCommandTable = 0;
    }
}
