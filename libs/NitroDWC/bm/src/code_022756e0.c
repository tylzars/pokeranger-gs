#include "code_022756e0.h"
#include "code_02078934.h"
#include "code_02078944.h"
#include "code_020790cc.h"
#include "code_02080800.h"
#include "code_02080988.h"
#include "code_02081170.h"
#include "code_02274288.h"

u64 _Z19func_ov004_022752ectjhh(u16 a0, u32 a1, u8 a2, u8 a3);
RTCResult func_020808dc(RTCDate *date);

BOOL func_ov004_022756e0(DWCWiFiInfo *a0) {
    u8 b;
    u32 v1;
    u8 v2[6] = {0, 0, 0, 0, 0, 0};
    RTCDate v3;
    RTCTime v4;
    s64 v5;
    u32 v6;
    DWCi_BM_GetWiFiInfo(a0);
    RTC_Init();
    if (func_020808dc(&v3) != 0) {
        return 0;
    }
    if (func_02080988(&v4) != 0) {
        return 0;
    }
    v5 = RTC_ConvertDateTimeToSecond(&v3, &v4);
    if (v5 < 0) {
        return 0;
    }
    if (func_02078934() != 0) {
        v5 += (u32) OS_GetTick;
    }
    v6 = v5;
    OS_GetMacAddress(v2);
    b = (v2[0] << 16 | v2[1] << 8 | v2[2]) != 0x9bf;
    v1 = v2[5];
    v1 |= (v2[3] << 16 | v2[4] << 8);
    v6 = v6 * 0x5d588b65 + 0x269ec3;
    a0->mPass = ((v6 >> 16) * 1000) >> 16;
    a0->mNotAttestedId = 0;
    while (a0->mNotAttestedId == 0) {
        v6 = v6 * 0x5d588b65 + 0x269ec3;
        while (v6 == 0 || a0->mRandomHistory == (u16) v6) {
            v6 = v6 * 0x5d588b65 + 0x269ec3;
        }
        a0->mRandomHistory = v6;
        a0->mNotAttestedId = _Z19func_ov004_022752ectjhh(a0->mRandomHistory, v1, b, 0);
    }
    return 1;
}
