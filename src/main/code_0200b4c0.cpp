#include "main/code_0200b4c0.h"
#include "code_02069274.h"
#include "code_02069ec0.h"
#include "code_0206a564.h"
#include "code_02070df0.h"
#include "code_02070e08.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02008470.h"
#include "main/code_020096fc.h"
#include "main/code_0200ab40.h"
#include "main/code_0200c14c.h"
#include "main/code_02010000.h"
#include "code_020761cc.h"
#include "code_020792f0.h"

s32 func_0200b4c0(struct Unk0200b300 *a0, s32 a1, struct Unk0200b91c *a2, s32 a3, s32 a4, struct Unk0200b300B *a5,
                  s32 a6) {
    struct Unk0200b4c0Y v1;
    struct Unk0200b4c0Y v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unk0200ad34B *v13;
    struct Unk0200b4c0B *v14;

    v4 = 0;
    func_0200b908(a0);
    if (a0->mUnk_00 != 0) {
        struct Unk0200b300B v3 = *a5;

        MTX_Identity22_(&v1);
        v5 = 0;
        v6 = 0;
        v7 = a0->mUnk_70;
        v8 = a0->mUnk_74;
        v9 = a0->mUnk_78;
        switch (a0->mUnk_04) {
            case 1:
                v10 = a0->mUnk_08;
                break;
            case 2:
                v10 = **a0->mUnk_10;
                switch (a0->mUnk_2c->mUnk_04 & 0xff) {
                    case 0:
                        break;
                    case 1:
                        v7 = MUL_FIXED12_ROUNDED(v7, a0->mUnk_50);
                        v8 = MUL_FIXED12_ROUNDED(v8, a0->mUnk_54);
                        v9 += a0->mUnk_5c;
                    case 2:
                        v3.mUnk_00 += a0->mUnk_58 << 12;
                        v3.mUnk_04 += a0->mUnk_5a << 12;
                        break;
                }
                break;
            default:
                return 0;
        }
        if (v7 != 0x1000 || v8 != 0x1000 || v9 != 0) {
            v5 = 1;
            func_02070dfc(&v1, data_0209cb44[(v9 >> 4) * 2], data_0209cb44[(v9 >> 4) * 2 + 1]);
            v2.mUnk_00 = v1.mUnk_00;
            func_02070e08(&v1, &v1, (s32) (0x1000000LL / v7), (s32) (0x1000000LL / v8));
            func_02070e08(&v2, &v2, v7, v8);
            if (v9 != 0 || v7 > 0x1000 || v8 > 0x1000) {
                v6 = 1;
            }
        }
        if (v5 != 0) {
            v13 = &((struct Unk0200ad34B *) a2)[a3];
            v4 = func_0200af00(a0->mUnk_00, a1, v10, v13, a4 - a3, &v3, &v2, a6, v6, a0->mUnk_7c, a0->mUnk_80,
                               a0->mUnk_84);
            v14 = &((struct Unk0200b4c0B *) a2)[a6];
            v14->mUnk_06 = v1.mUnk_00.mUnk_00[0] >> 4;
            v14->mUnk_0e = v1.mUnk_00.mUnk_00[1] >> 4;
            v14->mUnk_16 = v1.mUnk_00.mUnk_00[2] >> 4;
            v14->mUnk_1e = v1.mUnk_00.mUnk_00[3] >> 4;
        } else {
            v13 = &((struct Unk0200ad34B *) a2)[a3];
            v4 = func_0200ad34(a0->mUnk_00, a1, v10, v13, a4 - a3, &v3, a0->mUnk_7c, a0->mUnk_80, a0->mUnk_84);
        }
        a0->mUnk_6b = v5 != 0;
        a0->mUnk_6a = v4;
        v11 = 0;
        for (v12 = 0; v12 < v4; v12++, v13++) {
            switch (v13->mUnk_00_14) {
                case 0:
                    switch (v13->mUnk_00_30) {
                        case 0:
                            v11 += 1;
                            break;
                        case 1:
                            v11 += 4;
                            break;
                        case 2:
                            v11 += 16;
                            break;
                        case 3:
                            v11 += 64;
                            break;
                    }
                    break;
                case 1:
                case 2:
                    switch (v13->mUnk_00_30) {
                        case 0:
                            v11 += 2;
                            break;
                        case 1:
                            v11 += 4;
                            break;
                        case 2:
                            v11 += 8;
                            break;
                        case 3:
                            v11 += 32;
                            break;
                    }
                    break;
            }
        }
        if (v6 != 0) {
            v11 <<= 2;
        }
        a0->mUnk_68 = v11;
    }
    return v4;
}

