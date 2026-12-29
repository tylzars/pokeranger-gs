#pragma once

#include "System/types.h"
// The largest FSArchive.mName of one character and of two
#define ARCHIVE_NAME_SINGLE_CHAR_MAX 0xff
#define ARCHIVE_NAME_DOUBLE_CHAR_MAX 0xff00
// The directory number bits of a directory id of the name table
#define FILE_DIR_ID_MASK 0xfff
#include "mounted_archive_unmount.h"

#ifdef __cplusplus
extern "C" {
#endif

extern FSResult (*const fsi_default_command[9])(FSFile *);

FSResult FSi_TranslateCommand(FSFile *file, FSCommandType command);

#ifdef __cplusplus
}
#endif

#include "archive_commands_and_registration.h"

#define FS_NAME_MAX 0x7f

#define ARCHIVE_COMMAND_MOVE_DIR_CURSOR 2

#define ARCHIVE_COMMAND_LIST_DIR_ENTRY 3

#define ARCHIVE_COMMAND_OPEN_BY_RANGE 7

#define ARCHIVE_RESULT_FAILED 1

// A byte offset in an archive's tables.
typedef struct {
    /* 00 */ FSArchive *mArc;
    /* 04 */ u32 mPos;
} FSiSyncReadParam;

// One entry of the file allocation table.
typedef struct {
    /* 00 */ u32 mTop;
    /* 04 */ u32 mBottom;
} FSArchiveFAT;

// One directory entry of the name table.
typedef struct {
    /* 00 */ u32 mStart;
    /* 04 */ u16 mIndex;
    /* 06 */ u16 mParent;
} FSArchiveFNT;

#define FS_NO_DIR 0x10000

static inline BOOL IsPathNameChar(u32 character) {
    int result;

    result = 0;
    if (character != 0 && character != 0x2f && character != 0x5c) {
        result = 1;
    }
    return result;
}

#ifdef __cplusplus
extern "C" {
#endif

int FSi_StrNICmp(const u8 *str1, const u8 *str2, u32 len);
FSResult FSi_ReadTable(FSiSyncReadParam *param, void *dst, u32 len);
void FSi_SeekDirDirect(FSFile *dir, u32 id);
FSResult FSi_ReadFileCommand(FSFile *p_file);
FSResult FSi_WriteFileCommand(FSFile *p_file);
FSResult FSi_SeekDirCommand(FSFile *p_dir);
FSResult FSi_ReadDirCommand(FSFile *p_dir);
FSResult FSi_FindPathCommand(FSFile *p_dir);
FSResult FSi_GetPathCommand(FSFile *p_file);
FSResult FSi_OpenFileFastCommand(FSFile *file);
FSResult FSi_OpenFileDirectCommand(FSFile *p_file);

#ifdef __cplusplus
}
#endif
