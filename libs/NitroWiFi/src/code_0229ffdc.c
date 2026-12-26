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

s32 SOC_Startup(void *a0) {
    struct Unkov004_0229ffdcB *v1 = a0;

    data_ov004_022f2c04.mSoclConfig.mUseDhcp = v1->mUnk_0c == 1;
    data_ov004_022f2c04.mSoclConfig.mMyIp = SOC_Startup_inline(v1->mUnk_10);
    data_ov004_022f2c04.mSoclConfig.mNetMask = SOC_Startup_inline(v1->mUnk_14);
    data_ov004_022f2c04.mSoclConfig.mGatewayIp = SOC_Startup_inline(v1->mUnk_18);
    data_ov004_022f2c04.mSoclConfig.mDnsFirstIp = SOC_Startup_inline(v1->mUnk_1c);
    data_ov004_022f2c04.mSoclConfig.mDnsSecondIp = SOC_Startup_inline(v1->mUnk_20);
    data_ov004_022f2c04.mSoclConfig.mAlloc = AllocFunc_SOCL;
    data_ov004_022f2c04.mSoclConfig.mFree = FreeFunc_SOCL;
    data_ov004_022f2c04.mAlloc = v1->mUnk_04;
    data_ov004_022f2c04.mFree = v1->mUnk_08;
    data_ov004_022f2c04.mSoclConfig.mCmdPacketMax = 0x40;
    data_ov004_022f2c04.mSoclConfig.mMtu = v1->mUnk_2c;
    data_ov004_022f2c04.mSoclConfig.mRwin = v1->mUnk_30;
    return SOCL_Startup(&data_ov004_022f2c04.mSoclConfig);
}