s32 func_0200b874(struct Unk0200b874 *a0, s32 a1) {
    a0->mUnk_04 = 1;
    a0->mUnk_08 = a1;
    return 1;
}

s32 func_0200b888(struct Unk0200b888 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unk0200b888B *v1;

    a0->mUnk_04 = 2;
    a0->mUnk_08 = a1;
    v1 = a0->mUnk_00;
    func_0206a68c((struct Unk0206a6e0 *) &a0->mUnk_10,
                  (NNSG2dAnimSequenceData *) NNS_G2dGetAnimSequenceByIdx(v1->mUnk_6c, (u16) a1), v1->mUnk_50);
    if (a2 >= 0) {
        a0->mUnk_10.mUnk_08 = 0;
        a0->mUnk_6c = a2;
    } else {
        a0->mUnk_10.mUnk_08 = 1;
        a0->mUnk_6c = -a2;
    }
    a0->mUnk_10.mUnk_18 = a3;
    return 1;
}

s32 func_0200b8f8(struct Unk0200b2c0 *a0) {
    a0->mUnk_04 = 0;
    return 1;
}

void func_0200b908(struct Unk0200b300 *a0) {
    a0->mUnk_6b = 0;
    a0->mUnk_68 = 0;
    a0->mUnk_6a = 0;
}

s32 func_0200b91c(void *a0, s32 a1, struct Unk0200b91c *a2, void *a3) {
    s32 v1;

    v1 = func_0200b300((struct Unk0200b300 *) a0, a1, (struct Unk0200ad34B *) a2, a2->mUnk_400, 0x80 - a2->mUnk_410,
                       (struct Unk0200b300B *) a3);
    func_0200ba70(a2, v1);
    return v1;
}

s32 func_0200b95c(struct Unk0200b95c *a0, s32 a1, struct Unk0200b91c *a2, void *a3) {
    s32 v1;
    s32 v2;

    v1 = func_0200b4c0((struct Unk0200b300 *) a0, a1, a2, a2->mUnk_400, 0x80 - a2->mUnk_410, (struct Unk0200b300B *) a3,
                       a2->mUnk_404);
    func_0200ba70(a2, v1);
    v2 = a0->mUnk_6b;
    if (v2 != 0) {
        func_0200ba8c(a2, v2);
    }
    return v1;
}

struct Unk0200b91c *func_0200b9bc(struct Unk0200b91c *a0) {
    a0->mUnk_410 = 0;
    a0->mUnk_414 = 0;
    func_0200ba24(a0, 1);
    return a0;
}

struct Unk0200b91c *func_0200b9e0(struct Unk0200b91c *a0) {
    func_0200ba24(a0, 1);
    return a0;
}

void func_0200b9f8(struct Unk0200b91c *a0, s32 a1) {
    a0->mUnk_408 = a1;
    func_0200ba08(a0);
}

void func_0200ba08(struct Unk0200b91c *a0) {
    a0->mUnk_410 = 0;
    a0->mUnk_414 = 0;
    func_0200ba24(a0, 1);
}

s32 func_0200af00(...);
s32 func_0200ad34(...);

