#include "card_command_type.h"
#include "card_backup_lock.h"

s32 GetCardCommandType(void) {
    return gAccessState.mCmd->mType;
}
