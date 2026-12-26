#include "code_02074248.h"
#include "code_02073038.h"

void OSi_UnlockVram(u32 bank, u16 lockId);

u32 disableBankForX_(u16 *group) {
    u32 mask;

    mask = *group;
    *group = 0;
    if (mask & VRAM_BANK_A) {
        reg_GX_VRAMCNT_A = 0;
    }
    if (mask & VRAM_BANK_B) {
        reg_GX_VRAMCNT_B = 0;
    }
    if (mask & VRAM_BANK_C) {
        reg_GX_VRAMCNT_C = 0;
    }
    if (mask & VRAM_BANK_D) {
        reg_GX_VRAMCNT_D = 0;
    }
    if (mask & VRAM_BANK_E) {
        reg_GX_VRAMCNT_E = 0;
    }
    if (mask & VRAM_BANK_F) {
        reg_GX_VRAMCNT_F = 0;
    }
    if (mask & VRAM_BANK_G) {
        reg_GX_VRAMCNT_G = 0;
    }
    if (mask & VRAM_BANK_H) {
        reg_GX_VRAMCNT_H = 0;
    }
    if (mask & VRAM_BANK_I) {
        reg_GX_VRAMCNT_I = 0;
    }
    OSi_UnlockVram((u16) mask, gVramLockId);
    return mask;
}
