#include "ov026/code_020df074.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200ce30.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_020620e8.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020de3ec.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c000.h"
#include "code_02079d64.h"

struct Unkov026_020ded98 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02062400 *mUnk_04;
    /* 08 */ struct Unk02016900 *mUnk_08;
    /* 0c */ struct Unk020b617c *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unkov028_020dd188 *mUnk_1c;
    /* 20 */ struct Unkov026_020d065c *mUnk_20;
    /* 24 */ struct Unkov026_020d065c *mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ s32 mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ s32 mUnk_7c;
    /* 80 */ s32 mUnk_80;
};

s32 func_ov026_020df208(...);
s32 func_ov026_020dfa80(...);
s32 func_ov026_020df870(...);
s32 func_ov026_020df8b0(...);
s32 func_ov026_020df88c(...);
s32 func_ov026_020df89c(...);

// non-matching: regs: 5 words differ (first +0x138)
s32 func_ov026_020df074(struct Unkov026_020ded98 *a0) {
    s32 v1;
    s32 v2;
    void *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = 0;
    if (((s32(*)(...)) func_020624bc)(a0->mUnk_04, 0x58) != 0) {
        return v1;
    }
    v2 = a0->mUnk_7c;
    if (v2 >= 5) {
        if (a0->mUnk_58 <= 0 && a0->mUnk_64 == a0->mUnk_50) {
            func_ov026_020df208(a0);
            v1 = 1;
        } else {
            if (a0->mUnk_80 != 0) {
                ((s32(*)(...)) func_020624f8)(a0->mUnk_04, 0x156);
                a0->mUnk_80 = 0;
            }
            v3 = ((u8 *) &data_020bd4e8);
            v4 = a0->mUnk_64 + 1;
            a0->mUnk_64 = v4;
            if (v4 > 0x13) {
                func_ov026_020dfa80(a0, 1);
                v5 = ((s32(*)(...)) func_0205f698)(v3, a0->mUnk_60);
                v6 = v5 << 0xc;
                a0->mUnk_68 = a0->mUnk_70;
                a0->mUnk_70 = a0->mUnk_70 + (v5 << 0xc);
                a0->mUnk_6c = (s32) ((((s64) v6 << 0xc) / 0x13000));
                if (v5 > 0) {
                    a0->mUnk_5c = 0;
                    a0->mUnk_64 = 0;
                } else {
                    a0->mUnk_64 = 0x13;
                    a0->mUnk_5c = 0;
                }
                func_ov026_020df870(a0);
                func_ov026_020df8b0(a0);
            } else {
                v7 = ((s32(*)(...)) func_0205f698)(v3, a0->mUnk_60) * a0->mUnk_64;
                a0->mUnk_5c = v7 / 0x13;
                a0->mUnk_68 = a0->mUnk_68 + a0->mUnk_6c;
            }
        }
        a0->mUnk_7c = 0;
        func_ov026_020df88c(a0);
        func_ov026_020df89c(a0);
    } else {
        a0->mUnk_7c = v2 + 1;
    }
    return v1;
}

void UnkStruct_020decec::func_ov026_020df208() {
    s32 v1;

    func_0206250c((struct Unk0206250cZ *) mUnk_04, 0x156);
    v1 = (*(s32 *) ((u8 *) this + 0x58));
    if (v1 > 0) {
        func_ov026_020dfa80(v1);
    }
    (*(s32 *) ((u8 *) this + 0x5c)) = (*(s32 *) ((u8 *) this + 0x48));
    (*(s32 *) ((u8 *) this + 0x60)) = (*(s32 *) ((u8 *) this + 0x4c));
    (*(s32 *) ((u8 *) this + 0x64)) = (*(s32 *) ((u8 *) this + 0x50));
    (*(s32 *) ((u8 *) this + 0x68)) = (*(s32 *) ((u8 *) this + 0x54)) << 0xc;
    (*(s32 *) ((u8 *) this + 0x7c)) = 0;
    func_ov026_020df870();
    func_ov026_020df88c();
    func_ov026_020df89c();
    func_ov026_020df8b0();
}

void UnkStruct_020decec::func_ov026_020df284() {
    func_ov026_020df464((struct Unkov026_020df464Z *) this);
    func_ov026_020df618();
    (*(s32 *) ((u8 *) this + 0x80)) = 1;
}

