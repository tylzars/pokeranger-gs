#include "ov002/code_02105590.h"
#include "ov002/code_02105bc4.h"
#include "ov002/code_02105b6c.h"
#include "ov002/code_020db61c.h"
#include "code_02079c2c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_02012314.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_0210496c.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "code_02076ecc.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "code_02094ec4.h"
#include "array_delete.h"
#include "main/code_0204f230.h"
#include "ov002/code_020d3a54.h"
#include "main/code_02003060.h"
#include "ov002/code_020ebfe0.h"
#include "unk_virtuals.h"
#include "main/code_0205b768.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c000.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02062d28.h"
#include "ov003/code_021018e4.h"
#include "ov002/code_02105db8.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "ov002/code_02108724.h"
#include "ov002/code_02109600.h"
#include "main/code_0204e55c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020218b4.h"
#include "main/code_02019218.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "ov002/code_020d6408_types.h"
#include "main/code_0200ab40.h"
#include "main/code_02016d6c.h"
#include "main/code_0203e6e4.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "code_020731b8.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_020096fc.h"
#include "main/code_02009488.h"
#include "os_reset.h"
#include "main/code_0201ab68.h"
#include "main/code_02041f14.h"
#include "main/code_02018650.h"
#include "main/code_02019e94.h"
#include "main/code_0201a78c.h"
#include "main/code_0205c43c.h"
#include "ov002/code_020e18b4.h"
#include "main/code_02009e6c.h"
#include "main/code_02013b3c.h"
#include "main/code_02009000.h"
#include "gx_inlines.h"
#include "main/code_02008470.h"

extern u8 data_ov002_02124614[];
extern u8 data_ov002_02124620[];

extern "C" s32 func_02065a80(void *a0, s32 a1);

typedef s32 (*FN)(...);

extern u8 data_ov002_0212462c[];

extern u8 data_ov002_02124634[];

extern u8 data_ov002_0212463c[];

extern u8 data_ov002_02124644[];

extern u8 data_ov002_02120e2c[];
extern u8 data_ov002_021246a0[];
extern u8 data_ov002_02124710[];
s32 func_ov002_020f63c8(...);

CFieldNpc::CFieldNpc() : mUnk_834(0), mUnk_838(0) {
    mUnk_7fc = -0xe;
    mUnk_7fe = -0x1e;
    mUnk_800 = 0x1c;
    mUnk_802 = 0x28;
    mUnk_7f4 = 0;
    mUnk_7f8 = 0;
    mUnk_804 = 0x8000;
    mUnk_808.mUnk_04 = this;
    mUnk_808.mUnk_0c = 0x6000;
    func_02065940((struct Unk02065940 *) &mUnk_840, mUnk_864, 0x20);
    mUnk_7dc |= 0x80;
    mUnk_81c.mUnk_04 = this;
}

void CFieldNpc::func_v4() {
    mUnk_7fc = -0xe;
    mUnk_7fe = -0x1e;
    mUnk_800 = 0x1c;
    mUnk_802 = 0x28;
    mUnk_7f4 = 0;
    mUnk_7f8 = 0;
    mUnk_804 = 0x8000;
    mUnk_808.mUnk_0c = 0x6000;
    mUnk_7dc |= 0x80;
    mUnk_81c.mUnk_04 = this;
}

void CFieldActor::func_ov002_02106004() {
    CFieldNpc *v2;

    v2 = (CFieldNpc *) this;
    v2->mUnk_81c.mUnk_04 = this;
    v2->mUnk_824 = -0x8000;
    v2->mUnk_828 = -0x8000;
    v2->mUnk_82c = 0x10000;
    v2->mUnk_830 = 0x10000;
    v2->mUnk_838 = 1;
    func_ov002_020f80bc((struct Unkov002_020f80bc *) &data_ov002_0212991c, (struct Unkov002_020f80bcB *) &v2->mUnk_81c);
}

void CFieldNpc::func_v2(s32 a1) {
    s32 v1;
    CFieldContext *v2;

    CFieldActor::func_v2(a1);
    v1 = func_v11()->mUnk_04;
    mUnk_824 = func_v11()->mUnk_00 - 0x8000;
    mUnk_828 = v1 - 0x8000;
    mUnk_82c = 0x10000;
    mUnk_830 = 0x10000;
    mUnk_838 = 0x1;
    v2 = data_ov002_021260e0;
    if (v2->mUnk_1f14 != 1) {
        return;
    }
    Unk020031ac p = v2->mUnk_120;
    if (func_02003228(p.mUnk_00 - func_v11()->mUnk_00) >= 0xc0000) {
        return;
    }
    if (func_02003228(p.mUnk_04 - func_v11()->mUnk_04) >= 0xa0000) {
        return;
    }
    func_ov002_020ec880((struct Unkov002_020ec880Y *) &data_ov002_021298b0, (struct Unkov002_020ec880Z *) &mUnk_808, 1);
}

void func_ov002_02106158(Unk020108b8 *a0, s32 a1, s32 a2, s16 a3, s16 a4) {
    a0->mUnk_7fc = a1;
    a0->mUnk_7fe = a2;
    a0->mUnk_800 = a3;
    a0->mUnk_802 = a4;
    if (a3 != 0 && a4 != 0) {
        if (a3 <= a4) {
            a3 = a4;
        }
        a0->mUnk_804 = (Unkov002_020ea6c4 *) (a3 << 0xc);
        return;
    }
    a0->mUnk_804 = 0;
}

inline CUpperScreenBaseReload::~CUpperScreenBaseReload() {}

