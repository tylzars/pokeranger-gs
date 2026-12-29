#pragma once

#include "types.h"
#include "code_02274d3c_types.h"

#ifdef __cplusplus
extern "C" {
#endif

void CPSi_sha1_block(Hash20Context *context, const u8 *block);

#ifdef __cplusplus
}
#endif
