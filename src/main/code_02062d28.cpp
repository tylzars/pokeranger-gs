#include "main/code_02062d28.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_0201cfa4.h"
#include "main/code_02020bd4.h"
#include "main/code_02022580.h"
#include "main/code_02041f14.h"
#include "main/code_02053fac.h"
#include "main/code_02055370.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "code_02079d64.h"
#include "main/code_020620e8.h"
#include "main/code_02028e3c.h"
#include "code_02094ec4.h"
#include "main/code_0200da64.h"
#include "main/code_02009000.h"
#include "code_0208d024.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "main/code_0200e724.h"
#include "main/code_02067d74.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012fe8.h"
#include "fixed_arctangent.h"
#include "code_02070df0.h"
#include "main/code_02003060.h"
#include "code_02070dfc.h"

struct Unkov004_02281cccC_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov004_02281cccB_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ struct Unkov004_02281cccC_2 mUnk_10;
    /* 11 */ u8 pad_11[0x3];
};

struct Unk020bd52c {
    /* 0000 */ u32 mUnk_00;
    /* 0004 */ u8 mUnk_04;
    /* 0005 */ u8 pad_05[0x1b];
    /* 0020 */ struct Unkov004_02281cccB_2 mUnk_20;
    /* 0034 */ u8 pad_34[0x3fcc];
    /* 4000 */ u16 mUnk_4000;
    /* 4002 */ u8 pad_4002[0x2];
    /* 4004 */ void *mUnk_4004;
};

struct Unk02062d28C_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk02062d28B_2 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02062d28C_2 mUnk_10;
};

struct Unk0209c8f0 {
    u8 mUnk_00[0x10];
};

s32 func_02062d28(struct Unk02062904 *a0, void **a1) {
    if (a1) {
        *a1 = 0;
    }
    ((s32(*)(...)) MI_CpuFill8)(((struct Unk020bd52c *) &data_020bd52c), 0, 0x4000);
    func_020629b8(a0);
    s32 v1;
    do {
        v1 = func_02062a58(a0, 6);
        if (v1 == -2) {
            return 1;
        }
        if (v1 == -1) {
            return 2;
        }
    } while (v1 != 1);
    struct Unk0209c8f0 key = {0xa0, 0x24, 0x13, 0x96, 0xb1, 0xc9, 0x56, 0x74,
                              0xa2, 0x9b, 0x6d, 0x3f, 0x43, 0x87, 0x54, 0x20};
    u8 work[1032];
    ((UnkStruct_02067d74 *) work)->func_02067d74((const u8 *) &key, 0x10);
    ((UnkStruct_02067d74 *) work)->func_02067e9c((u8 *) a0, 0x4000, (u8 *) a0);
    s32 len = a0->mUnk_00;
    if (len <= 0 || (u32) len >= 0x3ffc || len % 4 != 0) {
        return 3;
    }
    u8 *body = (u8 *) &a0->mUnk_04;
    s8 sum[4];
    ((s32(*)(...)) MI_CpuFill8)(sum, 0, 4);
    for (s32 i = 0; i < len; i += 4) {
        u8 *p = body + i;
        for (s32 j = 0; j < 4; j++) {
            sum[j] ^= p[j];
        }
    }
    for (s32 k = 0; k < 4; k++) {
        if (sum[k] != 0) {
            return 4;
        }
    }
    if (a1) {
        *a1 = &((struct Unk02062d28B_2 *) body)->mUnk_10;
    }
    return 0;
}

CTutorialManage::CTutorialManage()
    : mUnk_14(0), mUnk_20(0), mUnk_24(-1), mUnk_28(0), mUnk_42c(0), mUnk_430(0), mUnk_454(0), mUnk_458(0),
      mUnk_698(0x10) {}

class UnkStruct_02065970;

UnkStruct_02062f84::UnkStruct_02062f84() {}

UnkStruct_02062f84::~UnkStruct_02062f84() {}

CTutorialManage::~CTutorialManage() {
    ((UnkVirtuals *) this)->func_v4();
}

struct Unk0206305cZ {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[2];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0x18];
    /* 34 */ s32 mUnk_34;
};

struct Unk0206305cY {
    /* 000 */ s32 pad_00[1];
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk0206305cZ **mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 pad_10[1];
    /* 014 */ struct Unk0206305cZ *mUnk_14;
    /* 018 */ s32 pad_18[2];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 pad_24[1];
    /* 028 */ struct Unk0206305cZ *mUnk_28;
    /* 02c */ s32 pad_2c[256];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
};

extern void (*data_020a9498[57])(void);
s32 func_020639d0(...);

void func_0206305c(struct Unk0206305cY *a0) {
    u32 v1;
    struct Unk0206305cZ *v2;
    struct Unk0206305cZ *v3;

    func_02065930(0xd, (u8 *) data_020a9498);
    ((CTutorialManage *) a0)->func_020639b0(1);
    func_02063264((s32) a0);
    ((CActorManage *) a0)->CActorManage::func_v3(8);
    for (v1 = 0; v1 < a0->mUnk_04; v1++) {
        if (!a0->mUnk_08[v1]) {
            if (v1 == 0) {
                v2 = (struct Unk0206305cZ *) new CTouchEmulation;
                a0->mUnk_14 = v2;
            } else {
                v2 = (struct Unk0206305cZ *) new CTutorialObject;
            }
            a0->mUnk_08[v1] = v2;
            a0->mUnk_0c = a0->mUnk_0c + 1;
        }
    }
    v3 = (struct Unk0206305cZ *) new CActorDataManage;
    a0->mUnk_28 = v3;
    func_0200e4f0((struct Unk0200e724Z *) v3, 8);
    ((CTutorialManage *) a0)->func_020639d0();
    a0->mUnk_42c = 0;
    a0->mUnk_430 = 0;
    a0->mUnk_20 = 0;
}

void CTutorialManage::func_v6(s32 a1) {
    struct Unk02009370 *v1;

    func_020631c4((struct Unk02063180 *) this);
    func_02063620();
    v1 = mUnk_458;
    if (v1 != 0 && func_0200937c(v1) == 1) {
        mUnk_458 = 0;
    }
    CActorManage::func_v6(a1);
}

struct Unk02063180 {
    /* 000 */ u8 pad_00[0x20];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x434];
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x14];
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x224];
    /* 698 */ s32 mUnk_698;
    /* 69c */ s8 mUnk_69c;
};

struct Unk02021700B_5 {
    /* 00 */ struct Unk02021700B_5 *mUnk_00;
};

