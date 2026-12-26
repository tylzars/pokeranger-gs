#pragma once

#include "types.h"
#include "code_02274d3c_types.h"

#ifdef __cplusplus
extern "C" {
#endif

/* OID byte strings */
extern u8 data_ov004_022b3064[4];
extern u8 data_ov004_022b3068[4];
extern u8 data_ov004_022b308c[8];
extern u8 data_ov004_022b3094[12];
extern u8 data_ov004_022b30a0[12];
extern u8 data_ov004_022b30ac[12];
extern const u8 *data_ov004_022b3074[6];

BOOL ParseTaggedItem(HttpsState *httpsState, u8 **position, s32 depth, s32 index, s32 mode);

#ifdef __cplusplus
}
#endif