struct Unkov002_02106254U {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

u8 data_ov002_02124798[23] = "BinaryFileLoadManage.h";
#pragma explicit_zero_data on
u8 data_ov002_021247b0[4] = {0, 0, 0, 0};
#pragma explicit_zero_data reset

static inline BOOL func_ov002_021061a4_inline(s32 a, s32 b, s32 c, s32 d, const struct Unk020031ac &e) {
    if (e.mUnk_00 >= a && e.mUnk_00 < a + c && e.mUnk_04 >= b && e.mUnk_04 < b + d) {
        return TRUE;
    }
    return FALSE;
}

s32 CFieldNpc::func_v0(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    func_v11();
    v1 = func_v11()->mUnk_00 + (mUnk_7fc << 0xc);
    v2 = func_v11()->mUnk_04 + (mUnk_7fe << 0xc);
    v3 = mUnk_800 << 0xc;
    v4 = mUnk_802 << 0xc;
    return func_ov002_021061a4_inline(v1, v2, v3, v4, Unk020031acB(a1, a2));
}

s32 CFieldNpc::func_v1(CFieldContext *a1, s32 a2, s32 a3) {
    if (a1->mUnk_1f14 == 1 && a1->mUnk_1f18 == 0) {
        if ((a1->func_v11(-1)->mUnk_7f4 == 0 || a1->func_v11(-1)->mUnk_7f4 == 1 || a1->func_v11(-1)->mUnk_7f4 == 2) &&
            (a1->func_v11(-1)->mUnk_83c < 0 || a1->func_v11(-1)->mUnk_870 == 0)) {
            struct Unk0200d140C v1;
            struct Unkov002_02106254U v3;
            struct Unkov002_02106254U v2;

            func_0200d140((struct Unk0200d140 *) &a1->mUnk_b0, (struct Unk0200d140B *) func_v11(), &v1);
            v3.mUnk_00 = v1.mUnk_00 + (mUnk_7fc << 0xc);
            v3.mUnk_04 = v1.mUnk_04 + (mUnk_7fe << 0xc);
            v3.mUnk_08 = mUnk_800 << 0xc;
            v3.mUnk_0c = mUnk_802 << 0xc;
            v2.mUnk_00 = 0x10000;
            v2.mUnk_04 = 0x18000;
            v2.mUnk_08 = 0xe0000;
            v2.mUnk_0c = 0x98000;
            if (func_02003880((struct Unk0200327cD_2 *) &v3, (struct Unk02003880Y *) &v2) != 0) {
                func_ov002_021063d8(a1);
            }
        }
    }
    return 1;
}

s32 CFieldNpc::func_v3(CFieldContext *a1, s32 a2, s32 a3) {
    return 0;
}

void CFieldNpc::func_v5(CFieldContext *a1, s32 a2, s32 a3) {}

s32 CFieldNpc::func_ov002_021063d8(CFieldContext *a1) {
    struct Unk02021700B *v1;
    char v2[0x20];

    if (a1->mUnk_1f14 == 1) {
        if ((a1->func_v11(-1)->mUnk_7f4 == 0 || a1->func_v11(-1)->mUnk_7f4 == 1 || a1->func_v11(-1)->mUnk_7f4 == 2) &&
            (a1->func_v11(-1)->mUnk_83c < 0 || a1->func_v11(-1)->mUnk_870 == 0)) {
            v1 = func_02021700((struct Unk02021700 *) &a1->mUnk_2018);
            if (v1) {
                *--mUnk_844 = mUnk_08;
                OS_SPrintf(v2, "Touch%03d", mUnk_83c);
                func_02066e08((u8 *) &mUnk_840, v1, v2, 1);
            }
        }
    }
    return 1;
}

CFieldUpper::CFieldUpper() {
    mUnk_0c = 0;
    mUnk_04 = 0;
    mUnk_10 = 0;
    mUnk_14 = 0;
    mUnk_18 = 1;
    mUnk_1c = 0;
    mUnk_14 = 0;
}

CFieldUpper::~CFieldUpper() {}

void CFieldUpper::func_v2() {}

void CFieldUpper::func_v9() {
    func_ov002_021065e8();
    mUnk_10 = 0;
}

s32 CFieldUpper::func_v3() {
    return 1;
}

void CFieldUpper::func_v4() {
    func_v9();
}

void CFieldUpper::func_ov002_021065e8() {
    CUpperScreenBase *v1;
    CUpperScreenBase *v2;

    v1 = mUnk_0c;
    if (!v1) {
        return;
    }
    v1->func_v6();
    v2 = mUnk_0c;
    if (v2) {
        delete v2;
        mUnk_0c = 0;
    }
    mUnk_0c = 0;
    mUnk_04 = 0;
}

void CFieldUpper::func_ov002_02106654(s32 a1) {
    func_ov002_021065e8();
    mUnk_04 = a1;
    switch (a1) {
        case 0:
            break;
        case 1:
            mUnk_0c = new CFieldUpperNormal;
            break;
        case 2:
            mUnk_0c = new CFieldUpperTarget;
            break;
        case 3:
            mUnk_0c = new CFieldUpperPokemon;
            break;
        case 4:
            mUnk_0c = new CFieldUpperSingle;
            break;
        case 5:
            mUnk_0c = new CFieldUpperLobby;
            break;
    }
}

s32 CFieldUpper::func_v5(s32 a1) {
    s32 v1;
    struct Unk020aa0c8 *v2;
    s32 v3;
    s32 v4;
    CUpperScreenBase *v5;
    s32 v6;

    v1 = mUnk_04;
    v2 = (struct Unk020aa0c8 *) &data_020aa0c8;
    v3 = v2->mUnk_1c;
    v4 = mUnk_10;
    v5 = (CUpperScreenBase *) ((Unk020011cc *) v2)->func_02000ff0(1);
    if (v4 != 2) {
        v5 = mUnk_0c;
        if (v5) {
            v5->func_v7();
            if (mUnk_1c != 0) {
                v6 = mUnk_14 + a1;
                mUnk_14 = v6;
                if (v6 >= 0xb4) {
                    mUnk_1c = 0;
                    mUnk_14 = 0;
                    if (v1 != 1) {
                        func_ov002_021068a8(1, 0, 1, 0);
                    }
                }
            }
        }
    }
    func_ov002_02106b74();
    ((Unk020011cc *) v2)->func_02000ff0(v3);
    return 1;
}

void CFieldUpper::func_v6() {
    CUpperScreenBase *v1;

    if (mUnk_10 == 2 || !((v1 = mUnk_0c))) {
        return;
    }
    v1->func_v8();
}

void CFieldUpper::func_v7() {
    CUpperScreenBase *v1;

    if (mUnk_10 == 2 || !((v1 = mUnk_0c))) {
        return;
    }
    v1->func_v9();
}

void CFieldUpper::func_v8() {
    CUpperScreenBase *v1;

    if (mUnk_10 == 2 || !((v1 = mUnk_0c))) {
        return;
    }
    v1->func_v10();
}

void CFieldUpper::func_ov002_02106860() {
    CUpperScreenBase *v1;

    if (mUnk_04 != 1) {
        return;
    }
    v1 = mUnk_0c;
    if (v1) {
        ((CFieldUpperNormal *) v1)->mUnk_2404 = 1;
    }
}

void CFieldUpper::func_ov002_02106884() {
    CUpperScreenBase *v1;

    if (mUnk_04 != 1) {
        return;
    }
    v1 = mUnk_0c;
    if (v1) {
        ((CFieldUpperNormal *) v1)->mUnk_2404 = 0;
    }
}

// non-matching: regs, order
void func_ov002_021068a8(CFieldUpper *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    Unk020011cc *v3;
    s32 v4;
    UnkStruct_020b61b0 *v5;

    a0->mUnk_14 = 0;
    if (a2 != 0) {
        a0->mUnk_1c = 1;
    } else {
        a0->mUnk_1c = 0;
    }
    a0->mUnk_14 = 0;
    if (a3 != 0) {
        a0->mUnk_04 = 0;
    } else {
        v1 = a0->mUnk_08;
        if (a1 != v1) {
            if (a1 == v1 || a0->mUnk_10 == 2) {
                return;
            }
        }
    }
    a0->mUnk_08 = a1;
    if (a4 != 0) {
        v3 = &data_020aa0c8;
        v4 = v3->mUnk_1c;
        v3->func_02000ff0(1);
        func_ov002_02106970(a0, 1);
        data_020aa0c8.func_02000ff0(v4);
        return;
    }
    a0->mUnk_10 = 1;
    if (a0->mUnk_18 == 0) {
        return;
    }
    v5 = &data_020b61b0;
    if (((UnkStruct_020b61b0 *) ((s32) v5))->func_02022580((s32) 1) != 0) {
        return;
    }
    ((UnkStruct_020b61b0 *) ((s32) v5))->func_02022538((s32) 1, (s32) 0xa, (s32) 1);
}

extern u8 data_ov002_02124798[];
extern u8 data_ov002_021247b0[];

s32 func_ov002_02106970(CFieldUpper *a0, s32 a1) {
    __typeof__(data_020b61b0) &w = data_020b61b0;
    s32 v1;
    CBinaryFileLoadManage *v2;
    CUpperScreenBase *v3;
    CUpperScreenBase *v4;
    s32 v5;
    CUpperScreenBase *v6;
    CUpperScreenBase *v7;
    CUpperScreenBase *v8;
    CUpperScreenBase *v9;
    s32 v10;
    CUpperScreenBase *v11;
    CUpperScreenBase *v12;

    v1 = a0->mUnk_08;
    v2 = (*(CBinaryFileLoadManage **) &data_020aa2d4);
    if (a0->mUnk_04 == v1) {
        v3 = a0->mUnk_0c;
        if (v3->mUnk_04 != 0) {
            v3->func_v3();
            v4 = a0->mUnk_0c;
            v4->func_v12();
            if (a1 != 0) {
                v5 = v2->mUnk_08;
                (v2)->func_02002960(0, "BinaryFileLoadManage.h", 0x18a, (const char *) data_ov002_021247b0);
                do {
                    v6 = a0->mUnk_0c;
                } while (v6->func_v13() == 0);
                (v2)->func_02002960(v5, "BinaryFileLoadManage.h", 0x18a, (const char *) data_ov002_021247b0);
                v7 = a0->mUnk_0c;
                v7->func_v2();
                if (a0->mUnk_18 == 0) {
                    a0->mUnk_10 = 0;
                } else {
                    w.func_020224f0(1, 0xa, 1);
                    a0->mUnk_10 = 4;
                }
            }
            return 1;
        }
    }
    a0->func_ov002_02106654(v1);
    v8 = a0->mUnk_0c;
    v8->func_v3();
    v9 = a0->mUnk_0c;
    v9->func_v4();
    if (a1 != 0) {
        v10 = v2->mUnk_08;
        (v2)->func_02002960(0, "BinaryFileLoadManage.h", 0x18a, (const char *) data_ov002_021247b0);
        do {
            v11 = a0->mUnk_0c;
        } while (v11->func_v5() == 0);
        (v2)->func_02002960(v10, "BinaryFileLoadManage.h", 0x18a, (const char *) data_ov002_021247b0);
        v12 = a0->mUnk_0c;
        v12->func_v2();
        if (a0->mUnk_18 == 0) {
            a0->mUnk_10 = 0;
        } else {
            w.func_020224f0(1, 0xa, 1);
            a0->mUnk_10 = 4;
        }
    }
    return 0;
}

void func_ov002_02106b74(CFieldUpper *a0) {
    s32 v1;
    UnkStruct_020b61b0 *v2;
    s32 v3;
    CUpperScreenBase *v4;
    CUpperScreenBase *v5;
    CUpperScreenBase *v6;

    v1 = a0->mUnk_10;
    v2 = &data_020b61b0;
    switch (v1) {
        case 0:
            break;
        case 1:
            if (((UnkStruct_020b61b0 *) v2)->func_02022664(1) != 0) {
                return;
            }
            v3 = func_ov002_02106970(a0, 0) != 0 ? 3 : 2;
            a0->mUnk_10 = v3;
            a0->mUnk_08 = 0;
            return;
        case 2:
        case 3:
            switch (v1) {
                case 2:
                    v4 = a0->mUnk_0c;
                    if (v4->func_v5() == 0) {
                        return;
                    }
                    break;
                case 3:
                    v5 = a0->mUnk_0c;
                    if (v5->func_v13() == 0) {
                        return;
                    }
                    break;
            }
            if (a0->mUnk_08 != 0) {
                a0->mUnk_10 = 1;
                return;
            }
            v6 = a0->mUnk_0c;
            v6->func_v2();
            if (a0->mUnk_18 == 0) {
                a0->mUnk_10 = 0;
                return;
            }
            a0->mUnk_10 = 4;
            ((UnkStruct_020b61b0 *) v2)->func_020224f0(1, 0xa, 1);
            return;
        case 4:
            if (((UnkStruct_020b61b0 *) v2)->func_02022664(1) == 0) {
                a0->mUnk_10 = 0;
            }
            return;
    }
}

s32 func_ov002_02106ca0(CFieldUpper *a0) {
    s32 v1;

    v1 = a0->mUnk_10;
    switch (v1) {
        case 1:
        case 2:
        case 3:
            return 0;
    }
    return 1;
}

CFieldUpperNormal::CFieldUpperNormal() {
    mUnk_23e8 = 0;
    mUnk_23f4 = 0;
    mUnk_23fc = 0;
    mUnk_2404 = 1;
}

CFieldUpperNormal::~CFieldUpperNormal() {
    if (mUnk_23fc) {
        delete mUnk_23fc;
        mUnk_23fc = 0;
    }
}

void CFieldUpperNormal::func_v2() {
    Unk020031ac *v3;

    v3 = data_ov002_021260e0->func_v11(-1)->func_v11();
    func_v17(v3->mUnk_00 >> 0xf, v3->mUnk_04 >> 0xf);
}

void CFieldUpperNormal::func_v3() {
    func_v14();
}

struct Unkov002_021247b4 data_ov002_021247b4 = {0x42, 0xad};
s32 data_ov002_021247bc[7] = {0x16, 0x17, 0x18, 0x19, 0x1a, 0x1b, 0x1c};
s32 data_ov002_021247d8[7] = {0xb, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15};

void CFieldUpperNormal::func_v14() {
    u8 sp1c[32];
    struct Unk02009e6c sp0;

    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    func_02073f6c(0x100);
    u32 dispcnt = reg_GXS_DB_DISPCNT & 0xffcfffef;
    reg_GXS_DB_DISPCNT = dispcnt | 0x10;
    func_02009e34((struct Unk02009e34 *) (sp1c));
    func_02009e64((struct Unk02009e34 *) (sp1c), 4);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0xc;
    sp0.mUnk_0c = 0;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) (sp1c), &sp0);
    func_02009e64((struct Unk02009e34 *) (sp1c), 5);
    sp0.func_02009e6c_inline();
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0xd;
    sp0.mUnk_0c = 0;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) (sp1c), &sp0);
    func_02009e64((struct Unk02009e34 *) (sp1c), 6);
    sp0.mUnk_00 = 0;
    sp0.mUnk_08 = 0;
    sp0.mUnk_04 = 2;
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0xe;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) (sp1c), &sp0);
    func_02009e64((struct Unk02009e34 *) (sp1c), 7);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0xf;
    sp0.mUnk_0c = 0;
    sp0.mUnk_10 = 0;
    func_02009e6c((struct Unk02009e34 *) (sp1c), &sp0);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    GXS_SetVisiblePlane(0x1f);
    func_v15();
    OS_WaitVBlankIntr();
    func_02009e60((u8 *) (sp1c));
}

