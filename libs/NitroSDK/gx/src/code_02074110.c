#include "code_02074110.h"
#include "code_02073fdc.h"

s32 func_02074110(void) {
    return resetBankForX_((u16 *) data_020c64a6);
}

s32 func_02074124(void) {
    return resetBankForX_((u16 *) data_020c64a8);
}

s32 func_02074138(void) {
    *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 & ~0x40000000;
    return resetBankForX_((u16 *) data_020c64b2);
}

s32 func_0207415c(void) {
    *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 & -0x80000001;
    return resetBankForX_((u16 *) data_020c64b4);
}

s32 func_02074180(void) {
    return resetBankForX_((u16 *) data_020c64ac);
}

s32 func_02074194(void) {
    return resetBankForX_((u16 *) data_020c64ae);
}

s32 func_020741a8(void) {
    return resetBankForX_((u16 *) data_020c64b0);
}

void func_020741bc(void) {
    resetBankForX_((u16 *) data_020c64aa);
}

s32 func_020741d0(void) {
    return resetBankForX_((u16 *) data_020c64b6);
}

s32 func_020741e4(void) {
    return resetBankForX_((u16 *) data_020c64b8);
}

s32 func_020741f8(void) {
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0x40000000;
    return resetBankForX_((u16 *) data_020c64ba);
}

s32 func_02074220(void) {
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & -0x80000001;
    return resetBankForX_((u16 *) data_020c64bc);
}

u8 data_020c64a6[2];
u8 data_020c64a8[2];
u8 data_020c64aa[2];
u8 data_020c64ac[2];
u8 data_020c64ae[2];
u8 data_020c64b0[2];
u8 data_020c64b2[2];
u8 data_020c64b4[2];
u8 data_020c64b6[2];
u8 data_020c64b8[2];
u8 data_020c64ba[2];
u8 data_020c64bc[4];
