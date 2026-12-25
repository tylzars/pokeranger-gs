#include "main/code_0204123c.h"
#include "code_020744a4.h"
#include "code_02074a94.h"
#include "code_02076130.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_020096fc.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200c14c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02014748.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204058c.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "code_0207638c.h"
#include "code_02069274.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"

struct Unk020411c4_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x54];
    /* 5c */ s32 mUnk_5c;
    /* 60 */ u8 pad_60[0xc];
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ u8 pad_74[0x8];
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
    /* 84 */ s32 mUnk_84;
    /* 88 */ s32 mUnk_88;
    /* 8c */ s32 mUnk_8c;
    /* 90 */ s32 mUnk_90;
    /* 94 */ u16 mUnk_94;
    /* 96 */ u8 pad_96[0x2];
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ u8 pad_a0[0x18];
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
};

s32 func_020416f8(...);
s32 func_020417f0(...);
s32 func_02041454(...);

// non-matching: regs, sched: 14 words differ (first +0x10)
void func_0204123c(struct Unk020411c4_2 *a0, s32 a1, s32 a2) {
    s32 v2;
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 sp20;
    s32 sp1c;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spc;
    s32 sp8;
    s32 sp4;

    if (a0->mUnk_98 == 0) {
        return;
    }
    v1 = a0->mUnk_bc;
    sp20 = a0->mUnk_8c;
    v2 = a1 - a0->mUnk_b8;
    sp1c = a0->mUnk_90;
    func_020416f8(a0, &sp20, &sp1c, &sp18, &sp14);
    v3 = sp20 + sp18;
    v4 = sp1c + sp14;
    func_020417f0(a0, v2, a2 - v1);
    sp10 = a0->mUnk_8c;
    spc = a0->mUnk_90;
    func_020416f8(a0, &sp10, &spc, &sp8, &sp4);
    v5 = sp8;
    v6 = sp10;
    v8 = sp4;
    v9 = spc;
    v10 = v6 + v5;
    v11 = 0;
    v12 = v9 + v8;
    if (v6 != sp20 || v5 > sp18) {
        if (v6 < sp20 && v10 >= sp20) {
            v13 = sp10;
            func_02041454(a0, v13, v9, sp20 - v13, v8);
            v11 = 1;
        }
        if (v10 > v3 && sp10 < v3) {
            func_02041454(a0, v3, spc, v10 - v3, sp4);
            v11 = 1;
        }
    }
    v14 = sp1c;
    v15 = spc;
    if (v15 != v14 || sp4 > sp14) {
        if (v15 < v14 && v12 >= v14) {
            v16 = spc;
            func_02041454(a0, sp10, v16, sp8, v14 - v16);
            v11 = 1;
        }
        if (v12 > v4 && spc < v4) {
            func_02041454(a0, sp10, v4, sp8, v12 - v4);
            v11 = 1;
        }
    }
    if (v11 != 0) {
        return;
    }
    v17 = sp20;
    if (v10 >= v17) {
        v18 = sp1c;
        if (v12 >= v18) {
            v19 = sp10;
            if (v19 <= v3) {
                v20 = spc;
                if (v20 <= v4) {
                    return;
                }
            }
        }
    }
    func_02041454(a0, sp10, spc, sp8, sp4);
}

u16 *func_02041734(...);

