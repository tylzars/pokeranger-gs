#pragma once

#include "types.h"
#include "code_0226c57c.h"

#ifdef __cplusplus
extern "C" {
#endif
extern u8 gNintendoUsbApSsid[];
extern const u8 gNintendoWfcSsid[];
extern const u8 gFreespotSsid[];
extern const u8 gWayportSsid[];

s32 GetNotFoundInet(ACHOLD *hold);
u8 MakeAroundList(ACWORK *work);
u8 MakeStealthList(ACWORK *work);

#ifdef __cplusplus
}
#endif