void func_0200ba24(struct Unk0200b91c *a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    v1 = 0x80;
    if (a1 == 0) {
        v1 -= a0->mUnk_410;
    }
    v2 = 0;
    if (v1 > 0) {
        do {
            *(u16 *) ((u8 *) a0 + (v2 * 0x8)) = 0x200;
            v2++;
        } while (v2 < v1);
    }
    a0->mUnk_400 = 0;
    a0->mUnk_404 = 0;
    a0->mUnk_40c = 1;
}

s32 func_0200ba70(struct Unk0200b91c *a0, s32 a1) {
    a0->mUnk_400 = a0->mUnk_400 + a1;
    a0->mUnk_40c = 1;
    return a0->mUnk_400;
}

s32 func_0200ba8c(struct Unk0200b91c *a0, s32 a1) {
    a0->mUnk_404 = a0->mUnk_404 + a1;
    a0->mUnk_40c = 1;
    return a0->mUnk_404;
}

void func_0200baa8(struct Unk0200b91c *a0) {
    if (a0->mUnk_40c == 0) {
        return;
    }
    func_020098a0(a0->mUnk_408, a0, 0, 0x400);
    a0->mUnk_40c = 0;
}

void func_0200badc(struct Unk0200b91c *a0) {
    if (a0->mUnk_40c == 0) {
        return;
    }
    DC_StoreRange(a0, 0x400);
}

s32 func_0200baf8(struct Unk0200baf8 *a0, struct Unk0200baf8B *a1, s32 a2, s32 a3) {
    a1->mUnk_02 = a2;
    a1->mUnk_03 = a3;
    a1->mUnk_00 = 0x80 - a0->mUnk_410 - a2;
    a1->mUnk_01 = 0x20 - a0->mUnk_414 - a3;
    a0->mUnk_410 = a0->mUnk_410 + a2;
    a0->mUnk_414 = a0->mUnk_414 + a3;
    return 1;
}

void func_0200bb40(struct Unk0200b91c *a0) {
    a0->mUnk_410 = 0;
    a0->mUnk_414 = 0;
}

void func_0200bb50(void) {
    func_02095118(data_020aa7d4, 2, 0x418, (s32(*)(...)) func_0200b9e0);
}

struct Unk020a2368_2 {
    /* 00 */ u8 pad_00[0x1];
};

void func_0200bb78(struct Unk0200bb78Z *a0, struct Unk0200bb78Y *a1, s32 a2) {
    struct Unk020a2368_2 *v1;

    if (a1) {
        a0->mUnk_04 = a1->mUnk_04;
        a0->mUnk_10 = (int) (a1->mUnk_14);
        v1 = (Unk020a2368_2 *) (a1->mUnk_10);
    } else {
        v1 = 0;
        a0->mUnk_04 = (int) (v1);
        a0->mUnk_10 = (int) (v1);
    }
    a0->mUnk_14 = (int) (v1);
    a0->mUnk_08 = 1;
    a0->mUnk_18 = a2;
    a0->mUnk_1a = 0;
}

void func_0200bbbc(struct Unk0200bbbcZ *a0, struct Unk0200bbbcY *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    func_0200bb78((struct Unk0200bb78Z *) a0, (struct Unk0200bb78Y *) a1, a2);
    v1 = a1->mUnk_02;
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
    v3 = a1->mUnk_00;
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

struct Unk0200bcd8 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
};

