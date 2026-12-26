#include "code_02076dac.h"
#include "code_02076c30.h"
#include "code_02076c40.h"
#include "code_02076cb4.h"
#include "code_02076de4.h"

void OS_LockCard(u16 a0) {
    OS_LockByWord(a0, (OSLockWord *) 0x27fffe0, (void (*)(...)) OSi_AllocateCardBus);
}

void OS_UnlockCard(u16 a0) {
    OS_UnlockByWord(a0, (OSLockWord *) 0x27fffe0, (void (*)(...)) OSi_FreeCardBus);
}
