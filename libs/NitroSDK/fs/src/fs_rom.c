#include "fs_rom.h"
#include "archive_proc_and_file_init.h"
#include "card_rom_read_and_dma.h"
#include "card_pulled_out_check.h"

// Ends the asynchronous ROM read of an archive.
void FSi_OnRomReadDone(void *p_arc) {
    FS_NotifyArchiveAsyncEnd(p_arc, CARD_IsPulledOut() ? FS_RESULT_ERROR : ARCHIVE_RESULT_SUCCESS);
}

// Archive read callback that reads from the card in the background.
FSResult FSi_ReadRomCallback(FSArchive *archive, void *dst, u32 src, u32 len) {
    CARDi_ReadRom(gFsRomWork.dma, src, dst, len, FSi_OnRomReadDone, archive, 1);
    return ARCHIVE_RESULT_RUNNING_IN_BACKGROUND;
}

FSRomWork gFsRomWork;
