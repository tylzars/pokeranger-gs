#include "main/code_0200ce30.h"
#include "g3_util.h"
#include "geometry_rotation_and_camera_matrices.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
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
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_020096fc.h"
#include "main/code_02016094.h"
#include "main/code_020218b4.h"
#include "main/code_02020bd4.h"
#include "main/code_02022580.h"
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

UnkStruct_0200ce30::UnkStruct_0200ce30() {
    void *v1;

    v1 = mUnk_08;
    if (v1 != 0) {
        func_020011b4(v1);
        mUnk_08 = 0;
    }
}

void func_0200ce64(struct Unk0200ce64 *a0) {
    a0->mUnk_14 = &data_020ab48c;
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

void func_0200cee4(struct Unk0200ce64 *a0, struct Unk0200d0a8 *a1) {
    if (!a1) {
        a1 = &data_020ab48c;
    }
    a0->mUnk_14 = a1;
}

void func_0200cef8(struct Unk0200ce64 *a0) {
    struct Unk0200cef8 *v2;
    struct Unk0200cef8 *v3;
    struct Unk0200cef8 *v4;

    if (!a0->mUnk_04) {
        return;
    }
    s32 v1 = 0;
    *(volatile s32 *) 0x4000444 = v1;
    for (v2 = a0->mUnk_04; v2; v2 = v2->mUnk_08) {
        v3 = v2;
        v1 += ((UnkVirtuals *) v3)->func_v2(v1, a0->mUnk_14);
        v4 = v2;
        ((UnkVirtuals *) v4)->func_v3(0);
    }
    *(volatile s32 *) 0x4000448 = 1;
}

void func_0200cf7c(struct Unk0200ce64 *a0) {
    func_0200cef8(a0);
}

void func_0200cf88(struct Unk0200ce64 *a0) {
    G3i_OrthoW_(0, 0xc0000, 0, 0x100000, -0x1000, 0x1000, 0x18000, 1, 0);
    *(volatile s32 *) 0x400044c = 0;
    *(volatile s32 *) 0x4000440 = 1;
    *(volatile s32 *) 0x400046c = 0x1000000;
    *(volatile s32 *) 0x400046c = 0x1000000;
    *(volatile s32 *) 0x400046c = 0x1000;
    func_0200d0a8(a0->mUnk_14);
    *(volatile s32 *) 0x400044c = 0;
}

void func_0200d018(struct Unk0200ce64 *a0) {}

void UnkStruct_020a25e4::func_v0() {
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

void func_0200d078(void) {}

void func_0200d07c(void) {}

void func_0200d080(struct Unk0200d080 *a0) {
    a0->mUnk_00 = 0x80000;
    a0->mUnk_04 = 0x60000;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0x1000;
    a0->mUnk_10 = 0;
}

void func_0200d0a8(struct Unk0200d0a8 *a0) {
    s32 v1;

    *(volatile s32 *) 0x4000470 = 0x80;
    *(volatile s32 *) 0x4000470 = 0x60;
    *(volatile s32 *) 0x4000470 = 0;
    if (a0->mUnk_10 != 0) {
        G3_RotZ(a0->mUnk_08, a0->mUnk_0c);
    }
    v1 = a0->mUnk_04 >> 0xc;
    *(volatile s32 *) 0x4000470 = -(a0->mUnk_00 >> 0xc);
    *(volatile s32 *) 0x4000470 = -v1;
    *(volatile s32 *) 0x4000470 = 0;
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
    a0->mUnk_08 = data_0209cb44[v1 << 1];
    a0->mUnk_0c = data_0209cb44[(v1 << 1) + 1];
}

void func_0200d208(struct Unk0200d208 *a0) {
    a0->mUnk_14 += (s32) a0;
}

s32 UnkStruct_0200d254::func_0200d218(s32 *a1) {
    s32 v1;

    v1 = (s32) FindPartByTag((NNSG2dBinaryFileHeader *) this, 0x43484152);
    if (v1 == 0) {
        *a1 = 0;
        return 0;
    }
    func_0200d208((struct Unk0200d208 *) (v1 + 8));
    *a1 = v1 + 8;
    return 1;
}

struct Unk020b7c7c_2 {
    /* 00 */ struct Unk020a1e78_2 *mUnk_00;
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200bb78 *mUnk_1c;
    /* 20 */ struct Unk02041b64 *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 mUnk_2c[0xc];
    /* 38 */ struct Unk020a1e78_2 *mUnk_38;
    /* 3c */ u8 pad_3c[0x14];
    /* 50 */ s32 mUnk_50;
};

struct Unk020a1e78_2 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ u8 pad_6c[0xc];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

extern struct Unk020a1e78_2 data_020a2614;
s32 func_02002078(...);

struct Unk020b7c7c_2 *func_0200d254(struct Unk020b7c7c_2 *a0) {
    func_02002078(a0);
    a0->mUnk_00 = &data_020a2614;
    a0->mUnk_18 = 0;
    return a0;
}

void *func_0200d27c(void *a0) {
    func_02002128((void **) a0);
    return a0;
}

void **func_0200d290(void **a0) {
    func_02002128(a0);
    func_0200119c(a0);
    return a0;
}

struct Unk0200d2ac {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
};

s32 func_0200d2ac(struct Unk0200d2ac *a0) {
    if (((UnkStruct_0200d254 *) a0->mUnk_0c)->func_0200d218(&a0->mUnk_18) != 0) {
        return 1;
    }
    a0->mUnk_18 = 0;
    func_02002150((struct Unk02002150Z *) a0);
    return 0;
}

s32 func_0200d2e4(struct Unk0200ac1c *a0) {
    struct Unk0200d2f8 *v1;

    v1 = a0->mUnk_18;
    return v1 ? v1->mUnk_14 : 0;
}

s32 func_0200d2f8(struct Unk0200ac1c *a0) {
    struct Unk0200d2f8 *v1;

    v1 = a0->mUnk_18;
    return v1 ? v1->mUnk_10 : 0;
}

void func_0200d30c(struct Unk0200d30c *a0) {
    a0->mUnk_0c += (s32) a0;
}

s32 UnkStruct_0200d358::func_0200d31c(s32 *a1) {
    s32 v1;

    v1 = (s32) FindPartByTag((NNSG2dBinaryFileHeader *) this, 0x504c5454);
    if (v1 == 0) {
        *a1 = 0;
        return 0;
    }
    func_0200d30c((struct Unk0200d30c *) (v1 + 8));
    *a1 = v1 + 8;
    return 1;
}

extern struct Unk020a1e78_2 data_020a2640;

struct Unk020b7c7c_2 *func_0200d358(struct Unk020b7c7c_2 *a0) {
    func_02002078(a0);
    a0->mUnk_00 = &data_020a2640;
    a0->mUnk_18 = 0;
    return a0;
}

void *func_0200d380(void *a0) {
    func_02002128((void **) a0);
    return a0;
}

void **func_0200d394(void **a0) {
    func_02002128(a0);
    func_0200119c(a0);
    return a0;
}

struct Unk0200d3b0 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
};

s32 func_0200d3b0(struct Unk0200d3b0 *a0) {
    DC_StoreRange((void *) a0->mUnk_0c, a0->mUnk_04);
    if (((UnkStruct_0200d358 *) a0->mUnk_0c)->func_0200d31c(&a0->mUnk_18) != 0) {
        return 1;
    }
    a0->mUnk_18 = 0;
    func_02002150((struct Unk02002150Z *) a0);
    return 0;
}

s32 func_0200d3f4(struct Unk0200d3f4 *a0) {
    struct Unk0200d3f4B *v1;

    v1 = a0->mUnk_18;
    return v1 ? v1->mUnk_0c : 0;
}

s32 func_0200d408(struct Unk0200d3f4 *a0) {
    struct Unk0200d3f4B *v1;

    v1 = a0->mUnk_18;
    return v1 ? v1->mUnk_08 : 0;
}

extern struct Unk020a1e78_2 data_020a266c;

struct Unk020b7c7c_2 *func_0200d41c(struct Unk020b7c7c_2 *a0) {
    func_02002078(a0);
    a0->mUnk_00 = &data_020a266c;
    a0->mUnk_18 = 0;
    return a0;
}

void **func_0200d444(void **a0) {
    func_02002128(a0);
    return a0;
}

void **func_0200d458(void **a0) {
    func_02002128(a0);
    func_0200119c(a0);
    return a0;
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

struct Unk02069ed8_2 *func_0200d474(struct Unk0200d474 *a0) {
    struct Unk02069ed8_2 *v1;

    if (func_02069f08((void *) a0->mUnk_0c, (NNSG2dCellDataBank **) &a0->mUnk_18) == 0) {
        v1 = 0;
        a0->mUnk_18 = v1;
    } else {
        v1 = (struct Unk02069ed8_2 *) 0x1;
    }
    return v1;
}

extern struct Unk020a1e78_2 data_020a2698;

struct Unk020b7c7c_2 *func_0200d49c(struct Unk020b7c7c_2 *a0) {
    func_02002078(a0);
    a0->mUnk_00 = &data_020a2698;
    a0->mUnk_18 = 0;
    return a0;
}

void **func_0200d4c4(void **a0) {
    func_02002128(a0);
    return a0;
}

void **func_0200d4d8(void **a0) {
    func_02002128(a0);
    func_0200119c(a0);
    return a0;
}

struct Unk0200d4f4 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
};

s32 func_0200d4f4(struct Unk0200d4f4 *a0) {
    if ((s32) NNS_G2dGetUnpackedScreenData((NNSG2dBinaryFileHeader *) a0->mUnk_0c,
                                           (NNSG2dBinaryBlockHeader **) &a0->mUnk_18) != 0) {
        return 1;
    }
    a0->mUnk_18 = 0;
    func_02002150((struct Unk02002150Z *) a0);
    return 0;
}

u16 *func_0200d52c(struct Unk0200d52c *a0) {
    struct Unk0200d52cZ *v1;

    v1 = a0->mUnk_18;
    return v1 ? &v1->mUnk_0c : 0;
}

s32 func_0200d540(struct Unk0200d540 *a0) {
    struct Unk0200d540B *v1;

    v1 = a0->mUnk_18;
    return v1 ? v1->mUnk_08 : 0;
}

extern struct Unk020a1e78_2 data_020a26c4;

struct Unk020b7c7c_2 *func_0200d554(struct Unk020b7c7c_2 *a0) {
    func_02002078(a0);
    a0->mUnk_00 = &data_020a26c4;
    a0->mUnk_18 = 0;
    return a0;
}

void **func_0200d57c(void **a0) {
    func_02002128(a0);
    return a0;
}

void **func_0200d590(void **a0) {
    func_02002128(a0);
    func_0200119c(a0);
    return a0;
}

struct Unk0200d5ac {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 mUnk_18;
};

s32 func_0200d5ac(struct Unk0200d5ac *a0) {
    s32 v1;

    if (((s32(*)(...)) func_02069d64)(a0->mUnk_0c, &a0->mUnk_18) == 0) {
        v1 = 0;
        a0->mUnk_18 = v1;
    } else {
        v1 = 1;
    }
    return v1;
}

s32 func_0200d5d4(s32 a0) {
    if (a0 != 0) {
        ((s32(*)(...)) a0)();
    }
    return ~a0;
}

struct Unk02002330_3 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x4];
};