s32 func_020631c4(struct Unk02063180 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_20;
    if ((v1 & 8) != 0) {
        v2 = a0->mUnk_470 == 5;
        if (v2 == 0) {
            return v2;
        }
        func_020667e0(a0->mUnk_474, (struct Unk02021700B *) func_02021700((struct Unk02021700 *) a0->mUnk_45c),
                      &a0->mUnk_69c);
        v3 = a0->mUnk_20 & ~8;
        a0->mUnk_20 = v3;
        return v3;
    }
    if ((v1 & 4) == 0) {
        return v1;
    }
    v4 = ((UnkStruct_02065970 *) a0->mUnk_474)->func_02065a80(0xfffff);
    a0->mUnk_698 = v4;
    if (v4 == 2) {
        v4 = a0->mUnk_20 & ~4;
        a0->mUnk_20 = v4;
    }
    return v4;
}

s32 CTutorialManage::func_02012868() {
    func_02063264();
}

typedef s32 (*FN)(...);
s32 func_02012868(...);

void func_02063264(s32 a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    s32 v6;

    if ((*(s32 *) ((u8 *) a0 + 0x20) & 1) != 0) {
        ((CTutorialManage *) a0)->func_020633b4();
    }
    v1 = *(s32 *) ((u8 *) a0 + 0x14);
    if (v1 != 0) {
        func_02064558((struct Unk02063a0cB *) v1);
    }
    func_02012868(a0);
    v2 = *(s32 *) ((u8 *) a0 + 0x28);
    if (v2 != 0) {
        if (v2 != 0) {
            ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v2) + 4))(v2);
        }
        *(s32 *) ((u8 *) a0 + 0x28) = 0;
    }
    v3 = 0;
    *(s32 *) ((u8 *) a0 + 0x28) = v3;
    *(s32 *) ((u8 *) a0 + 0x24) = v3 - 1;
    *(s32 *) ((u8 *) a0 + 0x14) = v3;
    if (*(s32 *) ((u8 *) a0 + 0x454) > 0) {
        do {
            func_020091b0(&data_020aa770, *(s32 *) ((u8 *) a0 + (v3 << 2) + 0x434));
            v3++;
        } while (v3 < *(s32 *) ((u8 *) a0 + 0x454));
    }
    v4 = 0;
    *(s32 *) ((u8 *) a0 + 0x454) = v4;
    *(s32 *) ((u8 *) a0 + 0x458) = v4;
    v5 = (s32) a0 + 0x2c;
    do {
        func_0200abfc(v5);
        func_0200ac0c(v5);
        v6 = (s32) a0 + (v4 << 7);
        *(s32 *) ((u8 *) v6 + 0xa4) = -1;
        v4++;
        *(s32 *) ((u8 *) v6 + 0xa8) = 0;
        v5 += 0x80;
    } while (v4 < 8);
    func_02002150((struct Unk02002150Z *) ((s32) a0 + 0x45c));
}

void CTutorialManage::func_v3() {
    CActorManage::func_v3();
}

void CTutorialManage::func_02063360() {
    struct Unk01ff8050B **v1;

    func_020633ec();
    data_020aa19c.mUnk_124 = 1;
    data_020aa0f4.mUnk_94 = 2;
    func_02064558(mUnk_14);
    v1 = (struct Unk01ff8050B **) mUnk_14;
    (*v1)->mUnk_18(v1);
    mUnk_20 = mUnk_20 | 1;
}

void CTutorialManage::func_020633b4() {
    struct Unk01ff8050B **v1;

    func_02064558(mUnk_14);
    v1 = (struct Unk01ff8050B **) mUnk_14;
    (*v1)->mUnk_1c(v1);
    func_02063410();
    mUnk_20 = mUnk_20 & ~1;
}

void CTutorialManage::func_020633ec() {
    mUnk_18 = data_020aa19c.mUnk_124;
    mUnk_1c = data_020aa0f4.mUnk_94;
}

void CTutorialManage::func_02063410() {
    data_020aa19c.mUnk_124 = mUnk_18;
    data_020aa0f4.mUnk_94 = mUnk_1c;
}

struct Unkov003_02115bac_27 {
    /* 000 */ struct Unk02012e2c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08[0xc];
    /* 014 */ u8 mUnk_14[0x10];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ u8 pad_44[0x6c];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4c];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ struct Unkov003_02115d64B *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x44];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
};

struct Unk020c15a8_26 {
    /* 000 */ struct Unkov002_0210d3ecD *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk02012e2c **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk02012e2c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unkov003_02115bac_27 mUnk_28;
    /* 25c */ u8 pad_25c[0x10];
    /* 26c */ s32 mUnk_26c[2];
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ u8 pad_27c[0x1b0];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434[8];
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x24];
    /* 498 */ u8 mUnk_498[0x204];
    /* 69c */ s8 mUnk_69c;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mUnk_6bc;
};

