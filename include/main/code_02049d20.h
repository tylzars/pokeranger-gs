#pragma once

#include "types.h"
#include "code_02086c98.h"

#define WH_SYSSTATE_KEYSHARING 6

// The port of the key sharing and of the data sharing, and the bytes each unit shares.
#define WH_SHARING_PORT 13

#ifdef __cplusplus
extern "C" {
#endif

BOOL WhStartParentKeyShare(void);

#ifdef __cplusplus
}
#endif
