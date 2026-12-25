#include "code_022a3a04.h"

s32 func_ov004_022a3940(const u8 *buffer, s32 length, CPSSoc *socket, s32 probeFlag);

void tcp_write_do2(const u8 *buffer, s32 length, const u8 *secondBuffer, s32 secondLength, CPSSoc *socket,
                   s32 probeFlag) {
    if (func_ov004_022a3940(buffer, length, socket, probeFlag) != 0 && secondLength != 0) {
        func_ov004_022a3940(secondBuffer, secondLength, socket, 0);
    }
}