struct Unk02063434Z {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 pad_1c[2];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unk02063434Y {
    /* 000 */ struct Unk02063434Z *mUnk_00;
    /* 004 */ s32 pad_04[73];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 pad_12c[1];
    /* 130 */ s32 mUnk_130;
};

void func_02063434(struct Unk020c15a8_26 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unk02063434Y *v1;

    ((CTutorialManage *) a0)->func_020639b0(1);
    v1 = (struct Unk02063434Y *) func_020639a4((void *) a0, a1);
    func_0206435c((struct Unk0206435c *) v1, (struct Unkov003_0211e4dc_81 *) a0->mUnk_28.mUnk_00, a2, 0xff, 5);
    ((UnkVirtuals *) v1)->func_v5(1, 0);
    ((UnkVirtuals *) v1)->func_v9(a3, a4);
    v1->mUnk_128 = 1;
    v1->mUnk_130 = a5;
    func_02010a04((CSkyCapturePokemon *) v1, 0, 0);
    ((UnkVirtuals *) v1)->func_v6();
    ((CTutorialManage *) a0)->func_020639d0();
}

void CTutorialObject::func_v5(s32 a1, s32 a2) {
    mUnk_264 = a1;
    func_020108b8((struct Unk020108b8_8 *) this, a1, a2);
}

struct Unk020634f4Z {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 pad_1c[2];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unk020634f4Y {
    /* 000 */ struct Unk020634f4Z *mUnk_00;
    /* 004 */ s32 pad_04[148];
    /* 254 */ s32 mUnk_254;
    /* 258 */ s32 pad_258[2];
    /* 260 */ s32 mUnk_260;
};

void func_020634f4(CTutorialManage *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    struct Unk020634f4Y *v1;

    ((CTutorialManage *) a0)->func_020639b0(1);
    v1 = (Unk020634f4Y *) (func_020639a4(a0, a1));
    v1->mUnk_260 = v1->mUnk_260 | 4;
    v1->mUnk_254 = a5;
    ((UnkVirtuals *) v1)->func_v9(a3, a4);
    func_020643f0((struct Unk020643f0 *) v1, a2);
    ((UnkVirtuals *) v1)->func_v6();
    ((CTutorialManage *) a0)->func_020639d0();
}

struct Unk02063570B {
    u8 pad_00[0x14];
    s32 mUnk_14;
    u8 pad_18[0x4];
    s32 done() {
        return mUnk_14 == 5;
    }
};

struct Unk02063570E {
    struct Unk02063570B mUnk_00[4];
    u8 pad_70[0x8];
    s32 mUnk_78;
    s32 mUnk_7c;
};

struct Unk02063570 {
    u8 pad_00[0x2c];
    struct Unk02063570E mUnk_2c[8];
    s32 mUnk_42c;
    s32 mUnk_430;
};

s32 func_02063570(s32 a0, s32 a1) {
    struct Unk02063570 *p = (struct Unk02063570 *) a0;
    s32 free = -1;
    for (u32 i = 0; i < 8; i++) {
        if (free < 0 && p->mUnk_2c[i].mUnk_78 < 0) {
            free = i;
        }
        if (a1 == p->mUnk_2c[i].mUnk_78) {
            if (p->mUnk_2c[i].mUnk_7c == 0) {
                return (s32) &p->mUnk_2c[i];
            }
            return 0;
        }
    }
    if (free >= 0) {
        struct Unk02063570E *e = &p->mUnk_2c[free];
        p->mUnk_2c[free].mUnk_78 = a1;
        p->mUnk_2c[free].mUnk_7c = 1;
        func_0200b0dc(&e->mUnk_00[3], a1);
        func_0200b0dc(&e->mUnk_00[2], a1 + 1);
        func_0200b0dc(&e->mUnk_00[0], a1 + 2);
        func_0200b0dc(&e->mUnk_00[1], a1 + 3);
    }
    return 0;
}

static inline s32 isBusy(s32 v1) {
    return *(s32 *) (v1 + 0x14) != 0 || *(s32 *) (v1 + 0x34) != 0;
}

void func_02063620(s32 a0) {
    struct Unk02063570 *p = (struct Unk02063570 *) a0;
    s32 v1 = *(s32 *) (a0 + 0x28);
    if (v1 != 0 && isBusy(v1) == 1) {
        func_0200eb58((struct Unk0200eb58X *) v1);
    }
    for (u32 i = 0; i < 8; i++) {
        if (p->mUnk_2c[i].mUnk_7c == 1 && p->mUnk_2c[i].mUnk_00[0].done() && p->mUnk_2c[i].mUnk_00[1].done() &&
            p->mUnk_2c[i].mUnk_00[2].done() && p->mUnk_2c[i].mUnk_00[3].done()) {
            p->mUnk_42c += func_0200ac1c((struct Unk0200ac1c *) &p->mUnk_2c[i], 0, 0, p->mUnk_42c, 0);
            p->mUnk_430 += func_0200aca8((struct Unk0200aca8Z *) &p->mUnk_2c[i], 0, 0, p->mUnk_430, 0x20);
            func_0200abe0(&p->mUnk_2c[i]);
            func_0200abec((s32) &p->mUnk_2c[i]);
            p->mUnk_2c[i].mUnk_7c = 0;
        }
    }
}

struct Unkov002_0210b5bc_35 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_36 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02013730_44 {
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

struct Unk02057ec8E_36 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_36 *mUnk_0c;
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

struct Unk02057ec8C_36 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_36 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_44 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_36 mUnk_148;
};

struct Unk02057ec8F_36 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_36 *mUnk_0c;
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

struct Unk02057ec8D_36 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_44 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_36 mUnk_148;
};

struct Unkov003_020e3874B_36 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_35 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_36 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_36 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_36 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_44 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02056300_37 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unk02057ec8B_36 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_44 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_44 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unk02058a20G_35 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020ec5d8_36 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_36 {
    /* 000 */ struct Unkov002_020ec5d8_36 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_19 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_35 *mUnk_108;
    /* 10c */ struct Unk020b617c_35 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unkov002_020e98a4_38 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_39 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_39 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_42 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_42 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_35 *mUnk_08;
    /* 0c */ struct Unk020b617c_35 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_42 mUnk_58[1];
};

struct Unk02013d90_43 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_0211e4dc_84 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ struct Unk02010668 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unk02052a1c_55 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_54 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_55 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc_84 *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[2];
    /* 1e8 */ struct Unkov003_0211e4dc_84 mUnk_1e8;
    /* 220 */ u8 pad_220[0xc];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0x10];
    /* 240 */ struct Unk020a20ec *mUnk_240;
    /* 244 */ u8 pad_244[0xb8];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f1e6c_44 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_44 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_44 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_44 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_44 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_21 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_54 mUnk_1f8;
};

struct Unk020b617c_35 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc_84 *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_42 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_38 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_43 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_44 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_44 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_39 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_39 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_35 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_36 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_37 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874B_36 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_36 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_36 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_35 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

struct Unk020b617c_35 *func_02063768(struct Unk020c15a8_26 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk020b617c_35 *v3;

    v1 = a0->mUnk_454;
    if (v1 < 8 && !a0->mUnk_458) {
        for (v2 = 0; v2 < v1; v2++) {
            if (a1 == a0->mUnk_434[v2]) {
                return 0;
            }
        }
        a0->mUnk_454 = a0->mUnk_454 + 1;
        a0->mUnk_434[v1] = a1;
        ((CTutorialManage *) a0)->func_020639b0(1);
        v3 = (struct Unk020b617c_35 *) func_0200910c((void *) &data_020aa770, a1);
        ((CTutorialManage *) a0)->func_020639d0();
        if (func_0200937c((struct Unk02009370 *) v3) == 1) {
            return v3;
        }
        a0->mUnk_458 = (int) (v3);
    }
    return 0;
}

struct Unk02063814Z {
    /* 000 */ s32 pad_00[8];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 pad_24[270];
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
};

