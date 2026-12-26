#pragma once

#include "types.h"

#define MIC_PXI_TAG 9
#define MIC_SHARED_LAST_ADDRESS ((vu32 *) 0x027fff90)
#define MIC_SHARED_SAMPLE ((vu16 *) 0x027fff94)

#ifdef __cplusplus
extern "C" {
#endif

asm void MicWaitBusy(void);

#ifdef __cplusplus
}
#endif
