#include "wifi_stack_bridge.h"
#include "option_init_and_notify.h"
#include "keep_alive_alarm.h"

void WcmKeepAliveAlarm(void *arg) {
    WCMi_CpsifSendNullPacket();
    WCMi_ResetKeepAliveAlarm();
}
