#include "code_0229f740.h"
#include "code_0229fcb8.h"
#include "ov004/code_0229d8f4.h"
#include "main/code_02000b98.h"
#include "types.h"
#include "tcp_ip_stack.h"
#include "access_point_search.h"
#include "code_02079d64.h"
#include "code_02274d3c_types.h"
#include "code_0229db68.h"
#include "code_0229de9c.h"
#include "code_022a0358.h"
#include "code_022ac3f8.h"
#include "wifi_stack_bridge.h"
#include "card_rom_backup_access.h"

struct SOCLSocket *SOCLiUDPSendSocket;
u32 SOCLiDhcpState;
u32 SOCLiRequestedIP;
u32 SOCLiYieldWait;
CPSConfig SOCLiCPSConfig;
const SOCLConfig *SOCLiConfigPtr;

s32 SOCL_Startup(struct SOCLConfig *config) {
    OSi_ReferSymbol(BuildInfo.mWifi + 0xc);
    if (SOCLiConfigPtr != NULL) {
        return 0;
    }
    SOCLiConfigPtr = config;
    SOCLi_StartupCPS();
    return SOCLi_StartupSOCL();
}

s32 SOCLi_StartupSOCL(void) {
    s32 result = SOCLi_StartupCommandPacketQueue(SOCLiConfigPtr->mCmdPacketMax);

    if (result >= 0) {
        SOCLiUDPSendSocket = (struct SOCLSocket *) SOCL_CreateSocket(&gUdpSendSocketParam);
    }
    return result;
}

void SOCLi_StartupCPS(void) {
    CPSConfig *stackConfig = &SOCLiCPSConfig;
    const SOCLConfig *config = SOCLiConfigPtr;
    s32 value;
    s32 rwin;

    MI_CpuFill8(stackConfig, 0, sizeof(CPSConfig));
    stackConfig->mAlloc = config->mAlloc;
    stackConfig->mFree = config->mFree;
    stackConfig->mLinkIsOn = SOCL_LinkIsOn;
    stackConfig->mRandomSeed = 0;
    stackConfig->mYieldWait = SOCLiYieldWait;
    if (config->mLanBufLen != 0) {
        stackConfig->mLanBufLen = config->mLanBufLen;
    } else {
        stackConfig->mLanBufLen = 0x4000;
    }
    if (config->mLanBuf != NULL) {
        stackConfig->mLanBuf = config->mLanBuf;
    } else {
        stackConfig->mLanBuf = SOCLiConfigPtr->mAlloc(stackConfig->mLanBufLen);
    }
    value = config->mMtu;
    if (value == 0) {
        value = 0x240;
    }
    rwin = config->mRwin;
    if (rwin == 0) {
        rwin = 0x10c0;
    }
    stackConfig->mMyMss = value - 0x28;
    SOCLSocketParamTCP.mRcvbufSize = rwin;
    SOCLSocketParamTCP.mRcvbufConsumeMin = rwin / 2;
    CPSMyIp = 0;
    if (config->mUseDhcp != 0) {
        SOCLiDhcpState = 1;
        stackConfig->mMode = 0;
        stackConfig->mDhcpCallback = SOCLi_DhcpTimeout;
        stackConfig->mRequestedIp = SOCLiRequestedIP;
    } else {
        SOCLiDhcpState = 0;
        stackConfig->mMode = 1;
        stackConfig->mDhcpCallback = SOCLi_SetMyIP;
    }
    value = config->mCpsThreadPriority;
    if (value == 0) {
        value = 0xb;
    }
    CPS_SetThreadPriority(value);
    WCM_SetRecvDCFCallback((WCMRecvInd) CPSi_RecvCallbackFunc);
    CPS_SetScavengerCallback(SOCLi_TrashSocket);
    CPS_Startup(stackConfig);
}

void SOCLi_SetMyIP(void) {
    CPSMyIp = SOCLiConfigPtr->mMyIp;
    CPSNetMask = SOCLiConfigPtr->mNetMask;
    CPSGatewayIp = SOCLiConfigPtr->mGatewayIp;
    CPSDnsIp[0] = SOCLiConfigPtr->mDnsFirstIp;
    CPSDnsIp[1] = SOCLiConfigPtr->mDnsSecondIp;
    SOCLiDhcpState |= 2;
}

void SOCLi_DhcpTimeout(void) {
    SOCLiDhcpState |= 2;
}

u32 SOCL_LinkIsOn(void) {
    return WCM_GetApMacAddress() != NULL;
}
