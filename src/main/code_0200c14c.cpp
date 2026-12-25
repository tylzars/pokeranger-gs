#include "main/code_0200c14c.h"
#include "cache_flush_and_invalidate.h"
#include "code_02069548.h"
#include "code_02069948.h"
#include "code_02076130.h"
#include "linked_palette_vram_alloc.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02004774.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "mi_dma_itcm.h"
#include "code_0207638c.h"
#include "code_02073958.h"
#include "code_02094ec4.h"
#include "code_02069274.h"
#include "code_020761cc.h"
#include "code_02073bdc.h"
#include "unk_virtuals.h"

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
u8 data_020a2568[32] = {0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f,
                        0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f, 0xff, 0x7f};

inline CTextureVramBlock::CTextureVramBlock() : mUnk_20(0) {}

s32 Unk020ab014::func_0200c14c(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    CTextureVramBlock *v2;
    void *p;

    v1 = 0;
    if (a1 != 0 && (p = (void *) func_0200c1f8(this, a1, a2, a3)) != 0) {
        v2 = new (p) CTextureVramBlock;
        v1 = (s32) v2;
        v2->func_0200be4c(a1, a2);
        if (a3 != 0) {
            func_0200c4c4((s32) v2, 0, 0, 0);
        }
    }
    return v1;
}

struct Unk0200c1f8I {
    u8 pad_00[0x28];
};
struct Unk0200c1f8B {
    struct Unk0200c1f8I mUnk_00[0x40];
    struct Unk0200c1f8B *mUnk_a00;
    struct Unk0200c1f8B *mUnk_a04;
    u32 mUnk_a08[2];
};
struct Unk0200c1f8P {
    struct Unk0200c1f8B *mUnk_00;
    struct Unk0200c1f8B *mUnk_04;
    u32 mUnk_08;
};
static inline s32 func_0200c1f8_inline(struct Unk0200c1f8B *b) {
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
static inline struct Unk0200c1f8B *func_0200c1f8_inline2(struct Unk0200c1f8P *a0) {
    struct Unk0200c1f8B *n = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((a0->mUnk_08 & (1 << i)) == 0) {
            n = &a0->mUnk_04[i];
            a0->mUnk_08 |= 1 << i;
            break;
        }
    }
    return n;
}
s32 func_0200c1f8(struct Unk020ab014 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unk0200c1f8P *t = (struct Unk0200c1f8P *) a0;
    s32 r = 0;
    for (struct Unk0200c1f8B *b = t->mUnk_00; b != 0; b = b->mUnk_a00) {
        r = func_0200c1f8_inline(b);
        if (r != 0) {
            break;
        }
    }
    if (r == 0) {
        struct Unk0200c1f8B *n = func_0200c1f8_inline2(t);
        if (n != 0) {
            n->mUnk_a00 = t->mUnk_00;
            if (t->mUnk_00 != 0) {
                t->mUnk_00->mUnk_a04 = n;
            }
            t->mUnk_00 = n;
        }
        if (n != 0) {
            r = func_0200c1f8_inline(n);
        }
    }
    return r;
}

typedef s32 (*FN)(...);

