#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"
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
