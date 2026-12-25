#include "ov023/code_020d4068.h"
#include "fixed_vector_math.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02012fe8.h"
#include "ov023/code_020d0d98.h"
#include "ov023/code_020d1a58.h"
#include "ov023/code_020d4d3c.h"
#include "ov023/code_020d33a0.h"
#include "ov023/code_020d59f4.h"
#include "main/code_02028e3c.h"
#include "mi_memory.h"
#include "main/code_0204fea8.h"
#include "ov023/code_020d641c_ov023.h"
#include "main/code_02022000.h"
#include "unk_virtuals.h"
#include "main/code_0205167c.h"

struct Unkov023_020d0690V *data_ov023_020d9460;

struct Unk020a1e78_15 {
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
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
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

CWaterShotObjectManage::CWaterShotObjectManage() {
    func_02079c2c(0, mUnk_18, 0x160);
    mUnk_178 = 0;
}

s32 func_ov023_020d40b8(CWaterShotObjectManage *a0) {
    s32 v1 __attribute__((aligned(4)));
    u32 v2;
    u32 v3;
    CActorEffect *v5;
    CActorEffect *v7;
    u32 v8;

    v1 = (s32) a0->mUnk_08;
    if (v1 == 0) {
        return v1;
    }
    v2 = a0->mUnk_04;
    v3 = 0;
    if (v3 >= v2) {
        return v2;
    }
    do {
        if (v3 == 0) {
            v5 = (CActorEffect *) new CWaterLaser;
            v5->mUnk_08 = v3 | 0x20010000;
        } else {
            v5 = (CActorEffect *) new CWaterShotObject;
            v5->mUnk_08 = v3 | 0x20000000;
        }
        v5->mUnk_128 = 1;
        v7 = v5;
        v5->mUnk_130 = 0x200;
        v7->func_v7();
        a0->mUnk_08[v3] = (s32) v5;
        v3++;
        a0->mUnk_0c = a0->mUnk_0c + 1;
        v8 = a0->mUnk_04;
    } while (v3 < v8);
    return v8;
}

struct Unkov023_020d4184 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov023_020d4660 **mUnk_08;
};

struct Unk02013730_40 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unkov023_020d4d58 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov023_020d4660 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov023_020d4d58D_2 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov023_020d4d58B_2 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unkov023_020d4d58B_2 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_40 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unkov023_020d4d58D_2 mUnk_148;
};

struct Unkov023_020d4660 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ u8 mUnk_20[0x90];
    /* 00b0 */ struct Unk02013730_40 mUnk_b0;
    /* 00f0 */ s32 mUnk_f0;
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ u8 pad_fc[0x24];
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ s32 mUnk_12c;
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ u8 pad_134[0x8];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x4];
    /* 0144 */ s32 mUnk_144;
    /* 0148 */ struct Unkov023_020d4d58 mUnk_148;
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ s32 mUnk_1d8;
    /* 01dc */ s32 mUnk_1dc;
    /* 01e0 */ s32 mUnk_1e0;
    /* 01e4 */ s32 mUnk_1e4;
    /* 01e8 */ s32 mUnk_1e8;
    /* 01ec */ s32 mUnk_1ec;
    /* 01f0 */ s32 mUnk_1f0;
    /* 01f4 */ u8 pad_1f4[0x20];
    /* 0214 */ struct Unk020a1e78 *mUnk_214;
    /* 0218 */ s32 mUnk_218;
    /* 021c */ s32 mUnk_21c;
    /* 0220 */ struct Unkov023_020d4660 *mUnk_220;
    /* 0224 */ u8 mUnk_224[0x48];
    /* 026c */ s32 mUnk_26c;
    /* 0270 */ s32 mUnk_270;
    /* 0274 */ s32 mUnk_274;
    /* 0278 */ s32 mUnk_278;
    /* 027c */ s32 mUnk_27c;
    /* 0280 */ u16 mUnk_280;
    /* 0282 */ u8 pad_282[0x2];
    /* 0284 */ s32 mUnk_284;
    /* 0288 */ s32 mUnk_288;
    /* 028c */ u8 pad_28c[0x4];
    /* 0290 */ s32 mUnk_290;
    /* 0294 */ s32 mUnk_294;
    /* 0298 */ s32 mUnk_298;
    /* 029c */ s32 mUnk_29c;
    /* 02a0 */ struct Unkov023_020d5214 *mUnk_2a0;
    /* 02a4 */ u8 pad_2a4[0x4];
    /* 02a8 */ s32 mUnk_2a8;
    /* 02ac */ u8 pad_2ac[0x80];
    /* 032c */ s32 mUnk_32c;
    /* 0330 */ u8 pad_330[0x8];
    /* 0338 */ s32 mUnk_338;
    /* 033c */ u8 mUnk_33c[0x2838];
    /* 2b74 */ struct Unkov023_020d4d58B_2 mUnk_2b74;
    /* 2d48 */ u8 pad_2d48[0x4];
    /* 2d4c */ s32 mUnk_2d4c;
};

