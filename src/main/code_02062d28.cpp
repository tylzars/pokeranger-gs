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

CTutorialManage::CTutorialManage()
    : mUnk_14(0), mUnk_20(0), mUnk_24(-1), mUnk_28(0), mUnk_42c(0), mUnk_430(0), mUnk_454(0), mUnk_458(0),
      mUnk_698(0x10) {}

UnkStruct_02062f84::UnkStruct_02062f84() {}

UnkStruct_02062f84::~UnkStruct_02062f84() {}

CTutorialManage::~CTutorialManage() {
    func_02012868();
}

void CTutorialManage::func_02012fe4() {
    u32 v1;
    CActor *v2;
    CActorDataManage *v3;

    SetSyscallPage(0xd, data_020a9498);
    func_020639b0(1);
    func_02063264();
    CActorManage::func_v3(8);
    for (v1 = 0; v1 < mUnk_04; v1++) {
        if (!mUnk_08[v1]) {
            if (v1 == 0) {
                v2 = mUnk_14 = new CTouchEmulation;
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
        mUnk_474.StartNamedFunction(mUnk_45c.func_02021700(), &mUnk_69c);
        v3 = mUnk_20 & ~8;
        mUnk_20 = v3;
        return v3;
    }
    if ((v1 & 4) == 0) {
        return v1;
    }
    v4 = mUnk_474.ExecInstructions(0xfffff);
    mUnk_698 = v4;
    if (v4 == 2) {
        v4 = mUnk_20 & ~4;
        mUnk_20 = v4;
    }
    return v4;
}

void CTutorialManage::func_02012868() {
    func_02063264();
}

void CTutorialManage::func_02063264() {
    CTutorialManage *self = this;
    CTutorialObject *v1;
    s32 v3;
    u32 v4;
    UnkStruct_02062f84 *v5;

    if ((self->mUnk_20 & 1) != 0) {
        self->func_020633b4();
    }
    v1 = self->mUnk_14;
    if (v1 != 0) {
        v1->func_02064558();
    }
    CActorManage::func_02012868();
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
    self->mUnk_458 = 0;
    v5 = self->mUnk_2c;
    do {
        v5->mUnk_00.func_0200abfc();
        v5->mUnk_00.func_0200ac0c();
        self->mUnk_2c[v4].mUnk_78 = -1;
        self->mUnk_2c[v4].mUnk_7c = 0;
        v4++;
        v5++;
    } while (v4 < 8);
    self->mUnk_45c.Unload();
}

void CTutorialManage::func_v3() {
    CActorManage::func_v3();
}

void CTutorialManage::func_02063360() {
    func_020633ec();
    gTouchInput.mSourceKind = TOUCH_SOURCE_EMULATOR;
    gKeyInput.mSourceKind = KEY_SOURCE_NONE;
    mUnk_14->func_02064558();
    mUnk_14->func_v6();
    mUnk_20 = mUnk_20 | 1;
}

void CTutorialManage::func_020633b4() {
    mUnk_14->func_02064558();
    mUnk_14->func_v7();
    func_02063410();
    mUnk_20 = mUnk_20 & ~1;
}

void CTutorialManage::func_020633ec() {
    mUnk_18 = gTouchInput.mSourceKind;
    mUnk_1c = gKeyInput.mSourceKind;
}

void CTutorialManage::func_02063410() {
    gTouchInput.mSourceKind = mUnk_18;
    gKeyInput.mSourceKind = mUnk_1c;
}

void CTutorialManage::func_02063434(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    CTutorialObject *v1;

    func_020639b0(1);
    v1 = func_020639a4(a1);
    v1->func_0206435c(mUnk_28, a2, 0xff, 5);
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
    v1 = func_020639a4(a1);
    v1->mUnk_260 = v1->mUnk_260 | 4;
    v1->mUnk_80 = a5;
    v1->func_v9(a3, a4);
    v1->func_020643f0(a2);
    v1->func_v6();
    func_020639d0();
}

struct UnkStruct_0200ab40 *CTutorialManage::func_02063570(s32 a1) {
    s32 free = -1;
    for (u32 i = 0; i < 8; i++) {
        if (free < 0 && mUnk_2c[i].mUnk_78 < 0) {
            free = i;
        }
        if (a1 == mUnk_2c[i].mUnk_78) {
            if (mUnk_2c[i].mUnk_7c == 0) {
                return &mUnk_2c[i].mUnk_00;
            }
            return 0;
        }
    }
    if (free >= 0) {
        struct UnkStruct_02062f84 *e = &mUnk_2c[free];
        mUnk_2c[free].mUnk_78 = a1;
        mUnk_2c[free].mUnk_7c = 1;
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
    CTutorialManage *p = this;
    CActorDataManage *v1 = p->mUnk_28;
    if (v1 != 0 && isBusy(v1) == 1) {
        v1->func_0200eb58();
    }
    for (u32 i = 0; i < 8; i++) {
        if (p->mUnk_2c[i].mUnk_7c == 1 && isDone(p->mUnk_2c[i].mUnk_00.mUnk_00) &&
            isDone(p->mUnk_2c[i].mUnk_00.mUnk_1c) && isDone(p->mUnk_2c[i].mUnk_00.mUnk_38) &&
            isDone(p->mUnk_2c[i].mUnk_00.mUnk_54)) {
            p->mUnk_42c += p->mUnk_2c[i].mUnk_00.func_0200ac1c(0, 0, p->mUnk_42c, 0);
            p->mUnk_430 += p->mUnk_2c[i].mUnk_00.func_0200aca8(0, 0, p->mUnk_430, 0x20);
            p->mUnk_2c[i].mUnk_00.func_0200abe0();
            p->mUnk_2c[i].mUnk_00.func_0200abec();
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
        v3 = data_020aa770.func_0200910c(a1);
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
    gBinaryFileLoadManage->Load(&mUnk_45c, a1, 0, 0);
    mUnk_20 = mUnk_20 | 8;
    func_020639d0();
}

s32 CTutorialManage::func_02063894(const char *a1) {
    s32 v1;
    s32 v2;

    MI_CpuFill8(&mUnk_69c, 0, 0x20);
    MI_CpuCopy8(a1, &mUnk_69c, GetStringLength(a1));
    mUnk_474.func_02065940(mUnk_498, 0x80);
    mUnk_474.Reset();
    v1 = mUnk_45c.mUnk_14 == 5;
    if (v1 != 0) {
        mUnk_474.StartNamedFunction((mUnk_45c.func_02021700()), &mUnk_69c);
        mUnk_20 = mUnk_20 & ~8;
    }
    v2 = mUnk_20 | 4;
    mUnk_20 = v2;
    return v2;
}

void CTutorialManage::func_0206394c(const char *a1) {
    mUnk_474.func_02065940(mUnk_498, 0x80);
    mUnk_474.Reset();
    mUnk_474.RunNamedFunction(mUnk_45c.func_02021700(), a1, 0);
}

CTutorialObject *CTutorialManage::func_020639a4(s32 a1) {
    return (CTutorialObject *) func_02012dd0(a1);
}

void CTutorialManage::func_020639b0(s32 a1) {
    mUnk_6bc = gHeaps.mCurrentIndex;
    gHeaps.SetCurrent(a1);
}

void CTutorialManage::func_020639d0() {
    gHeaps.SetCurrent(mUnk_6bc);
}

void CTutorialManage::func_020639e8() {
    CTutorialObject *v1;

    mUnk_14->func_02064558();
    v1 = mUnk_14;
    v1->mUnk_260 = v1->mUnk_260 | 0x80000000;
}

void CTutorialManage::func_02063a0c() {
    CTutorialObject *v1;

    mUnk_14->func_02064558();
    v1 = mUnk_14;
    v1->mUnk_260 = v1->mUnk_260 & -0x80000001;
}

struct Unk02063a30 : public Unk02057ec8D {
    /* 1d4 */ struct Unk02057ec8D mUnk_1d4;
};
