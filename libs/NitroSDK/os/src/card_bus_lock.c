#include "card_bus_lock.h"
#include "lock_word_lock.h"
#include "lock_word_unlock.h"
#include "card_bus_ownership.h"

s32 OS_LockCard(u16 lockID) {
    return OS_LockByWord(lockID, OS_CARD_LOCK, OSi_AllocateCardBus);
}

s32 OS_UnlockCard(u16 lockID) {
    return OS_UnlockByWord(lockID, OS_CARD_LOCK, OSi_FreeCardBus);
}
