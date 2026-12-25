#include "code_0226e9f8.h"
#include "code_02079d64.h"
#include "code_0226ca7c.h"
#include "address_convert.h"
#include "code_0226eb0c.h"

void MakeSOCConfig(const ACHOLD *hold, ACWORK *work, SOCConfig *config) {
    DWCMemPage *v1;

    MI_CpuCopy8(&data_ov004_022acb80, config, 0x58);
    config->mAlloc = hold->mAlloc;
    config->mFree = hold->mFree;
    if (work->mConnectApType >= 6) {
        return;
    }
    v1 = &work->mUserInfo[DWCi_ConvConnectAPType(work->mConnectApType)];
    if (v1->mIp[0] != 0) {
        config->mFlag = 0;
        config->mAddr = ConvAddress(v1->mIp);
        config->mNetmask = func_ov004_0226eb0c(v1->mNetmaskCidr);
        config->mRouter = ConvAddress(v1->mGateway);
        config->mDns1 = ConvAddress(v1->mDns1);
        config->mDns2 = ConvAddress(v1->mDns2);
    } else {
        config->mFlag = 1;
        config->mAddr = 0;
        config->mNetmask = 0;
        config->mRouter = 0;
        config->mDns1 = 0;
        config->mDns2 = 0;
    }
}
