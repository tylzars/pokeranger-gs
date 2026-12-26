#include "unk_plain_types.h"
#include "main/code_02062d28.h"
#include "registers.h"
#include "main/code_02000b98.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "main/code_02016094.h"
#include "main/code_0201cfa4.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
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
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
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
#include "main/code_02010000.h"
#include "main/code_020096fc.h"
#include "ov003/code_021018e4.h"

CTutorialManage data_020c15a8;

struct Unk0209c8f0 {
    u8 mUnk_00[0x10];
};

s32 Unk020628b4::func_02062d28(void **a1) {
    if (a1) {
        *a1 = 0;
    }
    MI_CpuFill8((&data_020bd52c), 0, 0x4000);
    func_020629b8(this);
    s32 v1;
    do {
        v1 = func_02062a58(6);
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
    ((Rc4State *) work)->Init((const u8 *) &key, 0x10);
    ((Rc4State *) work)->Crypt((u8 *) this, 0x4000, (u8 *) this);
    s32 len = mUnk_00;
    if (len <= 0 || (u32) len >= 0x3ffc || len % 4 != 0) {
        return 3;
    }
    u8 *body = (u8 *) &mUnk_04;
    s8 sum[4];
    MI_CpuFill8(sum, 0, 4);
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
        *a1 = &((struct Unk02062d28B *) body)->mUnk_10;
    }
    return 0;
}

CTutorialManage::CTutorialManage()
    : mUnk_14(0), mUnk_20(0), mUnk_24(-1), mUnk_28(0), mUnk_42c(0), mUnk_430(0), mUnk_454(0), mUnk_458(0),
      mUnk_698(0x10) {}

class ScriptRunner;

UnkStruct_02062f84::UnkStruct_02062f84() {}

UnkStruct_02062f84::~UnkStruct_02062f84() {}

CTutorialManage::~CTutorialManage() {
    func_02012868();
}

extern void (*data_020a9498[57])(void);
s32 func_020639d0(...);

void CTutorialManage::func_02012fe4() {
    u32 v1;
    CActor *v2;
    CActorDataManage *v3;

    SetSyscallPage(0xd, (u8 *) data_020a9498);
    func_020639b0(1);
    func_02063264();
    CActorManage::func_v3(8);
    for (v1 = 0; v1 < mUnk_04; v1++) {
        if (!mUnk_08[v1]) {
            if (v1 == 0) {
                v2 = new CTouchEmulation;
                mUnk_14 = (struct Unk02063a0cB *) v2;
            } else {
                v2 = new CTutorialObject;
            }
            mUnk_08[v1] = v2;
            mUnk_0c = mUnk_0c + 1;
        }
    }
    v3 = new CActorDataManage;
    mUnk_28 = v3;
    v3->func_0200e4f0(8);
    func_020639d0();
    mUnk_42c = 0;
    mUnk_430 = 0;
    mUnk_20 = 0;
}

void CTutorialManage::func_v6(s32 a1) {
    struct Unk02009064 *v1;

    func_020631c4();
    func_02063620();
    v1 = mUnk_458;
    if (v1 != 0 && v1->func_0200937c() == 1) {
        mUnk_458 = 0;
    }
    CActorManage::func_v6(a1);
}

s32 CTutorialManage::func_020631c4() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = mUnk_20;
    if ((v1 & 8) != 0) {
        v2 = mUnk_45c.mUnk_14 == 5;
        if (v2 == 0) {
            return v2;
        }
        ((ScriptRunner *) mUnk_474)->StartNamedFunction(func_02021700(&mUnk_45c), &mUnk_69c);
        v3 = mUnk_20 & ~8;
        mUnk_20 = v3;
        return v3;
    }
    if ((v1 & 4) == 0) {
        return v1;
    }
    v4 = ((ScriptRunner *) mUnk_474)->ExecInstructions(0xfffff);
    mUnk_698 = v4;
    if (v4 == 2) {
        v4 = mUnk_20 & ~4;
        mUnk_20 = v4;
    }
    return v4;
}

s32 CTutorialManage::func_02012868() {
    func_02063264();
}

typedef s32 (*FN)(...);
s32 func_02012868(...);

