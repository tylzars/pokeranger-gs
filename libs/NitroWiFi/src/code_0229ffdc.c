#include "code_0229ffdc.h"

struct Unk0229ffdc data_ov004_022f2c04;
s32 SOCL_Startup(SOCLConfig *a0);

void *AllocFunc_SOCL(u32 size) {
    s32 totalSize;
    s32 *memory;

    totalSize = size + 4;
    memory = data_ov004_022f2c04.mAlloc(0, totalSize);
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
    data_ov004_022f2c04.mFree(0, block, *block);
}

s32 SOC_Startup(const SOCConfig *config) {
    data_ov004_022f2c04.mSoclConfig.mUseDhcp = config->mFlag == 1;
    data_ov004_022f2c04.mSoclConfig.mMyIp = SOC_Startup_inline(config->mAddr);
    data_ov004_022f2c04.mSoclConfig.mNetMask = SOC_Startup_inline(config->mNetmask);
    data_ov004_022f2c04.mSoclConfig.mGatewayIp = SOC_Startup_inline(config->mRouter);
    data_ov004_022f2c04.mSoclConfig.mDnsFirstIp = SOC_Startup_inline(config->mDns1);
    data_ov004_022f2c04.mSoclConfig.mDnsSecondIp = SOC_Startup_inline(config->mDns2);
    data_ov004_022f2c04.mSoclConfig.mAlloc = AllocFunc_SOCL;
    data_ov004_022f2c04.mSoclConfig.mFree = FreeFunc_SOCL;
    data_ov004_022f2c04.mAlloc = config->mAlloc;
    data_ov004_022f2c04.mFree = config->mFree;
    data_ov004_022f2c04.mSoclConfig.mCmdPacketMax = 0x40;
    data_ov004_022f2c04.mSoclConfig.mMtu = config->mMtu;
    data_ov004_022f2c04.mSoclConfig.mRwin = config->mRwin;
    return SOCL_Startup(&data_ov004_022f2c04.mSoclConfig);
}
