#include "code_0207d760.h"
#include "code_0207d19c.h"

extern FileCommandData current_dir_pos;

BOOL FS_ChangeDir(const char *path) {
    FSFile b;
    FileCommandData c;

    FS_InitFile(&b);
    if (FSi_FindPath(&b, (const u8 *) path, 0, &c) == 0) {
        return 0;
    }
    current_dir_pos = c;
    return 1;
}