struct Unkov023_020d4660 *func_ov023_020d4184(struct Unkov023_020d4184 *a0, s32 a1) {
    u32 v3;
    struct Unkov023_020d4660 *v4;
    struct Unkov023_020d4660 **v1;
    u32 v2;

    v1 = a0->mUnk_08;
    if (v1) {
        v2 = a0->mUnk_04;
        for (v3 = 0; v3 < v2; v3++) {
            v4 = v1[v3];
            if ((u32) (v4->mUnk_04 << 0x1f) >> 0x1f == 0) {
                if (a1 == (0xfff & (v4->mUnk_08 >> 0x10))) {
                    return v4;
                }
            }
        }
    }
    return 0;
}

struct Unk020126e4C_34 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_34 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c *mUnk_08;
    /* 0c */ struct Unk020b617c *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_34 mUnk_58[1];
};

struct Unk0209cb44_6 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02[1];
};

s32 func_ov023_020d4cd4(...);

struct Unkov023_020d41e0B {
    s32 x;
    s32 y;
    s32 w;
    s32 h;
    s32 mUnk_10;
    s32 mUnk_14;
};
// The third argument is a struct passed by value: symbols.txt still has the u8* mangling.
static inline Unk020031ac Add41e0(const Unk020031ac &a, const Unk020031ac &b) {
    Unk020031ac r;
    r.mUnk_00 = a.mUnk_00 + b.mUnk_00;
    r.mUnk_04 = a.mUnk_04 + b.mUnk_04;
    return r;
}
static inline void SetSpeed41e0(CWaterShotObject *o, Unk020031ac v) {
    o->mUnk_298 = v;
}
// non-matching: frame
s32 func_ov023_020d41e0(s32 a0, CActor *a1, struct Unkov023_020d41e0B a2) {
    struct Unkov023_020d5214 *v1;
    CWaterLaser *v2;
    s32 v3;
    CWaterShotObject *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 (*v11)(...);
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    u8 spc[16];
    u8 x1[64];

    v1 = (struct Unkov023_020d5214 *) func_ov023_020d45bc(a0, a2.mUnk_14);
    if (v1) {
        if (v1->mUnk_18 == 3) {
            v2 = (CWaterLaser *) func_ov023_020d4184((struct Unkov023_020d4184 *) a0, 1);
            if (v2) {
                v2->mUnk_1e4 = v1->mUnk_08;
                v2->mUnk_1f0 = v1->mUnk_0c;
                v2->mUnk_2d4c = v1->mUnk_14;
                func_ov023_020d5214((s32) v2, (s32) a1, (s32) v1, *(Unk020031ac *) &a2);
                return (u16) v2->mUnk_08;
            }
        } else {
            v4 = (CWaterShotObject *) func_ov023_020d4184((struct Unkov023_020d4184 *) a0, 0);
            if (v4) {
                v4->mUnk_2a0 = v1;
                func_02051784((struct Unk02051784Z *) v4, 1, v1->mUnk_00);
                v5 = v1->mUnk_04;
                if (v5 != 0) {
                    func_02051784((struct Unk02051784Z *) v4, 2, (void *) v5);
                }
                v4->func_ov023_020d4cd4();
                v4->mUnk_220 = v1->mUnk_08;
                v4->mUnk_290 = v1->mUnk_0c;
                v4->mUnk_27c = v1->mUnk_14;
                Unk020031ac pos = Add41e0(*a1->func_v11(), *(Unk020031ac *) &a2);
                v4->mUnk_284 = pos;
                Unk020031ac p2 = pos;
                v4->func_v10(&pos);
                SetSpeed41e0(v4, *(Unk020031ac *) &a2.w);
                v4->mUnk_26c = 3;
                v4->mUnk_294 = a2.mUnk_10;
                v16 = v1->mUnk_1c;
                v4->func_ov002_020f63c8_inline(v16, v16);
                v4->func_02053858_inline2(0);
                v4->func_v22(0, -1, 0);
                v18 = v1->mUnk_18;
                switch (v18) {
                    case 0:
                        v4->mUnk_274 = 2;
                        v4->mUnk_270 |= 8;
                        break;
                    case 1:
                        v4->mUnk_274 = 6;
                        v4->mUnk_270 |= 8;
                        break;
                    case 2:
                        v4->mUnk_220 = v1->mUnk_20 >> 1;
                        v4->mUnk_274 = 7;
                        break;
                    case 3:
                        v4->mUnk_26c = 8;
                        v4->func_02053858_inline2(0x4000);
                        break;
                }
                return (u16) v4->mUnk_08;
            }
        }
    }
    return -1;
}

