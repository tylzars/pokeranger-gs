#pragma once

#include "types.h"
#include "code_02274d3c_types.h"
#include "command_packet_queue.h"

extern struct SOCLSocket *SOCLiUDPSendSocket;

#ifdef __cplusplus
extern "C" {
#endif
s32 SOCLi_StartupSOCL(void);
void SOCLi_StartupCPS(void);
void SOCLi_SetMyIP(void);
u32 SOCL_LinkIsOn(void);
s32 SOCL_Startup(struct SOCLConfig *config);
void SOCLi_DhcpTimeout(void);
#ifdef __cplusplus
}
#endif