class Unk0200c37cV {
public:
    virtual void func_v0();
};
struct Unk0200c37cI {
    u8 pad_00[0x28];
};
struct Unk0200c37cB {
    struct Unk0200c37cI mUnk_00[0x40];
    struct Unk0200c37cB *mUnk_next;
    struct Unk0200c37cB *mUnk_prev;
    u32 mUnk_bits[2];
};
struct Unk0200c37cP {
    struct Unk0200c37cB *mUnk_00;
    struct Unk0200c37cB *mUnk_04;
    u32 mUnk_08;
};
static inline s32 func_0200c37c_inline(struct Unk0200c37cB *b, struct Unk0200c37cI *p) {
    if ((u32) p >= (u32) b && (u32) p < (u32) (b->mUnk_00 + 0x40)) {
        s32 i = p - b->mUnk_00;
        b->mUnk_bits[i >> 5] &= ~(1 << (i & 0x1f));
        return 1;
    }
    return 0;
}
static inline s32 func_0200c37c_inline2(struct Unk0200c37cB *b) {
    for (s32 i = 0; i < 2; i++) {
        if (b->mUnk_bits[i] != 0) {
            return 0;
        }
    }
    return 1;
}
static inline void func_0200c37c_inline3(struct Unk0200c37cP *a0, struct Unk0200c37cB *b) {
    struct Unk0200c37cB *p = b->mUnk_prev;
    struct Unk0200c37cB *n = b->mUnk_next;
    if (p != 0) {
        p->mUnk_next = n;
    }
    if (n != 0) {
        n->mUnk_prev = p;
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
    struct Unk0200c37cP *t = (struct Unk0200c37cP *) this;
    s32 r = 0;
    func_0200c4f4((s32) this, (struct Unk0200c4f4 *) a1);
    if (a1 != 0) {
        for (struct Unk0200c37cB *b = t->mUnk_00; b != 0; b = b->mUnk_next) {
            if (func_0200c37c_inline(b, (struct Unk0200c37cI *) a1)) {
                ((Unk0200c37cV *) a1)->func_v0();
                r = 1;
                if (func_0200c37c_inline2(b) && b != 0) {
                    func_0200c37c_inline3(t, b);
                }
                break;
            }
        }
    }
    return r;
}

CTextureBase::~CTextureBase() {}

void Unk020ab014::func_0200c4c4(s32 a1, s32 a2, s32 a3, s32 a4) {
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v2((s32) this + 0xc, a2, a3, a4);
}

struct Unk0200c4f4 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0xc];
    /* 1c */ s32 mUnk_1c;
};

void func_0200c4f4(s32 a0, struct Unk0200c4f4 *a1) {
    if (!a1 || (a0 = a1->mUnk_0c) == 0) {
        return;
    }
    if (a1->mUnk_1c != 0) {
        data_020a9804(a0);
    }
    a1->mUnk_0c = 0;
}

void Unk020ab014::func_0200c530() {
    struct Unk0200c638 *v1;

    v1 = *((struct Unk0200c638 **) this);
    if (v1 == 0) {
        return;
    }
    do {
        v1 = v1->mUnk_a00;
    } while (v1 != 0);
}

struct Unk0200c54cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[0x4];
};

struct Unk0200c54cY {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ void *mUnk_14;
};

extern u8 data_020a2368[];

void Unk020ab014::func_0200c54c(s32 a1) {
    struct Unk0200c54cZ *a0 = (struct Unk0200c54cZ *) this;
    s32 v1;
    s32 v2;
    struct Unk0200c54cY sp4;

    GX_SetBankForTex(a1);
    func_0200c6c0((struct Unk0200c6a8 *) a0->mUnk_0c, a1);
    a0->mUnk_08 = 0;
    v1 = a0->mUnk_04;
    if (v1 != 0) {
        func_020011b4((void *) v1);
        a0->mUnk_04 = 0;
    }
    a0->mUnk_00 = 0;
    v2 = func_02001154();
    func_0200113c(0);
    a0->mUnk_04 = (s32) func_02094f20(4, 0xa10, 0, (s32(*)(...)) func_0200c638, 0);
    func_0200113c(v2);
    a0->mUnk_00 = a0->mUnk_04;
    a0->mUnk_08 = 1;
    sp4.mUnk_04 = 6;
    sp4.mUnk_14 = data_020a2368;
    sp4.mUnk_10 = 0x200;
    sp4.mUnk_02 = 0;
    sp4.mUnk_08 = 0;
    sp4.mUnk_0c = 0;
    sp4.mUnk_00 = 2;
    (*(s32 *) &data_020ab004) = (s32) func_0200bff4((struct Unk020ab014 *) a0, (struct Unk0200bbbcY *) &sp4, 1, 1);
}

struct Unk0200c638 *func_0200c638(struct Unk0200c638 *a0) {
    a0->mUnk_a00 = 0;
    a0->mUnk_a04 = 0;
    MI_CpuFill8(a0->mUnk_a08, 0, 8);
    return a0;
}

void Unk020ab014::func_0200c664() {
    s32 v1;

    v1 = data_020ab004;
    if (v1 == 0) {
        return;
    }
    ((Unk020ab014 *) this)->func_0200c37c(v1);
    data_020ab004 = 0;
}

void func_0200c6a4(struct Unk0200c6a8 *a0) {}

void func_0200c6a8(struct Unk0200c6a8 *a0) {
    a0->mUnk_200 = func_020697e4(0x20);
}

