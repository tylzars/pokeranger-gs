#include "dwc.h"
#include "session.h"

void ReleaseInactiveSession(void) {
    if (IsLinkActive() != 0) {
        return;
    }
    ReleaseSessionWork();
}
