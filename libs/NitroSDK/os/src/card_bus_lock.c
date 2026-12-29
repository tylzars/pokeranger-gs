#include "card_bus.h"
#include "lock_word.h"

s32 OS_LockCard(u16 lockID) {
    return OS_LockByWord(lockID, OS_CARD_LOCK, OSi_AllocateCardBus);
}

s32 OS_UnlockCard(u16 lockID) {
    return OS_UnlockByWord(lockID, OS_CARD_LOCK, OSi_FreeCardBus);
}
