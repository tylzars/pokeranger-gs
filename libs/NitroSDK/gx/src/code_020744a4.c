#include "code_020744a4.h"
#include "color_blend_and_background_affine.h"
#include "display_blend_affine_setup.h"

void *G2_GetBG0ScrPtr(void) {
    u32 control;
    u32 offset;

    control = reg_G2_BG0CNT;
    offset = (reg_GX_DISPCNT & 0x38000000) >> 27;
    control &= 0x1f00;
    offset <<= 16;
    control = (s32) control >> 8;
    return (void *) (offset + HW_BG_VRAM + (control << 11));
}

void *G2S_GetBG0ScrPtr(void) {
    s32 control;

    control = reg_G2S_DB_BG0CNT;
    control &= 0x1f00;
    control = control >> 8;
    return (void *) ((control << 11) + HW_DB_BG_VRAM);
}

void *G2_GetBG1ScrPtr(void) {
    u32 control;
    u32 offset;

    control = reg_G2_BG1CNT;
    offset = (reg_GX_DISPCNT & 0x38000000) >> 27;
    control &= 0x1f00;
    offset <<= 16;
    control = (s32) control >> 8;
    return (void *) (offset + HW_BG_VRAM + (control << 11));
}

void *G2S_GetBG1ScrPtr(void) {
    s32 control;

    control = reg_G2S_DB_BG1CNT;
    control &= 0x1f00;
    control = control >> 8;
    return (void *) ((control << 11) + HW_DB_BG_VRAM);
}

u32 G2_GetBG2ScrPtr(void) {
    u32 mode;
    u32 control;
    u32 offset;
    u32 block;

    mode = reg_GX_DISPCNT & 0x7;
    control = reg_G2_BG2CNT;
    offset = ((reg_GX_DISPCNT & 0x38000000) >> 27) << 16;
    block = (control & 0x1f00) >> 8;
    switch (mode) {
        case GX_BGMODE_0:
        case GX_BGMODE_1:
        case GX_BGMODE_2:
        case GX_BGMODE_3:
        case GX_BGMODE_4:
            return offset + HW_BG_VRAM + (block << 11);
        case GX_BGMODE_5:
            if (control & 0x80) {
                return (block << 14) + HW_BG_VRAM;
            }
            return offset + HW_BG_VRAM + (block << 11);
        case GX_BGMODE_6:
            return HW_BG_VRAM;
    }
    return 0;
}

// Returns the sub engine BG VRAM address of the screen base block set in BG2CNT.
u32 G2S_GetBG2ScrPtr(void) {
    u32 mode;
    u32 control;
    u32 block;

    mode = reg_GXS_DB_DISPCNT & 0x7;
    control = reg_G2S_DB_BG2CNT;
    block = (control & 0x1f00) >> 8;
    switch (mode) {
        case GX_BGMODE_0:
        case GX_BGMODE_1:
        case GX_BGMODE_2:
        case GX_BGMODE_3:
        case GX_BGMODE_4:
            return (block << 11) + HW_DB_BG_VRAM;
        case GX_BGMODE_5:
            if (control & 0x80) {
                return (block << 14) + HW_DB_BG_VRAM;
            }
            return (block << 11) + HW_DB_BG_VRAM;
        case GX_BGMODE_6:
            return 0;
    }
    return 0;
}

// Returns the main engine BG VRAM address of the screen base block set in BG3CNT.
u32 G2_GetBG3ScrPtr(void) {
    u32 mode;
    u32 control;
    u32 offset;
    u32 block;

    mode = reg_GX_DISPCNT & 0x7;
    control = reg_G2_BG3CNT;
    offset = ((reg_GX_DISPCNT & 0x38000000) >> 27) << 16;
    block = (control & 0x1f00) >> 8;
    switch (mode) {
        case GX_BGMODE_0:
        case GX_BGMODE_1:
        case GX_BGMODE_2:
            return offset + HW_BG_VRAM + (block << 11);
        case GX_BGMODE_3:
        case GX_BGMODE_4:
        case GX_BGMODE_5:
            if (control & 0x80) {
                return (block << 14) + HW_BG_VRAM;
            }
            return offset + HW_BG_VRAM + (block << 11);
        case GX_BGMODE_6:
            return 0;
    }
    return 0;
}

// Returns the sub engine BG VRAM address of the screen base block set in BG3CNT.
u32 G2S_GetBG3ScrPtr(void) {
    u32 mode;
    u32 control;
    u32 block;

    mode = reg_GXS_DB_DISPCNT & 0x7;
    control = reg_G2S_DB_BG3CNT;
    block = (control & 0x1f00) >> 8;
    switch (mode) {
        case GX_BGMODE_0:
        case GX_BGMODE_1:
        case GX_BGMODE_2:
            return (block << 11) + HW_DB_BG_VRAM;
        case GX_BGMODE_3:
        case GX_BGMODE_4:
        case GX_BGMODE_5:
            if (control & 0x80) {
                return (block << 14) + HW_DB_BG_VRAM;
            }
            return (block << 11) + HW_DB_BG_VRAM;
        case GX_BGMODE_6:
            return 0;
    }
    return 0;
}

// Returns the main engine BG VRAM address of the character base block set in BG0CNT.
void *G2_GetBG0CharPtr(void) {
    u32 control;
    u32 offset;

    control = reg_G2_BG0CNT;
    offset = (reg_GX_DISPCNT & 0x7000000) >> 24;
    control &= 0x3c;
    offset <<= 16;
    control = (s32) control >> 2;
    return (void *) (offset + HW_BG_VRAM + (control << 14));
}

