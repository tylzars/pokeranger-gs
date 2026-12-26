#include "code_02274480.h"
#include "code_02273c50.h"

BOOL readNvram(u32 address, u32 size, void *buf);

BOOL ReadNvramEntries(void *buffer) {
    return readNvram(data_ov004_022ef41c.mUnk_08, 0x400, buffer) != FALSE;
}
