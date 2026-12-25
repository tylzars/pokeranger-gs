#include "main/code_0204123c.h"
#include "main/code_02012fcc.h"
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
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204058c.h"
#include "code_02074cc8.h"
#include "code_02074ddc.h"
#include "code_0207638c.h"
#include "code_02069274.h"
#include "mi_dma_itcm.h"
#include "unk_virtuals.h"
#include "code_02074bb4.h"
#include "code_02074c1c.h"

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

void CFieldUpperMap::func_v7(s32 a1, s32 a2) {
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

    if (mUnk_98 == 0) {
        return;
    }
    v2 = a1 - mUnk_b8;
    v1 = a2 - mUnk_bc;
    sp20 = mUnk_8c;
    sp1c = mUnk_90;
    ((CFieldUpperMap *) this)->func_020416f8(&sp20, &sp1c, &sp18, &sp14);
    v3 = sp20 + sp18;
    v4 = sp1c + sp14;
    ((CFieldUpperMap *) this)->func_020417f0(v2, v1);
    sp10 = mUnk_8c;
    spc = mUnk_90;
    ((CFieldUpperMap *) this)->func_020416f8(&sp10, &spc, &sp8, &sp4);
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
            ::func_02041454(((struct Unk020411c4_2 *) this), v13, v9, sp20 - v13, v8);
            v11 = 1;
        }
        if (v10 > v3 && sp10 < v3) {
            ::func_02041454(((struct Unk020411c4_2 *) this), v3, spc, v10 - v3, sp4);
            v11 = 1;
        }
    }
    v14 = sp1c;
    v15 = spc;
    if (v15 != v14 || sp4 > sp14) {
        if (v15 < v14 && v12 >= v14) {
            v16 = spc;
            ::func_02041454(((struct Unk020411c4_2 *) this), sp10, v16, sp8, v14 - v16);
            v11 = 1;
        }
        if (v12 > v4 && spc < v4) {
            ::func_02041454(((struct Unk020411c4_2 *) this), sp10, v4, sp8, v12 - v4);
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
    ::func_02041454(((struct Unk020411c4_2 *) this), sp10, spc, sp8, sp4);
}

void func_02041454(struct Unk020411c4_2 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u16 *v12;
    s32 v2;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v18;
    s32 v22;
    u16 *v23;
    u16 *v24;
    s32 v25;

    v1 = a0->mUnk_6c / 8;
    v2 = a0->mUnk_70 / 8;
    v4 = a1;
    v5 = a2;
    v6 = a3;
    a4 = a4;
    v7 = a0->mUnk_7c / 8;
    v3 = a0->mUnk_80 / 8;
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
                v12 = ((u16 * (*) (...)) func_02041734)(a0, a0->mUnk_9c, v10, v11, a0->mUnk_c0, a0->mUnk_c4);
                if (!(v10 >= 0 && v10 < v1 && v11 >= 0 && v11 < v2)) {
                    *v12 = 0;
                } else {
                    v13 = *func_020417a4((struct Unk020411c4 *) a0, (struct Unk020417a4Z *) a0->mUnk_5c, v10, v11, v1,
                                         v2);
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
            v23 = ((u16 * (*) (...)) func_02041734)(a0, a0->mUnk_9c, v19, v15 + v5, v18, a0->mUnk_c4);
            v24 = func_020417a4((struct Unk020411c4 *) a0, 0, v20, v15 + v5, v7, v3);
            NNS_GfdRegisterNewVramTransferTask((u32) func_02009400((s32) a0->mUnk_04, (s32) 1), (u32) v24, (void *) v23,
                                               (u32) (v21 << 1));
            v16 -= v21;
            v17 += v21;
        }
        v25 = v15 + 1;
        v15 = v25;
    } while (v25 < a4);
}

extern "C" void func_02074c58(void *a0, s32 a1, s32 a2, s32 a3);

