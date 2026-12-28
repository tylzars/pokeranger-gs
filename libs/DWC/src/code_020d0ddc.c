#include "code_020d0ddc.h"

void ReleaseCommandTable(void) {
    if (gCommandTable != 0) {
        FreeIfSet(gCommandTable);
        gCommandTable = 0;
    }
}
