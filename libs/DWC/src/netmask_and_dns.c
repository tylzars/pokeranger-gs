#include "netmask_and_dns.h"
#include "address_convert.h"
#include "access_point_type_convert.h"
#include "descriptor_host_and_resolver.h"
#include "nintendo_ssid_check.h"

s32 ConvNetMask(s32 prefixLength) {
    s32 shiftCount;
    u32 mask;
    s32 hostBits;

    hostBits = 0x20 - prefixLength;
    mask = -1;
    shiftCount = 0;
    if (hostBits > 0) {
        do {
            shiftCount++;
            mask <<= 1;
        } while (shiftCount < hostBits);
    }
    return (mask << 0x18) & 0xff000000 | ((mask << 8) & 0xff0000 | ((mask >> 0x18) & 0xff | (mask >> 8) & 0xff00));
}

void CheckSetDNS(ACWORK *work) {
    DWCMemPage *info;
    s32 dnsSum;
    u32 dns1;
    u32 dns2;
    u64 firstByte;

    if (work->mConnectApType < AUTO_CONNECT_AP_TYPE_NWCUSBAP_SSID) {
        info = &work->mUserInfo[DWCi_ConvConnectAPType(work->mConnectApType)];
        firstByte = info->mDns1[0];
        dnsSum = info->mDns1[3] + (info->mDns1[2] + ((u8) firstByte + info->mDns1[1]));
        if (info->mIp[0] == 0 && dnsSum != 0) {
            dns1 = ConvAddress(info->mDns1);
            dns2 = ConvAddress(info->mDns2);
            SOC_SetResolver(&dns1, &dns2);
        }
    }
}