// non-matching: regs: 34 words differ (first +0x10)
void func_02041454(struct Unk020411c4_2 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v11;
    s32 v9;
    s32 v10;
    u16 *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    u16 *v23;
    u16 *v24;
    s32 v25;

    v1 = a0->mUnk_6c / 8;
    v2 = a0->mUnk_70 / 8;
    v3 = a0->mUnk_80 / 8;
    v4 = a1;
    v5 = a2;
    v6 = a3;
    a4 = a4;
    v7 = a0->mUnk_7c / 8;
    if (a0->mUnk_5c == 0) {
        return;
    }
    v8 = 0;
    if (a3 > 0) {
        do {
            v9 = 0;
            v10 = v4 + v8;
            for (; v9 < a4; v9++) {
                v11 = v5 + v9;
                v12 = func_02041734(a0, a0->mUnk_9c, v10, v11, a0->mUnk_c0, a0->mUnk_c4);
                if (!(v10 >= 0 && v10 < v1 && v11 >= 0 && v11 < v2)) {
                    *v12 = 0;
                } else {
                    v13 = *((u16 * (*) (...)) func_020417a4)(a0, a0->mUnk_5c, v10, v11, v1, v2);
                    *v12 = (v13 & 0xfff) | (v13 + (a0->mUnk_94 * 0x1000)) & 0xf000;
                }
            }
            v14 = v8 + 1;
            v8 = v14;
        } while (v14 < v6);
    }
    v15 = 0;
    if (a4 <= 0) {
        return;
    }
    do {
        v16 = v6;
        v17 = v4;
        while (v16 > 0) {
            v18 = a0->mUnk_c0;
            v19 = v17 % v18;
            v20 = v17 % v7;
            if (v19 < 0) {
                v19 = v18 - -v19 % v18;
            }
            if (v20 < 0) {
                v20 = v7 - -v20 % v7;
            }
            v21 = v18 - v19;
            v22 = v7 - v20;
            if (v21 >= v22) {
                v21 = v22;
            }
            if (v21 > v16) {
                v21 = v16;
            }
            v23 = func_02041734(a0, a0->mUnk_9c, v19, v15 + v5, v18, a0->mUnk_c4);
            v24 = ((u16 * (*) (...)) func_020417a4)(a0, 0, v20, v15 + v5, v7, v3);
            ((s32(*)(...)) NNS_GfdRegisterNewVramTransferTask)(((s32(*)(...)) func_02009400)(a0->mUnk_04, 1), v24, v23,
                                                               v21 << 1);
            v16 -= v21;
            v17 += v21;
        }
        v25 = v15 + 1;
        v15 = v25;
    } while (v25 < a4);
}

extern "C" void func_02074bd4(void *a0, s32 a1);
extern "C" void func_02074c1c(void *a0);
extern "C" void func_02074c58(void *a0, s32 a1, s32 a2, s32 a3);

void UnkStruct_02040e90::func_020416f8(s32 *a1, s32 *a2, s32 *a3, s32 *a4) {
    s32 v1;
    s32 v2;

    v1 = mUnk_84;
    v2 = mUnk_88;
    *a1 = *a1 >> 3;
    *a2 = *a2 >> 3;
    *a3 = v1 >> 3;
    *a4 = v2 >> 3;
}

// non-matching: size: 4 bytes smaller (0x6c vs 0x70); 19 words differ (first +0x4)
u16 *func_02041734(s32 a0, u16 *a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    s32 v2;

    v1 = a2;
    v2 = a3;
    if (v1 < 0) {
        v1 = a4 - -v1 % a4;
    }
    if (v2 < 0) {
        v2 = a5 - -v2 % a5;
    }
    return &a1[v2 % a5 * a4 + v1 % a4];
}

u16 *func_020417a4(struct Unk020411c4 *a0, struct Unk020417a4Z *a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    u32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    struct Unk020417a4Z *v1;

    v1 = a1;
    v2 = a2 % a4;
    v3 = a3 % a5;
    if (v2 >= 0x20) {
        v1++;
    }
    v4 = v2 & 0x1f;
    v5 = v3 << 0x1b;
    if (v3 >= 0x20) {
        v1 += 2;
    }
    return &v1->mUnk_00[v4 + (v5 >> 0x16)];
}

void UnkStruct_02040e90::func_020417f0(s32 a1, s32 a2) {
    mUnk_8c = a1;
    mUnk_90 = a2;
}