void func_ov023_020d449c(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    struct Unkov023_020d449cZ *v1;
    void *v2;

    v1 = (struct Unkov023_020d449cZ *) func_ov023_020d45bc(a0, a1);
    if (!v1) {
        return;
    }
    v2 = (u8 *) &data_ov023_020d9470.mUnk_1814;
    v1->mUnk_00 = func_0200e724((struct Unk0200e724Z *) v2, a2, -1, 5, 0, 0, 0, 0, 0, 0);
    if (a3 != 0) {
        v1->mUnk_04 = func_0200e724((struct Unk0200e724Z *) v2, a3, -1, 5, 0, 0, 0, 0, 0, 0);
    }
    v1->mUnk_08 = a4;
    v1->mUnk_0c = a5;
    v1->mUnk_14 = a6;
    v1->mUnk_18 = 0;
    v1->mUnk_1c = a7;
    v1->mUnk_20 = 0;
    v1->mUnk_24 = 0;
    v1->mUnk_28 = 0x30000;
}

void func_ov023_020d4574(s32 a0, s32 a1, s32 a2, struct Unkov023_020d4574Z *a3) {
    struct Unkov023_020d4574Y *v1;

    v1 = (struct Unkov023_020d4574Y *) func_ov023_020d45bc(a0, a1);
    if (!v1) {
        return;
    }
    v1->mUnk_18 = a2;
    v1->mUnk_20 = a3->mUnk_00;
    v1->mUnk_24 = a3->mUnk_04;
}

void func_ov023_020d45a4(s32 a0, s32 a1, s32 a2) {
    struct Unkov023_020d45a4Z *v1;

    v1 = (struct Unkov023_020d45a4Z *) func_ov023_020d45bc(a0, a1);
    if (v1) {
        v1->mUnk_28 = a2;
    }
}

void *func_ov023_020d45bc(s32 a0, s32 a1) {
    if (a1 < 8) {
        return (void *) (a1 * 0x2c + (a0 + 0x18));
    }
    return 0;
}

s32 func_ov023_020d45d8(struct Unkov023_020d45d8Y *a0, s32 a1) {
    struct Unkov023_020d45d8Z **v1;
    s32 v2;
    struct Unkov023_020d45d8Z *v3;
    s32 v4;

    v1 = a0->mUnk_08;
    v2 = 0;
    if (v1) {
        v3 = v1[a1];
        v4 = 0xfff & (v3->mUnk_08 >> 0x10);
        switch (v4) {
            case 0:
                if (v3) {
                    v2 = v3->mUnk_26c;
                }
                break;
            case 1:
                if (v3) {
                    v2 = v3->mUnk_1d4;
                }
                break;
        }
    }
    return v2 != 1;
}

CWaterShotObjectManage::~CWaterShotObjectManage() {}