void func_0200c6c0(struct Unk0200c6a8 *a0, s32 a1) {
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
    NNS_GfdInitLnkTexVramManager(v1, 0, a0, a0->mUnk_200, 1);
}

void func_0200c704(s32 a0) {
    func_020697b0();
}

void func_0200c710(struct Unkov002_02113460Y *a0, struct Unkov002_02113460U *a1) {
    a0->mUnk_00 = a1->mUnk_00;
    a0->mUnk_08 = a1->mUnk_0c;
    a0->mUnk_0c = a1->mUnk_08;
    a0->mUnk_04 = 0;
    a0->mUnk_12 = 0;
}

void func_0200c738(struct Unkov002_02113460Y *a0, u8 *a1, s32 a2, s32 a3, s32 a4) {
    if (a0->mUnk_04 != 0) {
        return;
    }
    if (a3 != 0) {
        a0->mUnk_14 = 0;
    } else {
        a3 = data_020a9808(a0->mUnk_0c, 0, 0);
        a0->mUnk_14 = 1;
    }
    if (a3 != 0) {
        DC_StoreRange(a0->mUnk_08, a0->mUnk_0c);
        if (a2 != 0) {
            NNS_GfdRegisterNewVramTransferTask(1, (u16) a3 << 3, a0->mUnk_08, a0->mUnk_0c);
        } else {
            func_02076358();
            func_0207638c(a0->mUnk_08, (u16) a3 << 3, a0->mUnk_0c);
            func_020763f8();
        }
    }
    a0->mUnk_04 = a3;
}

Unk020ab234::Unk020ab234() {
    mUnk_00 = 0;
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0c.mUnk_200 = 0;
}

struct Unk0200c800 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[0x4];
};

Unk020ab234::~Unk020ab234() {
    s32 v1;

    func_0200cd74((s32) ((struct Unk0200c800 *) this)->mUnk_0c);
    ((struct Unk0200c800 *) this)->mUnk_08 = 0;
    v1 = ((struct Unk0200c800 *) this)->mUnk_04;
    if (v1 != 0) {
        func_020011b4((void *) v1);
        ((struct Unk0200c800 *) this)->mUnk_04 = 0;
    }
    ((struct Unk0200c800 *) this)->mUnk_00 = 0;
}

void Unk020ab234::func_0200c840(s32 a1) {
    func_0200cd78(&mUnk_0c);
    func_0200cd94(&mUnk_0c, a1);
}

void Unk020ab234::func_0200c864() {
    void *v1;

    mUnk_08 = 0;
    v1 = mUnk_04;
    if (v1 != 0) {
        func_020011b4(v1);
        mUnk_04 = 0;
    }
    mUnk_00 = 0;
    func_0200cd90(&mUnk_0c);
    data_020ab224 = 0;
}

struct Unk0200c8b0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[0x4];
};

struct Unk0200c8b0Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ void *mUnk_0c;
};

extern u8 data_020a2568[];

void Unk020ab234::func_0200c8b0(s32 a1) {
    struct Unk0200c8b0Z *a0 = (struct Unk0200c8b0Z *) this;
    s32 v1;
    s32 v2;
    struct Unk0200c8b0Y sp4;

    func_02073bdc(a1);
    func_0200cd94((struct Unk0200cd78 *) a0->mUnk_0c, a1);
    a0->mUnk_08 = 0;
    v1 = a0->mUnk_04;
    if (v1 != 0) {
        func_020011b4((void *) v1);
        a0->mUnk_04 = 0;
    }
    a0->mUnk_00 = 0;
    v2 = func_02001154();
    func_0200113c(0);
    a0->mUnk_04 = (s32) func_02094f20(4, 0x610, 0, (s32(*)(...)) func_0200c988, 0);
    func_0200113c(v2);
    a0->mUnk_00 = a0->mUnk_04;
    a0->mUnk_08 = 1;
    sp4.mUnk_04 = 0;
    sp4.mUnk_00 = 3;
    sp4.mUnk_0c = data_020a2568;
    sp4.mUnk_08 = 0x20;
    (*(s32 *) &data_020ab224) = func_0200c9e4((struct Unk020ab234 *) a0, (s32) &sp4, (s32) 1);
}