void CFieldUpperNormal::func_v15() {
    reg_G2S_DB_WIN0H = 0x6df9;
    reg_G2S_DB_WIN0V = 0x889;
    reg_G2S_DB_WIN1H = 0x65ff;
    reg_G2S_DB_WIN1V = 0x91;
    reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f) | 0x3f;
    reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f00) | 0x2b00;
    reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x3b;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
}

void CFieldUpperNormal::func_v4() {
    mUnk_23f4 = 0;
    mUnk_240c = 0;
}

struct Unk02040ec4;
s32 _Znwm(...);
struct Unk02040ec4 *func_02040ec4(...);

struct Unk02040ec4 {
    /* 00 */ void *mUnk_00;
    /* 04 */ u8 mUnk_04[0x94];
    /* 98 */ s32 mUnk_98;
    /* 9c */ s32 mUnk_9c;
    /* a0 */ u8 pad_a0[0x4];
    /* a4 */ s32 mUnk_a4;
};

s32 CFieldUpperNormal::func_v5() {
    switch (mUnk_23f4) {
        case 0: {
            DC_StoreAll();
            mUnk_08.func_0201620c(1, 0);
            Unk02019b54Z *p = mUnk_23fc;
            if (p != 0) {
                if (p != 0) {
                    p->Unk02019b54Z::~Unk02019b54Z();
                    func_0200119c(p);
                }
                mUnk_23fc = 0;
            }
            func_v15();
            mUnk_08.func_02018354(1, 0x1358, 0, 0x1c00, 0xc, 0, 0);
            mUnk_23f4 = 1;
            mUnk_240c = 0;
        }
        case 1:
            if (mUnk_08.func_0201849c() == 0) {
                break;
            }
            func_ov002_021077b8();
            mUnk_23f4 = 0x65;
        case 0x65:
            if (func_ov002_0210783c() == 0) {
                break;
            }
            func_ov002_02107c98();
            func_ov002_02107e00(data_ov002_021260e0->func_v31()->mUnk_76);
            {
                CFieldUpperMap *q = mUnk_23e8;
                if (q != 0) {
                    delete q;
                    mUnk_23e8 = 0;
                }
                mUnk_23e8 = new CFieldUpperMap;
            }
            mUnk_23e8->func_v5(0x65, 2, 0xa0, 0x90);
            mUnk_23f4 = 0x66;
        case 0x66:
            mUnk_08.func_02016704(1, 0, 0, 0x1000115, -1, -1);
            mUnk_08.func_02016704(1, 1, 1, 0x1000115, -1, -1);
            func_ov002_02107cd8();
            mUnk_23f4 = 2;
            func_ov002_0210779c(this, data_020bd32c.mUnk_08_1);
        case 2:
            if (mUnk_23e8->func_v3(1, 2, 8) == 0) {
                break;
            }
            func_v18(data_ov002_021260e0->mUnk_1f34);
            mUnk_23f4 = 3;
        case 3:
            if (func_v19() == 0) {
                break;
            }
            func_ov002_02107f5c();
            mUnk_23f4 = 4;
        case 4:
            return 1;
    }
    return 0;
}

