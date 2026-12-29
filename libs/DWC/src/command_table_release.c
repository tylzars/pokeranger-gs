#include "command_table_release.h"

void ReleaseCommandTable(void) {
    if (gCommandTable != 0) {
        FreeIfSet(gCommandTable);
        gCommandTable = 0;
    }
}