void CTutorialManage::func_02063264() {
    CTutorialManage *self = this;
    struct Unk02063a0cB *v1;
    s32 v3;
    u32 v4;
    UnkStruct_02062f84 *v5;

    if ((self->mUnk_20 & 1) != 0) {
        self->func_020633b4();
    }
    v1 = self->mUnk_14;
    if (v1 != 0) {
        func_02064558(v1);
    }
    ::func_02012868(this);
    if (self->mUnk_28 != 0) {
        delete self->mUnk_28;
        self->mUnk_28 = 0;
    }
    v3 = 0;
    self->mUnk_28 = 0;
    self->mUnk_24 = v3 - 1;
    self->mUnk_14 = 0;
    if (self->mUnk_454 > 0) {
        do {
            data_020aa770.func_020091b0(self->mUnk_434[v3]);
            v3++;
        } while (v3 < self->mUnk_454);
    }
    v4 = 0;
    self->mUnk_454 = v4;
    self->mUnk_458 = (struct Unk02009064 *) v4;
    v5 = self->mUnk_2c;
    do {
        func_0200abfc((s32) v5);
        func_0200ac0c((s32) v5);
        self->mUnk_2c[v4].mUnk_78 = -1;
        self->mUnk_2c[v4].mUnk_7c = 0;
        v4++;
        v5++;
    } while (v4 < 8);
    self->mUnk_45c.func_02002150();
}

void CTutorialManage::func_v3() {
    CActorManage::func_v3();
}

void CTutorialManage::func_02063360() {
    struct Unk01ff8050B **v1;

    func_020633ec();
    gGameData.mUnk_124 = 1;
    gChapterProgress.mUnk_94 = 2;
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
    mUnk_18 = gGameData.mUnk_124;
    mUnk_1c = gChapterProgress.mUnk_94;
}

void CTutorialManage::func_02063410() {
    gGameData.mUnk_124 = mUnk_18;
    gChapterProgress.mUnk_94 = mUnk_1c;
}

void CTutorialManage::func_02063434(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    CTutorialObject *v1;

    func_020639b0(1);
    v1 = (CTutorialObject *) func_020639a4(a1);
    (v1)->func_0206435c((CCaptureActorDataManage *) mUnk_28, a2, 0xff, 5);
    v1->func_v5(1, 0);
    v1->func_v9(a3, a4);
    v1->mUnk_128 = 1;
    v1->mUnk_130 = a5;
    v1->func_02010a04(0, 0);
    v1->func_v6();
    func_020639d0();
}

void CTutorialObject::func_v5(s32 a1, s32 a2) {
    mUnk_264 = a1;
    CActor::func_v5(a1, a2);
}

void CTutorialManage::func_020634f4(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    CTutorialObject *v1;

    func_020639b0(1);
    v1 = (CTutorialObject *) func_020639a4(a1);
    v1->mUnk_260 = v1->mUnk_260 | 4;
    v1->mUnk_80 = a5;
    v1->func_v9(a3, a4);
    func_020643f0((struct Unk020643f0 *) v1, a2);
    v1->func_v6();
    func_020639d0();
}

s32 func_02063570(CTutorialManage *p, s32 a1) {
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
        struct UnkStruct_02062f84 *e = &p->mUnk_2c[free];
        p->mUnk_2c[free].mUnk_78 = a1;
        p->mUnk_2c[free].mUnk_7c = 1;
        func_0200b0dc(&e->mUnk_00.mUnk_54, a1);
        func_0200b0dc(&e->mUnk_00.mUnk_38, a1 + 1);
        func_0200b0dc(&e->mUnk_00.mUnk_00, a1 + 2);
        func_0200b0dc(&e->mUnk_00.mUnk_1c, a1 + 3);
    }
    return 0;
}

static inline s32 isBusy(CActorDataManage *v1) {
    return v1->mUnk_14 != 0 || v1->mUnk_34 != 0;
}

static inline s32 isDone(CBinaryFile &a0) {
    return a0.mUnk_14 == 5;
}

