#include "code_022a6e84.h"
#include "code_02079d64.h"
#include "tcp_ip_stack.h"

u32 ReadExactReceivedBytes(u8 *dest, s32 count, CPSSoc *connection) {
    u8 *chunk;
    u32 chunkLength;
    do {
        chunk = CPSi_TcpReadRaw(&chunkLength, connection);
        if (chunkLength == 0) {
            return 0xffffffff;
        }
        if (chunkLength > count) {
            chunkLength = count;
        }
        MI_CpuCopy8(chunk, dest, chunkLength);
        CPSi_SocConsumeRaw(chunkLength, connection);
        dest = dest + chunkLength;
        count = count - chunkLength;
    } while (0 < count);
    return 0;
}
