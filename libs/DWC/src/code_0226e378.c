#include "types.h"
#include "ov004/code_02278e8c.h"
#include "code_02078944.h"
#include "code_0226ddf8.h"
#include "code_0226e498.h"

s64 _ll_udiv();
s32 ScanStart();

// non-matching: size: 4 bytes larger (0x124 vs 0x120); 18 words differ (first +0x14)
s32 func_ov004_0226e378(s32 a0) {
    s64 v1;
    u32 v2;
    s64 v3;
    s32 v4;
    s32 v5;
    s64 v6;

    v1 = OS_GetTick();
    v2 = (s32) v1 - *(s32 *) ((u8 *) a0 + 0xcb0);
    v3 = _ll_udiv(v2 << 6, (s32) ((v1 - *(s64 *) ((u8 *) a0 + 0xcb0)) >> 32) << 6 | (v2 >> 0x1a), 0x82ea, 0);
    if ((v3) >= (0x96) ||
        (u32) (*(u8 *) ((u8 *) a0 + *(u8 *) ((u8 *) a0 + 0xd0f) * 0x24 + 0x300) << 0x1c) >> 0x1c == 1) {
        v4 = (s16) * (u8 *) ((u8 *) a0 + 0xd0f) * 0x24;
        *(u8 *) ((u8 *) a0 + v4 + 0x300) &= ~0xf;
        v5 = *(u8 *) ((u8 *) a0 + 0xd0f) + 1;
        *(u8 *) ((u8 *) a0 + 0xd0f) = v5;
        if ((u32) * (u8 *) ((u8 *) a0 + 0xd10) <= (u32) (v5 & 0xff)) {
            (*(u8 *) ((u8 *) a0 + 0xd15))++;
            *(u8 *) ((u8 *) a0 + 0xd0f) = 0;
            *(u8 *) ((u8 *) a0 + 0xd11) = DWCi_AC_GetStealthChannel(*(u8 *) ((u8 *) a0 + 0xd15));
        }
        if (*(s8 *) ((u8 *) a0 + 0xd11) < 0) {
            *(u8 *) ((u8 *) a0 + 0xd15) = 0;
            return NextSearchCheck(a0, 5);
        }
        v6 = OS_GetTick();
        *(s64 *) ((u8 *) a0 + 0xcb0) = v6;
        ScanStart(WCM_Bssid_Any, *(u8 *) ((u8 *) a0 + 0xd0f) * 0x24 + (a0 + 0x304), *(s8 *) ((u8 *) a0 + 0xd11),
                  0x300000);
    }
    return 5;
}
