#include "types.h"
#include "code_02074110.h"
#include "code_02074248.h"
#include "code_02074328.h"
#include "vram_bank_assign_reset_and_disable.h"

s32 func_02074328(void) {
    return disableBankForX_(&data_020c64a6);
}

s32 func_0207433c(void) {
    return disableBankForX_(&data_020c64a8);
}

s32 func_02074350(void) {
    *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 & ~0x40000000;
    return disableBankForX_(&data_020c64b2);
}

s32 func_02074374(void) {
    *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 & -0x80000001;
    return disableBankForX_(&data_020c64b4);
}

s32 func_02074398(void) {
    return disableBankForX_(&data_020c64ac);
}

s32 func_020743ac(void) {
    return disableBankForX_(&data_020c64ae);
}

s32 func_020743c0(void) {
    return disableBankForX_(&data_020c64b0);
}

s32 func_020743d4(void) {
    return disableBankForX_(&data_020c64aa);
}

s32 func_020743e8(void) {
    return (s32) disableBankForX_((u16 *) &gVramBankMasks);
}

s32 func_020743fc(void) {
    return disableBankForX_(&data_020c64b6);
}

s32 func_02074410(void) {
    return disableBankForX_(&data_020c64b8);
}

s32 func_02074424(void) {
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0x40000000;
    return disableBankForX_(&data_020c64ba);
}

s32 func_0207444c(void) {
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & -0x80000001;
    return disableBankForX_(&data_020c64bc);
}

s32 func_02074474(void) {
    return gVramBankMasks.mBg;
}
