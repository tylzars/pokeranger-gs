#include "directory_change.h"
#include "archive_proc_and_file_init.h"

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
