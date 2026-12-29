#pragma once

#include "wireless_indication_callback.h"
#include "wireless_connection_manager.h"

#ifdef __cplusplus
extern "C" {
#endif

void WcmConfigure(WCMConfig *config, void (*notify)(WCMNotice *));

#ifdef __cplusplus
}
#endif