void CFieldUpperNormal::func_v12() {
    mUnk_23f8 = 0;
    func_v18(data_ov002_021260e0->mUnk_1f34);
}

s32 CFieldUpperNormal::func_v13() {
    if (func_v19() == 0) {
        return 0;
    }
    func_ov002_02107c98();
    func_ov002_02107cd8();
    func_ov002_02107e00(data_ov002_021260e0->func_v31()->mUnk_76);
    func_ov002_0210779c(this, data_020bd32c.mUnk_08_1);
    return 1;
}

void CFieldUpperNormal::func_v6() {
    CFieldUpperMap *v1;
    CFieldUpperMap *v2;

    v1 = mUnk_23e8;
    if (v1) {
        v1->func_v4();
    }
    v2 = mUnk_23e8;
    if (v2) {
        delete v2;
        mUnk_23e8 = 0;
    }
    mUnk_23f4 = 0;
    mUnk_08.func_02017d5c();
}

void CFieldUpperNormal::func_v17(s32 a1, s32 a2) {
    CFieldUpperMap *v1;

    mUnk_23ec = a1;
    mUnk_23f0 = a2 - 0x10 / func_ov002_02108184();
    v1 = mUnk_23e8;
    if (!v1) {
        return;
    }
    v1->func_v6(mUnk_23ec, mUnk_23f0);
}