struct Unk02002190B_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x58];
};

struct Unk02002190_2 {
    /* 0000 */ u8 pad_00[0x3fc];
    /* 03fc */ u16 mUnk_3fc;
    /* 03fe */ u16 mUnk_3fe;
    /* 0400 */ struct Unk02002190B_2 mUnk_400;
    /* 0460 */ u8 pad_460[0x5fa0];
    /* 6400 */ struct Unk02002190B_2 mUnk_6400;
};

struct Unk020aa2d4_2 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u8 pad_10[0x50];
    /* 060 */ struct Unk02002330_3 mUnk_60[4];
    /* 240 */ u8 pad_240[0x2c];
    /* 26c */ struct Unk02002190_2 mUnk_26c;
};

struct Unk0200d5ec {
    /* 0000 */ void *mUnk_00;
    /* 0004 */ struct Unk020aa2d4_2 mUnk_04;
    /* 66d0 */ u8 pad_66d0[0x3124];
    /* 97f4 */ s32 mUnk_97f4;
    /* 97f8 */ u8 pad_97f8[0x4];
    /* 97fc */ s32 mUnk_97fc;
};

extern u8 data_020a26fc[];

struct Unk0200d5ec *func_0200d5ec(struct Unk0200d5ec *a0) {
    a0->mUnk_00 = data_020a26fc;
    func_02002190((s32) &a0->mUnk_04);
    a0->mUnk_97f4 = -1;
    a0->mUnk_97fc = ((a0->mUnk_97fc & ~1) | 3) & ~4;
    return a0;
}

