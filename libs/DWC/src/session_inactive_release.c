#include "received_commands.h"
#include "session_update.h"

void ReleaseInactiveSession(void) {
    if (IsLinkActive() != 0) {
        return;
    }
    ReleaseSessionWork();
}