void CFieldUpperNormal::func_ov002_021075b0(s32 a1, s32 a2, s32 a3) {
    mUnk_23ec = a1;
    mUnk_23f0 = a2 - 0x10 / a3;
}

s32 CFieldUpperNormal::func_v7() {
    CFieldContext *v1;
    Unk020031ac *v3;
    s32 v4;

    v1 = data_ov002_021260e0;
    if (mUnk_2404 != 0) {
        v3 = v1->func_v11(-1)->func_v11();
        v4 = func_ov002_02108184();
        func_ov002_021075b0((v3->mUnk_00 >> 0xc) / v4, (v3->mUnk_04 >> 0xc) / v4, v4);
    }
    mUnk_08.func_02017f4c(0x1000);
    func_ov002_02107f5c();
    if (mUnk_23e8 != 0) {
        func_020411ac();
    }
    return -2;
}

void CFieldUpperNormal::func_v8() {
    func_020182e8((u8 *) &mUnk_08);
    if (!mUnk_23e8) {
        return;
    }
    mUnk_23e8->func_v7(mUnk_23ec, mUnk_23f0);
    func_020411b4((struct Unk01ff8050B **) mUnk_23e8);
}

void CFieldUpperNormal::func_v9() {}

void CFieldUpperNormal::func_v10() {
    CFieldUpperMap *v1;

    v1 = mUnk_23e8;
    if (v1 == 0) {
        return;
    }
    func_020411b8((struct Unk020418ac *) v1);
}

void CFieldUpperNormal::func_v18(s32 a1) {
    if (!mUnk_23e8) {
        return;
    }
    mUnk_23e8->func_v8(a1);
}

s32 CFieldUpperNormal::func_v19() {
    if (!mUnk_23e8) {
        return 0;
    }
    return mUnk_23e8->func_v9();
}

void CFieldUpperNormal::func_v11() {}

void CFieldUpperNormal::func_v16() {
    s32 v1;
    s32 v2;

    v1 = data_ov002_021247b4.mUnk_04;
    v2 = data_ov002_021247b4.mUnk_00;
    func_02016d6c((struct Unk02016c84Y *) &mUnk_08, 1, 0xa, 1);
    func_0201734c((struct Unk02016c84Y *) &mUnk_08, 1, 0xa, v1, v2);
}

void func_ov002_0210779c(CFieldUpperNormal *a0, s32 a1) {
    func_02016fb8((struct Unk02016c84Y *) &a0->mUnk_08, 1, 0xa, a1);
}

extern s32 data_ov002_021247bc[];
extern s32 data_ov002_021247d8[];

void CFieldUpperNormal::func_ov002_021077b8() {
    s32 v1;

    v1 = data_020bd32c.func_0205c3a4_inline2();
    if (v1) {
        v1 = 1;
    }
    mUnk_2878 = func_02018cb0((struct Unk02018cb0X *) &mUnk_08, 1, (v1 << 2) + 0xd8e, (v1 << 2) + 0xd8d,
                              (v1 << 2) + 0xd8f, (v1 << 2) + 0xd90, 1, 1);
    func_ov002_02107a0c();
}

