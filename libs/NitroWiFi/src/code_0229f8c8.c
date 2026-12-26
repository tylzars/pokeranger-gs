#include "code_0229f8c8.h"
#include "code_02079d64.h"
#include "code_0229f3d4.h"
#include "code_0229f740.h"
#include "tcp_ip_stack.h"
#include "wifi_stack_bridge.h"

u32 CPS_Resolve(const char *name);
extern struct SOCLConfig *SOCLiConfigPtr;
s32 CPS_CalmDown(void);
s32 SOCL_Close(SOCLSocket *a0);
SOCLSocket *SOCLiUDPSendSocket;

s32 SOCL_CalmDown(void) {
    s32 result;

    if (SOCLiUDPSendSocket != 0) {
        result = SOCL_CloseAll();
        if (result == 0) {
            SOCL_Close(SOCLiUDPSendSocket);
            if (SOCL_IsClosed(SOCLiUDPSendSocket) != FALSE) {
                SOCLiUDPSendSocket = 0;
            }
            result = -0x1a;
        }
        SOCLi_TrashSocket();
    } else if (CPS_CalmDown() == 0) {
        result = -0x1a;
    } else {
        WCM_SetRecvDCFCallback(0);
        result = 0;
    }
    return result;
}

s32 SOCL_Resolve(const char *hostname) {
    CPSSoc soc;
    u8 *memory;
    s32 resolvedAddr;
    if (hostname == NULL) {
        return 0;
    }
    memory = SOCLiConfigPtr->mAlloc(0xfd0);
    if (memory == NULL) {
        return 0;
    }
    MI_CpuFill8(&soc, 0, sizeof(soc));
    soc.mReceiveBuffer.mStart = memory;
    soc.mReceiveBuffer.mSize = 0xb68;
    soc.mSendBuffer.mStart = memory + 0xb68;
    soc.mSendBuffer.mSize = 0x466;
    CPS_SocRegister(&soc);
    resolvedAddr = CPS_Resolve(hostname);
    CPS_SocUnRegister();
    SOCLiConfigPtr->mFree(memory);
    return resolvedAddr;
}
