#include "dwc.h"
#include "dwc_usb.h"

void DWC_SetAuthServer(s32 type) {
    switch (type) {
        default:
            return;
        case DWC_AUTH_SERVER_TEST:
            DWC_Auth_SetCustomNas("https://nas.test.nintendowifi.net/ac");
            return;
        case DWC_AUTH_SERVER_DEV:
            DWC_Auth_SetCustomNas("https://nas.dev.nintendowifi.net/ac");
            return;
        case DWC_AUTH_SERVER_PRODUCTION:
            DWC_Auth_SetCustomNas("https://nas.nintendowifi.net/ac");
            return;
    }
}
