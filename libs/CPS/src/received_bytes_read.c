#include "received_bytes_read.h"
#include "cpu_byte_fill_copy.h"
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
