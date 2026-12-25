#include "code_0207d82c.h"

void CARD_LockRom(u16 lockId);
void CARD_UnlockRom(u16 lockId);
extern FSRomWork data_020c84fc;

// ROM archive callback: locks and unlocks the card.
FSResult FSi_RomArchiveProc(FSFile *file, FSCommandType command) {
    switch (command) {
        case ARCHIVE_COMMAND_START_RUN:
            CARD_LockRom((u16) data_020c84fc.lock_id);
            return ARCHIVE_RESULT_SUCCESS;
        case ARCHIVE_COMMAND_STOP_RUN:
            CARD_UnlockRom((u16) data_020c84fc.lock_id);
            return ARCHIVE_RESULT_SUCCESS;
        case FS_COMMAND_WRITE:
            return ARCHIVE_RESULT_UNSUPPORTED;
    }
    return ARCHIVE_RESULT_NOT_HANDLED;
}