void func_ov026_020df2a4(struct Unkov026_020df2a4Z *a0) {
    if (a0->mUnk_10 == 0) {
        *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1800;
        return;
    }
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1800;
}

void func_ov026_020df2e4(void *a0) {
    func_02016704((struct Unk02016704 *) (*(s32 *) ((u8 *) a0 + 8)), *(s32 *) ((u8 *) a0 + 0x10), 4, 0, 0x1000115, -1,
                  -1);
    func_02016704((struct Unk02016704 *) (*(s32 *) ((u8 *) a0 + 8)), *(s32 *) ((u8 *) a0 + 0x10), 5, 1, 0x1000115, -1,
                  -1);
    func_02016704((struct Unk02016704 *) (*(s32 *) ((u8 *) a0 + 8)), *(s32 *) ((u8 *) a0 + 0x10), 7, 2, 0x1000115, -1,
                  -1);
    func_02016704((struct Unk02016704 *) (*(s32 *) ((u8 *) a0 + 8)), *(s32 *) ((u8 *) a0 + 0x10), 6, 3, 0x1000115, -1,
                  -1);
    func_02016704((struct Unk02016704 *) (*(s32 *) ((u8 *) a0 + 8)), *(s32 *) ((u8 *) a0 + 0x10), 0x29, 4, 0x1000115,
                  -1, -1);
}

void func_ov026_020df3c4(struct Unkov026_020df3c4Z *a0) {
    func_02016750(a0->mUnk_08, a0->mUnk_10, 4, func_0200918c(a0->mUnk_0c, (struct Unk02026704Y *) 0x10000e9, 0x1f),
                  0x40, 0, 3, 1, 0);
    func_02016750(a0->mUnk_08, a0->mUnk_10, 5, func_0200918c(a0->mUnk_0c, (struct Unk02026704Y *) 0x10000e9, 0x20), 0,
                  0, 3, 0, 0);
}

struct Unkov026_020df464Y {
    /* 0000 */ s32 pad_00[1725];
    /* 1af4 */ s32 mUnk_1af4[1];
    /* 1af8 */ s32 mUnk_1af8[176];
    /* 1db8 */ s32 mUnk_1db8[1];
    /* 1dbc */ s32 mUnk_1dbc[1];
};

struct Unkov026_020df464X {
    /* 00 */ struct Unkov026_020df464Y *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: regs, sched: 3 words differ (first +0xc)
void func_ov026_020df464(struct Unkov026_020df464Z *a0) {
    struct Unkov026_020df464X *v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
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

    v1 = (Unkov026_020df464X *) (&data_020bd32c);
    v2 = data_020bd4e8;
    v3 = v1->mUnk_00->mUnk_1af4[v1->mUnk_04] ^ v1->mUnk_00->mUnk_1dbc[v1->mUnk_04];
    v4 = v1->mUnk_00->mUnk_1af8[v1->mUnk_04] ^ v1->mUnk_00->mUnk_1db8[v1->mUnk_04];
    v5 = func_0205f698(v2, v4);
    if (v3 >= v5) {
        v3 = v5 > 0 ? v5 - 1 : 0;
    }
    s32 v6 = a0->mUnk_14;
    v7 = v4;
    v8 = v3 + v6;
    v9 = 0;
    for (;;) {
        v10 = func_0205f698(v2, v7);
        if (v10 == -1) {
            if (v9 > 0) {
                v6 -= v8;
                v8 = 0;
                break;
            }
            v8 = v3;
            v6 = 0;
            break;
        }
        if (v8 < v10) {
            break;
        }
        v8 -= v10;
        v9++;
        v7++;
    }
    v11 = v4;
    v12 = v11 + v9;
    v13 = func_0205f698(v2, v11);
    v14 = 0x13;
    if (v13 > 0) {
        v14 = v3 * v14 / v13;
    }
    v15 = func_0205f698(v2, v12);
    v16 = 0x13;
    if (v15 > 0) {
        v16 = v8 * v16 / v15;
    }
    v17 = v4;
    a0->mUnk_38 = v3;
    a0->mUnk_3c = v17;
    a0->mUnk_40 = v14;
    a0->mUnk_44 = 0;
    a0->mUnk_48 = v8;
    a0->mUnk_4c = v12;
    a0->mUnk_50 = v16;
    a0->mUnk_54 = v6;
    a0->mUnk_74 = 0;
    a0->mUnk_78 = 0;
    v18 = v13 * 0x1000;
    a0->mUnk_58 = a0->mUnk_4c - a0->mUnk_3c;
    a0->mUnk_5c = a0->mUnk_38;
    a0->mUnk_60 = a0->mUnk_3c;
    a0->mUnk_64 = a0->mUnk_40;
    a0->mUnk_68 = a0->mUnk_44 << 0xc;
    a0->mUnk_6c = (s32) ((((s64) v18 << 0xc) / 0x13000));
    a0->mUnk_70 = v13 - a0->mUnk_38 << 0xc;
    a0->mUnk_7c = 0;
}

void UnkStruct_020decec::func_ov026_020df618() {
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) this + 8)), *(s32 *) ((u8 *) this + 0x10), 3, 0);
    ((UnkStruct_ov026_020d0448 *) (*(s32 *) ((u8 *) this + 0x18)))
        ->func_ov026_020d065c(*(s32 *) ((u8 *) this + 0x3c), 0);
    func_ov026_020dfb2c(*(s32 *) ((u8 *) this + 0x44));
    func_0201734c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) this + 8)), *(s32 *) ((u8 *) this + 0x10), 0x2c,
                  (*(s32 *) ((u8 *) this + 0x40) << 3) + 0x31, 0x5d);
    func_ov026_020df8d8(*(s32 *) ((u8 *) this + 0x40));
    func_ov026_020df91c(0, 0, 0);
}