void func_02063814(struct Unk02063814Z *a0, s32 a1) {
    s32 v1;
    FN **v2;

    v1 = a0->mUnk_470 == 5;
    if (v1 != 0 && a1 == a0->mUnk_46c) {
        return;
    }
    ((CTutorialManage *) a0)->func_020639b0(1);
    v2 = (int (***)(...))((*(CBinaryFileLoadManage **) &data_020aa2d4));
    ((UnkVirtuals *) v2)->func_v0(a0->mUnk_45c, a1, 0, 0);
    a0->mUnk_20 = a0->mUnk_20 | 8;
    ((CTutorialManage *) a0)->func_020639d0();
}

struct Unkov004_022f2d06_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ struct Unkov004_022f2d06_2 *mUnk_08;
};

s32 func_02063894(CTutorialManage *a0, u8 *a1) {
    s32 v1;
    s32 v2;

    ((s32(*)(...)) MI_CpuFill8)(&a0->mUnk_69c, 0, 0x20);
    ((struct Unkov004_022f2d06_2 * (*) (...)) MI_CpuCopy8)(a1, &a0->mUnk_69c, (s32) GetStringLength((const void *) a1));
    func_02065940((struct Unk02065940 *) a0->mUnk_474, (u8 *) a0->mUnk_498, 0x80);
    func_02065970((UnkStruct_02065970 *) a0->mUnk_474);
    v1 = a0->mUnk_45c.mUnk_14 == 5;
    if (v1 != 0) {
        func_020667e0(
            (void *) a0->mUnk_474,
            (struct Unk02021700B *) ((struct Unk02021700B_5 *) func_02021700((struct Unk02021700 *) &a0->mUnk_45c)),
            (void *) &a0->mUnk_69c);
        a0->mUnk_20 = a0->mUnk_20 & ~8;
    }
    v2 = a0->mUnk_20 | 4;
    a0->mUnk_20 = v2;
    return v2;
}

void func_0206394c(s32 a0, s8 *a1) {
    CTutorialManage *v1 = (CTutorialManage *) a0;

    func_02065940((struct Unk02065940 *) v1->mUnk_474, v1->mUnk_498, 0x80);
    func_02065970((UnkStruct_02065970 *) v1->mUnk_474);
    func_02066e08(v1->mUnk_474, (struct Unk02021700B *) func_02021700((struct Unk02021700 *) &v1->mUnk_45c), a1, 0);
}

void *func_020639a4(void *a0, s32 a1) {
    return (void *) func_02012dd0((struct Unk02012dd0Z *) a0, a1);
}

void CTutorialManage::func_020639b0(s32 a1) {
    mUnk_6bc = ((struct Unk020aa0c8 *) &data_020aa0c8)->mUnk_1c;
    func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, a1);
}

void CTutorialManage::func_020639d0() {
    func_02000ff0((struct Unk020aa0c8 *) &data_020aa0c8, mUnk_6bc);
}

void CTutorialManage::func_020639e8() {
    struct Unk02063a0cB *v1;

    func_02064558(mUnk_14);
    v1 = mUnk_14;
    v1->mUnk_260 = v1->mUnk_260 | 0x80000000;
}

void (*data_020a9498[57])(void) = {
    (void (*)(void)) func_020645e0, (void (*)(void)) func_020645f8, (void (*)(void)) func_02064610,
    (void (*)(void)) func_02064628, (void (*)(void)) func_02064640, (void (*)(void)) func_02064684,
    (void (*)(void)) func_020646d4, (void (*)(void)) func_02064728, (void (*)(void)) func_02064774,
    (void (*)(void)) func_020647a4, (void (*)(void)) func_020647c0, (void (*)(void)) func_0206482c,
    (void (*)(void)) func_0206486c, (void (*)(void)) func_02064890, (void (*)(void)) func_020648b4,
    (void (*)(void)) func_020648e8, (void (*)(void)) func_02064910, (void (*)(void)) func_02064954,
    (void (*)(void)) func_020649ac, (void (*)(void)) func_02064a08, (void (*)(void)) func_02064a60,
    (void (*)(void)) func_02064a98, (void (*)(void)) func_02064ac0, (void (*)(void)) func_02064af0,
    (void (*)(void)) func_02064b6c, (void (*)(void)) func_02064bac, (void (*)(void)) func_02064bd0,
    (void (*)(void)) func_02064bf4, (void (*)(void)) func_02064c20, (void (*)(void)) func_02064c2c,
    (void (*)(void)) func_02064c38, (void (*)(void)) func_02064c44, (void (*)(void)) func_02064c50,
    (void (*)(void)) func_02064c5c, (void (*)(void)) func_02064c68, (void (*)(void)) func_02064c80,
    (void (*)(void)) func_02064c98, (void (*)(void)) func_02064ca4, (void (*)(void)) func_02064cc0,
    (void (*)(void)) func_02064cfc, (void (*)(void)) func_02064d3c, (void (*)(void)) func_02064d7c,
    (void (*)(void)) func_02064d90, (void (*)(void)) func_02064da8, (void (*)(void)) func_02064dc4,
    (void (*)(void)) func_02064ddc, (void (*)(void)) func_02064df4, (void (*)(void)) func_02064e10,
    (void (*)(void)) func_02064e28, (void (*)(void)) func_02064e44, (void (*)(void)) func_02064e5c,
    (void (*)(void)) func_02064e64, (void (*)(void)) func_02064e78, (void (*)(void)) func_02064e8c,
    (void (*)(void)) func_02064ea8, (void (*)(void)) func_02064ec4, 0};

void CTutorialManage::func_02063a0c() {
    struct Unk02063a0cB *v1;

    func_02064558(mUnk_14);
    v1 = mUnk_14;
    v1->mUnk_260 = v1->mUnk_260 & -0x80000001;
}

extern u8 data_020a29a4[];

CTutorialObject::CTutorialObject() {
    mUnk_25c = 0;
    mUnk_260 = 0;
}

struct Unkov003_0211e4dc_81 {
    /* 00 */ struct Unk020a1e78 *mUnk_00;
    /* 04 */ struct Unk02010668_8 **mUnk_04;
    /* 08 */ u32 mUnk_08;
    /* 0c */ struct Unk0200e9ccB *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 mUnk_1c[0xc];
    /* 28 */ struct Unkov002_020f6cf8 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 mUnk_34;
};

struct Unk02010668_8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
    /* 2c */ struct Unk02010668_8 *mUnk_2c;
};

struct Unkov003_02115bac_28 {
    /* 000 */ struct Unk02012e2c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 mUnk_08[0xc];
    /* 014 */ u8 mUnk_14[0x10];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ u8 pad_44[0x6c];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 mUnk_b4;
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 pad_bc[0x2c];
    /* 0e8 */ s32 mUnk_e8;
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x4c];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ struct Unkov003_02115d64B *mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x44];
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ s32 mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
};