s32 func_0200d630(s32 a0) {
    func_020021e8((void **) (a0 + 4));
    return a0;
}

s32 func_0200d648(s32 a0) {
    func_020021e8((void **) (a0 + 4));
    func_0200119c((void *) a0);
    return a0;
}

void UnkStruct_0200d5ec::func_0200d668(struct Unk0200d668 *a1) {
    char v1[64];
    u32 v2;
    s32 v3;
    void *v4;

    OS_Init();
    func_02072fbc();
    OS_InitTick();
    FS_Init(3);
    RTC_Init();
    func_0206512c();
    v3 = 0x2d67901;
    FS_LoadOverlay(0, (u32) SDK_OVERLAY_OV000_ID);
    v3 += (~(u32) func_02022be4 == func_ov000_020d058c((void (*)()) func_0200d5d4, func_02022be4, 0)) * 0x8c294;
    v3 += (~(u32) func_02022be4 == func_ov000_020d0514((void (*)()) func_0200d5d4, func_02022be4, 0)) * 0x1a47bc;
    v3 += (~(u32) func_02022bfc == func_ov000_020d0460((void (*)()) func_0200d5d4, func_02022bfc, 0)) * 0x244d;
    FS_UnloadOverlay(0, (u32) SDK_OVERLAY_OV000_ID);
    func_0200da64(a1->mUnk_00, a1->mUnk_04, v3);
    func_02000ff0(&data_020aa0c8, 0);
    v4 = func_02001164(8);
    if (v4 != NULL) {
        v4 = func_0200df78((struct Unk0200de98B *) v4);
    }
    mUnk_97f0 = (struct Unk0200de98B *) v4;
    func_02078624();
    data_020ab4b8 = OS_AllocFromArenaLo((OSArenaId) 4, 0x200, 8);
    func_02000ff0(&data_020aa0c8, 0);
    func_0200998c((s32 *) &data_020aa7a0);
    func_02001e10(data_020aa2c4);
    func_02001e44(data_020aa2c4, func_0200de38);
    func_02009aa0((s32 *) &data_020aa7a0);
    OS_WaitVBlankIntr();
    func_02009db0((s32 *) &data_020aa7a0);
    func_0200b9f8((struct Unk0200b91c *) data_020aa7d4, 0);
    func_0200b9f8((struct Unk0200b91c *) data_020aabec, 1);
    func_02001d10((struct Unk02001854 *) &data_020aa19c, 1);
    func_02021678((s32) data_020b6160);
    mUnk_97f8 = 0;
    func_02002218((UnkStruct_02002190 *) mUnk_04);
    for (v2 = 0; v2 < a1->mUnk_08; v2++) {
        if (a1->mUnk_0c[v2] != 0) {
            OS_SPrintf(v1, data_020a2704, a1->mUnk_10, a1->mUnk_0c[v2]);
            func_02002254((UnkStruct_02002190 *) mUnk_04, v2, v1, 0);
        }
    }
    func_02002960((struct Unk02002960Z *) data_020aa2d4, 0, (u8 *) data_020a2710, 0x145, (u8 *) data_020a26d8);
    func_02000ff0(&data_020aa0c8, 0);
    func_0205bcd4();
    func_0205eb50();
    data_020b617c.func_02021770();
    func_02008f54((struct Unk02008f0c *) &data_020aa750, 3);
    func_02008f9c((struct Unk02008f0c *) &data_020aa750, 0, 0x1000115);
    func_02008f9c((struct Unk02008f0c *) &data_020aa750, 1, 0x1000113);
    func_02008f9c((struct Unk02008f0c *) &data_020aa750, 2, 0x1000114);
    func_02008dd8(&data_020aa714, 0, 0x1000116);
    func_02008dd8(&data_020aa714, 1, 0x1000117);
    func_02009080(&data_020aa770);
    func_0204efcc(&data_020bd2ac, -1);
    func_02022848(func_020227d8());
    func_02000ff0(&data_020aa0c8, 2);
    func_02022474((UnkStruct_02022414 *) &data_020b61b0);
    data_020b61b0.func_020225d8(0);
    data_020b61b0.func_020225d8(1);
    func_02005f5c();
    func_02005f88(0);
    func_02005f98((s32) func_0200da20);
    OS_CreateThread(&data_020ab4c8, (void (*)(void *)) func_0200dec4, &data_020ab588, (u8 *) data_020ab4b8 + 0x200,
                    0x200, 2);
    func_020778d4(&data_020ab4c8, 0x40);
}

void func_0200da20(void) {
    s32 v1;
    s32 v2;

    v1 = data_020b61b0.mUnk_1c;
    data_020b61b0.mUnk_1c = v1;
    data_020b61b0.mUnk_00->mUnk_0c(&data_020b61b0, v1);
    v2 = data_020b61b0.mUnk_40;
    data_020b61b0.mUnk_40 = v2;
    data_020b61d4->mUnk_0c(&data_020b61d4, v2);
}
