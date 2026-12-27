#include "main/code_0200c14c.h"
#include "code_0206a008.h"
#include "cache_flush_and_invalidate.h"
#include "code_02069548.h"
#include "code_020697b0.h"
#include "code_02076130.h"
#include "code_02069b44.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02004774.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "mi_dma_itcm.h"
#include "code_0207638c.h"
#include "graphics_hardware_startup.h"
#include "code_02094ec4.h"
#include "code_02069274.h"
#include "code_02076170.h"
#include "unk_plain_types.h"
#include "code_02069ec0.h"
#include "code_0206a564.h"
#include "code_02070df0.h"
#include "code_02070e08.h"
#include "main/code_02008470.h"
#include "main/code_0200ab40.h"
#include "main/code_02010000.h"
#include "code_020792f0.h"
#include "code_02070dfc.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "unk_virtuals.h"

void Unk0200c6a8::func_0200c6a4() {}

void Unk0200c6a8::func_0200c6a8() {
    mUnk_200 = NNS_GfdGetLnkTexVramManagerWorkSize(0x20);
}

void Unk0200c6a8::func_0200c6c0(s32 a1) {
    s32 v1;

    v1 = 0;
    if ((a1 & 1) != 0) {
        v1 += 0x20000;
    }
    if ((a1 & 2) != 0) {
        v1 += 0x20000;
    }
    if ((a1 & 4) != 0) {
        v1 += 0x20000;
    }
    if ((a1 & 8) != 0) {
        v1 += 0x20000;
    }
    NNS_GfdInitLnkTexVramManager(v1, 0, this, mUnk_200, 1);
}

void func_0200c704(struct Unk0200c6a8 *a0) {
    SumTexVramBlockSizes();
}

void func_0200c710(struct Unkov002_02113460Y *a0, NNSG2dPaletteData *a1) {
    a0->mUnk_00 = a1->mFmt;
    a0->mUnk_08 = a1->mRawData;
    a0->mUnk_0c = a1->mSzByte;
    a0->mUnk_04 = 0;
    a0->mUnk_12 = 0;
}

void func_0200c738(struct Unkov002_02113460Y *a0, void *a1, s32 a2, s32 a3, s32 a4) {
    if (a0->mUnk_04 != 0) {
        return;
    }
    if (a3 != 0) {
        a0->mUnk_14 = 0;
    } else {
        a3 = NNS_GfdDefaultFuncAllocPlttVram(a0->mUnk_0c, 0, 0);
        a0->mUnk_14 = 1;
    }
    if (a3 != 0) {
        DC_StoreRange(a0->mUnk_08, a0->mUnk_0c);
        if (a2 != 0) {
            NNS_GfdRegisterNewVramTransferTask(1, (u16) a3 << 3, a0->mUnk_08, a0->mUnk_0c);
        } else {
            GX_BeginLoadTexPltt();
            GX_LoadTexPltt(a0->mUnk_08, (u16) a3 << 3, a0->mUnk_0c);
            GX_EndLoadTexPltt();
        }
    }
    a0->mUnk_04 = a3;
}