struct Unk020c15a8_27 {
    /* 000 */ struct Unkov002_0210d3ecD *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unk02012e2c **mUnk_08;
    /* 00c */ u32 mUnk_0c;
    /* 010 */ s32 *mUnk_10;
    /* 014 */ struct Unk02012e2c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ struct Unkov003_02115bac_28 mUnk_28;
    /* 25c */ u8 pad_25c[0x10];
    /* 26c */ s32 mUnk_26c[2];
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ u8 pad_27c[0x1b0];
    /* 42c */ s32 mUnk_42c;
    /* 430 */ s32 mUnk_430;
    /* 434 */ s32 mUnk_434[8];
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ u8 mUnk_45c[0x10];
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ u8 mUnk_474[0x24];
    /* 498 */ u8 mUnk_498[0x204];
    /* 69c */ s8 mUnk_69c;
    /* 69d */ u8 pad_69d[0x1f];
    /* 6bc */ s32 mUnk_6bc;
};

struct Unk02063d28_2 {
    /* 000 */ struct Unk02063d28B *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x10];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ u8 pad_cc[0x70];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x94];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x84];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ s32 mUnk_27c;
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 mUnk_284;
    /* 288 */ s32 mUnk_288;
    /* 28c */ s32 mUnk_28c;
    /* 290 */ s32 mUnk_290;
    /* 294 */ s32 mUnk_294;
    /* 298 */ struct Unkov003_0211e4dc_81 *mUnk_298;
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ s32 mUnk_2a4;
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 mUnk_2ac;
    /* 2b0 */ s32 mUnk_2b0;
    /* 2b4 */ s32 mUnk_2b4;
};

struct Unk02063d28B {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ u8 pad_18[0x14];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x4];
    /* 34 */ s32 (*mUnk_34)(...);
};

void CTutorialObject::func_v2(s32 a1) {
    struct Unk02063d28_2 *a0 = (struct Unk02063d28_2 *) this;
    s32 b1 = (s32) a1;
    struct Unkov003_0211e4dc_81 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    if ((a0->mUnk_260 & 2) != 0) {
        v1 = a0->mUnk_298;
        v2 = v1->mUnk_14;
        v4 = v2 != 0 || (v3 = v1->mUnk_34) != 0;
        if (v4 == 0) {
            func_02010668((void *) ((struct Unk02010668_8 *) func_0200e61c((struct Unkov003_0211e4dc_70 *) v1,
                                                                           a0->mUnk_29c, a0->mUnk_2a0, a0->mUnk_2a4)),
                          0);
            ((UnkVirtuals *) a0)->func_v5(a0->mUnk_264, 1);
            a0->mUnk_260 = a0->mUnk_260 & ~2;
        }
    }
    if ((a0->mUnk_260 & 8) != 0 &&
        (v5 = func_02063570((s32) ((struct Unk020c15a8_27 *) &data_020c15a8), (s32) a0->mUnk_2ac)) != 0) {
        a0->mUnk_1d4 = v5;
        func_0200b888((struct Unk0200b888 *) &a0->mUnk_1d4, a0->mUnk_2a8, 0x1000, 0);
        a0->mUnk_260 = (a0->mUnk_260 & ~8) | 0x20;
    }
    func_0201046c(b1);
    ((CTutorialObject *) a0)->func_02064308();
    if ((a0->mUnk_260 & 4) != 0) {
        func_0200b2c0((struct Unk0200b2c0_2 *) &a0->mUnk_1d4);
    }
    v6 = a0->mUnk_25c;
    switch (v6) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            if (((UnkVirtuals *) a0)->func_v13() == 0) {
                a0->mUnk_25c = 1;
            }
            break;
        case 3:
            func_02063f00();
            break;
        case 4:
            func_02064154();
            break;
    }
}

struct Unkov023_020d5ca0_6 {
    /* 000 */ u8 mUnk_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x2c];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0xc0];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
};

struct Unk0204f71cB_6 {
    /* 000 */ struct Unk0204f71cC *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2];
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x19];
    /* 024 */ u8 mUnk_24[0x14];
    /* 038 */ struct Unkov023_020d5ca0_6 mUnk_38;
    /* 158 */ u8 pad_158[0x7c];
};

struct Unk0204f71c_6 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ struct Unk0204f71cB_6 mUnk_04;
};

struct Unkov028_020d5238_5 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ s32 mUnk_1c;
};

struct Unk020114b8_5 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 pad_21[0x1];
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u8 pad_3a[0x2];
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 pad_44[0x1c];
    /* 60 */ s32 mUnk_60;
    /* 64 */ u8 pad_64[0x1c];
    /* 80 */ s8 mUnk_80;
    /* 81 */ s8 mUnk_81;
    /* 82 */ s8 mUnk_82;
    /* 83 */ s8 mUnk_83;
};

struct Unk0201071c_5 {
    /* 0000 */ struct Unk0201071cB_5 *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 pad_08[0x8];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ u8 pad_14[0x4];
    /* 0018 */ s32 mUnk_18;
    /* 001c */ struct Unk0200fe58 *mUnk_1c;
    /* 0020 */ u8 pad_20[0x22];
    /* 0042 */ u16 mUnk_42;
    /* 0044 */ s32 mUnk_44;
    /* 0048 */ s32 mUnk_48;
    /* 004c */ s32 mUnk_4c;
    /* 0050 */ u8 pad_50[0x18];
    /* 0068 */ s32 mUnk_68;
    /* 006c */ u8 pad_6c[0x88];
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ u8 pad_fc[0x40];
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x4];
    /* 0144 */ s32 mUnk_144;
    /* 0148 */ struct Unk020114b8_5 mUnk_148;
    /* 01cc */ u8 pad_1cc[0x8];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ struct Unk0204f71c_6 mUnk_1d8;
    /* 03b0 */ u8 pad_3b0[0xec];
    /* 049c */ struct Unkov028_020d5238_5 mUnk_49c;
    /* 04bc */ u8 pad_4bc[0xf4];
    /* 05b0 */ s32 mUnk_5b0[12];
    /* 05e0 */ struct Unkov002_020f7514B *mUnk_5e0;
    /* 05e4 */ s32 mUnk_5e4;
    /* 05e8 */ u8 pad_5e8[0x158];
    /* 0740 */ s32 mUnk_740;
    /* 0744 */ s32 mUnk_744;
    /* 0748 */ u8 pad_748[0x7c];
    /* 07c4 */ s32 mUnk_7c4;
    /* 07c8 */ s32 mUnk_7c8;
    /* 07cc */ u8 pad_7cc[0xe];
    /* 07da */ u16 mUnk_7da;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ u8 pad_7e0[0x58];
    /* 0838 */ struct Unkov002_020fb548 *mUnk_838;
    /* 083c */ u8 pad_83c[0xec];
    /* 0928 */ s32 mUnk_928;
    /* 092c */ s32 mUnk_92c;
    /* 0930 */ u8 pad_930[0x2d4];
    /* 0c04 */ struct Unkov002_020fb548C **mUnk_c04;
    /* 0c08 */ u8 pad_c08[0x640];
    /* 1248 */ u8 mUnk_1248[0x4];
};

