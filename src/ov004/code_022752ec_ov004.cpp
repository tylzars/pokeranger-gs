#include "wifi_settings_nvram_backup.h"
#include "code_02078934.h"
#include "ov004/code_022752ec_ov004.h"
#include "ov004/code_020808dc.h"
#include "code_02080988.h"
#include "types.h"
#include "code_02079d64.h"
#include "code_02078944.h"
#include "code_020790cc.h"
#include "code_0208105c.h"
#include "code_02081170.h"
#include "code_02274288.h"

const u8 DWCi_util_wifiid_exctable[8] = {1, 2, 0, 4, 3, 5, 6, 7};
const u8 DWCi_util_wifiid_ttable[16] = {5, 9, 1, 0xe, 0xc, 2, 0xa, 0, 0xb, 0xd, 3, 4, 8, 6, 0xf, 7};

u64 DWCi_Util_WiFiId_scrambleUid(u16 a0, u32 a1, u8 a2, u8 a3) {
    union {
        u64 v1;
        u8 v2[8];
    } value;
    u8 v3[8];
    s32 i;
    u8 *v6;
    u8 *v11;
    const u8 *v10;

    value.v1 = (((u64) a0 & 0xffff) << 27) | ((((u64) a1 & 0xffffff) << 3) | (((u64) a3 & 3) | (((u64) a2 & 1) << 2)));
    v6 = value.v2;
    for (i = 0; i < 6; i++) {
        *v6 ^= 0xd6;
        v6++;
    }
    i = 0;
    v6 = value.v2;
    for (; i < 5; i++) {
        *v6 = (DWCi_util_wifiid_ttable[(*v6 >> 4) & 0xf] << 4) | DWCi_util_wifiid_ttable[*v6 & 0xf];
        v6++;
    }
    MI_CpuCopy8(value.v2, v3, 8);
    i = 0;
    v11 = v3;
    v10 = DWCi_util_wifiid_exctable;
    for (; i < 5; i++) {
        value.v2[*v10] = *v11;
        v11++;
        v10++;
    }
    value.v2[7] = 0;
    value.v2[6] = 0;
    value.v2[5] &= 7;
    value.v1 <<= 1;
    value.v2[0] |= (value.v2[5] >> 3) & 1;
    v6 = value.v2;
    for (i = 0; i < 6; i++) {
        *v6 ^= 0x67;
        v6++;
    }
    value.v2[7] = 0;
    value.v2[6] = 0;
    value.v2[5] &= 7;
    return value.v1;
}

BOOL DWCi_AUTH_GetNewWiFiInfo(DWCWiFiInfo *a0) {
    u8 v3;
    u32 v4;
    u8 b0[6];
    RTCDate b20;
    RTCTime b8;
    s64 v1;
    u32 v5;

    DWCi_BM_GetWiFiInfo(a0);
    RTC_Init();
    if (RTC_GetDate(&b20) != 0) {
        return 0;
    }
    if (RTC_GetTime(&b8) != 0) {
        return 0;
    }
    v1 = RTC_ConvertDateTimeToSecond(&b20, &b8);
    if (v1 < 0) {
        return 0;
    }
    if (OS_IsTickAvailable() != 0) {
        v1 += (u32) OS_GetTick;
    }
    v5 = v1;
    OS_GetMacAddress(b0);
    v3 = (b0[0] << 16 | b0[1] << 8 | b0[2]) != 0x9bf ? TRUE : FALSE;
    v4 = b0[5];
    v4 |= (b0[3] << 16 | b0[4] << 8);
    v5 = v5 * 0x5d588b65 + 0x269ec3;
    a0->mPass = ((v5 >> 16) * 1000) >> 16;
    a0->mAttestedUserId = 0;
    if (a0->mRandomHistory == 0) {
        a0->mNotAttestedId = 0;
        while (a0->mNotAttestedId == 0) {
            v5 = v5 * 0x5d588b65 + 0x269ec3;
            while (v5 == 0) {
                v5 = v5 * 0x5d588b65 + 0x269ec3;
            }
            a0->mRandomHistory = v5;
            a0->mNotAttestedId = DWCi_Util_WiFiId_scrambleUid(a0->mRandomHistory, v4, v3, 0);
        }
    } else {
        a0->mNotAttestedId = 0;
        while (a0->mNotAttestedId == 0) {
            a0->mRandomHistory++;
            a0->mNotAttestedId = DWCi_Util_WiFiId_scrambleUid(a0->mRandomHistory, v4, v3, 0);
        }
    }
    return 1;
}
