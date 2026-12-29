#pragma once

#include "System/types.h"
#include "http_buffer_result_and_network_check.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 DWC_Http_Add_Body(struct Http *http, char *body);

#ifdef __cplusplus
}
#endif
