#include "lock_id_allocate.h"
#include "code_0207d8a8.h"

FSResult FSi_WriteDummyCallback(FSArchive *archive, const void *src, u32 dst, u32 len);
FSArchive fsi_arc_rom;
FSResult FSi_RomArchiveProc(FSFile *file, FSCommandType command);
BOOL FS_LoadArchive(FSArchive *archive, u8 *base, u32 fat, u32 fat_size, u32 fnt, u32 fnt_size,
                    FS_ARCHIVE_READ_FUNC read_func, FS_ARCHIVE_WRITE_FUNC write_func);
BOOL FS_RegisterArchiveName(FSArchive *archive, const char *name, u32 nameLen);
void FS_InitArchive(FSArchive *archive);
void CARD_Init(void);
FSResult FSi_ReadDummyCallback(FSArchive *archive, void *dst, u32 src, u32 len);
FSResult FSi_ReadRomCallback(FSArchive *archive, void *dst, u32 src, u32 len);
void FS_SetArchiveProc(FSArchive *archive, FS_ARCHIVE_PROC_FUNC proc, u32 flags);
FSResult FSi_EmptyArchiveProc(FSFile *file, FSCommandType command);
char gRomArchiveLabel[] = "rom";

// Registers the "rom" archive and loads its tables as the card header describes them.
void FSi_InitRom(u32 dmaNo) {
    volatile FSRomInfo *header;
    FSModeAddr addr;
    u32 fnt, fat;
    data_020c84fc.dma = dmaNo;
    data_020c84fc.lock_id = OS_GetLockID();
    data_020c84fc.mFat.mOffset = 0;
    data_020c84fc.mFat.mLength = 0;
    data_020c84fc.mFnt.mOffset = 0;
    data_020c84fc.mFnt.mLength = 0;
    CARD_Init();
    FS_InitArchive(&fsi_arc_rom);
    FS_RegisterArchiveName(&fsi_arc_rom, gRomArchiveLabel, 3);
    addr = FS_MODE_ADDR;
    header = (volatile FSRomInfo *) addr;
    if (header->mode == FS_MODE_NO_TABLES) {
        data_020c84fc.mFat.mOffset = -1;
        data_020c84fc.mFat.mLength = 0;
        data_020c84fc.mFnt.mOffset = -1;
        data_020c84fc.mFnt.mLength = 0;
        FS_SetArchiveProc(&fsi_arc_rom, FSi_EmptyArchiveProc, -1);
        FS_LoadArchive(&fsi_arc_rom, 0, 0, 0, 0, 0, FSi_ReadDummyCallback, FSi_WriteDummyCallback);
    } else {
        FS_SetArchiveProc(&fsi_arc_rom, FSi_RomArchiveProc,
                          (1 << FS_COMMAND_WRITE) | (1 << ARCHIVE_COMMAND_START_RUN) | (1 << ARCHIVE_COMMAND_STOP_RUN));
        fnt = header->fnt;
        if (fnt != -1 && fnt != 0) {
            fat = header->fat;
            if (fat != -1 && fat != 0) {
                FS_LoadArchive(&fsi_arc_rom, 0, fat, header->fat_size, fnt, header->fnt_size, FSi_ReadRomCallback,
                               FSi_WriteDummyCallback);
            }
        }
    }
}
