#include "lock_word_and_bus_ownership.h"
#include "System/registers.h"

void OSi_AllocateCartridgeBus(void) {
    reg_MI_EXMEMCNT &= ~0x80;
}

void OSi_FreeCartridgeBus(void) {
    reg_MI_EXMEMCNT |= 0x80;
}
