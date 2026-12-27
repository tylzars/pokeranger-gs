#include "code_0229ffdc.h"

struct SocketLibraryWork gSocketLibraryWork;
s32 SOCL_Startup(SOCLConfig *a0);

void *AllocFunc_SOCL(u32 size) {
    s32 totalSize;
    s32 *memory;

    totalSize = size + 4;
    memory = gSocketLibraryWork.mAlloc(0, totalSize);
    if (memory) {
        *memory = totalSize;
        memory++;
    }
    return memory;
}

void FreeFunc_SOCL(void *memory) {
    s32 *block = memory;

    if (block == 0) {
        return;
    }
    block--;
    gSocketLibraryWork.mFree(0, block, *block);
}

s32 SOC_Startup(const SOCConfig *config) {
    gSocketLibraryWork.mSoclConfig.mUseDhcp = config->mFlag == 1;
    gSocketLibraryWork.mSoclConfig.mMyIp = SOC_Startup_inline(config->mAddr);
    gSocketLibraryWork.mSoclConfig.mNetMask = SOC_Startup_inline(config->mNetmask);
    gSocketLibraryWork.mSoclConfig.mGatewayIp = SOC_Startup_inline(config->mRouter);
    gSocketLibraryWork.mSoclConfig.mDnsFirstIp = SOC_Startup_inline(config->mDns1);
    gSocketLibraryWork.mSoclConfig.mDnsSecondIp = SOC_Startup_inline(config->mDns2);
    gSocketLibraryWork.mSoclConfig.mAlloc = AllocFunc_SOCL;
    gSocketLibraryWork.mSoclConfig.mFree = FreeFunc_SOCL;
    gSocketLibraryWork.mAlloc = config->mAlloc;
    gSocketLibraryWork.mFree = config->mFree;
    gSocketLibraryWork.mSoclConfig.mCmdPacketMax = 0x40;
    gSocketLibraryWork.mSoclConfig.mMtu = config->mMtu;
    gSocketLibraryWork.mSoclConfig.mRwin = config->mRwin;
    return SOCL_Startup(&gSocketLibraryWork.mSoclConfig);
}
