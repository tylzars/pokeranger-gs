#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "g3_util.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_02009e6c.h"
#include "code_02072fbc.h"
#include "code_020778f0.h"
#include "code_02077350.h"
#include "code_020788a0.h"
#include "code_0207d19c.h"
#include "code_0207df7c.h"
#include "code_02080800.h"
#include "code_02076ecc.h"
#include "memory_arena_bounds_and_init.h"
#include "os_reset.h"
#include "main/code_02001000.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_020096fc.h"
#include "main/code_02016094.h"
#include "main/code_020218b4.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0204e55c.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_0211a728.h"
#include "screen_data_unpack.h"
#include "main/code_0200b4c0.h"
#include "code_02069f08.h"
#include "code_02069ccc.h"
#include "unk_virtuals.h"
#include "main/code_0200ab40.h"
#include "code_020778d4.h"
#include "g3_inlines.h"

struct Unk0200d07c data_020ab48c;

CDLChainProcessor::~CDLChainProcessor() {
    void *v1;

    v1 = mUnk_08;
    if (v1 != 0) {
        func_020011b4(v1);
        mUnk_08 = 0;
    }
}

void func_0200ce64(struct Unk0200ce64 *a0) {
    a0->mUnk_14 = (struct Unk0200d0a8 *) &data_020ab48c;
    a0->mUnk_0c = 1;
    func_0200ce88(a0);
}

void func_0200ce84(s32 a0) {}

struct Unk0200ce64 *func_0200ce88(struct Unk0200ce64 *a0) {
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_10 = 0;
    return a0;
}

void func_0200ce9c(struct Unk0200ce64 *a0, struct Unk0200cef8 *a1) {
    struct Unk0200cef8 *v1;
    struct Unk0200cef8 *v2;

    v1 = a0->mUnk_04;
    v2 = 0;
    if (v1) {
        for (; v1;) {
            if (v1->mUnk_04 > a1->mUnk_04) {
                break;
            }
            v2 = v1;
            v1 = v1->mUnk_08;
        }
    }
    a1->mUnk_08 = v1;
    if (!v2) {
        a0->mUnk_04 = a1;
    } else {
        v2->mUnk_08 = a1;
    }
}

void Unk0200ce64::func_0200cee4(struct Unk0200d0a8 *a1) {
    if (!a1) {
        a1 = (struct Unk0200d0a8 *) &data_020ab48c;
    }
    mUnk_14 = a1;
}

void func_0200cef8(struct Unk0200ce64 *a0) {
    struct Unk0200cef8 *v2;
    struct Unk0200cef8 *v3;
    struct Unk0200cef8 *v4;

    if (!a0->mUnk_04) {
        return;
    }
    s32 v1 = 0;
    reg_G3_MTX_PUSH = v1;
    for (v2 = a0->mUnk_04; v2; v2 = v2->mUnk_08) {
        v3 = v2;
        v1 += ((UnkVirtuals *) v3)->func_v2(v1, a0->mUnk_14);
        v4 = v2;
        ((UnkVirtuals *) v4)->func_v3(0);
    }
    G3_PopMtx(1);
}

void Unk0200ce64::func_0200cf7c() {
    func_0200cef8(this);
}

void func_0200cf88(struct Unk0200ce64 *a0) {
    G3i_OrthoW_(0, 0xc0000, 0, 0x100000, -0x1000, 0x1000, 0x18000, 1, 0);
    reg_G3_MTX_STORE = 0;
    G3_MtxMode(1);
    G3_Scale(0x1000000, 0x1000000, 0x1000);
    func_0200d0a8(a0->mUnk_14);
    reg_G3_MTX_STORE = 0;
}

void func_0200d018(struct Unk0200ce64 *a0) {}

void CRenderer::func_v0() {
    struct Unk0200d01cB *v1;
    struct Unk0200d01cB *v2;

    v1 = mUnk_08->mUnk_08;
    mUnk_08 = v1;
    if (!v1) {
        mUnk_0c = 1;
        return;
    }
    mUnk_10 = mUnk_10 - v1->mUnk_00->mUnk_08(v1, mUnk_10, mUnk_14);
    v2 = mUnk_08;
    v2->mUnk_00->mUnk_0c(v2, this);
}

Unk0200d078::~Unk0200d078() {}

Unk0200d07c::~Unk0200d07c() {}

Unk0200d080::Unk0200d080() {
    mUnk_00 = 0x80000;
    mUnk_04 = 0x60000;
    mUnk_08 = 0;
    mUnk_0c = 0x1000;
    mUnk_10 = 0;
}

void func_0200d0a8(struct Unk0200d0a8 *a0) {
    s32 v1;

    G3_Translate(0x80, 0x60, 0);
    if (a0->mUnk_10 != 0) {
        G3_RotZ(a0->mUnk_08, a0->mUnk_0c);
    }
    v1 = a0->mUnk_04 >> 0xc;
    G3_Translate(-(a0->mUnk_00 >> 0xc), -v1, 0);
}

struct Unk0200d114 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_0200d114(struct Unk0200d114 *a0, struct Unk020031ac *a1, struct Unk020031ac *a2) {
    a2->mUnk_00 = a1->mUnk_00 + a0->mUnk_00 - 0x80000;
    a2->mUnk_04 = a1->mUnk_04 + a0->mUnk_04 - 0x60000;
}

void func_0200d140(struct Unk0200d140 *a0, struct Unk0200d140B *a1, struct Unk0200d140C *a2) {
    a2->mUnk_00 = a1->mUnk_00 - a0->mUnk_00 + 0x80000;
    a2->mUnk_04 = a1->mUnk_04 - a0->mUnk_04 + 0x60000;
}

s32 func_0200d16c(struct Unk0200d140 *a0, struct Unk0200d140B *a1, s32 a2) {
    s32 v1;
    s32 v2;
    struct Unk0200d140C b0;

    func_0200d140(a0, a1, &b0);
    v1 = b0.mUnk_00;
    v2 = b0.mUnk_04;
    if (v1 + a2 < 0) {
        return 0;
    }
    if (v1 - a2 >= 0x100000) {
        return 0;
    }
    if (v2 + a2 < 0) {
        return 0;
    }
    return v2 - a2 < 0xc0000;
}

void func_0200d1d4(struct Unk0200d080 *a0, u16 a1) {
    s32 v1;

    a0->mUnk_10 = a1;
    v1 = a1 >> 4;
    a0->mUnk_08 = FX_SinCosTable_[v1 << 1];
    a0->mUnk_0c = FX_SinCosTable_[(v1 << 1) + 1];
}

void func_0200d208(struct Unk0200d208 *a0) {
    a0->mUnk_14 += (s32) a0;
}

struct Unk0200d474 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ struct Unk02069ed8_2 *mUnk_18;
};

struct Unk02069ed8_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ void *mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ struct Unk0206a59cC *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
};
