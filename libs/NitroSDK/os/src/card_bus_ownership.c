#include "card_bus_ownership.h"

void OSi_AllocateCardBus(void) {
    reg_MI_EXMEMCNT &= ~0x800;
}

void OSi_FreeCardBus(void) {
    reg_MI_EXMEMCNT |= 0x800;
}

u16 OS_ReadOwnerOfLockWord(OSLockWord *lockp) {
    return lockp->mOwnerID;
}
