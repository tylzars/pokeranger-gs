#include "code_0207d6e4.h"
#include "code_02068e10.h"
#include "code_0207d19c.h"

s32 FS_ReadFile(FSFile *file, void *dst, s32 len) {
    return FSi_ReadFileCore(file, dst, len, 0);
}
