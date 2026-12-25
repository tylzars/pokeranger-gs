#include "code_0229f8c8.h"
#include "code_02079d64.h"
#include "code_0229f3d4.h"
#include "code_0229f740.h"
#include "code_022a33fc.h"
#include "wifi_stack_bridge.h"

u32 func_ov004_022a4f1c(const char *name);
extern struct SOCLConfig *SOCLiConfigPtr;
s32 func_ov004_022a076c(void);
s32 func_ov004_0229f438(SOCLSocket *a0);
extern SOCLSocket *SOCLiUDPSendSocket;

s32 func_ov004_0229f8c8(void) {
    s32 v1;

    if (SOCLiUDPSendSocket != 0) {
        v1 = SOCL_CloseAll();
        if (v1 == 0) {
            func_ov004_0229f438(SOCLiUDPSendSocket);
            if (SOCL_IsClosed(SOCLiUDPSendSocket) != 0) {
                SOCLiUDPSendSocket = 0;
            }
            v1 = -0x1a;
        }
        SOCLi_TrashSocket();
    } else if (func_ov004_022a076c() == 0) {
        v1 = -0x1a;
    } else {
        WCM_SetRecvDCFCallback(0);
        v1 = 0;
    }
    return v1;
}

s32 func_0229f944(const char *a0) {
    CPSSoc v1;
    u8 *v2;
    s32 v3;
    if (a0 == NULL) {
        return 0;
    }
    v2 = SOCLiConfigPtr->mAlloc(0xfd0);
    if (v2 == NULL) {
        return 0;
    }
    MI_CpuFill8(&v1, 0, sizeof(v1));
    v1.mReceiveBuffer.mStart = v2;
    v1.mReceiveBuffer.mSize = 0xb68;
    v1.mSendBuffer.mStart = v2 + 0xb68;
    v1.mSendBuffer.mSize = 0x466;
    CPS_SocRegister(&v1);
    v3 = func_ov004_022a4f1c(a0);
    CPS_SocUnRegister();
    SOCLiConfigPtr->mFree(v2);
    return v3;
}
