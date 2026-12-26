#include "code_02275b70.h"
#include "code_0226f19c.h"

void DWC_SetAuthServer(s32 a0) {
    switch (a0) {
        default:
            return;
        case 0:
            ((s32(*)()) DWC_Auth_SetCustomNas)("https://nas.test.nintendowifi.net/ac");
            return;
        case 1:
            ((s32(*)()) DWC_Auth_SetCustomNas)("https://nas.dev.nintendowifi.net/ac");
            return;
        case 2:
            ((s32(*)()) DWC_Auth_SetCustomNas)("https://nas.nintendowifi.net/ac");
            return;
    }
}
