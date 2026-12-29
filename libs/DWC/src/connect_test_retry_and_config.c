#include "connect_test_retry_and_config.h"
#include "descriptor_library_cleanup.h"
#include "cpu_byte_fill_copy.h"
#include "access_point_type_convert.h"
#include "address_convert.h"
#include "netmask_and_dns.h"
#include "calm_down_and_resolve.h"
#include "nintendo_ssid_check.h"

s32 ConnectTestRetry(void) {
    s32 result;

    if (SOCL_CalmDown() != 0) {
        return 0xb;
    }
    result = SOC_Cleanup();
    return result == 0 || result == -0x27 ? 9 : 0xb;
}

const SOCConfig gDefaultSocConfig = {0,
                                     0x100,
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
    DWCMemPage *info;

    MI_CpuCopy8(&gDefaultSocConfig, config, sizeof(*config));
    config->mAlloc = hold->mAlloc;
    config->mFree = hold->mFree;
    if (work->mConnectApType >= AUTO_CONNECT_AP_TYPE_NWCUSBAP_SSID) {
        return;
    }
    info = &work->mUserInfo[DWCi_ConvConnectAPType(work->mConnectApType)];
    if (info->mIp[0] != 0) {
        config->mFlag = 0;
        config->mAddr = ConvAddress(info->mIp);
        config->mNetmask = ConvNetMask(info->mNetmaskCidr);
        config->mRouter = ConvAddress(info->mGateway);
        config->mDns1 = ConvAddress(info->mDns1);
        config->mDns2 = ConvAddress(info->mDns2);
    } else {
        config->mFlag = 1;
        config->mAddr = 0;
        config->mNetmask = 0;
        config->mRouter = 0;
        config->mDns1 = 0;
        config->mDns2 = 0;
    }
}