void CTutorialManage::func_02063620() {
    CTutorialManage *p = (CTutorialManage *) (s32) this;
    CActorDataManage *v1 = p->mUnk_28;
    if (v1 != 0 && isBusy(v1) == 1) {
        (v1)->func_0200eb58();
    }
    for (u32 i = 0; i < 8; i++) {
        if (p->mUnk_2c[i].mUnk_7c == 1 && isDone(p->mUnk_2c[i].mUnk_00.mUnk_00) && isDone(p->mUnk_2c[i].mUnk_00.mUnk_1c) &&
            isDone(p->mUnk_2c[i].mUnk_00.mUnk_38) && isDone(p->mUnk_2c[i].mUnk_00.mUnk_54)) {
            p->mUnk_42c += func_0200ac1c(&p->mUnk_2c[i].mUnk_00, 0, 0, p->mUnk_42c, 0);
            p->mUnk_430 += func_0200aca8(&p->mUnk_2c[i].mUnk_00, 0, 0, p->mUnk_430, 0x20);
            func_0200abe0(&p->mUnk_2c[i]);
            func_0200abec((s32) &p->mUnk_2c[i]);
            p->mUnk_2c[i].mUnk_7c = 0;
        }
    }
}

Unk02009064 *CTutorialManage::func_02063768(s32 a1) {
    s32 v1;
    s32 v2;
    Unk02009064 *v3;

    v1 = mUnk_454;
    if (v1 < 8 && !mUnk_458) {
        for (v2 = 0; v2 < v1; v2++) {
            if (a1 == mUnk_434[v2]) {
                return 0;
            }
        }
        mUnk_454 = mUnk_454 + 1;
        mUnk_434[v1] = a1;
        func_020639b0(1);
        v3 = (Unk02009064 *) data_020aa770.func_0200910c(a1);
        func_020639d0();
        if (v3->func_0200937c() == 1) {
            return v3;
        }
        mUnk_458 = v3;
    }
    return 0;
}

void CTutorialManage::func_02063814(s32 a1) {
    s32 v1;

    v1 = mUnk_45c.mUnk_14 == 5;
    if (v1 != 0 && a1 == mUnk_45c.mUnk_10) {
        return;
    }
    func_020639b0(1);
    data_020aa2d4->func_v0(&mUnk_45c, a1, 0, 0);
    mUnk_20 = mUnk_20 | 8;
    func_020639d0();
}

s32 CTutorialManage::func_02063894(u8 *a1) {
    s32 v1;
    s32 v2;

    MI_CpuFill8(&mUnk_69c, 0, 0x20);
    MI_CpuCopy8(a1, &mUnk_69c, GetStringLength(a1));
    ((ScriptRunner *) mUnk_474)->func_02065940((u8 *) mUnk_498, 0x80);
    ((ScriptRunner *) mUnk_474)->Reset();
    v1 = mUnk_45c.mUnk_14 == 5;
    if (v1 != 0) {
        ((ScriptRunner *) mUnk_474)->StartNamedFunction((func_02021700(&mUnk_45c)), &mUnk_69c);
        mUnk_20 = mUnk_20 & ~8;
    }
    v2 = mUnk_20 | 4;
    mUnk_20 = v2;
    return v2;
}

void func_0206394c(s32 a0, s8 *a1) {
    CTutorialManage *v1 = (CTutorialManage *) a0;

    ((ScriptRunner *) v1->mUnk_474)->func_02065940(v1->mUnk_498, 0x80);
    ((ScriptRunner *) v1->mUnk_474)->Reset();
    ((ScriptRunner *) v1->mUnk_474)->RunNamedFunction(func_02021700(&v1->mUnk_45c), a1, 0);
}

void *CTutorialManage::func_020639a4(s32 a1) {
    return func_02012dd0(a1);
}

void CTutorialManage::func_020639b0(s32 a1) {
    mUnk_6bc = data_020aa0c8.mUnk_1c;
    data_020aa0c8.func_02000ff0(a1);
}

void CTutorialManage::func_020639d0() {
    data_020aa0c8.func_02000ff0(mUnk_6bc);
}

void CTutorialManage::func_020639e8() {
    struct Unk02063a0cB *v1;

    func_02064558(mUnk_14);
    v1 = mUnk_14;
    v1->mUnk_260 = v1->mUnk_260 | 0x80000000;
}

void CTutorialManage::func_02063a0c() {
    struct Unk02063a0cB *v1;

    func_02064558(mUnk_14);
    v1 = mUnk_14;
    v1->mUnk_260 = v1->mUnk_260 & -0x80000001;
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
    /* 0b0 */ UnkStruct_020139a0 mUnk_b0;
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
    /* 148 */ Unkov026_020dcfac mUnk_148;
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
    /* 0b0 */ UnkStruct_020139a0 mUnk_b0;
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
