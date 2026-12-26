#include "main/code_0200910c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "registers.h"
#include "main/code_02009000.h"
#include "main/code_02062d28.h"

const struct Unk02096bac data_02096bac[8] = {{{4, 8, 0xf}},        {{5, 9, 0xf}},        {{6, 0xa, 0xf}},
                                             {{7, 0xb, 0xf}},      {{0x14, 0x18, 0x1f}}, {{0x15, 0x19, 0x1f}},
                                             {{0x16, 0x1a, 0x1f}}, {{0x17, 0x1b, 0x1f}}};

void *func_0200910c(void *a0, s32 a1) {
    struct Unk02009064 *v1;
    struct Unk02009064 *v3;

    v1 = func_020090dc((struct Unk02009064 *) a0, a1);
    if (v1 != 0) {
        return v1;
    }
    v3 = new Unk02009064;
    func_0200925c((struct Unk020bd31c *) v3, a1, 0);
    v3->mUnk_28 = (struct Unk02009064 *) a0;
    v3->mUnk_2c = ((struct Unk02009064 *) a0)->mUnk_2c;
    ((struct Unk02009064 *) a0)->mUnk_2c->mUnk_28 = v3;
    ((struct Unk02009064 *) a0)->mUnk_2c = v3;
    return v3;
}

struct Unk020bd31c *UnkStruct_020aa770::func_0200916c(struct Unk020bd31c *a1) {
    ((struct Unk02009064 *) a1)->mUnk_28 = ((struct Unk02009064 *) this);
    ((struct Unk02009064 *) a1)->mUnk_2c = mUnk_2c;
    mUnk_2c->mUnk_28 = (struct Unk02009064 *) a1;
    mUnk_2c = (struct Unk02009064 *) a1;
    return a1;
}

void *func_0200918c(void *a0, struct Unk02026704Y *a1, s32 a2) {
    struct Unk02009064 *v1;

    v1 = func_020090dc((struct Unk02009064 *) a0, (s32) a1);
    if (v1 == 0) {
        return 0;
    }
    return func_02009354((struct Unk02009354 *) v1, a2);
}

void func_020091b0(void *a0, s32 a1) {
    struct Unk02009064 *v1;
    struct Unk02009064 *v2;
    struct Unk02009064 *v3;

    v1 = func_020090dc((struct Unk02009064 *) a0, a1);
    if (!v1) {
        return;
    }
    v2 = v1->mUnk_2c;
    v3 = v1->mUnk_28;
    v2->mUnk_28 = v3;
    v3->mUnk_2c = v2;
    if (v1) {
        delete v1;
    }
}

void UnkStruct_020aa770::func_020091ec(struct Unk02009064 *a1) {
    struct Unk02009064 *v1;
    struct Unk02009064 *v2;

    v1 = a1->mUnk_2c;
    v2 = a1->mUnk_28;
    v1->mUnk_28 = v2;
    v2->mUnk_2c = v1;
}

s32 func_02009200(struct Unk02009064 *a0, s32 a1) {
    struct Unk02009064 *v1;

    v1 = func_020090dc(a0, a1);
    if (v1 == 0) {
        return 0;
    }
    return func_02009370((struct Unk02009370 *) v1);
}

Unk02009064::Unk02009064() : mUnk_24(0) {}

Unk02009064::~Unk02009064() {
    func_02002150((struct Unk02002150Z *) &mUnk_0c);
}

struct Unk0200925cData {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 mUnk_08[1];
};

struct Unk0200925cFile {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x18];
    /* 24 */ struct Unk0200925cData *mUnk_24;
};

void func_0200925c(struct Unk020bd31c *a0, s32 a1, struct Unk0200bb78 **a2) {
    struct Unk0200925cFile *f = (struct Unk0200925cFile *) a0;

    if (f->mUnk_24 != 0) {
        func_02002150((struct Unk02002150Z *) &a0->mUnk_0c);
    }
    CBinaryFileLoadManage *v0 = data_020aa2d4;
    if (v0->mUnk_08 == 0) {
        v0->func_v0(&a0->mUnk_0c, a1, (s32) a2, 0);
        f->mUnk_24 = *(struct Unk0200925cData **) ((u8 *) a0 + 0x18);
        for (u32 i = 0; i < f->mUnk_24->mUnk_04; i++) {
            f->mUnk_24->mUnk_08[i] += (s32) f->mUnk_24;
        }
        f->mUnk_00 = a1;
        f->mUnk_08 = 1;
        return;
    }
    v0->func_v0(&a0->mUnk_0c, a1, (s32) a2, 0);
    f->mUnk_04 = a1;
    f->mUnk_08 = 0;
}

void func_02009338(struct Unk02009064 *a0) {
    func_02002150((struct Unk02002150Z *) &a0->mUnk_0c);
    a0->mUnk_24 = 0;
}

void *func_02009354(struct Unk02009354 *a0, u32 a1) {
    struct Unk02009354B *v1;

    v1 = a0->mUnk_24;
    return (void *) (v1->mUnk_04 <= a1 ? 0 : v1->mUnk_08[a1]);
}

s32 func_02009370(struct Unk02009370 *a0) {
    return a0->mUnk_24->mUnk_04;
}

static inline s32 func_0200937c_inline(struct Unk02009370 *a0) {
    return a0->mUnk_20 == 5;
}

s32 func_0200937c(struct Unk02009370 *a0) {
    if (a0->mUnk_08 == 1) {
        return 1;
    }
    if (func_0200937c_inline(a0)) {
        u32 i;

        a0->mUnk_24 = a0->mUnk_18;
        for (i = 0; i < a0->mUnk_24->mUnk_04; i++) {
            a0->mUnk_24->mUnk_08[i] += (s32) a0->mUnk_24;
        }
        a0->mUnk_00 = a0->mUnk_04;
        a0->mUnk_08 = 1;
        return 1;
    }
    return 0;
}

s32 func_02009400(s32 a0, s32 a1) {
    return data_02096bac[a0].mUnk_00[a1];
}

void func_02009418(s32 a0) {
    reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | a0;
}

void func_02009434(s32 a0) {
    reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | a0;
}
