#include "ov023/code_020d59f4.h"
#include "code_020793dc.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02027504.h"
#include "ov002/code_020ef150.h"
#include "ov002/code_020ef888.h"
#include "ov002/code_020ef3d0.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d33a0.h"
#include "code_02094ec4.h"
#include "main/code_0201071c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "dma_busy_and_transfer_wait.h"
#include "main/code_0201ab68.h"
#include "graphics_hardware_startup.h"
#include "unk_virtuals.h"
#include "main/code_0200c14c.h"
#include "main/code_02010000.h"
#include "main/code_02010d78.h"
#include "gx_inlines.h"
#include "g3_inlines.h"
#include "ov023/code_020d0d98.h"

const u8 data_ov023_020d8884[24] = {0, 1, 0, 1, 0, 0, 0, 1, 0, 2, 2, 0, 0, 2, 0, 1, 1, 0, 0, 2, 0, 2, 3, 0};
const u8 data_ov023_020d889c[24] = {0x80, 0, 0x80, 0, 0, 0, 0, 1, 0, 1, 1, 0, 0, 2, 0, 2, 2, 0, 0, 4, 0, 4, 3, 0};

struct Unkov023_020d5b18Z;

struct Unk0200fe58C_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ Unk0201071cF **mUnk_08;
    /* 0c */ s32 *mUnk_0c;
};

Unkov023_020d5ed8::Unkov023_020d5ed8() {
    func_ov023_020d5f00(this);
}

Unkov023_020d5ed8::~Unkov023_020d5ed8() {
    func_ov023_020d5f94(this);
}

void func_ov023_020d5f00(Unkov023_020d5ed8 *a0) {
    MI_CpuFill8(a0, 0, 0x90);
    MIi_CpuClear16(0, a0->mUnk_98, 0xc00);
    a0->mUnk_c98 = 0;
    a0->mUnk_94 = 0;
    a0->mUnk_90 = 0;
    a0->mUnk_c9c = 1;
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
}

void func_ov023_020d5f58(Unkov023_020d5ed8 *a0) {
    a0->mUnk_00[2].mUnk_1c = 0;
    a0->mUnk_00[2].mUnk_18 = 0x3000;
    a0->mUnk_00[2].mUnk_20 = 0;
    a0->mUnk_00[2].mUnk_22 = 0x16c;
    a0->mUnk_00[2].mUnk_14 = 1;
    a0->mUnk_00[3].mUnk_1c = 0;
    a0->mUnk_00[3].mUnk_18 = 0x3000;
    a0->mUnk_00[3].mUnk_20 = 0;
    a0->mUnk_00[3].mUnk_22 = 0x16c;
    a0->mUnk_00[3].mUnk_14 = 1;
}

void func_ov023_020d5f94(Unkov023_020d5ed8 *a0) {
    MI_StopDma(2);
    func_ov023_020d5fc8(a0);
    reg_G2_BG1OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG3OFS = 0;
}

void func_ov023_020d5fc8(Unkov023_020d5ed8 *a0) {}

static inline s32 func_ov023_020d5fcc_inline(long x, s32 sine, s32 amplitude) {
    return x + (s32) (((s64) sine * amplitude + 0x800) >> 12);
}

void func_ov023_020d5fcc(Unkov023_020d5ed8 *a0) {
    u16 angle;
    s32 line;
    Unkov023_020d5ed8Wave *wave = &a0->mUnk_00[1];
    for (s32 i = 1; i < 4; i++, wave++) {
        if (wave->mUnk_10 != 1) {
            continue;
        }
        wave->mUnk_00 += wave->mUnk_08;
        s32 x = wave->mUnk_00;
        if (wave->mUnk_14 != 1) {
            continue;
        }
        if (wave->mUnk_1c < wave->mUnk_18) {
            wave->mUnk_1c += 0x199;
            if (wave->mUnk_1c >= wave->mUnk_18) {
                wave->mUnk_1c = wave->mUnk_18;
            }
        }
        angle = wave->mUnk_20;
        s32 amplitude = wave->mUnk_1c;
        wave->mUnk_20 += wave->mUnk_22;
        s32 column = (i - 2) * 2;
        for (line = 0; line < 0xc0; line++) {
            a0->mUnk_98[a0->mUnk_94][line][column] =
                func_ov023_020d5fcc_inline(x, FX_SinCosTable_[(angle >> 4) * 2], amplitude) >> 12;
            angle += wave->mUnk_22;
        }
    }
    a0->mUnk_94 ^= 1;
}

