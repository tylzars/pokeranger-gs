#pragma once

#include "types.h"
#include "code_022ab20c.h"
#include "wireless_connection_manager.h"

#ifdef __cplusplus
extern "C" {
#endif

void WcmConfigure(WCMConfig *config, void (*notify)(WCMNotice *));

#ifdef __cplusplus
}
#endif