void *G2S_GetBG0CharPtr(void) {
    s32 control;

    control = reg_G2S_DB_BG0CNT;
    control &= 0x3c;
    control = control >> 2;
    return (void *) ((control << 14) + HW_DB_BG_VRAM);
}

void *G2_GetBG1CharPtr(void) {
    u32 control;
    u32 offset;

    control = reg_G2_BG1CNT;
    offset = (reg_GX_DISPCNT & 0x7000000) >> 24;
    control &= 0x3c;
    offset <<= 16;
    control = (s32) control >> 2;
    return (void *) (offset + HW_BG_VRAM + (control << 14));
}

void *G2S_GetBG1CharPtr(void) {
    s32 control;

    control = reg_G2S_DB_BG1CNT;
    control &= 0x3c;
    control = control >> 2;
    return (void *) ((control << 14) + HW_DB_BG_VRAM);
}

u32 G2_GetBG2CharPtr(void) {
    s32 mode;
    u32 control;

    mode = reg_GX_DISPCNT & 0x7;
    control = reg_G2_BG2CNT;
    if (mode < 5 || !(control & 0x80)) {
        return (((reg_GX_DISPCNT & 0x7000000) >> 24) << 16) + HW_BG_VRAM + (((control & 0x3c) >> 2) << 14);
    }
    return 0;
}

// Returns the sub engine BG VRAM address of the character base block set in BG2CNT,
// or 0 in mode 5 or 6 with the 256 color bit set.
u32 G2S_GetBG2CharPtr(void) {
    s32 mode;
    u32 control;

    mode = reg_GXS_DB_DISPCNT & 0x7;
    control = reg_G2S_DB_BG2CNT;
    if (mode < 5 || !(control & 0x80)) {
        return (((control & 0x3c) >> 2) << 14) + HW_DB_BG_VRAM;
    }
    return 0;
}

// Returns the main engine BG VRAM address of the character base block set in BG3CNT,
// or 0 when the mode is 6 or higher or in mode 3 to 5 with the 256 color bit set.
u32 G2_GetBG3CharPtr(void) {
    s32 mode;
    u32 control;

    mode = reg_GX_DISPCNT & 0x7;
    control = reg_G2_BG3CNT;
    if (mode < 3 || (mode < 6 && !(control & 0x80))) {
        return (((reg_GX_DISPCNT & 0x7000000) >> 24) << 16) + HW_BG_VRAM + (((control & 0x3c) >> 2) << 14);
    }
    return 0;
}

// Returns the sub engine BG VRAM address of the character base block set in BG3CNT,
// or 0 when the mode is 6 or higher or in mode 3 to 5 with the 256 color bit set.
u32 G2S_GetBG3CharPtr(void) {
    s32 mode;
    u32 control;

    mode = reg_GXS_DB_DISPCNT & 0x7;
    control = reg_G2S_DB_BG3CNT;
    if (mode < 3 || (mode < 6 && !(control & 0x80))) {
        return (((control & 0x3c) >> 2) << 14) + HW_DB_BG_VRAM;
    }
    return 0;
}

void G2x_SetBGyAffine_(vu16 *reg, const s32 *mtx, s32 centerX, s32 centerY, s32 offsetX, s32 offsetY) {
    vu32 *words = reg; // the block is written as 32-bit words: PA|PB, PC|PD, X, Y
    s32 affineX;
    s32 affineY;

    words[0] = (u16) (s16) (mtx[0] >> 4) | ((u16) (s16) (mtx[1] >> 4) << 16);
    words[1] = (u16) (s16) (mtx[2] >> 4) | ((u16) (s16) (mtx[3] >> 4) << 16);
    affineX = mtx[0] * (offsetX - centerX) + mtx[1] * (offsetY - centerY) + TO_FIXED12(centerX);
    affineY = mtx[2] * (offsetX - centerX) + mtx[3] * (offsetY - centerY) + TO_FIXED12(centerY);
    words[2] = affineX >> 4;
    words[3] = affineY >> 4;
}

// Writes the alpha blend control word: the first and second planes, then the two blend coefficients.
void G2x_SetBlendAlpha_(vu16 *reg, u32 plane1, int plane2, u32 ev1, int ev2) {
    *(vu32 *) reg = (plane1 | 0x40 | (plane2 << 8)) | ((ev1 | (ev2 << 8)) << 16);
}

// Writes the brightness effect for the planes in plane: increase for a positive brightness, decrease for a
// negative one, with the amount as its absolute value.
void G2x_SetBlendBrightness_(vu16 *reg, u32 plane, s32 brightness) {
    if (brightness < 0) {
        reg[0] = plane | 0xc0;
        reg[2] = -brightness;
    } else {
        reg[0] = plane | 0x80;
        reg[2] = brightness;
    }
}

// As G2x_SetBlendBrightness_, with a second blended plane and the two blend coefficients written as well.
void G2x_SetBlendBrightnessExt_(vu16 *reg, u32 plane1, u32 plane2, u32 ev1, u32 ev2, s32 brightness) {
    reg[1] = ev1 | (ev2 << 8);
    if (brightness < 0) {
        reg[0] = plane1 | 0xc0 | (plane2 << 8);
        reg[2] = -brightness;
    } else {
        reg[0] = plane1 | 0x80 | (plane2 << 8);
        reg[2] = brightness;
    }
}

void G2x_ChangeBlendBrightness_(vu16 *reg, s32 brightness) {
    u32 control;

    control = reg[0];
    if (brightness < 0) {
        if ((control & 0xc0) == 0x80) {
            reg[0] = (control & ~0xc0) | 0xc0;
        }
        reg[2] = -brightness;
    } else {
        if ((control & 0xc0) == 0xc0) {
            reg[0] = (control & ~0xc0) | 0x80;
        }
        reg[2] = brightness;
    }
}
