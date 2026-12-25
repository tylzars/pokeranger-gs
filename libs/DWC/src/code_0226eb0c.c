#include "code_0226eb0c.h"
#include "address_convert.h"
#include "code_0226ca7c.h"
#include "code_0229ff38.h"

s32 func_ov004_0226eb0c(s32 a0) {
    s32 v3;
    u32 v2;
    s32 v1;

    v1 = 0x20 - a0;
    v2 = -1;
    v3 = 0;
    if (v1 > 0) {
        do {
            v3++;
            v2 <<= 1;
        } while (v3 < v1);
    }
    return (v2 << 0x18) & 0xff000000 | ((v2 << 8) & 0xff0000 | ((v2 >> 0x18) & 0xff | (v2 >> 8) & 0xff00));
}

void func_ov004_0226eb60(ACWORK *a0) {
    DWCMemPage *v1;
    s32 v2;
    u32 v3;
    u32 v4;
    u64 v5;

    if (a0->mConnectApType < AUTO_CONNECT_AP_TYPE_NWCUSBAP_SSID) {
        v1 = &a0->mUserInfo[DWCi_ConvConnectAPType(a0->mConnectApType)];
        v5 = v1->mDns1[0];
        v2 = v1->mDns1[3] + (v1->mDns1[2] + ((u8) v5 + v1->mDns1[1]));
        if (v1->mIp[0] == 0 && v2 != 0) {
            v3 = ConvAddress(v1->mDns1);
            v4 = ConvAddress(v1->mDns2);
            SOC_SetResolver(&v3, &v4);
        }
    }
}
