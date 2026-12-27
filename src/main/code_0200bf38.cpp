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

Unk020ab014 data_020ab014;
s32 data_020ab004;

u8 data_020a2368[512] = {
    0,    0, 0,    0, 0,    0, 0,    0, 0,    0, 0,    0, 0,    0, 0,    0, 9,    0, 9,    0, 9,    0, 9,    0, 9,    0,
    9,    0, 9,    0, 9,    0, 0x11, 0, 0x11, 0, 0x11, 0, 0x11, 0, 0x11, 0, 0x11, 0, 0x11, 0, 0x11, 0, 0x19, 0, 0x19, 0,
    0x19, 0, 0x19, 0, 0x19, 0, 0x19, 0, 0x19, 0, 0x19, 0, 0x21, 0, 0x21, 0, 0x21, 0, 0x21, 0, 0x21, 0, 0x21, 0, 0x21, 0,
    0x21, 0, 0x29, 0, 0x29, 0, 0x29, 0, 0x29, 0, 0x29, 0, 0x29, 0, 0x29, 0, 0x29, 0, 0x31, 0, 0x31, 0, 0x31, 0, 0x31, 0,
    0x31, 0, 0x31, 0, 0x31, 0, 0x31, 0, 0x39, 0, 0x39, 0, 0x39, 0, 0x39, 0, 0x39, 0, 0x39, 0, 0x39, 0, 0x39, 0, 0x41, 0,
    0x41, 0, 0x41, 0, 0x41, 0, 0x41, 0, 0x41, 0, 0x41, 0, 0x41, 0, 0x49, 0, 0x49, 0, 0x49, 0, 0x49, 0, 0x49, 0, 0x49, 0,
    0x49, 0, 0x49, 0, 0x51, 0, 0x51, 0, 0x51, 0, 0x51, 0, 0x51, 0, 0x51, 0, 0x51, 0, 0x51, 0, 0x59, 0, 0x59, 0, 0x59, 0,
    0x59, 0, 0x59, 0, 0x59, 0, 0x59, 0, 0x59, 0, 0x61, 0, 0x61, 0, 0x61, 0, 0x61, 0, 0x61, 0, 0x61, 0, 0x61, 0, 0x61, 0,
    0x69, 0, 0x69, 0, 0x69, 0, 0x69, 0, 0x69, 0, 0x69, 0, 0x69, 0, 0x69, 0, 0x71, 0, 0x71, 0, 0x71, 0, 0x71, 0, 0x71, 0,
    0x71, 0, 0x71, 0, 0x71, 0, 0x79, 0, 0x79, 0, 0x79, 0, 0x79, 0, 0x79, 0, 0x79, 0, 0x79, 0, 0x79, 0, 0x81, 0, 0x81, 0,
    0x81, 0, 0x81, 0, 0x81, 0, 0x81, 0, 0x81, 0, 0x81, 0, 0x89, 0, 0x89, 0, 0x89, 0, 0x89, 0, 0x89, 0, 0x89, 0, 0x89, 0,
    0x89, 0, 0x91, 0, 0x91, 0, 0x91, 0, 0x91, 0, 0x91, 0, 0x91, 0, 0x91, 0, 0x91, 0, 0x99, 0, 0x99, 0, 0x99, 0, 0x99, 0,
    0x99, 0, 0x99, 0, 0x99, 0, 0x99, 0, 0xa1, 0, 0xa1, 0, 0xa1, 0, 0xa1, 0, 0xa1, 0, 0xa1, 0, 0xa1, 0, 0xa1, 0, 0xa9, 0,
    0xa9, 0, 0xa9, 0, 0xa9, 0, 0xa9, 0, 0xa9, 0, 0xa9, 0, 0xa9, 0, 0xb1, 0, 0xb1, 0, 0xb1, 0, 0xb1, 0, 0xb1, 0, 0xb1, 0,
    0xb1, 0, 0xb1, 0, 0xb9, 0, 0xb9, 0, 0xb9, 0, 0xb9, 0, 0xb9, 0, 0xb9, 0, 0xb9, 0, 0xb9, 0, 0xc1, 0, 0xc1, 0, 0xc1, 0,
    0xc1, 0, 0xc1, 0, 0xc1, 0, 0xc1, 0, 0xc1, 0, 0xc9, 0, 0xc9, 0, 0xc9, 0, 0xc9, 0, 0xc9, 0, 0xc9, 0, 0xc9, 0, 0xc9, 0,
    0xd1, 0, 0xd1, 0, 0xd1, 0, 0xd1, 0, 0xd1, 0, 0xd1, 0, 0xd1, 0, 0xd1, 0, 0xd9, 0, 0xd9, 0, 0xd9, 0, 0xd9, 0, 0xd9, 0,
    0xd9, 0, 0xd9, 0, 0xd9, 0, 0xe1, 0, 0xe1, 0, 0xe1, 0, 0xe1, 0, 0xe1, 0, 0xe1, 0, 0xe1, 0, 0xe1, 0, 0xe9, 0, 0xe9, 0,
    0xe9, 0, 0xe9, 0, 0xe9, 0, 0xe9, 0, 0xe9, 0, 0xe9, 0, 0xf1, 0, 0xf1, 0, 0xf1, 0, 0xf1, 0, 0xf1, 0, 0xf1, 0, 0xf1, 0,
    0xf1, 0, 0xf9, 0, 0xf9, 0, 0xf9, 0, 0xf9, 0, 0xf9, 0, 0xf9, 0, 0xf9, 0, 0xf9, 0};

