#include "descriptor_library_startup.h"
#include "socket_library_startup.h"

struct SocketLibraryWork gSocketLibraryWork;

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
    gSocketLibraryWork.mSoclConfig.mMyIp = SwapWordBytes(config->mAddr);
    gSocketLibraryWork.mSoclConfig.mNetMask = SwapWordBytes(config->mNetmask);
    gSocketLibraryWork.mSoclConfig.mGatewayIp = SwapWordBytes(config->mRouter);
    gSocketLibraryWork.mSoclConfig.mDnsFirstIp = SwapWordBytes(config->mDns1);
    gSocketLibraryWork.mSoclConfig.mDnsSecondIp = SwapWordBytes(config->mDns2);
    gSocketLibraryWork.mSoclConfig.mAlloc = AllocFunc_SOCL;
    gSocketLibraryWork.mSoclConfig.mFree = FreeFunc_SOCL;
    gSocketLibraryWork.mAlloc = config->mAlloc;
    gSocketLibraryWork.mFree = config->mFree;
    gSocketLibraryWork.mSoclConfig.mCmdPacketMax = 0x40;
    gSocketLibraryWork.mSoclConfig.mMtu = config->mMtu;
    gSocketLibraryWork.mSoclConfig.mRwin = config->mRwin;
    return SOCL_Startup(&gSocketLibraryWork.mSoclConfig);
}
