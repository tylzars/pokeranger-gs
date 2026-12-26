#include "code_0229ffdc.h"

struct Unk0229ffdc data_ov004_022f2c04;
s32 func_ov004_0229d8f4(SOCLConfig *a0);

void *func_ov004_0229ffdc(u32 v3) {
    s32 v1;
    s32 *v2;

    v1 = v3 + 4;
    v2 = data_ov004_022f2c04.mAlloc(0, v1);
    if (v2) {
        *v2 = v1;
        v2++;
    }
    return v2;
}

void func_ov004_022a0008(void *v2) {
    s32 *v1 = v2;

    if (v1 == 0) {
        return;
    }
    v1--;
    data_ov004_022f2c04.mFree(0, v1, *v1);
}

s32 func_022a0034(void *a0) {
    struct Unkov004_0229ffdcB *v1 = a0;

    data_ov004_022f2c04.mSoclConfig.mUseDhcp = v1->mUnk_0c == 1;
    data_ov004_022f2c04.mSoclConfig.mMyIp = func_022a0034_inline(v1->mUnk_10);
    data_ov004_022f2c04.mSoclConfig.mNetMask = func_022a0034_inline(v1->mUnk_14);
    data_ov004_022f2c04.mSoclConfig.mGatewayIp = func_022a0034_inline(v1->mUnk_18);
    data_ov004_022f2c04.mSoclConfig.mDnsFirstIp = func_022a0034_inline(v1->mUnk_1c);
    data_ov004_022f2c04.mSoclConfig.mDnsSecondIp = func_022a0034_inline(v1->mUnk_20);
    data_ov004_022f2c04.mSoclConfig.mAlloc = func_ov004_0229ffdc;
    data_ov004_022f2c04.mSoclConfig.mFree = func_ov004_022a0008;
    data_ov004_022f2c04.mAlloc = v1->mUnk_04;
    data_ov004_022f2c04.mFree = v1->mUnk_08;
    data_ov004_022f2c04.mSoclConfig.mCmdPacketMax = 0x40;
    data_ov004_022f2c04.mSoclConfig.mMtu = v1->mUnk_2c;
    data_ov004_022f2c04.mSoclConfig.mRwin = v1->mUnk_30;
    return func_ov004_0229d8f4(&data_ov004_022f2c04.mSoclConfig);
}
