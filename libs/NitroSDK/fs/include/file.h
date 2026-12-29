#pragma once

#include "System/types.h"
#include "mounted_archive_unmount.h"
#include "archive.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 FS_ReadFileAsync(FSFile *file, void *dst, s32 len);

#ifdef __cplusplus
}
#endif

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

#include "archive.h"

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

s32 FS_OpenFileDirect(FSFile *file, FSArchive *archive, s32 imageTop, s32 imageBottom, s32 fileIndex);

#ifdef __cplusplus
}
#endif

#define ARCHIVE_RESULT_USE_DEFAULT 7
#define FILE_STAT_IS_FILE 0x10

#define FILE_STAT_IS_DIRECTORY 0x20

#define FS_COMMAND_OPEN_BY_ID 6
// Command of FSi_SendCommand that closes a file
#define FS_COMMAND_CLOSE 8

#ifdef __cplusplus
extern "C" {
#endif

BOOL FS_OpenFileFast(FSFile *file, FSFileID fileID);
BOOL FS_OpenFile(FSFile *file, const char *path);
u32 FS_CloseFile(FSFile *file);
BOOL FS_WaitAsync(FSFile *file);

s32 FS_ReadFile(FSFile *file, void *dst, s32 len);

void FS_CancelFile(FSFile *file);

#ifdef __cplusplus
}
#endif
