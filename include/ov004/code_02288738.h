#pragma once

#include "types.h"

// Five functions that format or store the text of one address field (IP, netmask and so on).
typedef struct EditAddrTextFuncs {
    /* 00 */ void (*mUnk_00[5])(u8 *);
} EditAddrTextFuncs;

#ifdef __cplusplus
extern "C" {
#endif

void UpdateEditAddrMessageResult(void);
void UpdateEditAddrMessageClose(void);

#ifdef __cplusplus
}
#endif
