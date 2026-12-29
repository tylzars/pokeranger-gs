#include "card.h"
#include "card_backup.h"

s32 GetCardCommandType(void) {
    return gAccessState.mCmd->mType;
}