inline CTextureVramBlock::CTextureVramBlock() : mUnk_20(0) {}

Unk020ab014::Unk020ab014() {
    mUnk_00 = 0;
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0c.mUnk_200 = 0;
}

Unk020ab014::~Unk020ab014() {
    mUnk_0c.func_0200c6a4();
    mUnk_08 = 0;
    if (mUnk_04 != 0) {
        delete[] mUnk_04;
        mUnk_04 = 0;
    }
    mUnk_00 = 0;
}

void Unk020ab014::func_0200bf90(s32 a1) {
    mUnk_0c.func_0200c6a8();
    mUnk_0c.func_0200c6c0(a1);
}

void Unk020ab014::func_0200bfb4() {
    mUnk_08 = 0;
    if (mUnk_04 != 0) {
        delete[] mUnk_04;
        mUnk_04 = 0;
    }
    mUnk_00 = 0;
    data_020ab004 = 0;
}

CTexture *Unk020ab014::func_0200bff4(NNSG2dCharacterData *a1, s32 a2, s32 a3) {
    CTexture *v1;
    CTexture *v2;
    void *p;

    v1 = 0;
    if (a1 != 0 && (p = (void *) func_0200c1f8((s32) a1, a2, a3))) {
        v2 = new (p) CTexture;
        v1 = v2;
        func_0200bbbc(v2, a1, a2);
        if (a3 != 0) {
            func_0200c4c4((s32) v2, 0, 0, 0);
        }
    }
    return v1;
}

CTexture1D *Unk020ab014::func_0200c0a4(NNSG2dCharacterData *a1, s32 a2, s32 a3) {
    CTexture1D *v1;
    CTexture1D *v2;
    void *p;

    v1 = 0;
    if (a1 != 0 && (p = (void *) func_0200c1f8((s32) a1, a2, a3))) {
        v2 = new (p) CTexture1D;
        v1 = v2;
        func_0200bd90(v2, a1, a2);
        if (a3 != 0) {
            func_0200c4c4((s32) v2, 0, 0, 0);
        }
    }
    return v1;
}

s32 Unk020ab014::func_0200c14c(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    CTextureVramBlock *v2;
    void *p;

    v1 = 0;
    if (a1 != 0 && (p = (void *) func_0200c1f8(a1, a2, a3)) != 0) {
        v2 = new (p) CTextureVramBlock;
        v1 = (s32) v2;
        v2->func_0200be4c(a1, a2);
        if (a3 != 0) {
            func_0200c4c4((s32) v2, 0, 0, 0);
        }
    }
    return v1;
}

static inline s32 func_0200c1f8_inline(struct Unk0200c638 *b) {
    for (s32 i = 0; i < 2; i++) {
        u32 free = ~b->mUnk_a08[i];
        if (free != 0) {
            u32 bit = 1;
            struct Unk0200c1f8I *p = &b->mUnk_00[i * 32];
            while (free != 0) {
                if ((free & 1) != 0) {
                    b->mUnk_a08[i] |= bit;
                    return (s32) p;
                }
                free >>= 1;
                bit <<= 1;
                p++;
            }
        }
    }
    return 0;
}
static inline struct Unk0200c638 *func_0200c1f8_inline2(struct Unk020ab014 *a0) {
    struct Unk0200c638 *n = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((a0->mUnk_08 & (1 << i)) == 0) {
            n = &a0->mUnk_04[i];
            a0->mUnk_08 |= 1 << i;
            break;
        }
    }
    return n;
}
s32 Unk020ab014::func_0200c1f8(s32 a1, s32 a2, s32 a3) {
    s32 r = 0;
    for (struct Unk0200c638 *b = mUnk_00; b != 0; b = b->mUnk_a00) {
        r = func_0200c1f8_inline(b);
        if (r != 0) {
            break;
        }
    }
    if (r == 0) {
        struct Unk0200c638 *n = func_0200c1f8_inline2(this);
        if (n != 0) {
            n->mUnk_a00 = mUnk_00;
            if (mUnk_00 != 0) {
                mUnk_00->mUnk_a04 = n;
            }
            mUnk_00 = n;
        }
        if (n != 0) {
            r = func_0200c1f8_inline(n);
        }
    }
    return r;
}

