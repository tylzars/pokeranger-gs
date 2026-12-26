#include "ssid_wep_decode.h"
#include "code_02079d64.h"
#include "code_0207e01c.h"

void DGT_Hash1GetDigest_R(void *digest, DGTHash1Context *ctx);

void MakeShopWepKey(const u8 *decoded, u8 *wepKey) {
    DGTHash1Context context;
    u8 digest[20];
    DGT_Hash1Reset(&context);
    DGT_Hash1SetSource(&context, decoded, 24);
    DGT_Hash1GetDigest_R(digest, &context);
    MI_CpuCopy8(digest + 3, wepKey, 13);
}