struct Unkov026_020df6a0Z {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 pad_0c[1];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 pad_14[5];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unkov026_020df6a0Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ s32 pad_08[1];
    /* 0c */ u8 mUnk_0c;
};

struct Unkov026_020df6a0Y *func_02001d9c(...);

s32 func_ov026_020df6a0(struct Unkov026_020df6a0Z *a0) {
    struct Unkov026_020df6a0Y *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;

    if (func_02016db0((struct Unk02016db0Y *) a0->mUnk_08, a0->mUnk_10, 0x28) != 0) {
        v1 = func_02001d9c(((u8 *) &data_020aa19c));
        if (v1->mUnk_0c != 0) {
            v4 = v1->mUnk_06;
            v2 = v1->mUnk_04;
            v3 = a0->mUnk_28;
            v6 = v2 >= v3 && v2 < v3 + a0->mUnk_30 && v4 >= a0->mUnk_2c && v4 < a0->mUnk_2c + a0->mUnk_34;
            if (v6 != 0) {
                ((UnkStruct_020decec *) a0)->func_ov026_020df740();
                return 1;
            }
        }
    }
    return 0;
}

void UnkStruct_020decec::func_ov026_020df740() {
    func_020624f8((struct Unk020624bcZ *) (*(s32 *) ((u8 *) this + 4)), 0x16f);
    func_02016c84((struct Unk02016c84Y *) (*(s32 *) ((u8 *) this + 8)), *(s32 *) ((u8 *) this + 0x10), 0x28, 1);
    func_0201734c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) this + 8)), *(s32 *) ((u8 *) this + 0x10), 0x29, 0x48,
                  0xa5);
}

void UnkStruct_020decec::func_ov026_020df794(s32 a1, s32 a2) {
    void *v1;
    void *v2;

    if (a1 != 0) {
        v1 = (void *) (*(s32 *) ((u8 *) this + 0xc));
        v2 = a2 != 0 ? func_0200918c(v1, (struct Unk02026704Y *) 0x10000f6, 0x13)
                     : func_0200918c(v1, (struct Unk02026704Y *) 0x10000ef, 0x1e);
        func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) this + 8)), *(s32 *) ((u8 *) this + 0x10), 0x28, 1);
        func_02016750((struct Unk02016750 *) (*(s32 *) ((u8 *) this + 8)), *(s32 *) ((u8 *) this + 0x10), 0x29, v2,
                      0x38, 0, 1, 1, 0);
        return;
    }
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) this + 8)), *(s32 *) ((u8 *) this + 0x10), 0x28, 0);
    func_02016878((struct Unk02016750 *) (*(s32 *) ((u8 *) this + 8)), *(s32 *) ((u8 *) this + 0x10), 0x29, 0);
}

