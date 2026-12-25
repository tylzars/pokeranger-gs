#pragma once

#include "types.h"
#include "ov004/ap_store.h"
#include "ov004/code_02290b10.h"
#include "ov004/code_02290b20.h"

#ifdef __cplusplus
extern "C" {
#endif

void WriteApEntryToNvram(s32 entryIndex);
void ParseAddressText(const char *input, u8 *output);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 ParseHexDigit(u32 value);

#ifdef __cplusplus
}
#endif
