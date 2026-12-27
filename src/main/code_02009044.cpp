#include "main/code_02008470.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_02007794.h"
#include "main/code_0200910c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "code_02076ecc.h"
#include "array_delete.h"
#include "code_0206ab68.h"
#include "main/code_020023ac.h"
#include "main/code_0200148c.h"
#include "main/code_02009000.h"
#include "main/code_02001000.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "registers.h"
#include "main/code_02062d28.h"

UnkStruct_020aa770 data_020aa770;

UnkStruct_020aa770::UnkStruct_020aa770() {
    mUnk_00.mUnk_28 = 0;
    mUnk_00.mUnk_2c = 0;
}

UnkStruct_020aa770::~UnkStruct_020aa770() {
    func_02009094();
}

void UnkStruct_020aa770::func_02009080() {
    if (!mUnk_00.mUnk_28) {
        mUnk_00.mUnk_28 = &mUnk_00;
        mUnk_00.mUnk_2c = &mUnk_00;
    }
}

void UnkStruct_020aa770::func_02009094() {
    struct Unk02009064 *v1;
    struct Unk02009064 *v2;

    v1 = mUnk_00.mUnk_28;
    while (v1 != &mUnk_00) {
        v2 = v1;
        v1 = v1->mUnk_28;
        if (v2) {
            delete v2;
        }
    }
    mUnk_00.mUnk_28 = &mUnk_00;
    mUnk_00.mUnk_2c = &mUnk_00;
}

struct Unk02009064 *UnkStruct_020aa770::func_020090dc(s32 a1) {
    struct Unk02009064 *v1;

    for (v1 = mUnk_00.mUnk_28; v1 != &mUnk_00; v1 = v1->mUnk_28) {
        if (a1 == v1->mUnk_00) {
            return v1;
        }
    }
    return 0;
}

const struct Unk02096bac data_02096bac[8] = {{{4, 8, 0xf}},        {{5, 9, 0xf}},        {{6, 0xa, 0xf}},
                                             {{7, 0xb, 0xf}},      {{0x14, 0x18, 0x1f}}, {{0x15, 0x19, 0x1f}},
                                             {{0x16, 0x1a, 0x1f}}, {{0x17, 0x1b, 0x1f}}};

struct Unk02009064 *UnkStruct_020aa770::func_0200910c(u32 a1) {
    struct Unk02009064 *v1;
    struct Unk02009064 *v3;

    v1 = func_020090dc(a1);
    if (v1 != 0) {
        return v1;
    }
    v3 = new Unk02009064;
    v3->func_0200925c(a1, 0);
    v3->mUnk_28 = &mUnk_00;
    v3->mUnk_2c = mUnk_00.mUnk_2c;
    mUnk_00.mUnk_2c->mUnk_28 = v3;
    mUnk_00.mUnk_2c = v3;
    return v3;
}

struct Unk02009064 *UnkStruct_020aa770::func_0200916c(struct Unk02009064 *a1) {
    a1->mUnk_28 = &mUnk_00;
    a1->mUnk_2c = mUnk_00.mUnk_2c;
    mUnk_00.mUnk_2c->mUnk_28 = a1;
    mUnk_00.mUnk_2c = a1;
    return a1;
}

const char *UnkStruct_020aa770::func_0200918c(u32 a1, s32 a2) {
    struct Unk02009064 *v1;

    v1 = func_020090dc(a1);
    if (v1 == 0) {
        return 0;
    }
    return (const char *) v1->func_02009354(a2);
}

void UnkStruct_020aa770::func_020091b0(u32 a1) {
    struct Unk02009064 *v1;
    struct Unk02009064 *v2;
    struct Unk02009064 *v3;

    v1 = func_020090dc(a1);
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

s32 UnkStruct_020aa770::func_02009200(s32 a1) {
    struct Unk02009064 *v1;

    v1 = func_020090dc(a1);
    if (v1 == 0) {
        return 0;
    }
    return v1->func_02009370();
}

Unk02009064::Unk02009064() : mUnk_24(0) {}

Unk02009064::~Unk02009064() {
    mUnk_0c.func_02002150();
}

void Unk02009064::func_0200925c(s32 a1, struct Unk0200bb78 **a2) {
    if (mUnk_24 != 0) {
        mUnk_0c.func_02002150();
    }
    CBinaryFileLoadManage *v0 = data_020aa2d4;
    if (v0->mUnk_08 == 0) {
        v0->func_v0(&mUnk_0c, a1, (s32) a2, 0);
        mUnk_24 = (struct Unk02009354B *) mUnk_0c.mUnk_0c;
        for (u32 i = 0; i < mUnk_24->mUnk_04; i++) {
            mUnk_24->mUnk_08[i] += (s32) mUnk_24;
        }
        mUnk_00 = a1;
        mUnk_08 = 1;
        return;
    }
    v0->func_v0(&mUnk_0c, a1, (s32) a2, 0);
    mUnk_04 = a1;
    mUnk_08 = 0;
}

void Unk02009064::func_02009338() {
    mUnk_0c.func_02002150();
    mUnk_24 = 0;
}

void *Unk02009064::func_02009354(u32 a1) {
    struct Unk02009354B *v1;

    v1 = mUnk_24;
    return (void *) (v1->mUnk_04 <= a1 ? 0 : v1->mUnk_08[a1]);
}

s32 Unk02009064::func_02009370() {
    return mUnk_24->mUnk_04;
}

static inline s32 func_0200937c_inline(struct Unk02009064 *a0) {
    return a0->mUnk_0c.mUnk_14 == 5;
}

s32 Unk02009064::func_0200937c() {
    if (mUnk_08 == 1) {
        return 1;
    }
    if (func_0200937c_inline(this)) {
        u32 i;

        mUnk_24 = (struct Unk02009354B *) mUnk_0c.mUnk_0c;
        for (i = 0; i < mUnk_24->mUnk_04; i++) {
            mUnk_24->mUnk_08[i] += (s32) mUnk_24;
        }
        mUnk_00 = mUnk_04;
        mUnk_08 = 1;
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
