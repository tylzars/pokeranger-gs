#include "code_0226e9c8.h"
#include "code_022a0034.h"
#include "code_0226e9f8.h"
#include "code_02079d64.h"
#include "code_0226ca7c.h"
#include "address_convert.h"
#include "code_0226eb0c.h"

s32 SOCL_CalmDown(void);

s32 ConnectTestRetry(void) {
    s32 result;

    if (SOCL_CalmDown() != 0) {
        return 0xb;
    }
    result = SOC_Cleanup();
    return result == 0 || result == -0x27 ? 9 : 0xb;
}

const SOCConfig data_ov004_022acb80 = {{0, 0, 0, 1},
                                       NULL,
                                       NULL,
                                       1,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0,
                                       0x1000,
                                       0x1000,
                                       0,
                                       0,
                                       {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
                                       "NINTENDO-DS",
                                       4,
                                       0,
                                       0};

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
        config->mNetmask = ConvNetMask(v1->mNetmaskCidr);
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
