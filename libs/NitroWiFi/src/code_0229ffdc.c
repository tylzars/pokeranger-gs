#include "code_0229ffdc.h"

extern struct Unk0229ffdc data_ov004_022f2c04;
s32 func_ov004_0229d8f4(SOCLConfig *a0);

void *func_ov004_0229ffdc(u32 v3) {
    s32 v1;
    s32 *v2;

    v1 = v3 + 4;
    v2 = data_ov004_022f2c04.mUnk_0c(0, v1);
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
    data_ov004_022f2c04.mUnk_04(0, v1, *v1);
}

s32 func_022a0034(void *a0) {
    struct Unkov004_0229ffdcB *v1 = a0;

    data_ov004_022f2c04.mUnk_40.mUseDhcp = v1->mUnk_0c == 1;
    data_ov004_022f2c04.mUnk_40.mMyIp = func_022a0034_inline(v1->mUnk_10);
    data_ov004_022f2c04.mUnk_40.mNetMask = func_022a0034_inline(v1->mUnk_14);
    data_ov004_022f2c04.mUnk_40.mGatewayIp = func_022a0034_inline(v1->mUnk_18);
    data_ov004_022f2c04.mUnk_40.mDnsFirstIp = func_022a0034_inline(v1->mUnk_1c);
    data_ov004_022f2c04.mUnk_40.mDnsSecondIp = func_022a0034_inline(v1->mUnk_20);
    data_ov004_022f2c04.mUnk_40.mAlloc = func_ov004_0229ffdc;
    data_ov004_022f2c04.mUnk_40.mFree = func_ov004_022a0008;
    data_ov004_022f2c04.mUnk_0c = v1->mUnk_04;
    data_ov004_022f2c04.mUnk_04 = v1->mUnk_08;
    data_ov004_022f2c04.mUnk_40.mCmdPacketMax = 0x40;
    data_ov004_022f2c04.mUnk_40.mMtu = v1->mUnk_2c;
    data_ov004_022f2c04.mUnk_40.mRwin = v1->mUnk_30;
    return func_ov004_0229d8f4(&data_ov004_022f2c04.mUnk_40);
}
