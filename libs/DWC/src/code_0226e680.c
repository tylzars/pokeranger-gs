#include "code_0226e680.h"
#include "code_022a9fb4.h"

const u32 data_ov004_022acb4c[13] = {0x8002, 0x8004, 0x8008, 0x8010, 0x8020, 0x8040, 0x8080,
                                     0x8100, 0x8200, 0x8400, 0x8800, 0x9000, 0xa000};

void ScanStart(const u8 *bssid, const u8 *essid, s32 channel, u32 mode) {
    if (channel > 0xc) {
        channel = 0xc;
    }
    WCM_SearchAsync(bssid, essid, mode | data_ov004_022acb4c[channel]);
}
