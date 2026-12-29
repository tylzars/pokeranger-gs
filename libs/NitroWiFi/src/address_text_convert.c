#include "address_text_convert.h"
#include "resolver_and_address_queries.h"

BOOL SOC_InetAtoN(const char *addressString, u32 *addressOut) {
    u32 hostAddress = SOCL_InetAtoH(addressString);
    if (hostAddress == 0) {
        return FALSE;
    }
    *addressOut = ((hostAddress << 24) & 0xff000000) |
                  (((hostAddress << 8) & 0xff0000) | (((hostAddress >> 24) & 0xff) | ((hostAddress >> 8) & 0xff00)));
    return TRUE;
}

void SOC_U32to4U8(u32 word, u8 *bytes) {
    *bytes = (s8) (word >> 0x18);
    bytes[1] = (s8) (word >> 0x10);
    bytes[2] = (s8) (word >> 8);
    bytes[3] = (s8) word;
}
