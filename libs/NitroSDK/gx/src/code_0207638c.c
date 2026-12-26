#include "code_0207638c.h"
#include "graphics_hardware_startup.h"
#include "code_020793dc.h"
#include "code_02079c48.h"
#include "code_02075988.h"
#include "code_02076170.h"

s32 func_020741a8(void);
void func_02073bdc(s32 a0);

void func_0207638c(const void *a0, u32 a1, u32 a2) {
    u32 v1 = data_020c64dc->mTexturePaletteLoadBase + a1;

    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, a0, (void *) v1, a2, NULL, NULL);
    } else {
        MIi_CpuCopy32(a0, (void *) v1, a2);
    }
}

void func_020763f8(void) {
    s32 v1;

    v1 = GXi_DmaId;
    if (v1 != -1) {
        MI_WaitDma(v1);
    }
    func_02073bdc(data_020c64dc->mTexturePaletteLoadBankMask);
    data_020c64dc->mTexturePaletteLoadBankMask = 0;
    data_020c64dc->mTexturePaletteLoadBase = 0;
}

void func_0207643c(void) {
    s32 v1;

    v1 = func_020741a8();
    data_020c64dc->mClearImageLoadBankMask = v1;
    switch (v1) {
        case 0:
            break;
        case 5:
            break;
        case 6:
            break;
        case 7:
            break;
        case 9:
            break;
        case 0xa:
            break;
        case 0xb:
            break;
        case 2:
        case 3:
            data_020c64dc->mClearImageLoadBase = HW_LCDC_VRAM_A;
            break;
        case 8:
        case 0xc:
            data_020c64dc->mClearImageLoadBase = 0x6840000;
            break;
        case 1:
            data_020c64dc->mClearImageLoadBase = 0x67e0000;
            break;
        case 4:
            data_020c64dc->mClearImageLoadBase = 0x6820000;
            break;
    }
}

void func_020764cc(const void *a0, u32 a1) {
    u32 v1 = data_020c64dc->mClearImageLoadBase;

    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, a0, (void *) v1, a1, NULL, NULL);
    } else {
        MIi_CpuCopy32(a0, (void *) v1, a1);
    }
}

void func_02076534(const void *a0, u32 a1) {
    u32 v1 = data_020c64dc->mClearImageLoadBase;

    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, a0, (void *) (v1 + 0x20000), a1, NULL, NULL);
    } else {
        MIi_CpuCopy32(a0, (void *) (v1 + 0x20000), a1);
    }
}

void func_020765a0(void) {
    s32 v1;

    v1 = GXi_DmaId;
    if (v1 != -1) {
        MI_WaitDma(v1);
    }
    GX_SetBankForClearImage(data_020c64dc->mClearImageLoadBankMask);
    data_020c64dc->mClearImageLoadBankMask = 0;
    data_020c64dc->mClearImageLoadBase = 0;
}

void func_020765e4(struct Unk0207638cB *a0, void *a1, s32 a2) {
    a0->mLength = a2;
    a0->mStart = a1;
    a0->mCurrent = a1;
    a0->mNextWord = (u32 *) a1 + 1;
    a0->mNeedsZeroParam = FALSE;
}

s32 func_02076604(struct Unk0207638cB *a0) {
    if (a0->mStart == a0->mCurrent) {
        return 0;
    }
    switch ((u32) a0->mCurrent & 3) {
        case 0:
            return a0->mCurrent - a0->mStart;
        case 1:
            *a0->mCurrent++ = 0;
        case 2:
            *a0->mCurrent++ = 0;
        case 3:
            *a0->mCurrent++ = 0;
            break;
    }
    if (a0->mNeedsZeroParam != 0) {
        *a0->mNextWord++ = 0;
        a0->mNeedsZeroParam = FALSE;
    }
    a0->mCurrent = (u8 *) a0->mNextWord;
    return a0->mCurrent - a0->mStart;
}
