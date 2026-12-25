#include "vram_bank_display_setup.h"

void GX_VRAMCNT_SetLCDC_(u32 lcdc) {
    if (lcdc & VRAM_BANK_A) {
        reg_GX_VRAMCNT_A = 0x80;
    }
    if (lcdc & VRAM_BANK_B) {
        reg_GX_VRAMCNT_B = 0x80;
    }
    if (lcdc & VRAM_BANK_C) {
        reg_GX_VRAMCNT_C = 0x80;
    }
    if (lcdc & VRAM_BANK_D) {
        reg_GX_VRAMCNT_D = 0x80;
    }
    if (lcdc & VRAM_BANK_E) {
        reg_GX_VRAMCNT_E = 0x80;
    }
    if (lcdc & VRAM_BANK_F) {
        reg_GX_VRAMCNT_F = 0x80;
    }
    if (lcdc & VRAM_BANK_G) {
        reg_GX_VRAMCNT_G = 0x80;
    }
    if (lcdc & VRAM_BANK_H) {
        reg_GX_VRAMCNT_H = 0x80;
    }
    if (lcdc & VRAM_BANK_I) {
        reg_GX_VRAMCNT_I = 0x80;
    }
}