void UnkStruct_02040e90::func_020417fc(s32 a1, s32 a2) {
    mUnk_6c = 0x200;
    mUnk_70 = 0x200;
    mUnk_7c = 0x100;
    mUnk_80 = 0x100;
    mUnk_84 = a1;
    mUnk_88 = a2;
    mUnk_60 = func_02041830();
}

void *UnkStruct_02040e90::func_02041830() {
    s32 v1;

    v1 = mUnk_04;
    switch (v1) {
        case 0:
            return G2_GetBG0ScrPtr();
        case 1:
            return G2_GetBG1ScrPtr();
        case 2:
            return (void *) G2_GetBG2ScrPtr();
        case 3:
            return (void *) G2_GetBG3ScrPtr();
        case 4:
            return G2S_GetBG0ScrPtr();
        case 5:
            return G2S_GetBG1ScrPtr();
        case 6:
            return (void *) G2S_GetBG2ScrPtr();
        case 7:
            return (void *) G2S_GetBG3ScrPtr();
        default:
            return 0;
    }
}

void func_020418ac(struct Unk020418ac *a0) {
    func_020097c4(a0->mUnk_04, a0->mUnk_8c - a0->mUnk_b0, a0->mUnk_90 - a0->mUnk_b4);
}

struct Unk020418d4Z {
    /* 00 */ u8 pad_00[0x7d];
    /* 7d */ u8 mUnk_7d;
};

struct Unk020418d4Y_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 pad_09[0x2b];
};

void func_020418d4(struct Unk020418d4Y_2 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    v1 = 0;
    a0->mUnk_00 = v1;
    a0->mUnk_04 = 1;
    a0->mUnk_08 = v1;
    *(u16 *) ((u8 *) a0 + 0x13c) = v1;
    *(u16 *) ((u8 *) a0 + 0x13e) = 0xffff;
    *(u16 *) ((u8 *) a0 + 0x140) = v1;
    *(u16 *) ((u8 *) a0 + 0x142) = v1;
    *(s32 *) ((u8 *) a0 + 0x148) = 1;
    *(s32 *) ((u8 *) a0 + 0x150) = v1;
    *(u16 *) ((u8 *) a0 + 0x154) = 1;
    *(s32 *) ((u8 *) a0 + 0x15c) = v1;
    *(s32 *) ((u8 *) a0 + 0x144) = 1;
    do {
        *(u8 *) ((u8 *) a0 + 0x74) = 1;
        *(s32 *) ((u8 *) a0 + 0x6c) = 1;
        *(u16 *) ((u8 *) a0 + 0x70) = 0xa;
        *(u8 *) ((u8 *) a0 + 0x75) = 0xa;
        *(u8 *) ((u8 *) a0 + 0x76) = 0xa;
        *(u16 *) ((u8 *) a0 + 0x8a) = 0;
        *(u8 *) ((u8 *) a0 + 0x85) = 0;
        *(u8 *) ((u8 *) a0 + 0x86) = 0;
        *(u8 *) ((u8 *) a0 + 0x87) = 0xff;
        *(u8 *) ((u8 *) a0 + 0x88) = 0xff;
        *(u8 *) ((u8 *) a0 + 0x89) = 0;
        *(u8 *) ((u8 *) a0 + 0x77) = 0;
        *(u8 *) ((u8 *) a0 + 0x78) = 0xf;
        v2 = 0;
        *(u16 *) ((u8 *) a0 + 0x72) = 0x1c0;
        do {
            ((struct Unk020418d4Z *) ((u8 *) a0 + v2))->mUnk_7d = 0;
            v2++;
        } while (v2 < 7);
        v1++;
        a0++;
    } while (v1 < 4);
}

