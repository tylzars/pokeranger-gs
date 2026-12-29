#include "wifi_info_get.h"
#include "cpu_byte_fill_copy.h"
#include "packed_wifi_info_write.h"

void DWCi_BM_GetWiFiInfo(DWCWiFiInfo *buf) {
    MI_CpuCopy8(gPackedWiFiInfo, buf, 6);
    buf->mAttestedUserId &= ~0xfffff80000000000ULL;
    MI_CpuCopy8(gPackedWiFiInfo + 5, &buf->mNotAttestedId, 6);
    buf->mNotAttestedId >>= 3;
    buf->mNotAttestedId &= ~0xfffff80000000000ULL;
    MI_CpuCopy8(gPackedWiFiInfo + 10, &buf->mPass, 2);
    buf->mPass = buf->mPass >> 6;
    buf->mPass &= 0x3ff;
    MI_CpuCopy8(gPackedWiFiInfo + 12, &buf->mRandomHistory, 2);
}
