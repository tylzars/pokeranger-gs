#include "code_0207d82c.h"
#include "code_02083370.h"
#include "code_0207c77c.h"
#include "fs_rom.h"

// ROM archive callback: locks and unlocks the card.
FSResult FSi_RomArchiveProc(FSFile *file, FSCommandType command) {
    switch (command) {
        case ARCHIVE_COMMAND_START_RUN:
            CARD_LockRom((u16) gFsRomWork.lock_id);
            return ARCHIVE_RESULT_SUCCESS;
        case ARCHIVE_COMMAND_STOP_RUN:
            CARD_UnlockRom((u16) gFsRomWork.lock_id);
            return ARCHIVE_RESULT_SUCCESS;
        case FS_COMMAND_WRITE:
            return ARCHIVE_RESULT_UNSUPPORTED;
    }
    return ARCHIVE_RESULT_NOT_HANDLED;
}