struct Unk020aa7d4_5 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u8 pad_06[0x2];
};

struct Unk0201071cB_5 {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x24];
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ u8 pad_58[0x40];
    /* 98 */ s32 (*mUnk_98)(...);
};

struct Unk02063e78Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02063e78Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: regs, sched
static inline s32 GetObjCharVramMode(void) {
    return (s32) (*(volatile u32 *) 0x4000000 & 0x300010);
}

void func_02063e78(struct Unk0201071c_5 *a0) {
    s32 v1;
    struct Unk02063e78Z *v2;

    if ((a0->mUnk_1d8.mUnk_04.mUnk_38.mUnk_4c & 1) != 0) {
        func_0201071c((struct Unk0201071c_4 *) a0);
    }
    v1 = a0->mUnk_1d8.mUnk_04.mUnk_38.mUnk_4c;
    if ((v1 & 0x10) == 0) {
        return;
    }
    if ((v1 & 0x20) == 0) {
        return;
    }
    v2 = (Unk02063e78Z *) (((UnkVirtuals *) a0)->func_v11());
    struct Unk02063e78Y sp0 = *(struct Unk02063e78Y *) &v2->mUnk_00;
    func_0200b91c((void *) &a0->mUnk_1d4, GetObjCharVramMode(),
                  (struct Unk0200b91c *) ((struct Unk020aa7d4_5 *) &data_020aa7d4), (void *) &sp0);
}

struct Unk02063f00Z {
    /* 000 */ s32 pad_00[44];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 pad_b4[4];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[100];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 pad_260[2];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ s32 mUnk_27c;
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 mUnk_284;
};

struct Unk02063f00Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

// non-matching: regs
void func_02063f00(struct Unk02063f00Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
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
    struct Unk02063f00Y sp0;

    v1 = a0->mUnk_280 + 1;
    a0->mUnk_280 = v1;
    v2 = (u16) ((v1 << 0xf) / a0->mUnk_284) >> 4 << 1;
    v3 = FX_SinCosTable_[v2 + 1];
    v4 = a0->mUnk_278;
    v5 = FX_SinCosTable_[v2];
    v6 = a0->mUnk_27c;
    v7 = (s32) (((s64) v3 * v4 + 0x800) >> 12);
    v8 = (s32) (((s64) v5 * v6 + 0x800) >> 12);
    v9 = FX_Atan2Idx(a0->mUnk_274 - a0->mUnk_26c, a0->mUnk_270 - a0->mUnk_268) >> 4 << 1;
    func_02070dfc(&sp0, FX_SinCosTable_[v9], FX_SinCosTable_[v9 + 1]);
    v10 = sp0.mUnk_00;
    v11 = sp0.mUnk_08;
    v12 = sp0.mUnk_04;
    v13 = sp0.mUnk_0c;
    v14 = a0->mUnk_268 + ((s32) (((s64) v10 * v7 + 0x800) >> 12) + (s32) (((s64) v11 * v8 + 0x800) >> 12));
    v15 = a0->mUnk_26c + ((s32) (((s64) v12 * v7 + 0x800) >> 12) + (s32) (((s64) v13 * v8 + 0x800) >> 12));
    a0->mUnk_b0 = 1;
    a0->mUnk_c4 = v14;
    a0->mUnk_c8 = v15;
    v16 = a0->mUnk_284;
    if (a0->mUnk_280 >= v16) {
        a0->mUnk_280 = v16;
        a0->mUnk_25c = 1;
    }
}

struct Unk02064068 {
    /* 000 */ struct Unk02064068C *mUnk_00;
    /* 004 */ u8 pad_04[0xac];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x10];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ u8 pad_cc[0x190];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ u8 pad_260[0x8];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 mUnk_270;
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 mUnk_278;
    /* 27c */ s32 mUnk_27c;
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 mUnk_284;
};

struct Unk02064068B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02064068C {
    /* 00 */ u8 pad_00[0x2c];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unk02064068Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

void func_02064068(struct Unk02064068 *a0, struct Unk02064068B *a1, s32 a2, s32 a3) {
    s32 v2;
    struct Unk02064068Z *v3;
    s32 v4;
    s32 v5;

    s32 v1 = a1->mUnk_04 - *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4);
    v2 = a1->mUnk_00 - *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11());
    a0->mUnk_268 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) + (v2 >> 1);
    a0->mUnk_26c = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) + (v1 >> 1);
    a0->mUnk_278 = -func_02003108(v2, v1) >> 1;
    a0->mUnk_27c = -a2;
    a0->mUnk_270 = a1->mUnk_00;
    a0->mUnk_274 = a1->mUnk_04;
    a0->mUnk_284 = a3;
    a0->mUnk_280 = 0;
    a0->mUnk_25c = 3;
    v3 = (Unk02064068Z *) (((UnkVirtuals *) a0)->func_v11());
    v5 = v3->mUnk_04;
    v4 = v3->mUnk_00;
    a0->mUnk_b0 = 1;
    a0->mUnk_c4 = v4;
    a0->mUnk_c8 = v5;
}

struct Unk02064154Z {
    /* 000 */ s32 pad_00[44];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 pad_b4[4];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[100];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 pad_260[2];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 pad_270[2];
    /* 278 */ s32 mUnk_278;
    /* 27c */ s32 pad_27c[1];
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 mUnk_284;
    /* 288 */ s32 pad_288[10];
    /* 2b0 */ s32 mUnk_2b0;
    /* 2b4 */ s32 mUnk_2b4;
};

