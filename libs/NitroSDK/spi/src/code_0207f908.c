#include "code_0207f908.h"

extern PMWork gPowerCommand;

// Marks a command as in flight and returns 1; returns 0 when one already is.
BOOL PMi_Lock(void) {
    if (gPowerCommand.lock != 0) {
        return 0;
    }
    gPowerCommand.lock = 1;
    return 1;
}
