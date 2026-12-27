#pragma once

#include "types.h"
#include "multiboot_communication.h"
#include "code_02085794.h"


s32 SetNextLinkScanChannel(void);
void LinkIndicationCallback(struct WirelessMessage *message);