// non-matching: regs, sched
void func_02064154(struct Unk02064154Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_280 + 1;
    a0->mUnk_280 = v1;
    v2 = a0->mUnk_284;
    v3 = (u16) ((a0->mUnk_2b0 * (v2 - v1) + a0->mUnk_2b4 * v1) / v2) >> 4 << 1;
    v4 = a0->mUnk_278;
    v5 = ((s16 *) &FX_SinCosTable_)[v3];
    v6 = ((s16 *) &FX_SinCosTable_)[v3 + 1];
    a0->mUnk_b0 = 1;
    a0->mUnk_c4 = a0->mUnk_268 + (s32) (((s64) v6 * v4 + 0x800) >> 12);
    a0->mUnk_c8 = a0->mUnk_26c + (s32) ((v4 * (s64) v5 + 0x800) >> 12);
    if (a0->mUnk_280 >= a0->mUnk_284) {
        a0->mUnk_25c = 1;
    }
}

struct Unk02064210Z_2 {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unk02064210Y_2 {
    /* 000 */ struct Unk02064210Z_2 *mUnk_00;
    /* 004 */ s32 pad_04[43];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ s32 pad_b4[4];
    /* 0c4 */ s32 mUnk_c4;
    /* 0c8 */ s32 mUnk_c8;
    /* 0cc */ s32 pad_cc[100];
    /* 25c */ s32 mUnk_25c;
    /* 260 */ s32 pad_260[2];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ s32 pad_270[2];
    /* 278 */ s32 mUnk_278;
    /* 27c */ s32 pad_27c[1];
    /* 280 */ s32 mUnk_280;
    /* 284 */ s32 mUnk_284;
    /* 288 */ s32 pad_288[10];
    /* 2b0 */ s32 mUnk_2b0;
    /* 2b4 */ s32 mUnk_2b4;
};

struct Unk02064210X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02064210W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

// non-matching: size
void func_02064210(struct Unk02064210Y_2 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    struct Unk02064210X *v3;
    s32 v4;
    s32 v5;
    struct Unk02064210W *v6;
    s32 v7;
    s32 v8;

    a0->mUnk_278 = a1;
    a0->mUnk_2b0 = a2;
    a0->mUnk_2b4 = a3;
    a0->mUnk_284 = a4;
    a0->mUnk_280 = 0;
    v1 = (u16) a2 >> 4;
    v2 = a0->mUnk_278;
    v3 = (Unk02064210X *) (((UnkVirtuals *) a0)->func_v11(v1));
    v4 = ((s16 *) &FX_SinCosTable_)[v1 << 1];
    v5 = v3->mUnk_04;
    a0->mUnk_268 = v3->mUnk_00 - (s32) (((s64) ((s16 *) &FX_SinCosTable_)[(v1 << 1) + 1] * v2 + 0x800) >> 12);
    a0->mUnk_26c = v5 - (s32) (((s64) v4 * v2 + 0x800) >> 12);
    a0->mUnk_25c = 4;
    v6 = (Unk02064210W *) (((UnkVirtuals *) a0)->func_v11());
    v7 = v6->mUnk_00;
    v8 = v6->mUnk_04;
    a0->mUnk_b0 = 1;
    a0->mUnk_c4 = v7;
    a0->mUnk_c8 = v8;
}

void func_020642e0(struct Unk020642e0Z *a0, s32 a1, s32 a2) {
    if (a2 == 0) {
        a0->mUnk_13c = a1;
        return;
    }
    a0->mUnk_288 = 0;
    a0->mUnk_28c = a2;
    a0->mUnk_290 = a0->mUnk_13c;
    a0->mUnk_294 = a1;
}

void CTutorialObject::func_02064308() {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mUnk_28c == 0) {
        return;
    }
    v1 = mUnk_288 + 1;
    mUnk_288 = v1;
    v2 = mUnk_28c;
    v3 = mUnk_294;
    if (v1 >= v2) {
        mUnk_28c = 0;
    } else {
        v3 = (mUnk_290 * (v2 - v1) + v3 * v1) / v2;
    }
    mUnk_13c = v3;
}

struct Unk0206435c {
    /* 000 */ struct Unk0206435cB *mUnk_00;
    /* 004 */ u8 pad_04[0x25c];
    /* 260 */ s32 mUnk_260;
    /* 264 */ u8 pad_264[0x34];
    /* 298 */ struct Unkov003_0211e4dc_81 *mUnk_298;
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ s32 mUnk_2a0;
    /* 2a4 */ s32 mUnk_2a4;
};

struct Unk0206435cB {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
};

void func_0206435c(struct Unk0206435c *a0, struct Unkov003_0211e4dc_81 *a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;

    a0->mUnk_298 = a1;
    a0->mUnk_29c = a2;
    a0->mUnk_2a0 = a3;
    a0->mUnk_2a4 = a4;
    v1 = (s32) func_0200e9cc((void *) a0->mUnk_298, a0->mUnk_29c, a0->mUnk_2a0, a0->mUnk_2a4, 0, 0, 0, 0, 0, 0);
    func_02010668((void *) a0, (void *) v1, 0);
    ((UnkVirtuals *) a0)->func_v5(1, 1);
    if (v1 == 0) {
        a0->mUnk_260 = a0->mUnk_260 | 2;
    }
}

struct Unk020643f0 {
    /* 000 */ struct Unk020634f4 *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ u8 pad_1d8[0x7c];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x8];
    /* 260 */ s32 mUnk_260;
    /* 264 */ u8 pad_264[0x44];
    /* 2a8 */ s32 mUnk_2a8;
    /* 2ac */ s32 mUnk_2ac;
};

void func_020643f0(struct Unk020643f0 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    a0->mUnk_2ac = a1;
    v1 = func_02063570((s32) ((struct Unk020c15a8_27 *) &data_020c15a8), (s32) a1);
    a0->mUnk_1d4 = v1;
    v2 = a0->mUnk_260;
    if (v1 != 0) {
        a0->mUnk_260 = v2 | 0x20;
    } else {
        a0->mUnk_260 = v2 | 8;
    }
    func_02064434((struct Unk02064434Z *) a0, 0, 0x1000);
}

void func_02064434(struct Unk02064434Z *a0, s32 a1, s32 a2) {
    a0->mUnk_2a8 = a1;
    if ((a0->mUnk_260 & 0x20) == 0) {
        return;
    }
    func_0200b888((struct Unk0200b888 *) a0->mUnk_1d4, a0->mUnk_2a8, 0x1000, 0);
}

struct Unk020a20ec_24 {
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
    /* 2c */ u8 pad_2c[0x20];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ struct Unk0200ad34B *mUnk_50;
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x10];
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
};

struct Unkov026_020dcfac_4 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02006cf8_3 *mUnk_0c;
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

