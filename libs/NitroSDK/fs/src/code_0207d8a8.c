#include "lock_id_allocate.h"
#include "code_0207d8a8.h"
#include "code_0207d824.h"
#include "code_0207cdb0.h"
#include "code_02083c0c.h"
#include "code_0207d898.h"
#include "code_0207d19c.h"
#include "code_0207d82c.h"
#include "fs_rom.h"

FSArchive fsi_arc_rom;
char gRomArchiveLabel[] = "rom";

// Registers the "rom" archive and loads its tables as the card header describes them.
void FSi_InitRom(u32 dmaNo) {
    volatile FSRomInfo *header;
    FSModeAddr addr;
    u32 fnt, fat;
    gFsRomWork.dma = dmaNo;
    gFsRomWork.lock_id = OS_GetLockID();
    gFsRomWork.mFat.mOffset = 0;
    gFsRomWork.mFat.mLength = 0;
    gFsRomWork.mFnt.mOffset = 0;
    gFsRomWork.mFnt.mLength = 0;
    CARD_Init();
    FS_InitArchive(&fsi_arc_rom);
    FS_RegisterArchiveName(&fsi_arc_rom, gRomArchiveLabel, 3);
    addr = FS_MODE_ADDR;
    header = (volatile FSRomInfo *) addr;
    if (header->mode == FS_MODE_NO_TABLES) {
        gFsRomWork.mFat.mOffset = -1;
        gFsRomWork.mFat.mLength = 0;
        gFsRomWork.mFnt.mOffset = -1;
        gFsRomWork.mFnt.mLength = 0;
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