// non-matching: order
s32 CFieldUpperNormal::func_ov002_0210783c() {
    s32 v2;
    Unk020bd32c *v1;
    struct Unkov002_02117438 *v3;
    s32 v4;
    s32 v5;

    if (func_02018fc4((struct Unk02018fc4 *) &mUnk_08) != 0) {
        func_0201a5f8((struct Unk0201a5f8Y *) mUnk_08.mUnk_27c[1].mUnk_fe0, 0x2c)->mUnk_04 = 0;
        mUnk_08.func_02016f68(1, 0xa, mUnk_2878, 0);
        v1 = &data_020bd32c;
        v2 = 0;
        for (; v2 < v1->func_0205cbb4(-1); v2++) {
            v3 = (struct Unkov002_02117438 *) data_020bd37c.func_0205f25c(v1->func_0205cc5c(v2, -1));
            mUnk_08.func_02016f68(1, data_ov002_021247d8[v2], (Unk02018cb0Z *) mUnk_287c[v2], 0);
            mUnk_08.func_02016f68(1, data_ov002_021247bc[v2], (Unk02018cb0Z *) mUnk_2898[v2], 0);
            v4 = v3->mUnk_31;
            v5 = v1->func_0205ccf0(v2, -1) == 0x58010fff || (0xfff & (v1->func_0205ccf0(v2, -1) >> 0x10)) == 0x801 ||
                 (0xfff & (v1->func_0205ccf0(v2, -1) >> 0x10)) == 0x803;
            func_ov002_02107bb0((s32) v2, (s32) v4, (s32) v5);
        }
        while (v2 < 7) {
            func_ov002_02107bb0((s32) v2, (s32) -1, (s32) 0);
            v2++;
        }
        return 1;
    }
    return 0;
}

void CFieldUpperNormal::func_ov002_02107a0c() {
    Unk020bd32c *g = &data_020bd32c;
    UnkStruct_020bd37c *d = &data_020bd37c;
    s32 i;

    for (i = 0; i < g->func_0205cbb4(-1); i++) {
        Unk0205f25c *v2 = (d->func_0205f25c(g->func_0205cc5c(i, -1)));
        if (v2) {
            s32 v3 = v2->mUnk_3c * 0x4;
            mUnk_287c[i] = func_02018cb0((struct Unk02018cb0X *) &mUnk_08, 1, v3 + 0xe7a, v3 + 0xe79, v3 + 0xe7b,
                                         v3 + 0xe7c, 1, 1);
        }
    }
    s32 v5 = 3;
    s32 j;
    for (j = 0; j < g->func_0205cbb4(-1); j++) {
        s32 v6 = (d->func_0205f25c(g->func_0205cc5c(j, -1)))->mUnk_30 * 0x4;
        mUnk_2898[j] =
            func_02018cb0((struct Unk02018cb0X *) &mUnk_08, 1, v6 + 0xe4a, v6 + 0xe49, v6 + 0xe4b, v6 + 0xe4c, v5, 1);
        v5 = -3;
    }
    for (; j < 7; j++) {
        mUnk_287c[j] = 0;
        mUnk_2898[j] = 0;
    }
}

struct Unkov002_02107bb0Z {
    /* 00 */ s32 mUnk_00[7];
};

s32 data_ov002_021247f4[124] = {
    0,    0,    0,    0,    0,    0,    0,    0,    0x25, 0x60, 0x23, 0x5d, 0x27, 0x5e, 0x2c, 0x53, 0x24, 0x53,
    0x24, 0x4f, 0x32, 0x56, 0x2f, 0x5b, 0x2f, 0x5b, 0x37, 0x53, 0x37, 0x52, 0x37, 0x4f, 0x31, 0x4f, 0x2a, 0x4d,
    0x31, 0x4b, 0x38, 0x48, 0x3e, 0x49, 0x44, 0x48, 0x48, 0x42, 0x46, 0x3f, 0x4f, 0x3f, 0x48, 0x45, 0x54, 0x41,
    0x52, 0x46, 0x59, 0x4b, 0x59, 0x4b, 0x4c, 0x23, 0x4c, 0x1e, 0x46, 0x22, 0x48, 0x16, 0x3a, 0x1a, 0x3e, 0x24,
    0x3d, 0x21, 0x3d, 0x21, 0x61, 0x5a, 0x1c, 0x30, 0x1b, 0x20, 0xb,  0x4c, 0xb,  0x4c, 0x2c, 0x5c, 0x61, 0x18,
    0x61, 0x18, 0x38, 0x35, 0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,
    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0};

static inline s32 func_ov002_02107bb0_inline(CFieldUpperNormal *a0) {
    return a0->mUnk_08.mUnk_27c[1].mUnk_fe0;
}

void CFieldUpperNormal::func_ov002_02107bb0(s32 a1, s32 a2, s32 a3) {
    s32 v2;
    struct Unk0201a5f8Z *v3;
    struct Unk0201a5f8Z *v4;
    struct Unk0201a5f8Z *v5;
    s32 v6;
    struct Unkov002_02107bb0Z sp1c = {29, 30, 31, 32, 33, 34, 35};
    struct Unkov002_02107bb0Z sp0 = {2, 3, 4, 5, 6, 7, 8};

    v2 = func_ov002_02107bb0_inline(this);
    v3 = func_0201a5f8((struct Unk0201a5f8Y *) v2, sp1c.mUnk_00[a1]);
    v4 = func_0201a5f8((struct Unk0201a5f8Y *) v2, sp0.mUnk_00[a1]);
    if (a2 < 0) {
        v3->mUnk_04 = 0;
        v4->mUnk_04 = 0;
    } else {
        v4->mUnk_04 = 1;
        v3->mUnk_04 = 1;
        func_0201a96c((struct Unk02016fb8X *) v3, a2);
    }
    if (a3 == 0) {
        return;
    }
    v5 = func_0201a5f8((struct Unk0201a5f8Y *) v2, 0x2c);
    v5->mUnk_04 = 1;
    v6 = v4->mUnk_18;
    v5->mUnk_14 = v4->mUnk_14;
    v5->mUnk_18 = v6;
}

