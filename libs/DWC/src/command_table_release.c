#include "command_table.h"

void ReleaseCommandTable(void) {
    if (gCommandTable != 0) {
        FreeIfSet(gCommandTable);
        gCommandTable = 0;
    }
}