struct Unk020507c0C {
    /* 00 */ struct Unk020a1e78_15 *mUnk_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk020507c0 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk020507c0 {
    /* 000 */ struct Unk020a1e78_15 *mUnk_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_40 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk020507c0C mUnk_148;
    /* 1d4 */ u8 pad_1d4[0x12];
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 pad_1e7[0x1];
    /* 1e8 */ u8 mUnk_1e8;
    /* 1e9 */ u8 pad_1e9[0x3];
    /* 1ec */ u16 mUnk_1ec;
    /* 1ee */ u8 pad_1ee[0x6];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ u16 mUnk_240;
    /* 242 */ u16 mUnk_242;
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 mUnk_248;
    /* 24c */ u8 mUnk_24c;
    /* 24d */ u8 pad_24d[0xf];
    /* 25c */ u8 mUnk_25c;
};

CWaterShotObject::CWaterShotObject() {
    func_ov023_020d4cd4();
}

s32 func_ov023_020d4798(...);

void func_ov023_020d4688(CWaterShotObject *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    a0->func_v11();
    v1 = a0->mUnk_26c;
    switch (v1) {
        case 2:
            func_ov023_020d48bc(a0);
            break;
        case 3:
            a0->func_ov023_020d4798();
            break;
        case 6:
            func_ov023_020d4968(a0);
            break;
        case 7:
            func_ov023_020d4a74(a0);
            break;
        case 8:
            v2 = a0->mUnk_278 + 1;
            a0->mUnk_278 = v2;
            if (v2 > 0x78) {
                a0->func_v23(0);
            }
            break;
    }
    if ((a0->mUnk_270 & 8) != 0) {
        v3 = a0->mUnk_2a8 + 1;
        a0->mUnk_2a8 = v3;
        if (v3 >= 0xa) {
            a0->mUnk_270 = a0->mUnk_270 & ~8;
            a0->mUnk_2a8 = 0xa;
        }
        v4 = a0->mUnk_2a8 * a0->mUnk_2a0->mUnk_1c;
        a0->mUnk_1f4 = v4 / 0xa;
    }
    a0->CActorEffect::func_v2(a1);
}

void CWaterShotObject::func_ov023_020d4798() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s64 v9;
    s64 v10;

    v1 = mUnk_278 + 1;
    mUnk_278 = v1;
    if (v1 >= mUnk_294) {
        v2 = mUnk_298.mUnk_00;
        v3 = mUnk_298.mUnk_04;
        mUnk_284.mUnk_00 = v2;
        mUnk_284.mUnk_04 = mUnk_298.mUnk_04;
        mUnk_270 = mUnk_270 | 2;
        mUnk_26c = mUnk_274;
    } else {
        v4 = mUnk_298.mUnk_04 - mUnk_284.mUnk_04;
        v5 = mUnk_298.mUnk_00 - mUnk_284.mUnk_00;
        v6 = FX_Sqrt((s32) (((s64) v5 * v5 + 0x800) >> 12) + (s32) (((s64) v4 * v4 + 0x800) >> 12));
        v7 = FX_SinCosTable_[((u16) ((mUnk_278 << 0xf) / (mUnk_294 << 1)) >> 4) * 2];
        v8 = (s32) (((s64) v7 * v6 + 0x800) >> 12);
        v9 = (s64) v5 * v8;
        v2 = mUnk_284.mUnk_00 + (s32) ((v9 / (s64) v6));
        v10 = (s64) v4 * v8;
        v3 = mUnk_284.mUnk_04 + (s32) ((v10 / (s64) v6));
    }
    mUnk_b0.mUnk_00 = 1;
    mUnk_b0.mUnk_14 = v2;
    mUnk_b0.mUnk_18 = v3;
}

void func_ov023_020d48bc(CWaterShotObject *a0) {
    Unk020031ac *v1;
    s32 v2;
    Unk020031ac sp0;

    v1 = a0->func_v11();
    v2 = v1->mUnk_04;
    sp0.mUnk_00 = v1->mUnk_00;
    sp0.mUnk_04 = v2;
    sp0.mUnk_04 = v2 + a0->mUnk_290;
    a0->func_v10(&sp0);
    func_ov023_020d4bf4(a0);
    if (a0->func_ov023_020d4cf8() != 1) {
        return;
    }
    a0->mUnk_270 = a0->mUnk_270 & ~2;
    func_ov023_020d6cc8((CWaterPlayer *) ((s32) data_ov023_020d9460 + 0x18), a0->mUnk_2a0->mUnk_28, a0->mUnk_27c);
    a0->mUnk_26c = 1;
    a0->func_v23(1);
}

