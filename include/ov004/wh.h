#pragma once

#include "types.h"
#include "code_02085794.h"

typedef void (*WhPrintFunction)(u32 flags, const char *format, ...);

#ifdef __cplusplus
extern "C" {
#endif

void EndWhMPCallback(WirelessMessage *event);

#ifdef __cplusplus
}
#endif