// non-matching: size: 76 bytes larger (0x104 vs 0xb8); 38 words differ (first +0x20)
void func_0200bcd8(struct Unk0200bcd8 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a3;
    if (a0->mUnk_0c != 0) {
        return;
    }
    if (v1 != 0) {
        a0->mUnk_1c = 0;
        ((s32(*)(...)) DC_StoreRange)(a0->mUnk_10, a0->mUnk_14);
        if (a2 != 0) {
            ((s32(*)(...)) NNS_GfdRegisterNewVramTransferTask)(0, (u16) v1 << 3, a0->mUnk_10, a0->mUnk_14);
        } else {
            ((s32(*)(...)) func_02076170)();
            ((s32(*)(...)) func_020761cc)(a0->mUnk_10, (u16) v1 << 3, a0->mUnk_14);
            ((s32(*)(...)) func_0207630c)();
        }
    } else {
        v1 = (*(s32(**)(...)) & data_020a9800)(a0->mUnk_14, 0, 0);
        a0->mUnk_1c = 1;
        if (v1 != 0) {
            ((s32(*)(...)) DC_StoreRange)(a0->mUnk_10, a0->mUnk_14);
            if (a2 != 0) {
                ((s32(*)(...)) NNS_GfdRegisterNewVramTransferTask)(0, (u16) v1 << 3, a0->mUnk_10, a0->mUnk_14);
            } else {
                ((s32(*)(...)) func_02076170)();
                ((s32(*)(...)) func_020761cc)(a0->mUnk_10, (u16) v1 << 3, a0->mUnk_14);
                ((s32(*)(...)) func_0207630c)();
            }
        } else {
            ((s32(*)(...)) func_020793c0)();
        }
    }
    a0->mUnk_0c = v1;
}

void func_0200bd90(void *a0, struct Unk0200bb78Y *a1, s32 a2) {
    func_0200bb78((struct Unk0200bb78Z *) a0, a1, a2);
}

struct Unk0200bd9c {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
};

// non-matching: size: 76 bytes larger (0xfc vs 0xb0); 32 words differ (first +0x20)
void func_0200bd9c(struct Unk0200bd9c *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = a3;
    if (a0->mUnk_0c != 0) {
        return;
    }
    if (v1 == 0) {
        v1 = (*(s32(**)(...)) & data_020a9800)(a0->mUnk_14, 0, 0);
        a0->mUnk_1c = 1;
        if (v1 != 0) {
            ((s32(*)(...)) DC_StoreRange)(a0->mUnk_10, a0->mUnk_14);
            if (a2 == 0) {
                ((s32(*)(...)) func_02076170)();
                ((s32(*)(...)) func_020761cc)(a0->mUnk_10, (u16) v1 * 0x8, a0->mUnk_14);
                ((s32(*)(...)) func_0207630c)();
            } else {
                ((s32(*)(...)) NNS_GfdRegisterNewVramTransferTask)(0, (u16) v1 * 0x8, a0->mUnk_10, a0->mUnk_14);
            }
        }
    } else {
        a0->mUnk_1c = 0;
        ((s32(*)(...)) DC_StoreRange)(a0->mUnk_10, a0->mUnk_14);
        if (a2 != 0) {
            ((s32(*)(...)) NNS_GfdRegisterNewVramTransferTask)(0, (u16) v1 * 0x8, a0->mUnk_10, a0->mUnk_14);
        } else {
            ((s32(*)(...)) func_02076170)();
            ((s32(*)(...)) func_020761cc)(a0->mUnk_10, (u16) v1 * 0x8, a0->mUnk_14);
            ((s32(*)(...)) func_0207630c)();
        }
    }
    a0->mUnk_0c = v1;
}

void func_0200be4c(struct Unk0200bb78 *a0, s32 a1, s32 a2) {
    func_0200bb78((struct Unk0200bb78Z *) a0, 0, a2);
    a0->mUnk_20 = a1;
}

void UnkStruct_020d4a74::func_v2(s32 a1, s32 a2, s32 a3) {
    if (a3 != 0) {
        mUnk_0c = a3;
        return;
    }
    if (mUnk_0c != 0) {
        return;
    }
    mUnk_0c = data_020a9800(mUnk_20, 0, 0);
    mUnk_1c = 1;
}

void func_0200beb4(struct Unk0200beb4 *a0, void *a1, s32 a2, s32 a3) {
    NNS_GfdRegisterNewVramTransferTask(0, a3 + ((u16) a0->mUnk_0c << 3), a1, a2);
}

