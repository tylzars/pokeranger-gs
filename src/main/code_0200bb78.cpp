#include "unk_plain_types.h"
#include "code_0206a008.h"
#include "main/code_0200b4c0.h"
#include "code_02069274.h"
#include "code_02069ec0.h"
#include "code_0206a564.h"
#include "code_02070df0.h"
#include "code_02070e08.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_020096fc.h"
#include "main/code_0200ab40.h"
#include "main/code_0200c14c.h"
#include "main/code_02010000.h"
#include "code_02076170.h"
#include "code_020792f0.h"
#include "code_02070dfc.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"

void CTextureBase::func_0200bb78(NNSG2dCharacterData *a1, s32 a2) {
    u8 *v1;

    if (a1) {
        mUnk_04 = a1->mPixelFmt;
        mUnk_10 = (int) (a1->mRawData);
        v1 = (u8 *) (a1->mSzByte);
    } else {
        v1 = 0;
        mUnk_04 = (int) v1;
        mUnk_10 = (int) v1;
    }
    mUnk_14 = (int) v1;
    mUnk_08 = 1;
    mUnk_18 = a2;
    mUnk_1a = 0;
}

void func_0200bbbc(CTexture *a0, NNSG2dCharacterData *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    a0->func_0200bb78(a1, a2);
    v1 = a1->mW;
    switch (v1) {
        case 1:
            v2 = 0;
            break;
        case 2:
            v2 = 1;
            break;
        case 4:
            v2 = 2;
            break;
        case 8:
            v2 = 3;
            break;
        case 0x10:
            v2 = 4;
            break;
        case 0x20:
            v2 = 5;
            break;
        default:
            v2 = 0;
            break;
    }
    a0->mUnk_20 = v2;
    v3 = a1->mH;
    switch (v3) {
        case 1:
            v4 = 0;
            break;
        case 2:
            v4 = 1;
            break;
        case 4:
            v4 = 2;
            break;
        case 8:
            v4 = 3;
            break;
        case 0x10:
            v4 = 4;
            break;
        case 0x20:
            v4 = 5;
            break;
        default:
            v4 = 0;
            break;
    }
    a0->mUnk_24 = v4;
}

void CTexture::func_v2(struct Unk0200c6a8 *a1, s32 a2, s32 a3, s32 a4) {
    CTexture *a0 = this;
    if (a0->mUnk_0c != 0) {
        return;
    }
    if (a3 != 0) {
        a0->mUnk_1c = 0;
    } else {
        a3 = (*(s32(**)(...)) & NNS_GfdDefaultFuncAllocTexVram)(a0->mUnk_14, 0, 0);
        a0->mUnk_1c = 1;
    }
    if (a3 != 0) {
        DC_StoreRange((const void *) a0->mUnk_10, a0->mUnk_14);
        if (a2 != 0) {
            NNS_GfdRegisterNewVramTransferTask(0, (u16) a3 << 3, (void *) a0->mUnk_10, a0->mUnk_14);
        } else {
            GX_BeginLoadTex();
            GX_LoadTex((const void *) a0->mUnk_10, (u16) a3 << 3, a0->mUnk_14);
            GX_EndLoadTex();
        }
    } else {
        OS_Terminate();
    }
    a0->mUnk_0c = a3;
}

void func_0200bd90(CTextureBase *a0, NNSG2dCharacterData *a1, s32 a2) {
    a0->func_0200bb78(a1, a2);
}

void CTexture1D::func_v2(struct Unk0200c6a8 *a1, s32 a2, s32 a3, s32 a4) {
    CTexture1D *a0 = this;
    s32 v1;

    v1 = a3;
    if (a0->mUnk_0c != 0) {
        return;
    }
    if (v1 != 0) {
        a0->mUnk_1c = 0;
    } else {
        v1 = NNS_GfdDefaultFuncAllocTexVram(a0->mUnk_14, 0, 0);
        a0->mUnk_1c = 1;
    }
    if (v1 != 0) {
        DC_StoreRange((const void *) a0->mUnk_10, a0->mUnk_14);
        if (a2 != 0) {
            NNS_GfdRegisterNewVramTransferTask(0, (u16) v1 << 3, (void *) a0->mUnk_10, a0->mUnk_14);
        } else {
            GX_BeginLoadTex();
            GX_LoadTex((const void *) a0->mUnk_10, (u16) v1 << 3, a0->mUnk_14);
            GX_EndLoadTex();
        }
    }
    a0->mUnk_0c = v1;
}

void CTextureVramBlock::func_0200be4c(s32 a1, s32 a2) {
    func_0200bb78(0, a2);
    mUnk_20 = a1;
}

void CTextureVramBlock::func_v2(struct Unk0200c6a8 *a1, s32 a2, s32 a3, s32 a4) {
    if (a3 != 0) {
        mUnk_0c = a3;
        return;
    }
    if (mUnk_0c != 0) {
        return;
    }
    mUnk_0c = NNS_GfdDefaultFuncAllocTexVram(mUnk_20, 0, 0);
    mUnk_1c = 1;
}

void Unk0200beb4::func_0200beb4(void *a1, s32 a2, s32 a3) {
    NNS_GfdRegisterNewVramTransferTask(0, a3 + ((u16) mUnk_0c << 3), a1, a2);
}
