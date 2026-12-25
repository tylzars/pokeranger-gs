#include "code_02076dac.h"
#include "code_02076c30.h"
#include "code_02076c40.h"
#include "code_02076cb4.h"
#include "code_02076de4.h"

void func_02076dac(u16 a0) {
    func_02076c30(a0, (OSLockWord *) 0x27fffe0, (void (*)(...)) OSi_AllocateCardBus);
}

void func_02076dc8(u16 a0) {
    func_02076cb4(a0, (OSLockWord *) 0x27fffe0, (void (*)(...)) OSi_FreeCardBus);
}