struct Unk0200c9e4I {
    s32 mUnk_00;
    s32 mUnk_04;
    s32 mUnk_08;
    s32 mUnk_0c;
    u16 mUnk_10;
    u16 mUnk_12;
    s32 mUnk_14;
};
struct Unk0200c9e4B {
    struct Unk0200c9e4I mUnk_00[0x40];
    struct Unk0200c9e4B *mUnk_a00;
    struct Unk0200c9e4B *mUnk_a04;
    u32 mUnk_a08[2];
};

s32 func_0200c988(s32 a0) {
    u32 v2;

    u32 v1 = a0;
    v2 = (s32) a0 + 0x600;
    do {
        ((struct Unk0200c9e4I *) v1)->mUnk_00 = 0;
        ((struct Unk0200c9e4I *) v1)->mUnk_04 = 0;
        ((struct Unk0200c9e4I *) v1)->mUnk_08 = 0;
        ((struct Unk0200c9e4I *) v1)->mUnk_0c = 0;
        ((struct Unk0200c9e4I *) v1)->mUnk_10 = 0;
        ((struct Unk0200c9e4I *) v1)->mUnk_12 = 0;
        ((struct Unk0200c9e4I *) v1)->mUnk_14 = 0;
        v1 += 0x18;
    } while (v1 < v2);
    ((struct Unk0200c9e4B *) a0)->mUnk_a00 = 0;
    ((struct Unk0200c9e4B *) a0)->mUnk_a04 = 0;
    MI_CpuFill8(((struct Unk0200c9e4B *) a0)->mUnk_a08, 0, 8);
    return a0;
}

