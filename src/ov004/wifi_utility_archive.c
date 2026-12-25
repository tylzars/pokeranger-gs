#include "ov004/wifi_utility_archive.h"
#include "types.h"
#include "code_02083c0c.h"
#include "code_0207c77c.h"
#include "code_02068e10.h"

void func_ov004_02295ca0(void *arg);

s32 DwcArchiveReadCallback(FSArchive *archive, void *dst, u32 offset, u32 length) {
    CARDi_ReadRom(0xffffffff, offset + (u32) archive->mBase, dst, length, func_ov004_02295ca0, archive, 1);
    return ARCHIVE_RESULT_RUNNING_IN_BACKGROUND;
}
