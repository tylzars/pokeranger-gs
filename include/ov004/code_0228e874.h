#pragma once

#include "types.h"

// Message index of the connect message box, by the second secondary menu pair value: mMessageIndices.
typedef struct ConnectMessageIds {
    /* 00 */ u32 mMessageIndices[3];
} ConnectMessageIds;

#ifdef __cplusplus
extern "C" {
#endif

void UpdateConnectMessageFadeIn(void);
void UpdateConnectMessage(void);

#ifdef __cplusplus
}
#endif
