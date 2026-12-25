#include "registers.h"
#include "ov004/code_022971ac.h"
#include "code_0206891c.h"
#include "code_020792f0.h"
#include "types.h"
#include "code_02079d64.h"
#include "code_020680f0.h"
#include "code_020687f4.h"

extern NNSiFndHeapHead *gExpHeap;

void SetPosition(u16 positionX, u16 positionY, u16 *output) {
    *output = positionX;
    output[1] = positionY;
}

void SetRectCorners(s32 left, s32 top, s32 right, s32 bottom, u16 *corners) {
    *corners = left;
    corners[1] = top;
    corners[2] = right;
    corners[3] = bottom;
}

void ComputeRectFromOriginAndSize(const u16 *origin, const u16 *size, Rect *rect) {
    rect->mX = *origin;
    rect->mY = origin[1];
    rect->mRight = *origin + *size;
    rect->mBottom = origin[1] + size[1];
}

void CombineDispcntBits(int screen, u32 bits) {
    vu32 *dispcnt;
    u32 currentBits;

    if (screen == 1) {
        dispcnt = &reg_GXS_DB_DISPCNT;
        currentBits = (*dispcnt & 0x1f00) >> 8;
        *dispcnt = (*dispcnt & 0xffffe0ff) | ((bits | currentBits) << 8);
    } else {
        dispcnt = &reg_GX_DISPCNT;
        currentBits = (*dispcnt & 0x1f00) >> 8;
        *dispcnt = (*dispcnt & 0xffffe0ff) | ((bits | currentBits) << 8);
    }
}

void ClearDispcntBits(int screen, u32 bits) {
    vu32 *dispcnt;
    u32 currentBits;

    if (screen == 1) {
        dispcnt = &reg_GXS_DB_DISPCNT;
        currentBits = (*dispcnt & 0x1f00) >> 8;
        *dispcnt = (*dispcnt & 0xffffe0ff) | ((~bits & currentBits) << 8);
    } else {
        dispcnt = &reg_GX_DISPCNT;
        currentBits = (*dispcnt & 0x1f00) >> 8;
        *dispcnt = (*dispcnt & 0xffffe0ff) | ((~bits & currentBits) << 8);
    }
}

void WriteWinRect(int screen, int window, const u16 *rect) {
    u16 bottom;
    u16 top;
    u16 left;

    if (screen == 1) {
        if (window == 0) {
            bottom = rect[3];
            top = rect[1];
            left = rect[0];
            reg_G2S_DB_WIN0H = ((left << 8) & 0xff00) | (rect[2] & 0xff);
            reg_G2S_DB_WIN0V = ((top << 8) & 0xff00) | (bottom & 0xff);
        } else {
            bottom = rect[3];
            top = rect[1];
            left = rect[0];
            reg_G2S_DB_WIN1H = ((left << 8) & 0xff00) | (rect[2] & 0xff);
            reg_G2S_DB_WIN1V = ((top << 8) & 0xff00) | (bottom & 0xff);
        }
    } else {
        if (window == 0) {
            bottom = rect[3];
            top = rect[1];
            left = rect[0];
            reg_G2_WIN0H = ((left << 8) & 0xff00) | (rect[2] & 0xff);
            reg_G2_WIN0V = ((top << 8) & 0xff00) | (bottom & 0xff);
        } else {
            bottom = rect[3];
            top = rect[1];
            left = rect[0];
            reg_G2_WIN1H = ((left << 8) & 0xff00) | (rect[2] & 0xff);
            reg_G2_WIN1V = ((top << 8) & 0xff00) | (bottom & 0xff);
        }
    }
}

void WriteWinInOutBits(int screen, int selector, u32 bits, int extraBitFlag) {
    u32 registerValue;

    switch (selector) {
        case WIN_SELECTOR_WIN0_IN:
            if (screen == 1) {
                registerValue = reg_G2S_DB_WININ;
                registerValue = (registerValue & ~0x3f) | bits;
                if (extraBitFlag != 0) {
                    registerValue |= 0x20;
                }
                reg_G2S_DB_WININ = registerValue;
            } else {
                registerValue = reg_G2_WININ;
                registerValue = (registerValue & ~0x3f) | bits;
                if (extraBitFlag != 0) {
                    registerValue |= 0x20;
                }
                reg_G2_WININ = registerValue;
            }
            break;
        case WIN_SELECTOR_WIN1_IN:
            if (screen == 1) {
                registerValue = (reg_G2S_DB_WININ & ~REG_G2S_DB_WININ_WIN1IN_MASK) | (bits << 8);
                if (extraBitFlag != 0) {
                    registerValue |= 0x2000;
                }
                reg_G2S_DB_WININ = registerValue;
            } else {
                registerValue = (reg_G2_WININ & ~REG_G2_WININ_WIN1IN_MASK) | (bits << 8);
                if (extraBitFlag != 0) {
                    registerValue |= 0x2000;
                }
                reg_G2_WININ = registerValue;
            }
            break;
        case WIN_SELECTOR_OBJ_WIN_IN:
            if (screen == 1) {
                registerValue = (reg_G2S_DB_WINOUT & ~REG_G2S_DB_WINOUT_OBJWININ_MASK) | (bits << 8);
                if (extraBitFlag != 0) {
                    registerValue |= 0x2000;
                }
                reg_G2S_DB_WINOUT = registerValue;
            } else {
                registerValue = (reg_G2_WINOUT & ~REG_G2_WINOUT_OBJWININ_MASK) | (bits << 8);
                if (extraBitFlag != 0) {
                    registerValue |= 0x2000;
                }
                reg_G2_WINOUT = registerValue;
            }
            break;
        case WIN_SELECTOR_OUTSIDE:
            if (screen == 1) {
                registerValue = reg_G2S_DB_WINOUT;
                registerValue = (registerValue & ~0x3f) | bits;
                if (extraBitFlag != 0) {
                    registerValue |= 0x20;
                }
                reg_G2S_DB_WINOUT = registerValue;
            } else {
                registerValue = reg_G2_WINOUT;
                registerValue = (registerValue & ~0x3f) | bits;
                if (extraBitFlag != 0) {
                    registerValue |= 0x20;
                }
                reg_G2_WINOUT = registerValue;
            }
            break;
    }
}

void CreateExpHeapOverBuffer(void *buffer) {
    MI_CpuFill8(buffer, 0, EXP_HEAP_BYTES);
    gExpHeap = NNS_FndCreateExpHeapEx(buffer, EXP_HEAP_BYTES, 0);
    if (gExpHeap == NULL) {
        func_020793c0();
    }
}

void ReleaseExpHeap(void) {
    func_0206891c(gExpHeap);
    gExpHeap = NULL;
}
