#include "types.h"
#include "code_020d4d18.h"
#include "code_020d2934.h"

void ReleaseInactiveSession(void) {
    if (IsLinkActive() != 0) {
        return;
    }
    ReleaseSessionWork();
}
