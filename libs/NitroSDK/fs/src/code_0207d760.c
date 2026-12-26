#include "code_0207d760.h"
#include "code_0207d19c.h"
#include "code_0207c77c.h"

BOOL FS_ChangeDir(const char *path) {
    FileCommandData dirPos;
    FSFile searchFile;

    FS_InitFile(&searchFile);
    if (FSi_FindPath(&searchFile, path, 0, &dirPos) == FALSE) {
        return FALSE;
    }
    current_dir_pos = dirPos;
    return TRUE;
}