s32 func_0200bee0(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

s32 UnkStruct_020d4a74::func_v3() {
    return mUnk_20;
}

s32 UnkStruct_020a2358::func_v3() {
    return mUnk_14;
}

s32 func_0200bf08(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

void func_0200bf1c(void) {}

void func_0200bf20(void) {}

s32 func_0200bf24(s32 a0) {
    func_0200119c((void *) a0);
    return a0;
}

void func_0200bf38(struct Unk020ab014 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c.mUnk_200 = 0;
}

struct Unk020ab014 *func_0200bf50(struct Unk020ab014 *a0) {
    void *v1;

    func_0200c6a4(&a0->mUnk_0c);
    a0->mUnk_08 = 0;
    v1 = a0->mUnk_04;
    if (v1 != 0) {
        func_020011b4(v1);
        a0->mUnk_04 = 0;
    }
    a0->mUnk_00 = 0;
    return a0;
}

void func_0200bf90(struct Unk020ab014 *a0, s32 a1) {
    func_0200c6a8(&a0->mUnk_0c);
    func_0200c6c0(&a0->mUnk_0c, a1);
}

void func_0200bfb4(struct Unk020ab014 *a0) {
    void *v1;

    a0->mUnk_08 = 0;
    v1 = a0->mUnk_04;
    if (v1 != 0) {
        func_020011b4(v1);
        a0->mUnk_04 = 0;
    }
    a0->mUnk_00 = 0;
    data_020ab004 = 0;
}

struct Unk0200bff4Z *func_0200bff4(struct Unk020ab014 *a0, struct Unk0200bbbcY *a1, s32 a2, s32 a3) {
    struct Unk0200bff4Z *v1;
    struct Unk0200bff4Z *v2;

    v1 = 0;
    if (a1 != 0 && (v2 = (struct Unk0200bff4Z *) func_0200c1f8(a0, (s32) a1, a2, a3))) {
        if (v2) {
            v2->mUnk_00 = &data_020a2358;
            v2->mUnk_04 = 0;
            v2->mUnk_08 = 1;
            v2->mUnk_0c = 0;
            v2->mUnk_10 = 0;
            v2->mUnk_14 = 0;
            v2->mUnk_18 = 0;
            v2->mUnk_1a = 0;
            v2->mUnk_1c = 0;
            v2->mUnk_00 = &data_020a2328;
            v2->mUnk_20 = 0;
            v2->mUnk_24 = 0;
        }
        v1 = v2;
        func_0200bbbc((struct Unk0200bbbcZ *) v2, a1, a2);
        if (a3 != 0) {
            func_0200c4c4(a0, (s32) v2, 0, 0, 0);
        }
    }
    return v1;
}

struct Unk0200c0a4Z *func_0200c0a4(struct Unk020ab014 *a0, struct Unk0200bb78Y *a1, s32 a2, s32 a3) {
    struct Unk0200c0a4Z *v1;
    struct Unk0200c0a4Z *v2;

    v1 = 0;
    if (a1 != 0 && (v2 = (struct Unk0200c0a4Z *) func_0200c1f8(a0, (s32) a1, a2, a3))) {
        if (v2) {
            v2->mUnk_00 = &data_020a2358;
            v2->mUnk_04 = 0;
            v2->mUnk_08 = 1;
            v2->mUnk_0c = 0;
            v2->mUnk_10 = 0;
            v2->mUnk_14 = 0;
            v2->mUnk_18 = 0;
            v2->mUnk_1a = 0;
            v2->mUnk_1c = 0;
            v2->mUnk_00 = data_020a2340;
        }
        v1 = v2;
        func_0200bd90(v2, a1, a2);
        if (a3 != 0) {
            func_0200c4c4(a0, (s32) v2, 0, 0, 0);
        }
    }
    return v1;
}