void CFieldUpperMap::func_020416f8(s32 *a1, s32 *a2, s32 *a3, s32 *a4) {
    s32 v1;
    s32 v2;

    v1 = mUnk_84;
    v2 = mUnk_88;
    *a1 = *a1 >> 3;
    *a2 = *a2 >> 3;
    *a3 = v1 >> 3;
    *a4 = v2 >> 3;
}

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
    v1 = v1 % a4;
    v2 = v2 % a5;
    return &a1[v2 * a4 + v1];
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

void CFieldUpperMap::func_020417f0(s32 a1, s32 a2) {
    mUnk_8c = a1;
    mUnk_90 = a2;
}

void CFieldUpperMap::func_020417fc(s32 a1, s32 a2) {
    mUnk_6c = 0x200;
    mUnk_70 = 0x200;
    mUnk_7c = 0x100;
    mUnk_80 = 0x100;
    mUnk_84 = a1;
    mUnk_88 = a2;
    mUnk_60 = func_02041830();
}

void *CFieldUpperMap::func_02041830() {
    s32 v1;

    v1 = mUnk_04.mUnk_00;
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
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x4];
    /* 11 */ u8 mUnk_11[7];
    /* 18 */ u8 pad_18[0x1];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u8 pad_20[0x14];
};

struct Unk020418d4Y {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08;
    /* 009 */ u8 pad_09[0x63];
    /* 06c */ struct Unk020418d4Z mUnk_6c[4];
    /* 13c */ u16 mUnk_13c;
    /* 13e */ u16 mUnk_13e;
    /* 140 */ u16 mUnk_140;
    /* 142 */ u16 mUnk_142;
    /* 144 */ s32 mUnk_144;
    /* 148 */ s32 mUnk_148;
    /* 14c */ u8 pad_14c[0x4];
    /* 150 */ s32 mUnk_150;
    /* 154 */ u16 mUnk_154;
    /* 156 */ u8 pad_156[0x6];
    /* 15c */ s32 mUnk_15c;
};