void func_ov026_020df85c(struct Unkov026_020df85c *a0, s32 a1) {
    a0->mUnk_14 = a1;
    if (a1 < 0) {
        a0->mUnk_14 = 0;
    }
}

void UnkStruct_020decec::func_ov026_020df870() {
    ((*(UnkStruct_ov026_020d0448 **) ((u8 *) this + 0x18)))->func_ov026_020d065c((*(s32 *) ((u8 *) this + 0x60)), 0);
}

void UnkStruct_020decec::func_ov026_020df88c() {
    func_ov026_020df8d8((*(s32 *) ((u8 *) this + 0x64)));
}

void UnkStruct_020decec::func_ov026_020df89c() {
    func_ov026_020dfb2c((*(s32 *) ((u8 *) this + 0x68)) >> 0xc);
}

void UnkStruct_020decec::func_ov026_020df8b0() {
    s32 v1;

    v1 = (*(s32 *) ((u8 *) this + 0x60)) > (*(s32 *) ((u8 *) this + 0x3c));
    func_ov026_020df91c(v1, (*(s32 *) ((u8 *) this + 0x74)), (*(s32 *) ((u8 *) this + 0x78)));
}

void UnkStruct_020decec::func_ov026_020df8d8(s32 a1) {
    s32 v1;

    for (v1 = 0; v1 < 0x13; v1++) {
        func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) this + 8)), *(s32 *) ((u8 *) this + 0x10), v1 + 0x15,
                      v1 < a1);
    }
}

void UnkStruct_020decec::func_ov026_020df91c(s32 a1, s32 a2, s32 a3) {
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) this + 8)), *(s32 *) ((u8 *) this + 0x10), 1, a1);
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) this + 8)), *(s32 *) ((u8 *) this + 0x10), 2, a1);
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) this + 8)), *(s32 *) ((u8 *) this + 0x10), 0xf, a1);
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) this + 8)), *(s32 *) ((u8 *) this + 0x10), 0x12, a1);
    ((UnkStruct_ov026_020d0448 *) (*(s32 *) ((u8 *) this + 0x20)))->func_ov026_020d070c(a1);
    ((UnkStruct_ov026_020d0448 *) (*(s32 *) ((u8 *) this + 0x24)))->func_ov026_020d070c(a1);
    if (a1 != 0) {
        func_02016750((struct Unk02016750 *) (*(s32 *) ((u8 *) this + 8)), *(s32 *) ((u8 *) this + 0x10), 6,
                      func_0200918c((void *) (*(s32 *) ((u8 *) this + 0xc)), (struct Unk02026704Y *) 0x10000e9, 0x22),
                      0, 0, 3, 0, 0);
        func_02016750((struct Unk02016750 *) (*(s32 *) ((u8 *) this + 8)), *(s32 *) ((u8 *) this + 0x10), 7,
                      func_0200918c((void *) (*(s32 *) ((u8 *) this + 0xc)), (struct Unk02026704Y *) 0x10000e9, 0x21),
                      0, 0, 3, 0, 0);
        ((UnkStruct_ov026_020d0448 *) (*(s32 *) ((u8 *) this + 0x20)))->func_ov026_020d065c(a2, 1);
        ((UnkStruct_ov026_020d0448 *) (*(s32 *) ((u8 *) this + 0x24)))->func_ov026_020d065c(a3, 1);
        return;
    }
    func_02016878((struct Unk02016750 *) (*(s32 *) ((u8 *) this + 8)), *(s32 *) ((u8 *) this + 0x10), 6, 0);
    func_02016878((struct Unk02016750 *) (*(s32 *) ((u8 *) this + 8)), *(s32 *) ((u8 *) this + 0x10), 7, 0);
}