void func_ov023_020d60ec(Unkov023_020d5ed8 *a0) {
    MI_StopDma(2);
    reg_G2_BG1OFS = 0x1ff & (a0->mUnk_00[1].mUnk_00 >> 0xc);
    reg_G2_BG2OFS = 0x1ff & (a0->mUnk_00[2].mUnk_00 >> 0xc);
    reg_G2_BG3OFS = 0x1ff & (a0->mUnk_00[3].mUnk_00 >> 0xc);
    if ((a0->mUnk_90 & 1) == 0) {
        return;
    }
    WaitAndStartDmaTransfer(2, (const void *) &a0->mUnk_98[a0->mUnk_94], (void *) 0x4000018, 8);
}

struct Unkov023_020d6160Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
};

void func_ov023_020d6160(Unkov023_020d5ed8 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1 __attribute__((aligned(4)));
    struct Unkov023_020d6160Z *v2;
    s32 v3;
    s32 t5;

    struct Unk0200a910 b0;
    v1 = a2;
    b0.func_0200a8b8(&b0.mUnk_04, v1, 0);
    b0.func_0200a8b8(&b0.mUnk_3c, v1 + 1, 0);
    b0.func_0200a8b8(&b0.mUnk_20, v1 + 2, 0);
    DC_StoreAll();
    v2 = (Unkov023_020d6160Z *) b0.mUnk_20.mUnk_18;
    v1 = !v2->mUnk_04 ? 0 : 1;
    v3 =
        func_ov023_020d63d4((s32) a0, (Unkov023_020d63d4Y *) data_ov023_020d8884, (s32) v2->mUnk_00, (s32) v2->mUnk_02);
    switch (a1) {
        case 1:
            *(vu16 *) 0x400000a =
                (*(vu16 *) 0x400000a & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x200 | (a0->mUnk_c9c << 2) | 0x2000;
            break;
        case 2:
            *(vu16 *) 0x400000c = (*(vu16 *) 0x400000c & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x400 | (a0->mUnk_c9c << 2);
            break;
        case 3:
            *(vu16 *) 0x400000e = (*(vu16 *) 0x400000e & 0x43) | (v3 << 0xe) | (v1 << 7) | 0x600 | (a0->mUnk_c9c << 2);
            break;
        case 0x13:
            *(vu16 *) 0x400000e = (*(vu16 *) 0x400000e & 0x43) |
                                  (func_ov023_020d63d4((s32) a0, (Unkov023_020d63d4Y *) data_ov023_020d889c,
                                                       (s32) v2->mUnk_00, (s32) v2->mUnk_02)
                                   << 0xe) |
                                  0x600 | (a0->mUnk_c9c << 2);
            break;
    }
    a0->mUnk_c9c = a0->mUnk_c9c + (func_0200d2f8(&b0.mUnk_04) + 0x3fff >> 0xe);
    a1 &= 3;
    b0.mUnk_00 = a1 | (a3 << 2);
    b0.func_0200a910(0, 0, 0);
    b0.func_0200a988(0, 0, 0);
    if (v1 == 1 && func_02074494() != 0) {
        func_0200aab8((Unk0200aa80 *) &b0, 0, 0);
    } else {
        b0.func_0200aa00(0, 0, 0);
    }
    b0.func_0200a8e0();
    b0.func_0200a8f0();
    b0.func_0200a900();
    t5 = GX_GetVisiblePlane() | (1 << a1);
    GX_SetVisiblePlane(t5);
}

void func_ov023_020d63bc(Unkov023_020d5ed8 *a0, s32 a1, s32 a2) {
    Unkov023_020d5ed8Wave *v1;

    v1 = &a0->mUnk_00[a1];
    v1->mUnk_08 = a2;
    v1->mUnk_10 = 1;
}

struct Unkov023_020d63d4Z {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 mUnk_02[0x4];
};

struct Unkov023_020d63d4Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ struct Unkov023_020d63d4Z mUnk_04[3];
    /* 16 */ u16 mUnk_16;
};

s32 func_ov023_020d63d4(s32 a0, Unkov023_020d63d4Y *a1, s32 a2, s32 a3) {
    s32 v2;
    s32 v3;
    s32 v4;

    struct R6Row {
        u16 m[3];
    };
    v2 = 0;
    for (; v2 < 4; v2++) {
        v3 = ((R6Row *) a1)[v2].m[0];
        if (a2 <= v3) {
            v4 = ((R6Row *) a1)[v2].m[1];
            if (a3 <= v4) {
                return a1->mUnk_04[v2].mUnk_00;
            }
        }
    }
    return a1->mUnk_16;
}
