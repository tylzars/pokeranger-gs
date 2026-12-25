#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void WriteApEntryToNvram(s32 entryIndex);
void ParseAddressText(const char *input, u8 *output);

#ifdef __cplusplus
}
#endif