static inline s32 func_0200c37c_inline(struct Unk0200c638 *b, struct Unk0200c1f8I *p) {
    if ((u32) p >= (u32) b && p < (b->mUnk_00 + 0x40)) {
        s32 i = p - b->mUnk_00;
        b->mUnk_a08[i >> 5] &= ~(1 << (i & 0x1f));
        return 1;
    }
    return 0;
}
static inline s32 func_0200c37c_inline2(struct Unk0200c638 *b) {
    for (s32 i = 0; i < 2; i++) {
        if (b->mUnk_a08[i] != 0) {
            return 0;
        }
    }
    return 1;
}
static inline void func_0200c37c_inline3(struct Unk020ab014 *a0, struct Unk0200c638 *b) {
    struct Unk0200c638 *p = b->mUnk_a04;
    struct Unk0200c638 *n = b->mUnk_a00;
    if (p != 0) {
        p->mUnk_a00 = n;
    }
    if (n != 0) {
        n->mUnk_a04 = p;
    }
    if (b == a0->mUnk_00) {
        a0->mUnk_00 = n;
    }
    for (s32 i = 0; i < 4; i++) {
        if (&a0->mUnk_04[i] == b) {
            a0->mUnk_08 &= ~(1 << i);
            break;
        }
    }
}
s32 Unk020ab014::func_0200c37c(u32 a1) {
    s32 r = 0;
    CTextureBase *v1 = (CTextureBase *) a1;
    func_0200c4f4((s32) this, v1);
    if (a1 != 0) {
        for (struct Unk0200c638 *b = mUnk_00; b != 0; b = b->mUnk_a00) {
            if (func_0200c37c_inline(b, (struct Unk0200c1f8I *) a1)) {
                v1->~CTextureBase();
                r = 1;
                if (func_0200c37c_inline2(b) && b != 0) {
                    func_0200c37c_inline3(this, b);
                }
                break;
            }
        }
    }
    return r;
}

void Unk020ab014::func_0200c4c4(s32 a1, s32 a2, s32 a3, s32 a4) {
    if (!a1) {
        return;
    }
    ((CTextureBase *) a1)->func_v2(&mUnk_0c, a2, a3, a4);
}

void func_0200c4f4(s32 a0, CTextureBase *a1) {
    if (!a1 || (a0 = a1->mUnk_0c) == 0) {
        return;
    }
    if (a1->mUnk_1c != 0) {
        NNS_GfdDefaultFuncFreeTexVram(a0);
    }
    a1->mUnk_0c = 0;
}

void Unk020ab014::func_0200c530() {
    struct Unk0200c638 *v1;

    v1 = mUnk_00;
    if (v1 == 0) {
        return;
    }
    do {
        v1 = v1->mUnk_a00;
    } while (v1 != 0);
}

extern u8 data_020a2368[];

void Unk020ab014::func_0200c54c(s32 a1) {
    s32 v2;
    NNSG2dCharacterData sp4;

    GX_SetBankForTex(a1);
    mUnk_0c.func_0200c6c0(a1);
    mUnk_08 = 0;
    if (mUnk_04 != 0) {
        delete[] mUnk_04;
        mUnk_04 = 0;
    }
    mUnk_00 = 0;
    v2 = func_02001154();
    func_0200113c(0);
    mUnk_04 = new Unk0200c638[4];
    func_0200113c(v2);
    mUnk_00 = mUnk_04;
    mUnk_08 = 1;
    sp4.mPixelFmt = 6;
    sp4.mRawData = data_020a2368;
    sp4.mSzByte = 0x200;
    sp4.mW = 0;
    sp4.mMappingType = 0;
    sp4.mCharacterFmt = 0;
    sp4.mH = 2;
    (*&data_020ab004) = (s32) func_0200bff4(&sp4, 1, 1);
}

Unk0200c638::Unk0200c638() {
    mUnk_a00 = 0;
    mUnk_a04 = 0;
    MI_CpuFill8(mUnk_a08, 0, 8);
}

void Unk020ab014::func_0200c664() {
    s32 v1;

    v1 = data_020ab004;
    if (v1 == 0) {
        return;
    }
    func_0200c37c(v1);
    data_020ab004 = 0;
}