void CFieldUpperNormal::func_ov002_02107c98() {
    struct Unk0201a6e0 *v1;

    v1 = (struct Unk0201a6e0 *) mUnk_08.mUnk_27c[1].mUnk_fe0;
    func_0201a6e0(v1, 0);
    if (data_020bd32c.func_0205c3a4(1) == 0) {
        return;
    }
    func_0201a6e0(v1, 9);
}

void CFieldUpperNormal::func_ov002_02107cd8() {
    void *v1;
    s32 v3;
    s32 v4;

    v1 = &data_020aa770;
    CFieldContext *v2 = data_ov002_021260e0;
    if (!v2) {
        return;
    }
    v3 = v2->func_v31()->mUnk_76;
    v4 = v2->func_v31()->mUnk_78;
    func_02016878((struct Unk02016750 *) &mUnk_08, 1, 0, 0);
    func_02016878((struct Unk02016750 *) &mUnk_08, 1, 1, 0);
    if (v3 != 0 && v3 >= 0) {
        func_02016750((struct Unk02016750 *) &mUnk_08, 1, 0,
                      (void *) (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x100010a, v3), 0x38, 0, 7, 1,
                      0);
    }
    if (v4 != 0 && v4 >= 0) {
        func_02016750((struct Unk02016750 *) &mUnk_08, 1, 1,
                      (void *) ((s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x100010a, v4 + 0xd)), 0x38, 0,
                      1, 1, 0);
    }
    func_ov002_02107ebc();
}

void CFieldUpperNormal::func_ov002_02107e00(s32 a1) {
    struct Unk0201a6e0 *v1;
    s32 v2;

    v1 = (struct Unk0201a6e0 *) mUnk_08.mUnk_27c[1].mUnk_fe0;
    v2 = -1;
    switch (a1) {
        case 0:
        case 0xd:
            return;
        case 1:
            v2 = 7;
            break;
        case 2:
            func_0201a6e0(v1, 0xa);
            v2 = 5;
            break;
        case 3:
            v2 = 4;
            break;
        case 5:
            v2 = 1;
            break;
        case 4:
            v2 = 3;
            break;
        case 7:
            v2 = 0xb;
            break;
        case 6:
            v2 = 2;
            break;
        case 0xc:
            v2 = 6;
            break;
    }
    if (v2 == -1) {
        return;
    }
    func_0201a6e0(v1, v2);
}

extern s32 data_ov002_021247f4[];

// non-matching: order
void CFieldUpperNormal::func_ov002_02107ebc() {
    s32 v2;
    struct Unk0201a5f8Z *v3;
    s32 v4 __attribute__((aligned(4)));
    s32 v5;
    s32 v6;

    CFieldContext *ctx = data_ov002_021260e0;
    if (!ctx) {
        return;
    }
    v2 = ctx->func_v31()->mUnk_78;
    v3 = func_0201a5f8((struct Unk0201a5f8Y *) mUnk_08.mUnk_27c[1].mUnk_fe0, 9);
    v4 = 1;
    if (v2 == 0 || v2 == 2 || v2 == 3) {
        v4 = 0;
    }
    if (v4 != 0 && v2 >= 0 && (u32) v2 < 0x3e) {
        v3->mUnk_04 = 1;
        v5 = data_ov002_021247f4[v2 * 0x2];
        v6 = data_ov002_021247f4[(v2 << 1) + 1];
        v3->mUnk_14 = v5;
        v3->mUnk_18 = v6;
        return;
    }
    v3->mUnk_04 = 0;
}

typedef s32 (*FN)(...);

// non-matching: regs, sched
void CFieldUpperNormal::func_ov002_02107f5c() {
    CFieldContext *v1;
    struct Unk0201a5f8Z *v3;
    s32 v2;
    s32 v7;
    CFieldActor *v12;
    s32 v13;
    s32 v14;
    struct CFieldActorManage *v5;
    struct Unk0201a5f8Z *v15;
    s32 v18;
    s32 v17;
    struct Unk0201a5f8Z *v20;
    u32 v10;
    s32 count;
    s32 i;

    s32 sp10[8] = {36, 37, 38, 39, 40, 41, 42, 43};
    v2 = mUnk_08.mUnk_27c[1].mUnk_fe0;
    if (v2 == 0) {
        return;
    }
    v3 = func_0201a5f8((struct Unk0201a5f8Y *) v2, 0xa);
    if (v3 == 0 || (v1 = data_ov002_021260e0) == 0) {
        return;
    }
    v5 = v1->mUnk_1f44;
    if (v5 == 0) {
        return;
    }
    count = v5->mUnk_0c;
    v7 = func_ov002_02108184();
    v1->func_v11(-1)->func_v11();
    v10 = 0;
    for (i = 0; i < count; i++) {
        v12 = (CFieldActor *) v5->func_02012dd0(i);
        if (v12 != 0 && v12->mUnk_04_0 != 0) {
            v13 = v12->mUnk_1d8.mUnk_3b4;
            switch (v13) {
                case 7:
                    v14 = 1;
                    break;
                case 8:
                    v14 = 2;
                    break;
                default:
                    continue;
            }
            v15 = func_0201a5f8((struct Unk0201a5f8Y *) v2, sp10[v10]);
            s32 x = v12->func_v11()->mUnk_00;
            s32 y = v12->func_v11()->mUnk_04;
            v17 = (x >> 0xc) / v7 + 8 - mUnk_23ec + v3->mUnk_14;
            v18 = (y >> 0xc) / v7 + 8 - mUnk_23f0 + v3->mUnk_18;
            if (v17 >= 0x69 && v18 >= 4 && v17 <= 0xfd && v18 <= 0x8d) {
                v15->mUnk_04 = 1;
                func_0201a96c((struct Unk02016fb8X *) v15, v14);
                v15->mUnk_b4 = 2;
                v15->mUnk_14 = v17;
                v10++;
                v15->mUnk_18 = v18;
                if (v10 >= 8) {
                    break;
                }
            }
        }
    }
    for (; v10 < 8; v10++) {
        v20 = func_0201a5f8((struct Unk0201a5f8Y *) v2, sp10[v10]);
        v20->mUnk_04 = 0;
    }
}