void func_02041998(struct Unk02041998 *a0, s32 a1, s32 a2, s32 a3, u16 a4) {
    s32 v1;
    struct Unk02041998B *v2;
    struct Unk02041998B *v3;

    v1 = a0->mUnk_00;
    v2 = &a0->mUnk_0c;
    a0->mUnk_00 = v1 + 1;
    v2[v1].mUnk_00 = a2;
    v3 = &v2[v1];
    v3->mUnk_04 = a1;
    v3->mUnk_06 = a3;
    v3->mUnk_08 = a4;
}

void func_020419d0(void *a0, s32 a1, s32 a2) {
    func_02041998((struct Unk02041998 *) a0, a1, 0, a2, 0);
}

typedef s32 (*FN)(...);

s32 func_020419e8(struct Unk020419e8Z *a0, s32 a1, s32 a2) {
    FN **v2;
    s32 v3;
    s32 v4;
    s32 v5 __attribute__((aligned(4)));

    func_02041adc((struct Unk02041adcZ *) a0);
    v2 = (*(FN ***) &data_020aa2d4);
    ((UnkVirtuals *) ((*(FN ***) &data_020aa2d4)))->func_v0(a0->mUnk_0c, a1, 0, 0);
    ((UnkVirtuals *) v2)->func_v0(a0->mUnk_28, a2, 0, 0);
    v3 = 0;
    a0->mUnk_44 = v3;
    a0->mUnk_48 = v3;
    a0->mUnk_132 = 0x7fff;
    a0->mUnk_12e = v3;
    v4 = a0->mUnk_20;
    if (v4 == 5) {
        v3 = 1;
    }
    if (v3 == 0) {
        return v4;
    }
    v5 = a0->mUnk_3c == 5;
    if (v5 == 0) {
        return v5;
    }
    a0->mUnk_44 =
        (s32) func_0200bff4((struct Unk020ab014 *) ((u8 *) &data_020ab014), (struct Unk0200bbbcY *) a0->mUnk_24, 0, 1);
    a0->mUnk_48 = ((s32(*)(...)) func_0200c9e4)(((u8 *) &data_020ab234), a0->mUnk_40, 1);
    func_02041b64((struct Unk02041b64X *) a0);
    a0->mUnk_12e = 3;
    return 3;
}

void func_02041adc(struct Unk02041adcZ *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_44;
    if (v1 != 0) {
        func_0200c37c(&data_020ab014, v1);
        func_02002150((struct Unk02002150Z *) a0->mUnk_0c);
        a0->mUnk_44 = 0;
    }
    v2 = a0->mUnk_48;
    if (v2 != 0) {
        func_0200cbb0(&data_020ab234, v2);
        func_02002150((struct Unk02002150Z *) a0->mUnk_28);
        a0->mUnk_48 = 0;
    }
    a0->mUnk_04 = -1;
    a0->mUnk_12e = 0;
    a0->mUnk_12c = 0;
    a0->mUnk_12f = 0x1f;
    a0->mUnk_130 = 0;
    a0->mUnk_4c = 0;
    a0->mUnk_50 = 0;
}

void func_02041b64(struct Unk02041b64X *a0) {
    struct Unk0200c9e4 *v1;
    struct Unk02041b64Z *v2;
    struct Unk0207638cB b20;

    func_020765e4(&b20, a0->mUnk_54, 0x50);
    func_02074c58(&b20, 0x1000000, 0x1000000, 0x1000);
    func_02074bd4(&b20, 3);
    func_02074c1c(&b20);
    func_02074bd4(&b20, 1);
    func_02074ddc(&b20, 0, 0, 3, a0->mUnk_130, a0->mUnk_12f, 0);
    a0->mUnk_124 = func_02076604(&b20);
    DC_StoreRange(a0->mUnk_54, a0->mUnk_124);
    func_020765e4(&b20, a0->mUnk_a4, 0x80);
    v1 = a0->mUnk_48;
    func_02074e70(&b20, (u16) v1->mUnk_04 << 3, v1->mUnk_00);
    v2 = a0->mUnk_44;
    func_02074e1c(&b20, v2->mUnk_04, 0, v2->mUnk_20, v2->mUnk_24, 3, 0, 0, (u16) v2->mUnk_0c << 3);
    func_02074ea8(&b20, 1);
    func_02074cc8(&b20, a0->mUnk_132);
    func_02074cec(&b20, 0, 0);
    func_02074d30(&b20, 0, 0, a0->mUnk_12c);
    func_02074cec(&b20, 0, 0xc8000);
    func_02074d6c(&b20, 0, 0xc8);
    func_02074cec(&b20, 0x100000, 0xc8000);
    func_02074d6c(&b20, 0x100, 0xc8);
    func_02074cec(&b20, 0x100000, 0);
    func_02074d6c(&b20, 0x100, 0);
    func_02074ecc(&b20);
    a0->mUnk_128 = func_02076604(&b20);
    DC_StoreRange(a0->mUnk_a4, a0->mUnk_128);
}