void func_020418d4(struct Unk020418d4Y *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;

    v1 = 0;
    a0->mUnk_00 = v1;
    a0->mUnk_04 = 1;
    a0->mUnk_08 = v1;
    a0->mUnk_13c = v1;
    a0->mUnk_13e = 0xffff;
    a0->mUnk_140 = v1;
    a0->mUnk_142 = v1;
    a0->mUnk_148 = 1;
    a0->mUnk_150 = v1;
    a0->mUnk_154 = 1;
    a0->mUnk_15c = v1;
    a0->mUnk_144 = 1;
    do {
        a0->mUnk_6c[0].mUnk_08 = 1;
        a0->mUnk_6c[0].mUnk_00 = 1;
        a0->mUnk_6c[0].mUnk_04 = 0xa;
        a0->mUnk_6c[0].mUnk_09 = 0xa;
        a0->mUnk_6c[0].mUnk_0a = 0xa;
        a0->mUnk_6c[0].mUnk_1e = 0;
        a0->mUnk_6c[0].mUnk_19 = 0;
        a0->mUnk_6c[0].mUnk_1a = 0;
        a0->mUnk_6c[0].mUnk_1b = 0xff;
        a0->mUnk_6c[0].mUnk_1c = 0xff;
        a0->mUnk_6c[0].mUnk_1d = 0;
        a0->mUnk_6c[0].mUnk_0b = 0;
        a0->mUnk_6c[0].mUnk_0c = 0xf;
        v2 = 0;
        a0->mUnk_6c[0].mUnk_06 = 0x1c0;
        do {
            a0->mUnk_6c[0].mUnk_11[v2] = 0;
            v2++;
        } while (v2 < 7);
        v1++;
        a0 = (struct Unk020418d4Y *) ((u8 *) a0 + sizeof(struct Unk020418d4Z));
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

s32 func_020419e8(CCaptureBG *a0, s32 a1, s32 a2) {
    CBinaryFileLoadManage *v2;
    s32 v3;
    s32 v4;
    s32 v5 __attribute__((aligned(4)));

    func_02041adc(a0);
    v2 = data_020aa2d4;
    data_020aa2d4->func_v0(&a0->mUnk_0c, a1, 0, 0);
    v2->func_v0(&a0->mUnk_28, a2, 0, 0);
    v3 = 0;
    a0->mUnk_44 = v3;
    a0->mUnk_48 = v3;
    a0->mUnk_132 = 0x7fff;
    a0->mUnk_12e = v3;
    v4 = a0->mUnk_0c.mUnk_14;
    if (v4 == 5) {
        v3 = 1;
    }
    if (v3 == 0) {
        return v4;
    }
    v5 = a0->mUnk_28.mUnk_14 == 5;
    if (v5 == 0) {
        return v5;
    }
    a0->mUnk_44 = (s32) func_0200bff4((struct Unk020ab014 *) &data_020ab014,
                                      (struct Unk0200bbbcY *) (struct Unk0200bbbcY *) a0->mUnk_0c.mUnk_18, 0, 1);
    a0->mUnk_48 = func_0200c9e4((struct Unk020ab234 *) ((u8 *) &data_020ab234), (s32) a0->mUnk_28.mUnk_18, (s32) 1);
    func_02041b64(a0);
    a0->mUnk_12e = 3;
    return 3;
}

void func_02041adc(CCaptureBG *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_44;
    if (v1 != 0) {
        func_0200c37c(&data_020ab014, v1);
        func_02002150((struct Unk02002150Z *) &a0->mUnk_0c);
        a0->mUnk_44 = 0;
    }
    v2 = a0->mUnk_48;
    if (v2 != 0) {
        func_0200cbb0(&data_020ab234, v2);
        func_02002150((struct Unk02002150Z *) &a0->mUnk_28);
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

void func_02041b64(CCaptureBG *a0) {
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
    v1 = (struct Unk0200c9e4 *) a0->mUnk_48;
    func_02074e70(&b20, (u16) v1->mUnk_04 << 3, v1->mUnk_00);
    v2 = (struct Unk02041b64Z *) a0->mUnk_44;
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

void func_02041d28(CCaptureBG *a0) {
    s32 v1;
    BOOL v2;
    BOOL v3;

    v1 = a0->mUnk_12e;
    switch (v1) {
        default:
            return;
        case 0:
            v2 = a0->mUnk_0c.mUnk_14 == 5;
            if (!v2) {
                return;
            }
            v3 = a0->mUnk_28.mUnk_14 == 5;
            if (!v3) {
                return;
            }
            a0->mUnk_44 = (s32) func_0200bff4(&data_020ab014, (struct Unk0200bbbcY *) a0->mUnk_0c.mUnk_18, 0, 1);
            a0->mUnk_48 = func_0200c9e4((struct Unk020ab234 *) &data_020ab234, (s32) a0->mUnk_28.mUnk_18, (s32) 1);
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

s32 CCaptureBG::func_v2(s32 a1, struct Unk020291bcB *a2) {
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

void CCaptureBG::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {
    FN **p1 = (FN **) a1;
    *(volatile s32 *) 0x4000444 = 0;
    MI_SendGXCommand(3, mUnk_54, mUnk_124);
    MI_SendGXCommand(3, mUnk_a4, mUnk_128);
    *(volatile s32 *) 0x4000448 = 1;
    if (!p1) {
        return;
    }
    ((UnkVirtuals *) p1)->func_v0();
}

void func_02041e98(CCaptureBG *a0, s32 a1) {
    func_020419e8(a0, (a1 << 1) + 0x1a00, (a1 << 1) + 0x1a01);
}

void func_02041eb4(CCaptureBG *a0, s32 a1, s32 a2) {
    a0->mUnk_4c = a1;
    a0->mUnk_50 = a2;
}

void func_02041f08(s32 *a0) {
    *a0 = 0;
}
