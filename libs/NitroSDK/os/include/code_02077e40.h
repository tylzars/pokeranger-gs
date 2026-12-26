#pragma once

#include "code_02068e10.h"
#include "code_02077ebc.h"
#include "types.h"
#include "code_02077c2c.h"
#include "code_020846d0.h"
#include "code_0206ef2c.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL OS_ReadMessage(OSMessageQueue *queue, OSMessage *message, s32 flags);

#ifdef __cplusplus
}
#endif
