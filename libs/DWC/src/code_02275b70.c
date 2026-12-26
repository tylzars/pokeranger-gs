#include "code_02275b70.h"
#include "code_0226f19c.h"

void DWC_SetAuthServer(s32 type) {
    switch (type) {
        default:
            return;
        case 0:
            DWC_Auth_SetCustomNas("https://nas.test.nintendowifi.net/ac");
            return;
        case 1:
            DWC_Auth_SetCustomNas("https://nas.dev.nintendowifi.net/ac");
            return;
        case 2:
            DWC_Auth_SetCustomNas("https://nas.nintendowifi.net/ac");
            return;
    }
}
