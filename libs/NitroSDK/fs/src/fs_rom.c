#include "fs_rom.h"

void CARDi_ReadRom(u32 dma, u32 src, void *dst, u32 len, void (*cb)(void *), void *callbackArg, int isAsync);
extern FSRomWork data_020c84fc;
BOOL func_02084558(void);
void FS_NotifyArchiveAsyncEnd(FSArchive *p_arc, FSResult result);

// Ends the asynchronous ROM read of an archive.
void FSi_OnRomReadDone(void *p_arc) {
    FS_NotifyArchiveAsyncEnd(p_arc, func_02084558() ? FS_RESULT_ERROR : ARCHIVE_RESULT_SUCCESS);
}

// Archive read callback that reads from the card in the background.
FSResult FSi_ReadRomCallback(FSArchive *archive, void *dst, u32 src, u32 len) {
    CARDi_ReadRom(data_020c84fc.dma, src, dst, len, FSi_OnRomReadDone, archive, 1);
    return ARCHIVE_RESULT_RUNNING_IN_BACKGROUND;
}
