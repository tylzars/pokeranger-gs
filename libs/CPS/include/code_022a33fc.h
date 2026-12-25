#pragma once

#include "types.h"
#include "code_02076f40.h"
#include "code_02274d3c_types.h"

#ifdef __cplusplus
extern "C" {
#endif

void CPS_SocRegister(void *socket);
void CPS_SocUnRegister(void);
void CPS_SocDatagramMode(void);

#ifdef __cplusplus
}
#endif
