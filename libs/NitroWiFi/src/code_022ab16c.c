#include "types.h"
#include "wifi_stack_bridge.h"
#include "code_022aaf18.h"
#include "code_022ab16c.h"

void WcmKeepAliveAlarm(void *arg) {
    WCMi_CpsifSendNullPacket();
    WCMi_ResetKeepAliveAlarm();
}
