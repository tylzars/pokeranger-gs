#pragma once

#include "types.h"
#include "code_02085554.h"

typedef struct WCMWepDesc {
    /* 00 */ u8 mMode;
    /* 01 */ u8 mKeyId;
    /* 02 */ u8 mKey[0x50];
} WCMWepDesc;

#ifdef __cplusplus
extern "C" {
#endif


#ifdef __cplusplus
}
#endif