struct Unk02013730_47 {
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

struct Unk02006cf8_3 {
    /* 000 */ struct Unk020a20ec_24 *mUnk_00;
    /* 004 */ struct Unkov026_020d065c *mUnk_04;
    /* 008 */ struct Unkov026_020d065c *mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ u16 **mUnk_10;
    /* 014 */ struct Unkov026_020d065c *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ struct Unk0200b300C *mUnk_2c;
    /* 030 */ u8 pad_30[0x28];
    /* 058 */ s16 mUnk_58;
    /* 05a */ s16 mUnk_5a;
    /* 05c */ u8 pad_5c[0xc];
    /* 068 */ u16 mUnk_68;
    /* 06a */ u8 mUnk_6a;
    /* 06b */ u8 mUnk_6b;
    /* 06c */ s32 mUnk_6c;
    /* 070 */ s32 mUnk_70;
    /* 074 */ s32 mUnk_74;
    /* 078 */ u16 mUnk_78;
    /* 07a */ u8 pad_7a[0x2];
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 mUnk_80;
    /* 084 */ s32 mUnk_84;
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ u8 pad_90[0x20];
    /* 0b0 */ struct Unk02013730_47 mUnk_b0;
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
    /* 148 */ struct Unkov026_020dcfac_4 mUnk_148;
};

struct Unk02063a30B {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02063a30 *mUnk_0c;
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

struct Unk02063a30 {
    /* 000 */ struct Unk020a20ec_24 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_47 mUnk_b0;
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
    /* 148 */ struct Unk02063a30B mUnk_148;
    /* 1d4 */ struct Unk02006cf8_3 mUnk_1d4;
};

CTouchEmulation::CTouchEmulation() {}

struct Unk020aa272 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

extern struct Unk020aa272 data_020aa272;

void CTouchEmulation::func_v2(s32 a1) {
    struct Unk02063d28_2 *a0 = (struct Unk02063d28_2 *) this;
    s32 b1 = (s32) a1;
    struct Unk020aa272 *v1 __attribute__((aligned(4)));
    s32 v2;
    u32 v3;

    CTutorialObject::func_v2(b1);
    v1 = &data_020aa272;
    v1->mUnk_06 = 3;
    v1->mUnk_04 = 0;
    v2 = a0->mUnk_260;
    if ((v2 & 0x80000000) == 0) {
        return;
    }
    v1->mUnk_00 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11()) >> 0xc;
    v1->mUnk_02 = *(s32 *) ((u8 *) ((UnkVirtuals *) a0)->func_v11() + 4) >> 0xc;
    v3 = v1->mUnk_00;
    if (v3 >= 0x100 || (v3 = v1->mUnk_02) >= 0xc0) {
        return;
    }
    v1->mUnk_06 = 0;
    v1->mUnk_04 = 1;
}

void func_02064558(struct Unk02063a0cB *a0) {
    struct GP {
        u8 p[0x4];
        u16 x, y;
    };
    GP *gp = (GP *) &data_020aa272;
    s32 t0 = 3;
    s32 t1 = 0;
    gp->y = t0;
    gp->x = t1;
    a0->mUnk_260 = a0->mUnk_260 & -0x80000001;
}

void *func_020645c8(s32 a0) {
    return func_020639a4(&data_020c15a8, a0);
}

s32 func_020645e0(void) {
    data_020c15a8.func_02063360();
    return 0;
}

s32 func_020645f8(void) {
    data_020c15a8.func_020633b4();
    return 0;
}

s32 func_02064610(void) {
    data_020c15a8.func_020639e8();
    return 0;
}

s32 func_02064628(void) {
    data_020c15a8.func_02063a0c();
    return 0;
}

struct Unk020a1e78_46 {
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

struct Unk02064640_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_02113da0B_7 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov003_02113da0_7 *mUnk_0c;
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

struct Unkov003_02113da0_7 {
    /* 000 */ struct Unk020a20ec *mUnk_00;
    /* 004 */ struct Unk020b617c *mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ struct Unk020a1e78_46 *mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x18];
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 mUnk_4d;
    /* 04e */ u8 mUnk_4e;
    /* 04f */ u8 mUnk_4f;
    /* 050 */ u8 pad_50[0x60];
    /* 0b0 */ struct Unk02013730_47 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ s32 mUnk_100;
    /* 104 */ u8 pad_104[0x1c];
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
    /* 148 */ struct Unkov003_02113da0B_7 mUnk_148;
    /* 1d4 */ u8 mUnk_1d4[0x94];
    /* 268 */ s32 mUnk_268;
    /* 26c */ s32 mUnk_26c;
    /* 270 */ u8 pad_270[0x4];
    /* 274 */ s32 mUnk_274[8];
    /* 294 */ s32 mUnk_294;
    /* 298 */ u8 pad_298[0x188];
    /* 420 */ s32 mUnk_420;
    /* 424 */ s32 mUnk_424;
    /* 428 */ s32 mUnk_428;
};

struct Unk020020a4_7 {
    /* 00 */ struct Unk020a1e78_46 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ struct Unk020a1e78_46 *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct Unk020a1e78_46 *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ struct Unk02018574 *mUnk_38;
    /* 3c */ struct Unkov003_02113da0_7 mUnk_3c;
};

struct Unk02012e2c_3 {
    /* 00 */ struct Unk020a1e78_46 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ struct Unk020020a4_7 mUnk_1c;
};

struct Unk02064640Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_02064640(struct Unk02064640_2 *a0) {
    s32 v1;
    struct Unk02012e2c_3 *v2;
    struct Unk02064640Z sp0;

    v1 = a0->mUnk_04 << 0xc;
    sp0.mUnk_00 = a0->mUnk_00 << 0xc;
    v2 = (Unk02012e2c_3 *) ((*(struct Unk020c15a8_27 *) &data_020c15a8).mUnk_14);
    sp0.mUnk_04 = v1;
    v2->mUnk_00->mUnk_28(v2, &sp0);
    return 0;
}

s32 func_02064684(struct Unk02064684Z *a0) {
    s32 v1;
    s32 v2;
    struct Unk02064684Y *v3;
    struct Unk02064684X b0;

    v1 = a0->mUnk_04 << 0xc;
    b0.mUnk_00 = a0->mUnk_00 << 0xc;
    b0.mUnk_04 = v1;
    v2 = a0->mUnk_08;
    v3 = (struct Unk02064684Y *) func_020645c8(0);
    func_020139a0((struct Unk020139a0 *) v3->mUnk_b0, (struct Unk020139a0B *) (&b0), v2);
    v3->mUnk_25c = 2;
    return 0;
}
