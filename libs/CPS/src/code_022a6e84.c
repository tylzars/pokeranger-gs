#include "code_022a6e84.h"
#include "code_02079d64.h"

u8 *func_ov004_022a3798(u32 *length, CPSSoc *socket);
void func_ov004_022a3878(u32 length, CPSSoc *socket);

u32 ReadExactReceivedBytes(u8 *dest, s32 count, CPSSoc *connection) {
    u8 *chunk;
    u32 chunkLength;
    do {
        chunk = func_ov004_022a3798(&chunkLength, connection);
        if (chunkLength == 0) {
            return 0xffffffff;
        }
        if (chunkLength > count) {
            chunkLength = count;
        }
        MI_CpuCopy8(chunk, dest, chunkLength);
        func_ov004_022a3878(chunkLength, connection);
        dest = dest + chunkLength;
        count = count - chunkLength;
    } while (0 < count);
    return 0;
}