struct Unk0200c9e4P {
    struct Unk0200c9e4B *mUnk_00;
    struct Unk0200c9e4B *mUnk_04;
    u32 mUnk_08;
};
static inline s32 func_0200c9e4_inline(struct Unk0200c9e4B *b) {
    for (s32 i = 0; i < 2; i++) {
        u32 free = ~b->mUnk_a08[i];
        if (free != 0) {
            u32 bit = 1;
            struct Unk0200c9e4I *p = &b->mUnk_00[i * 32];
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
static inline struct Unk0200c9e4B *func_0200c9e4_inline2(struct Unk0200c9e4P *a0) {
    struct Unk0200c9e4B *n = 0;
    for (s32 i = 0; i < 4; i++) {
        if ((a0->mUnk_08 & (1 << i)) == 0) {
            n = &a0->mUnk_04[i];
            a0->mUnk_08 |= 1 << i;
            break;
        }
    }
    return n;
}
s32 func_0200c9e4(struct Unk020ab234 *a0, s32 a1, s32 a2) {
    struct Unk0200c9e4P *t = (struct Unk0200c9e4P *) a0;
    s32 r = 0;
    if (a1 != 0) {
        for (struct Unk0200c9e4B *b = t->mUnk_00; b != 0; b = b->mUnk_a00) {
            r = func_0200c9e4_inline(b);
            if (r != 0) {
                break;
            }
        }
        if (r == 0) {
            struct Unk0200c9e4B *n = func_0200c9e4_inline2(t);
            if (n != 0) {
                n->mUnk_a00 = t->mUnk_00;
                if (t->mUnk_00 != 0) {
                    t->mUnk_00->mUnk_a04 = n;
                }
                t->mUnk_00 = n;
            }
            if (n != 0) {
                r = func_0200c9e4_inline(n);
            }
        }
        if (r != 0) {
            func_0200c710((struct Unkov002_02113460Y *) r, (struct Unkov002_02113460U *) a1);
            if (a2 != 0) {
                ((Unk020ab234 *) a0)->func_0200cce4((struct Unkov002_02113460Y *) r, 0, 0, 0);
            }
        }
    }
    return r;
}

struct Unk0200cbb0I {
    u8 pad_00[0x18];
};
struct Unk0200cbb0B {
    struct Unk0200cbb0I mUnk_00[0x40];
    struct Unk0200cbb0B *mUnk_next;
    struct Unk0200cbb0B *mUnk_prev;
    u32 mUnk_bits[2];
};
struct Unk0200cbb0P {
    struct Unk0200cbb0B *mUnk_00;
    struct Unk0200cbb0B *mUnk_04;
    u32 mUnk_08;
};
static inline s32 func_0200cbb0_inline(struct Unk0200cbb0B *b, struct Unk0200cbb0I *p) {
    if ((u32) p >= (u32) b && (u32) p < (u32) (b->mUnk_00 + 0x40)) {
        s32 i = p - b->mUnk_00;
        b->mUnk_bits[i >> 5] &= ~(1 << (i & 0x1f));
        return 1;
    }
    return 0;
}
static inline s32 func_0200cbb0_inline2(struct Unk0200cbb0B *b) {
    for (s32 i = 0; i < 2; i++) {
        if (b->mUnk_bits[i] != 0) {
            return 0;
        }
    }
    return 1;
}
static inline void func_0200cbb0_inline3(struct Unk0200cbb0P *a0, struct Unk0200cbb0B *b) {
    struct Unk0200cbb0B *p = b->mUnk_prev;
    struct Unk0200cbb0B *n = b->mUnk_next;
    if (p != 0) {
        p->mUnk_next = n;
    }
    if (n != 0) {
        n->mUnk_prev = p;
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
s32 Unk020ab234::func_0200cbb0(u32 a1) {
    struct Unk0200cbb0P *t = (struct Unk0200cbb0P *) this;
    s32 r = 0;
    func_0200cd0c((s32) this, (struct Unk0200cd0c *) a1);
    if (a1 != 0) {
        for (struct Unk0200cbb0B *b = t->mUnk_00; b != 0; b = b->mUnk_next) {
            if (func_0200cbb0_inline(b, (struct Unk0200cbb0I *) a1)) {
                r = 1;
                if (func_0200cbb0_inline2(b) && b != 0) {
                    func_0200cbb0_inline3(t, b);
                }
                break;
            }
        }
    }
    return r;
}

void Unk020ab234::func_0200cce4(struct Unkov002_02113460Y *a1, s32 a2, s32 a3, s32 a4) {
    if (a1 == 0) {
        return;
    }
    func_0200c738(a1, (u8 *) &mUnk_0c, a2, a3, a4);
}

struct Unk0200cd0c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0xc];
    /* 14 */ s32 mUnk_14;
};

s32 func_0200cd0c(s32 a0, struct Unk0200cd0c *a1) {
    if (a1) {
        a0 = a1->mUnk_04;
        if (a0 != 0) {
            if (a1->mUnk_14 != 0) {
                data_020a980c(a0);
            }
            a1->mUnk_04 = 0;
            return 0;
        }
    }
    return a0;
}

void Unk020ab234::func_0200cd48() {
    s32 v1;

    v1 = data_020ab224;
    if (v1 == 0) {
        return;
    }
    ((Unk020ab234 *) this)->func_0200cbb0(v1);
    data_020ab224 = 0;
}

void func_0200cd74(s32 a0) {}

void func_0200cd78(struct Unk0200cd78 *a0) {
    a0->mUnk_200 = func_02069b60(0x20);
}

void func_0200cd90(struct Unk0200cd78 *a0) {}

void func_0200cd94(struct Unk0200cd78 *a0, s32 a1) {
    s32 v1;

    v1 = 0;
    if (((s32) a1 & 0x10) != 0) {
        v1 += 0x10000;
    }
    if (((s32) a1 & 0x20) != 0) {
        v1 += 0x4000;
    }
    if (((s32) a1 & 0x40) != 0) {
        v1 += 0x4000;
    }
    NNS_GfdInitLnkPlttVramManager(v1, a0, a0->mUnk_200, 1);
}

void func_0200cdcc(s32 a0) {
    func_02069b44();
}

void func_0200cdd8(struct Unk0200cdd8 *a0) {
    func_020765e4(&a0->mUnk_00, a0->mUnk_14, a0->mUnk_18);
}

void func_0200cdec(struct Unk0200cdd8 *a0) {
    a0->mUnk_1c = func_02076604(&a0->mUnk_00);
    DC_FlushRange(a0->mUnk_00.mUnk_08, a0->mUnk_1c);
}

void func_0200ce0c(struct Unk0200ce0c *a0, s32 a1) {
    MI_SendGXCommand(3, (void *) (a0->mUnk_14 + (a1 << 2)), a0->mUnk_1c - (a1 << 2));
}

s32 data_020ab004;