void func_ov026_020dfa80(struct Unkov026_020ded98 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    a0->mUnk_60 = a0->mUnk_60 + a1;
    a0->mUnk_58 = a0->mUnk_58 - a1;
    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_08, a0->mUnk_10, 3, 1);
    v1 = func_0205f640(((u8 *) &data_020bd4e8), a0->mUnk_60);
    a0->mUnk_74 = v1 - func_0205f640(((u8 *) &data_020bd4e8), a0->mUnk_3c);
    v2 = func_0205f660((struct Unk0202272c *) ((u8 *) &data_020bd4e8), a0->mUnk_60);
    a0->mUnk_78 = v2 - func_0205f660((struct Unk0202272c *) ((u8 *) &data_020bd4e8), a0->mUnk_3c);
    func_0206250c((struct Unk0206250cZ *) a0->mUnk_04, 0x156);
    func_02062474((struct Unk02062474Z *) a0->mUnk_04, 0x59, 0x58);
    a0->mUnk_80 = 1;
}

void UnkStruct_020decec::func_ov026_020dfb2c(s32 a1) {
    s32 v1;
    s32 v2;

    ((UnkStruct_020d099c *) (*(s32 *) ((u8 *) this + 0x1c)))->func_ov026_020d0ba0(a1, 1);
    v1 = a1;
    v2 = 0xbc;
    if (a1 > 9) {
        do {
            v1 = v1 / 0xa;
            v2 -= 8;
        } while (v1 > 9);
    }
    func_0201734c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) this + 8)), *(s32 *) ((u8 *) this + 0x10), 0x2a, v2, 0x4b);
    func_02016d6c((struct Unk02016c84Y *) (*(s32 *) ((u8 *) this + 8)), *(s32 *) ((u8 *) this + 0x10), 0x2a, a1 > 0);
}

struct Unkov026_020d7bb8_20 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov003_0210bb3cB *mUnk_04[1];
};

struct Unk0200d3f4_21 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 **mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov026_020defc4 **mUnk_0c;
    /* 10 */ struct Unkov026_020defc4C **mUnk_10;
    /* 14 */ struct Unkov026_020defc4C **mUnk_14;
    /* 18 */ struct Unk0200d3f4B *mUnk_18;
};

struct Unkov026_020ded50_19 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unkov026_020d7bb8_20 mUnk_04;
    /* 0c */ struct Unk0200d3f4_21 mUnk_0c;
};

struct Unk02001fa4_15 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov028_020dd188 *mUnk_18;
    /* 1c */ u8 mUnk_1c[0x14];
    /* 30 */ struct Unkov003_02126334 *mUnk_30;
    /* 34 */ struct Unk020c15a8 *mUnk_34;
    /* 38 */ struct Unkov003_02126420 *mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x1c];
    /* 5c */ u32 mUnk_5c;
    /* 60 */ struct Unk02019c38C ***mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 pad_6c[0x74];
};

struct Unk0200e470_14 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02001fa4_15 mUnk_1c;
    /* 0fc */ u8 pad_fc[0x40];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x10];
    /* 1e8 */ s32 mUnk_1e8;
};

UnkStruct_020dfbb0::UnkStruct_020dfbb0()
    : UnkStruct_02061d18(1), mUnk_23c4(0), mUnk_244c(0xb), mUnk_2450(0), mUnk_2454(0), mUnk_2458(0) {
    mUnk_2500 = 0;
    mUnk_2504 = 0;
    mUnk_2508 = 0;
    MI_CpuFill8(mUnk_24f0, 0, 0x10);
    MI_CpuFill8(mUnk_245c, 0, 0x10);
    MI_CpuFill8(mUnk_246c, 0, 0x28);
    mUnk_246c[0] = 0;
    mUnk_2470[0] = -0x18;
    mUnk_2470[1] = -mUnk_2470[0];
    mUnk_2478[0] = -0x30;
    mUnk_2478[1] = 0;
    mUnk_2478[2] = -mUnk_2478[0];
    mUnk_2484[0] = -0x48;
    mUnk_2484[1] = -0x18;
    mUnk_2484[2] = -mUnk_2484[1];
    mUnk_2484[3] = -mUnk_2484[0];
}

s32 func_02061dc8(...);

s32 func_ov026_020dfcf8(s32 a0) {
    ((struct Unk0200e470_14 * (*) (...)) func_0200e470)(a0 + 0x24b8);
    ((struct Unkov026_020ded50_19 * (*) (...)) func_ov026_020ded50)(a0 + 0x23c8);
    func_02061dc8(a0);
    return a0;
}