s32 CFieldUpperNormal::func_ov002_02108184() {
    CFieldContext *v1;

    v1 = data_ov002_021260e0;
    if (v1 == 0) {
        return 0;
    }
    return v1->func_v31()->mUnk_7a != 0 ? 8 : 4;
}

CFieldUpperSingle::CFieldUpperSingle() {}

CFieldUpperSingle::~CFieldUpperSingle() {}

void CFieldUpperSingle::func_v2() {}

void CFieldUpperSingle::func_v3() {
    struct Unk02009e34 b28;
    struct Unk02009e6c b0;

    func_02009e34(&b28);
    GXS_SetGraphicsMode(0);
    GX_SetBankForSubBG(0x80);
    func_02073f6c(0x100);
    GXS_SetOBJVRamModeChar(0x10);
    func_02009e64(&b28, 7);
    b0.mUnk_08 = 0xc;
    b0.mUnk_14 = 0;
    b0.mUnk_18 = 0;
    b0.mUnk_00 = 2;
    b0.mUnk_04 = 2;
    b0.mUnk_08 = 0xc;
    b0.mUnk_0c = 0;
    b0.mUnk_10 = 0;
    func_02009e6c(&b28, &b0);
    func_020094f8(4, 0);
    func_020094f8(5, 1);
    func_020094f8(6, 2);
    func_020094f8(7, 3);
    GXS_SetVisiblePlane(0x18);
    func_02009e60((u8 *) &b28);
}

void CFieldUpperSingle::func_v4() {
    mUnk_2390 = 0;
    mUnk_2394 = data_020bd32c.func_0205c418(0);
    mUnk_2398 = data_020bd32c.func_0205c418(1) - 1;
    mUnk_239c = 0;
    if (mUnk_2394 >= 0xf) {
        mUnk_2394 = 1;
    }
}

s32 CFieldUpperSingle::func_v5() {
    u32 v2;
    s32 v3;

    switch (mUnk_2390) {
        case 0:
            mUnk_08.func_0201620c(1, 0);
            mUnk_08.func_02018354(1, mUnk_2394 + 0x135c, 0, 0, 0, 1, 0);
            mUnk_2390 = 1;
            return 0;
        case 1:
            if (mUnk_08.func_0201849c() != 0) {
                if (mUnk_2394 == 6) {
                    mUnk_23a0 = 0;
                    v2 = data_020bd32c.func_0205c3a4_inline()->mUnk_32;
                    if (v2 == 0x21) {
                        mUnk_08.func_02016d6c(1, 0, 1);
                        mUnk_08.func_02016d6c(1, 1, 1);
                        mUnk_08.func_02016d6c(1, 2, 1);
                        mUnk_08.func_02016d6c(1, 3, 1);
                        mUnk_08.func_02016d6c(1, 4, 1);
                        if (data_020bd32c.func_0205c3c8(0) == 1) {
                            mUnk_08.func_02016c84(1, 0, 2);
                            mUnk_23a0 |= 1;
                        }
                        if (data_020bd32c.func_0205c3c8(1) == 1) {
                            mUnk_08.func_02016c84(1, 1, 2);
                            mUnk_23a0 |= 2;
                        }
                        if (data_020bd32c.func_0205c3c8(2) == 1) {
                            mUnk_08.func_02016c84(1, 2, 2);
                            mUnk_23a0 |= 4;
                        }
                        if (data_020bd32c.func_0205c3c8(4) == 1) {
                            mUnk_08.func_02016c84(1, 3, 2);
                            mUnk_23a0 |= 8;
                        }
                        if (data_020bd32c.func_0205c3c8(5) == 5) {
                            mUnk_08.func_02016c84(1, 4, 2);
                            mUnk_23a0 |= 0x10;
                        }
                        v3 = mUnk_23a0;
                        if ((v3 & 0x1f) == 0x1f) {
                            mUnk_08.func_02016c84(1, 5, 6);
                        } else if ((v3 & 0xf) == 0xf) {
                            mUnk_08.func_02016c84(1, 5, 5);
                        } else if ((v3 & 7) == 7) {
                            mUnk_08.func_02016c84(1, 5, 4);
                        } else {
                            if ((v3 & 3) == 3) {
                                mUnk_08.func_02016c84(1, 5, 3);
                            } else {
                                mUnk_08.func_02016d6c(1, 5, 0);
                            }
                        }
                    } else if (v2 > 0x21) {
                        mUnk_08.func_02016c84(1, 0, 2);
                        mUnk_08.func_02016c84(1, 1, 2);
                        mUnk_08.func_02016c84(1, 2, 2);
                        mUnk_08.func_02016c84(1, 3, 2);
                        mUnk_08.func_02016c84(1, 4, 2);
                        mUnk_08.func_02016c84(1, 5, 6);
                    }
                }
                mUnk_2390 = 2;
                return 1;
            }
            break;
        case 2:
            return 1;
    }
    return 0;
}

void CFieldUpperSingle::func_v6() {
    ((UnkStruct_02016094 *) &mUnk_08)->func_02017d5c();
}
