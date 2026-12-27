#include "fs_rom.h"
#include "code_0207d19c.h"
#include "code_02083c0c.h"
#include "code_02084558.h"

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
