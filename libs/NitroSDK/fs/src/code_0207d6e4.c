#include "code_0207d6e4.h"
#include "code_02068e10.h"
#include "code_0207d19c.h"

s32 FS_ReadFile(FSFile *a0, void *a1, s32 a2) {
    return FSi_ReadFileCore((FSFile *) ((void *) a0), a1, a2, 0);
}