void func_ov023_020d4968(CWaterShotObject *a0) {
    Unk020031ac *v1;
    s32 v2;
    Unk020031ac sp0;
    s32 t0;
    s32 t1;

    v1 = a0->func_v11();
    v2 = v1->mUnk_04;
    t0 = v1->mUnk_00;
    t1 = v2;
    sp0.mUnk_04 = t1;
    sp0.mUnk_00 = t0;
    a0->mUnk_280 = a0->mUnk_280 + a0->mUnk_2a0->mUnk_24;
    sp0.mUnk_00 = a0->mUnk_284.mUnk_00 +
                  (s32) (((s64) a0->mUnk_2a0->mUnk_20 * FX_SinCosTable_[(a0->mUnk_280 >> 4) * 2] + 0x800) >> 12);
    sp0.mUnk_04 = sp0.mUnk_04 + a0->mUnk_290;
    a0->func_v10(&sp0);
    func_ov023_020d4bf4(a0);
    if (a0->func_ov023_020d4cf8() != 1) {
        return;
    }
    a0->mUnk_270 = a0->mUnk_270 & ~2;
    func_ov023_020d6cc8((CWaterPlayer *) ((s32) data_ov023_020d9460 + 0x18), a0->mUnk_2a0->mUnk_28, a0->mUnk_27c);
    a0->mUnk_26c = 1;
    a0->func_v23(1);
}

void func_ov023_020d4a74(CWaterShotObject *a0) {
    Unk020031ac *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    Unk020031ac sp0;

    v1 = a0->func_v11();
    v2 = v1->mUnk_04;
    sp0.mUnk_00 = v1->mUnk_00;
    sp0.mUnk_04 = v2;
    sp0.mUnk_04 = v2 + a0->mUnk_290;
    a0->func_v10(&sp0);
    func_ov023_020d4bf4(a0);
    if ((a0->mUnk_270 & 0x10) != 0) {
        v3 = a0->mUnk_278;
        if (v3 < a0->mUnk_2a0->mUnk_24) {
            v4 = v3 + 1;
            a0->mUnk_278 = v4;
            if (v4 >= a0->mUnk_2a0->mUnk_24) {
                data_020b617c.func_0202208c(0x1bf);
                a0->mUnk_270 = a0->mUnk_270 | 2;
                a0->func_v5(8, 0);
            }
        } else {
            v5 = a0->mUnk_20.mUnk_04 == 0;
            if (v5 == 1) {
                a0->func_v7();
            }
        }
    }
    if (a0->func_ov023_020d4cf8() != 1) {
        return;
    }
    v6 = a0->mUnk_270;
    v7 = v6 & ~2;
    if ((v6 & 0x10) != 0) {
        a0->mUnk_270 = v7;
        func_ov023_020d6cc8((CWaterPlayer *) ((s32) data_ov023_020d9460 + 0x18), a0->mUnk_2a0->mUnk_28, a0->mUnk_27c);
        return;
    }
    a0->mUnk_270 = v7 | 0x10;
    a0->mUnk_220 = a0->mUnk_2a0->mUnk_08;
    a0->mUnk_278 = 0;
    a0->func_v5(2, 0);
    data_020b617c.func_0202208c(0x1be);
}

static inline s32 In4bf4(Unk020031ac *p, s32 t, s32 b) {
    if (p->mUnk_00 >= -0x100000 && p->mUnk_00 < 0x1c0000 && p->mUnk_04 >= t << 1 && p->mUnk_04 < b + (t << 1)) {
        return 1;
    }
    return 0;
}
void func_ov023_020d4bf4(CWaterShotObject *a0) {
    s32 h = a0->mUnk_220;
    s32 t, b;
    b = (h << 2) + 0x100000;
    t = -h;
    if ((a0->mUnk_270 & 4) != 0) {
        if (In4bf4(a0->func_v11(), t, b)) {
            return;
        }
        a0->func_v23(0);
        return;
    }
    if (In4bf4(a0->func_v11(), t, b)) {
        a0->mUnk_270 |= 4;
    }
}

void CWaterShotObject::func_ov023_020d4cd4() {
    mUnk_26c = 0;
    mUnk_274 = 0;
    mUnk_270 = 0;
    mUnk_278 = 0;
    mUnk_280 = 0;
    mUnk_2a8 = 0;
}

s32 CWaterShotObject::func_ov023_020d4cf8() {
    if ((mUnk_270 & 2) == 0) {
        return 0;
    }
    return func_ov023_020d5a7c(
        (struct Unk020108b8_6 *) ((struct Unkov023_020d5a7cZ *) ((s32) data_ov023_020d9460 + 0x18)),
        (struct Unkov023_020d5a7cY *) &mUnk_218);
}

CWaterShotObject::~CWaterShotObject() {}
