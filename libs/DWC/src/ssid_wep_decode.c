#include "ssid_wep_decode.h"
#include "cpu_byte_fill_copy.h"
#include "md5_digest_result.h"

void MakeShopWepKey(const u8 *decoded, u8 *wepKey) {
    DGTHash1Context context;
    u8 digest[20];
    DGT_Hash1Reset(&context);
    DGT_Hash1SetSource(&context, decoded, 24);
    DGT_Hash1GetDigest_R(digest, &context);
    MI_CpuCopy8(digest + 3, wepKey, 13);
}