void func_02041d28(struct Unk02041b64X *a0) {
    s32 v1;
    BOOL v2;
    BOOL v3;

    v1 = a0->mUnk_12e;
    switch (v1) {
        default:
            return;
        case 0:
            v2 = a0->mUnk_20 == 5;
            if (!v2) {
                return;
            }
            v3 = a0->mUnk_3c == 5;
            if (!v3) {
                return;
            }
            a0->mUnk_44 = (struct Unk02041b64Z *) func_0200bff4(&data_020ab014, a0->mUnk_24, 0, 1);
            a0->mUnk_48 = (struct Unk0200c9e4 *) func_0200c9e4(&data_020ab234, a0->mUnk_40, 1);
            a0->mUnk_12e = 2;
            return;
        case 2:
            func_02041b64(a0);
            a0->mUnk_12e = 3;
            return;
        case 3:
            func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) a0);
            return;
    }
}

s32 UnkStruct_020a4b80::func_v2(s32 a1, struct Unk020291bcB *a2) {
    s32 v1;

    *(volatile s32 *) 0x4000580 = 0xbfff0000;
    *(volatile s32 *) 0x4000440 = 1;
    *(volatile s32 *) 0x4000454 = 0;
    v1 = mUnk_50;
    *(volatile s32 *) 0x4000470 = mUnk_4c;
    *(volatile s32 *) 0x4000470 = v1 - 0x4000;
    *(volatile s32 *) 0x4000470 = a1;
    return 1;
}

struct Unk02041e30 {
    /* 000 */ u8 pad_00[0x54];
    /* 054 */ u8 mUnk_54[0x50];
    /* 0a4 */ u8 mUnk_a4[0x80];
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
};

void func_02041e30(struct Unk02041e30 *a0, FN **a1) {
    *(volatile s32 *) 0x4000444 = 0;
    MI_SendGXCommand(3, a0->mUnk_54, a0->mUnk_124);
    MI_SendGXCommand(3, a0->mUnk_a4, a0->mUnk_128);
    *(volatile s32 *) 0x4000448 = 1;
    if (!a1) {
        return;
    }
    ((UnkVirtuals *) a1)->func_v0();
}

void func_02041e98(struct Unk020419e8Z *a0, s32 a1) {
    func_020419e8(a0, (a1 << 1) + 0x1a00, (a1 << 1) + 0x1a01);
}

void func_02041eb4(struct Unk02041eb4 *a0, s32 a1, s32 a2) {
    a0->mUnk_4c = a1;
    a0->mUnk_50 = a2;
}

s32 func_02041ec0(s32 a0) {
    func_0200d380((void *) (a0 + 0x28));
    func_0200d27c((void *) (a0 + 0xc));
    func_0200119c((void *) a0);
    return a0;
}

s32 func_02041ee8(s32 a0) {
    func_0200d380((void *) (a0 + 0x28));
    func_0200d27c((void *) (a0 + 0xc));
    return a0;
}

void func_02041f08(s32 *a0) {
    *a0 = 0;
}
