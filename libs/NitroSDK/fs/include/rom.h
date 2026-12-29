#pragma once

#include "System/types.h"
#include "archive.h"
#include "fs.h"
#include "mounted_archive_unmount.h"

// With this value in the mode halfword the archive gets no tables and refuses every command.
#define FS_MODE_NO_TABLES 2

// Address of the mode halfword; the table positions and sizes follow at offset 0x200.
typedef enum { FS_MODE_ADDR = 0x027ffc40 } FSModeAddr;

typedef struct {
    /* 000 */ u16 mode;
    /* 002 */ u8 mUnk_002[0x1fe];
    /* 200 */ u32 fnt;
    /* 204 */ u32 fnt_size;
    /* 208 */ u32 fat;
    /* 20c */ u32 fat_size;
} FSRomInfo;

#ifdef __cplusplus
extern "C" {
#endif
extern FSArchive fsi_arc_rom;

void FSi_InitRom(u32 dmaNo);

#ifdef __cplusplus
}
#endif

#define FS_COMMAND_WRITE 1

#define ARCHIVE_RESULT_UNSUPPORTED 4

#define ARCHIVE_RESULT_NOT_HANDLED 8

#ifdef __cplusplus
extern "C" {
#endif

FSResult FSi_RomArchiveProc(FSFile *file, FSCommandType command);

FSResult FSi_ReadDummyCallback(FSArchive *archive, void *dst, u32 src, u32 len);
FSResult FSi_EmptyArchiveProc(FSFile *file, FSCommandType command);

FSResult FSi_WriteDummyCallback(FSArchive *archive, const void *src, u32 dst, u32 len);

#ifdef __cplusplus
}
#endif
