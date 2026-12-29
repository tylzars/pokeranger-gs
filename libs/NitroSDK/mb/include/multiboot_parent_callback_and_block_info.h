#pragma once

#include "System/types.h"

// The second argument of MB_CommResponseRequest: refuse the child, accept it, start sending the program, boot it.
#define MULTIBOOT_RESPONSE_REFUSE 0
#define MULTIBOOT_RESPONSE_ACCEPT 1
#define MULTIBOOT_RESPONSE_SEND 2
#define MULTIBOOT_RESPONSE_BOOT 3

#ifdef __cplusplus
extern "C" {
#endif

s32 MB_CommResponseRequest(s32 child, s32 response);

#ifdef __cplusplus
}
#endif
