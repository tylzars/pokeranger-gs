#include "main/code_02013730.h"
#include "unk_plain_types.h"
#include "ov002/code_020f94d4.h"
#include "ov002/code_020db61c.h"
#include "fixed_arctangent.h"
#include "main/code_02012fe8.h"
#include "fixed_vector_math.h"
#include "fx_mtx44.h"
#include "ov002/code_020f99b4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02011414.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_0204f230.h"
#include "main/code_02055f40.h"
#include "ov002/code_020dc424.h"
#include "ov002/code_020e9044.h"
#include "ov002/code_020f6224.h"
#include "ov002/code_020d3a54.h"
#include "main/code_02003060.h"
#include "ov002/code_020ebfe0.h"
#include "main/code_0201071c.h"
#include "ov003/code_020ea688.h"
#include "unk_virtuals.h"
#include "ov002/code_020fa5ac.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d6408.h"
#include "main/code_02010000.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "main/code_02013b3c.h"
#include "main/code_0204e55c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02023108.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "ov002/code_020f7514.h"
#include "ov002/code_0211e628.h"
#include "ov002/code_020fb254.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "ov002/code_020fe19c.h"
#include "main/code_020528fc.h"
#include "ov002/code_020feddc.h"
#include "types.h"
#include "code_02070df0.h"
#include "ov002/code_020d9e58.h"
#include "code_02070dfc.h"

struct Unkov002_020f99b4Z;
struct Unkov002_020fa0f4Z;

s32 func_ov002_020fa14c(...);
s32 func_ov002_020fa138(...);

extern class Unkov002_020e8ef8 data_ov002_02129248;

extern class Unkov002_020e8ef8 data_ov002_02129248;

struct Unkov002_020fa5acZ {
    /* 000 */ s32 pad_00[3];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 pad_10[5];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 pad_28[35];
    /* b4 */ struct Unk020031ac mUnk_b4;
    /* 0bc */ s32 pad_bc[456];
    /* 7dc */ s32 mUnk_7dc;
    /* 7e0 */ s32 pad_7e0[23];
    /* 83c */ struct Unk020031ac mUnk_83c;
    /* 844 */ s32 mUnk_844;
};

struct Unkov002_020fab50 {
    /* 000 */ u8 pad_00[0x88];
    /* 088 */ s32 mUnk_88;
    /* 08c */ s32 mUnk_8c;
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ s32 mUnk_98;
    /* 09c */ s32 mUnk_9c;
    /* 0a0 */ s32 mUnk_a0;
    /* 0a4 */ s32 mUnk_a4;
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ struct UnkU8x2 mUnk_b0;
    /* 0b2 */ u8 pad_b2[0x102];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ s32 mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ s32 mUnk_1c0;
    /* 1c4 */ u16 mUnk_1c4;
    /* 1c6 */ u16 mUnk_1c6;
    /* 1c8 */ u16 mUnk_1c8;
    /* 1ca */ u8 pad_1ca[0x2];
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s8 mUnk_1d4;
    /* 1d5 */ u8 mUnk_1d5;
    /* 1d6 */ u8 pad_1d6[0x2];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 mUnk_1e0;
    /* 1e1 */ s8 mUnk_1e1;
    /* 1e2 */ s8 mUnk_1e2;
    /* 1e3 */ s8 mUnk_1e3;
    /* 1e4 */ s16 mUnk_1e4;
    /* 1e6 */ u8 pad_1e6[0x2];
    /* 1e8 */ struct Unkov002_020fe91cD mUnk_1e8;
    /* 210 */ s8 mUnk_210;
};

struct Unkov002_020f78bc_2 {
    /* 000 */ struct Unkov002_020f78bcB *mUnk_00;
    /* 004 */ u8 pad_04[0x124];
    /* 128 */ s32 mUnk_128;
    /* 12c */ u8 pad_12c[0x4];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x8];
    /* 148 */ struct Unk020114d4 mUnk_148;
    /* 1d0 */ u8 pad_1d0[0x610];
    /* 7e0 */ s32 mUnk_7e0;
    /* 7e4 */ s32 mUnk_7e4;
    /* 7e8 */ s32 mUnk_7e8;
    /* 7ec */ u8 pad_7ec[0x58];
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
};

CFieldWildPokemon::CFieldWildPokemon() {
    func_v4();
    mUnk_c04 = 0;
}

CFieldWildPokemon::~CFieldWildPokemon() {
    if (mUnk_c04) {
        delete mUnk_c04;
        mUnk_c04 = 0;
    }
}

void func_ov002_020fb354(CFieldWildPokemon *a0) {
    a0->mUnk_864 = 0;
    a0->mUnk_868 = 0;
    ((ScriptRunner *) a0->mUnk_86c)->func_02065940(a0->mUnk_890, 0x80);
    a0->mUnk_bd2 = -1;
    a0->mUnk_838 = data_020bd37c.func_0205f25c(a0->mUnk_85c);
    a0->mUnk_1020 = 0;
}

void CFieldWildPokemon::func_v4() {
    mUnk_bbc = 0;
    mUnk_7fc = 0xc000;
    mUnk_800 = 0x90000;
    mUnk_bc5 = 7;
    mUnk_bc8 = 0;
    mUnk_838 = 0;
    mUnk_c00 = 1;
    mUnk_7dc = mUnk_7dc | 2;
    mUnk_bd3 = -1;
    mUnk_a9c = 0;
}

void func_ov002_020fb3f8(CFieldWildPokemon *a0) {
    CActor *v1;

    a0->mUnk_810 = a0->mUnk_838->mUnk_04;
    if (a0->mUnk_838->mUnk_1a != 5) {
        return;
    }
    v1 = &a0->mUnk_5e0;
    v1->func_v7();
}

void func_ov002_020fb42c(CFieldWildPokemon *a0) {
    CPokemonSkill *v1;
    CFieldContext *v2;

    if (a0->mUnk_838->mUnk_3f != 1) {
        return;
    }
    v1 = a0->mUnk_c04;
    v2 = data_ov002_021260e0;
    if (v1) {
        delete v1;
        a0->mUnk_c04 = 0;
    }
    a0->mUnk_c04 = new CPokemonSkill;
    func_02052e78((struct Unk02052e78X_2 *) a0->mUnk_c04, 8, (u8 *) &v2->mUnk_1edc);
    a0->mUnk_c04->func_02053038(0x5c);
    a0->mUnk_c04->func_v3((CSkyCapturePokemon *) a0, 0);
    a0->mUnk_c04->mUnk_08 = -0x12c;
}

s32 func_ov002_020fb4dc(CFieldWildPokemon *a0, struct ScriptBlock *a1) {
    s32 v1;

    if (a1 == 0) {
        v1 = 0;
    } else {
        a0->mUnk_864 = a1;
        v1 = 1;
    }
    return v1;
}

s32 func_ov002_020fb4f0(CFieldWildPokemon *a0, struct ScriptBlock *a1) {
    s32 v1;

    if (a1 == 0) {
        v1 = 0;
    } else {
        a0->mUnk_868 = a1;
        v1 = 1;
    }
    return v1;
}

void CFieldWildPokemon::func_v2(s32 a1) {
    if ((data_ov002_021260e0->func_v16() & 0x100000) == 0) {
        func_ov002_020fb938(this);
    }
    func_ov002_020fb5a0(this, a1);
}

void CFieldWildPokemon::func_v3() {
    if (mUnk_838->mUnk_3f == 1) {
        mUnk_c04->func_v12();
    }
    if (func_v38() == 0) {
        return;
    }
    CFieldActor::func_v3();
}

s32 CFieldWildPokemon::func_v38() {
    return mUnk_bd1;
}

void func_ov002_020fb5a0(CFieldWildPokemon *a0, s32 a1) {
    CFieldContext *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    CPokemonSkill *v9;

    v1 = data_ov002_021260e0;
    if ((v1->func_v16() & 0x100000) != 0) {
        v2 = (a0->mUnk_7dc & 0x40) != 0;
        if (v2 == 0) {
            return;
        }
    }
    v3 = a0->mUnk_bcc;
    if (v3 > 0) {
        a0->mUnk_bcc = v3 - 1;
    }
    v4 = a0->mUnk_808;
    switch (v4) {
        case 2:
        case 4:
            v5 = (a0->mUnk_7dc & 4) != 0;
            if (v5 == 0) {
                a0->func_v5(2, 0);
            }
            break;
        case 1:
            v6 = (a0->mUnk_7dc & 4) != 0;
            if (v6 == 0) {
                a0->func_v5(1, 0);
            }
            break;
        case 3:
            v7 = (a0->mUnk_7dc & 4) != 0;
            if (v7 == 0) {
                a0->func_v5(1, 0);
            }
            break;
        case 0x11:
            func_ov002_020fbddc(a0, a1);
            break;
        case 0xa:
            a0->func_ov002_020fc0fc(a1);
            break;
        case 5:
            a0->func_ov002_020fbb40(a1);
            break;
        case 0xf:
            func_ov002_020fc528(a0, a1);
            break;
        case 6:
            func_ov002_020fc708(a0, a1);
            break;
        case 7:
        case 8:
        case 0x12:
            a0->func_ov002_020fd5d4(a1);
            break;
        case 0x10:
            a0->func_ov002_020fca70(a1);
            break;
        case 9:
            func_ov002_020fcc00(a0, a1);
            break;
        case 0xb:
            func_ov002_020fce4c(a0, a1);
            break;
        case 0xc:
            a0->func_ov002_020fd02c(a1);
            break;
        case 0xd:
            a0->func_ov002_020fd168(a1);
            break;
    }
    a0->CFieldPokemon::func_v2(a1);
    if (a0->mUnk_838->mUnk_3f == 1) {
        a0->mUnk_c04->func_v10(a1);
    }
    v9 = &a0->mUnk_c08;
    v9->func_v10(a1);
    if ((v1->func_v16() & 0x100000) != 0) {
        return;
    }
    func_ov002_020fb808(a0);
}

void func_ov002_020fb808(CFieldWildPokemon *a0) {
    CFieldContext *v1;
    CFieldPlayer *v2;
    Unk020031ac *v3;
    Unk02056c28 *v4;
    CPokemonSkill *v5;
    Unk020031ac *v6;
    Unk020031ac *v7;
    Unk020031ac spc;
    struct UnkS32x3 sp14;

    v1 = data_ov002_021260e0;
    v2 = v1->func_v11(-1);
    v3 = v2->func_v11();
    sp14.mUnk_00 = v3->mUnk_00;
    sp14.mUnk_04 = v3->mUnk_04;
    sp14.mUnk_08 = v2->mUnk_800;
    v4 = func_02056300((struct Unk02056300 *) &a0->mUnk_c08, &sp14);
    if (!v4) {
        v5 = a0->mUnk_c04;
        if (v5 != 0) {
            v4 = func_02056300((struct Unk02056300 *) v5, &sp14);
        }
    }
    if (!v4) {
        return;
    }
    v6 = (Unk020031ac *) ((UnkVirtuals *) v4)->func_v11();
    v7 = v2->func_v11();
    spc.mUnk_00 = v7->mUnk_00 - v6->mUnk_00;
    spc.mUnk_04 = v7->mUnk_04 - v6->mUnk_04;
    func_020031e4((struct UnkS32x2 *) &spc);
    if (v2->func_v34(spc.mUnk_00, spc.mUnk_04, 0x14, a0->mUnk_838->mUnk_44, 0x1e, 0x10) == 0) {
        return;
    }
    data_020b617c.func_0202208c(0x1d);
}

void func_ov002_020fb938(CFieldWildPokemon *a0) {
    s32 v1;
    struct ScriptBlock *v2;
    char *v3;

    if (a0->mUnk_864 == 0) {
        return;
    }
    if (((ScriptRunner *) a0->mUnk_86c)->ExecInstructions(0xfffff) != 2) {
        return;
    }
    v1 = a0->mUnk_ba8;
    v2 = a0->mUnk_864;
    switch (v1) {
        case 0:
        default:
            v3 = "actNone";
            break;
        case 1:
            v3 = "actNormal";
            break;
        case 2:
            v3 = "actAttack";
            break;
        case 3:
            v3 = "actEscape";
            break;
        case 4:
            v3 = "actChase";
            break;
        case 5:
            v3 = "actFear";
            break;
        case 6:
            v2 = a0->mUnk_868;
            v3 = "actHide";
            break;
        case 7:
            v2 = a0->mUnk_868;
            v3 = "actAppear";
            break;
    }
    *--a0->mUnk_870 = (s32) a0;
    ((ScriptRunner *) a0->mUnk_86c)->StartNamedFunction(v2, v3);
    ((ScriptRunner *) a0->mUnk_86c)->ExecInstructions(0xfffff);
}

s32 func_ov002_020fba30(CFieldWildPokemon *a0) {
    struct ScriptBlock *v2;

    if (a0->mUnk_864 == 0) {
        return 0;
    }
    if (((ScriptRunner *) a0->mUnk_86c)->ExecInstructions(0xfffff) == 2) {
        v2 = a0->mUnk_864;
        *--a0->mUnk_870 = (s32) a0;
        if (((ScriptRunner *) a0->mUnk_86c)->StartNamedFunction(v2, "init") == 0) {
            return 0;
        }
        ((ScriptRunner *) a0->mUnk_86c)->ExecInstructions(0xfffff);
        return 1;
    }
    return 0;
}

s32 func_ov002_020fbab8(CFieldWildPokemon *a0) {
    struct ScriptBlock *v2;

    if (a0->mUnk_868 == 0) {
        return 0;
    }
    if (((ScriptRunner *) a0->mUnk_86c)->ExecInstructions(0xfffff) == 2) {
        v2 = a0->mUnk_868;
        *--a0->mUnk_870 = (s32) a0;
        if (((ScriptRunner *) a0->mUnk_86c)->StartNamedFunction(v2, "init") == 0) {
            return 0;
        }
        ((ScriptRunner *) a0->mUnk_86c)->ExecInstructions(0xfffff);
        return 1;
    }
    return 0;
}

void CFieldWildPokemon::func_ov002_020fbb40(s32 a1) {
    CFieldContext *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    Unk0205f25c *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    Unk0205f25c *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;

    v1 = data_ov002_021260e0;
    v1->func_v11(-1);
    v2 = mUnk_bc8;
    if (v2 > 0) {
        v3 = v2 - a1;
        mUnk_bc8 = v3;
        if (v3 <= 0) {
            mUnk_bc8 = 0;
        }
    }
    v4 = mUnk_bc5;
    switch (v4) {
        case 4:
            break;
        case 5:
            break;
        case 6:
            break;
        case 7:
            break;
        case 0:
            mUnk_b0.mUnk_00 = 6;
            mUnk_b0.mUnk_3c = 0;
            mUnk_b0.mUnk_38 = 0;
            v5 = mUnk_838;
            v6 = v5->mUnk_23;
            if (v6 >= 0) {
                func_v5(8 << v6, 0);
                mUnk_bc5 = 1;
                mUnk_bc8 = mUnk_838->mUnk_26;
                return;
            }
            v7 = v5->mUnk_24;
            if (v7 >= 0) {
                func_v5(8 << v7, 0);
                mUnk_bc5 = 2;
                mUnk_bc8 = mUnk_838->mUnk_28;
                return;
            }
            v8 = v5->mUnk_25;
            if (v8 < 0) {
                mUnk_bc5 = 7;
                return;
            }
            func_v5(8 << v8, 0);
            mUnk_bc5 = 3;
            mUnk_bc8 = mUnk_838->mUnk_2a;
            break;
        case 1:
            v9 = mUnk_bc8;
            if (v9 < 0) {
                return;
            }
            if (v9 != 0) {
                return;
            }
            if (func_ov002_020fe7b8() == 0) {
                return;
            }
            v10 = mUnk_838;
            v11 = v10->mUnk_24;
            if (v11 >= 0) {
                func_v5(8 << v11, 0);
                mUnk_bc5 = 2;
                mUnk_bc8 = mUnk_838->mUnk_28;
                return;
            }
            v12 = v10->mUnk_25;
            if (v12 < 0) {
                mUnk_bc5 = 7;
                return;
            }
            func_v5(8 << v12, 0);
            mUnk_bc5 = 3;
            mUnk_bc8 = mUnk_838->mUnk_2a;
            break;
        case 2:
            func_ov002_020ff110(0, 1);
            v13 = mUnk_bc8;
            if (v13 < 0) {
                return;
            }
            if (v13 != 0) {
                return;
            }
            if (func_ov002_020fe7b8() == 0) {
                return;
            }
            v14 = mUnk_838->mUnk_25;
            if (v14 < 0) {
                mUnk_bc5 = 7;
                return;
            }
            func_v5(8 << v14, 0);
            mUnk_bc5 = 3;
            mUnk_bc8 = mUnk_838->mUnk_2a;
            break;
        case 3:
            v15 = mUnk_bc8;
            if (v15 < 0) {
                return;
            }
            if (v15 != 0) {
                return;
            }
            if (func_ov002_020fe7b8() != 0) {
                mUnk_bc5 = 7;
            }
            break;
    }
}

s32 func_02023088(...);

static inline Unk020031acB Sub2bd(const Unk020031ac &a, const Unk020031ac &b) {
    s32 x = a.mUnk_00 - b.mUnk_00;
    s32 y = a.mUnk_04 - b.mUnk_04;
    return Unk020031acB(x, y);
}

void func_ov002_020fbddc(CFieldWildPokemon *a0, s32 a1) {
    CFieldContext *mgr = data_ov002_021260e0;
    CFieldPlayer *ent = mgr->func_v11(a0->mUnk_bc4);
    if (a0->mUnk_bc8 > 0) {
        a0->mUnk_bc8 -= a1;
        if (a0->mUnk_bc8 <= 0) {
            a0->mUnk_bc8 = 0;
        }
    }
    switch (a0->mUnk_bc5) {
        case 0: {
            a0->mUnk_b0.mUnk_00 = 6;
            a0->mUnk_b0.mUnk_3c = 0;
            a0->mUnk_b0.mUnk_38 = 0;
            a0->mUnk_bc5 = 1;
            a0->mUnk_bc8 = a0->mUnk_838->mUnk_26;
            if (a0->mUnk_838->mUnk_1a == 5) {
                UnkStruct_02023088 sp20 __attribute__((aligned(4)));
                sp20.mUnk_02 = 0xf;
                Unk020031ac *p = a0->func_v11();
                sp20.mUnk_34.mUnk_00 = p->mUnk_00;
                sp20.mUnk_34.mUnk_04 = p->mUnk_04;
                data_020b6468.func_020237f0(&sp20);
                a0->func_ov002_020f6cf8();
            }
            s32 k = a0->mUnk_838->mUnk_23;
            if (k >= 0) {
                a0->func_v5(8 << k, 0);
            } else {
                a0->func_v5(2, 0);
            }
            Unk020031ac d;
            if (a0->mUnk_bc4 < 0) {
                Unk020031ac *me = a0->func_v11();
                Unk020031ac *from = (Unk020031ac *) &a0->mUnk_bac;
                d = Sub2bd(*from, *me);
            } else {
                Unk020031ac *me = a0->func_v11();
                Unk020031ac *to = ent->func_v11();
                d = Sub2bd(*to, *me);
            }
            u16 ang = FX_Atan2Idx(d.mUnk_04, d.mUnk_00);
            a0->func_02010a04(1, 0);
            a0->func_02010968(ang);
            break;
        }
        case 1: {
            if (a0->mUnk_bc8 < 0 || a0->mUnk_bc8 != 0 || a0->func_ov002_020fe7b8() == 0) {
                return;
            }
            Unk020031ac to;
            if (a0->mUnk_bc4 < 0) {
                Unk020031ac *p = (Unk020031ac *) &a0->mUnk_bac;
                to = *p;
            } else {
                Unk020031ac *p = ent->func_v11();
                to.mUnk_00 = p->mUnk_00;
                to.mUnk_04 = p->mUnk_04;
            }
            a0->mUnk_bc8 = a0->mUnk_838->mUnk_28;
            a0->mUnk_bc5 = 7;
            a0->mUnk_f0.func_02013d90(
                (s32) ((((s64) (a0->mUnk_bc8 / 2 * (a0->mUnk_bc8 / 2) << 0xc) * 0x199) + 0x800) >> 12), a0->mUnk_bc8,
                0);
            a0->mUnk_b0.func_020139a0(&to, a0->mUnk_bc8);
            s32 k = a0->mUnk_838->mUnk_24;
            if (k >= 0) {
                a0->func_v5(8 << k, 0);
                return;
            }
            a0->func_v5(2, 0);
            break;
        }
        case 7:
            break;
    }
}

static inline s32 func_ov002_020fc0fc_mul(s32 a, s32 b) {
    return MUL_FIXED12_ROUNDED(a, b);
}

void CFieldWildPokemon::func_ov002_020fc0fc(s32 a1) {
    CFieldContext *v1 = data_ov002_021260e0;

    v1->func_v11(mUnk_bc4);
    if (mUnk_bc8 > 0) {
        mUnk_bc8 -= a1;
        if (mUnk_bc8 <= 0) {
            mUnk_bc8 = 0;
        }
    }
    switch (mUnk_bc5) {
        case 0:
            mUnk_bc8 = mUnk_838->mUnk_28;
            mUnk_bc5 = 2;
            mUnk_f0.func_02013d90(func_ov002_020fc0fc_mul(mUnk_bc8 / 2 * (mUnk_bc8 / 2) << 0xc, mUnk_838->mUnk_38),
                                  mUnk_bc8, 0);
            mUnk_b0.func_020139a0((struct Unk020031ac *) &mUnk_bac, mUnk_bc8);
        case 2:
            if (func_ov002_020e9be0_inline(0x10)) {
                mUnk_bc8 = 10;
                func_02013df8((struct UnkS32x8 *) &mUnk_f0);
                mUnk_bc5 = 6;
                func_ov002_020fc0fc_inline(mUnk_838->mUnk_24, 2);
                func_02010a04(0, 0);
                mUnk_b0.func_020139a0_inline();
                break;
            }
            for (s32 i = 0; i < v1->func_ov002_020da0e0(); i++) {
                func_ov002_020ff110(i, mUnk_838->mUnk_44);
            }
            if (mUnk_bc8 < 0) {
                break;
            }
            if (mUnk_bc8 != 0) {
                break;
            }
            if (func_ov002_020fe7b8() == 0) {
                break;
            }
            mUnk_b0.func_020139a0_inline();
            mUnk_bc5 = 3;
            mUnk_bc8 = mUnk_838->mUnk_2a;
            if (mUnk_838->mUnk_1a == 5) {
                UnkStruct_02023088 b;
                b.mUnk_02 = 0xf;
                Unk020031ac *p = func_v11();
                b.mUnk_34.mUnk_00 = p->mUnk_00;
                b.mUnk_34.mUnk_04 = p->mUnk_04;
                data_020b6468.func_020237f0(&b);
                mUnk_5e0.func_v7();
            }
            func_ov002_020fc0fc_inline(mUnk_838->mUnk_25, 2);
            break;
        case 6:
            mUnk_b0.func_02013a88(mUnk_124 + 0x8000, mUnk_838->mUnk_1c);
            if (mUnk_f0.func_ov002_020e71a8_inline()) {
                break;
            }
            func_v39();
            mUnk_b0.func_020139a0_inline();
            mUnk_bc5 = 3;
            mUnk_bc8 = mUnk_838->mUnk_2a;
            if (mUnk_838->mUnk_1a == 5) {
                UnkStruct_02023088 b __attribute__((aligned(4)));
                b.mUnk_02 = 0xf;
                Unk020031ac *p = func_v11();
                b.mUnk_34.mUnk_00 = p->mUnk_00;
                b.mUnk_34.mUnk_04 = p->mUnk_04;
                data_020b6468.func_020237f0(&b);
            }
            func_ov002_020fc0fc_inline(mUnk_838->mUnk_25, 1);
            break;
        case 3:
            if (mUnk_bc8 < 0) {
                break;
            }
            if (mUnk_bc8 != 0) {
                break;
            }
            if (func_ov002_020fe7b8() == 0) {
                break;
            }
            mUnk_bc8 = mUnk_838->mUnk_2c;
            mUnk_bc5 = 4;
            break;
        case 4:
            if (mUnk_bc8 < 0) {
                break;
            }
            if (mUnk_bc8 == 0) {
                mUnk_bc5 = 7;
            }
            break;
        case 1:
        case 5:
        case 7:
            break;
    }
}

void func_ov002_020fc528(CFieldWildPokemon *a0, s32 a1) {
    CFieldContext *v1;
    s32 v3;
    CFieldPlayer *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    Unk020031ac *v9;
    Unk020031ac *v10;
    Unk020031ac *v11;
    Unk020031ac *v12;
    s32 v13;

    v1 = data_ov002_021260e0;
    v4 = v1->func_v11(a0->mUnk_bc4);
    v3 = a0->mUnk_bc8;
    if (v3 > 0) {
        v5 = v3 - a1;
        a0->mUnk_bc8 = v5;
        if (v5 <= 0) {
            a0->mUnk_bc8 = 0;
        }
    }
    v6 = a0->mUnk_bc5;
    switch (v6) {
        case 0:
            a0->mUnk_bc5 = 1;
            a0->mUnk_bc8 = a0->mUnk_838->mUnk_26;
            v7 = a0->mUnk_838->mUnk_23;
            if (v7 >= 0) {
                a0->func_v5(8 << v7, 0);
            } else {
                a0->func_v5(2, 0);
            }
            v9 = a0->func_v11();
            v10 = v4->func_v11();
            a0->func_02010968(FX_Atan2Idx(v10->mUnk_04 - v9->mUnk_04, v10->mUnk_00 - v9->mUnk_00));
            a0->mUnk_b0.mUnk_00 = 6;
            a0->mUnk_b0.mUnk_3c = 0;
            a0->mUnk_b0.mUnk_38 = 0;
            a0->func_02010a04(1, 0);
            break;
        case 1:
            v11 = a0->func_v11();
            v12 = v4->func_v11();
            a0->func_02010968(FX_Atan2Idx(v12->mUnk_04 - v11->mUnk_04, v12->mUnk_00 - v11->mUnk_00));
            if (a0->mUnk_bc8 > 0) {
                return;
            }
            if (a0->func_ov002_020fe7b8() == 0) {
                return;
            }
            a0->mUnk_bc8 = a0->mUnk_838->mUnk_28;
            a0->mUnk_bc5 = 7;
            v13 = a0->mUnk_838->mUnk_24;
            if (v13 >= 0) {
                a0->func_v5(8 << v13, 0);
                return;
            }
            a0->func_v5(2, 0);
            break;
        case 7:
            break;
    }
}

#pragma opt_propagation off
void func_ov002_020fc708(CFieldWildPokemon *a0, s32 a1) {
    CFieldContext *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v8;
    s32 v9;
    s32 v11;
    s32 v12;

    v1 = data_ov002_021260e0;
    v1->func_v11(a0->mUnk_bc4);
    v2 = a0->mUnk_bc8;
    if (v2 > 0) {
        v3 = v2 - a1;
        a0->mUnk_bc8 = v3;
        if (v3 <= 0) {
            a0->mUnk_bc8 = 0;
        }
    }
    switch (a0->mUnk_bc5) {
        case 0:
            a0->mUnk_bc8 = a0->mUnk_838->mUnk_28;
            a0->mUnk_bc5 = 2;
            a0->func_v12((Unk020031ac *) &a0->mUnk_bac, a0->mUnk_838->mUnk_1c);
        case 2:
            s32 g = (a0->mUnk_7dc & 0x10) != 0;
            if (g) {
                s32 n = 0xa;
                a0->mUnk_bc8 = n;
                s32 h = n / 2;
                h = h * h;
                a0->mUnk_f0.func_02013d90(MUL_FIXED12_ROUNDED(h << 0xc, a0->mUnk_838->mUnk_38), n, 0);
                a0->mUnk_bc5 = 6;
                v9 = a0->mUnk_838->mUnk_24;
                if (v9 >= 0) {
                    a0->func_v5(8 << v9, 0);
                } else {
                    a0->func_v5(2, 0);
                }
                a0->func_02010a04(0, 0);
                a0->mUnk_b0.mUnk_00 = 6;
                a0->mUnk_b0.mUnk_3c = 0;
                a0->mUnk_b0.mUnk_38 = 0;
                return;
            }
            for (v11 = 0; v11 < v1->func_ov002_020da0e0(); v11++) {
                func_ov002_020ff110(a0, v11, a0->mUnk_838->mUnk_44);
            }
            if ((a0->mUnk_838->mUnk_1c == 0 ? a0->mUnk_bc8 <= 0 : a0->func_v13() == 0) == 0) {
                return;
            }
            a0->mUnk_b0.mUnk_00 = 6;
            a0->mUnk_b0.mUnk_3c = 0;
            a0->mUnk_b0.mUnk_38 = 0;
            a0->mUnk_bc5 = 3;
            a0->mUnk_bc8 = a0->mUnk_838->mUnk_2a;
            v12 = a0->mUnk_838->mUnk_25;
            if (v12 >= 0) {
                a0->func_v5(8 << v12, 0);
                return;
            }
            a0->func_v5(1, 0);
            break;
        case 6:
            a0->mUnk_b0.func_02013a88((u16) (a0->mUnk_124 + 0x8000), a0->mUnk_838->mUnk_1c);
            s32 f = (a0->mUnk_f0.mUnk_00 & 0x80000000) != 0;
            if (!f) {
                a0->mUnk_b0.mUnk_00 = 6;
                a0->mUnk_b0.mUnk_3c = 0;
                a0->mUnk_b0.mUnk_38 = 0;
                a0->mUnk_bc5 = 3;
                a0->mUnk_bc8 = a0->mUnk_838->mUnk_2a;
                v4 = a0->mUnk_838->mUnk_25;
                if (v4 >= 0) {
                    a0->func_v5(8 << v4, 0);
                } else {
                    a0->func_v5(2, 0);
                }
            }
        case 3:
            v6 = a0->mUnk_bc8;
            if (v6 < 0) {
                return;
            }
            if (v6 != 0) {
                return;
            }
            if (a0->func_ov002_020fe7b8() == 0) {
                return;
            }
            a0->mUnk_bc8 = a0->mUnk_838->mUnk_2c;
            a0->mUnk_bc5 = 4;
            a0->func_v5(1, 0);
            return;
        case 4:
            v8 = a0->mUnk_bc8;
            if (v8 < 0) {
                return;
            }
            if (v8 == 0) {
                a0->mUnk_bc5 = 7;
            }
            return;
        case 1:
        case 5:
        case 7:
            break;
    }
}
#pragma opt_propagation reset

void CFieldWildPokemon::func_ov002_020fca70(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    Unk0205f25c *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    Unk0205f25c *v8;
    s32 v9;

    v1 = mUnk_bc8;
    if (v1 > 0) {
        v2 = v1 - a1;
        mUnk_bc8 = v2;
        if (v2 <= 0) {
            mUnk_bc8 = 0;
        }
    }
    v3 = mUnk_bc5;
    switch (v3) {
        case 0:
            mUnk_b0.mUnk_00 = 6;
            mUnk_b0.mUnk_3c = 0;
            mUnk_b0.mUnk_38 = 0;
            v4 = mUnk_838;
            v5 = v4->mUnk_23;
            if (v5 >= 0) {
                func_v5(8 << v5, 0);
                mUnk_bc5 = 1;
                mUnk_bc8 = mUnk_838->mUnk_26;
            } else if (v4->mUnk_24 >= 0) {
                func_v5(8 << v5, 0);
                mUnk_bc5 = 1;
                mUnk_bc8 = mUnk_838->mUnk_26;
            } else {
                v6 = v4->mUnk_25;
                if (v6 < 0) {
                    mUnk_bc5 = 7;
                } else {
                    func_v5(8 << v6, 0);
                    mUnk_bc5 = 7;
                }
            }
            func_02010968(mUnk_bb4);
            break;
        case 1:
            v7 = mUnk_bc8;
            if (v7 < 0) {
                return;
            }
            if (v7 != 0) {
                return;
            }
            if (func_ov002_020fe7b8() == 0) {
                return;
            }
            v8 = mUnk_838;
            if (v8->mUnk_24 >= 0) {
                mUnk_bc5 = 7;
                return;
            }
            v9 = v8->mUnk_25;
            if (v9 < 0) {
                mUnk_bc5 = 7;
                return;
            }
            func_v5(8 << v9, 0);
            mUnk_bc5 = 7;
            break;
        case 7:
            break;
    }
}

void func_ov002_020fcc00(CFieldWildPokemon *a0, s32 a1) {
    CFieldContext *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Unk020031ac *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    Unk020031ac sp0;

    v1 = data_ov002_021260e0;
    v1->func_v11(a0->mUnk_bc4);
    v2 = a0->mUnk_bc8;
    if (v2 > 0) {
        v3 = v2 - a1;
        a0->mUnk_bc8 = v3;
        if (v3 <= 0) {
            a0->mUnk_bc8 = 0;
        }
    }
    switch (a0->mUnk_bc5) {
        case 0:
            a0->func_v5(8 << a0->mUnk_838->mUnk_24, 0);
            v4 = a0->mUnk_bac;
            v5 = a0->mUnk_bb0;
            sp0.mUnk_00 = v4;
            sp0.mUnk_04 = v5;
            if (v4 == v5 && v4 == 0) {
                a0->func_02010968(a0->mUnk_bb4);
                CPokemonSkill *s0 = &a0->mUnk_c08;
                s0->func_v6((CSkyCapturePokemon *) a0, a0->mUnk_124);
            } else {
                v6 = a0->func_v11();
                a0->func_02010968(FX_Atan2Idx(sp0.mUnk_04 - v6->mUnk_04, sp0.mUnk_00 - v6->mUnk_00));
                CPokemonSkill *s1 = &a0->mUnk_c08;
                s1->func_v7((CSkyCapturePokemon *) a0, (struct UnkS32x2 *) &sp0);
            }
            a0->mUnk_bc5 = 2;
            a0->mUnk_bc8 = a0->mUnk_838->mUnk_28;
        case 2:
            v9 = a0->mUnk_bc8;
            if (v9 < 0) {
                return;
            }
            if (v9 != 0) {
                return;
            }
            if (a0->func_ov002_020fe7b8() == 0) {
                return;
            }
            a0->mUnk_bc5 = 3;
            a0->mUnk_bc8 = a0->mUnk_838->mUnk_2a;
            v10 = a0->mUnk_838->mUnk_25;
            if (v10 >= 0) {
                a0->func_v5(8 << v10, 0);
                return;
            }
            a0->func_v5(1, 0);
            break;
        case 3:
            v7 = a0->mUnk_bc8;
            if (v7 < 0) {
                return;
            }
            if (v7 != 0) {
                return;
            }
            if (a0->func_ov002_020fe7b8() == 0) {
                return;
            }
            a0->mUnk_bc8 = a0->mUnk_838->mUnk_2c;
            a0->mUnk_bc5 = 4;
            return;
        case 4:
            v8 = a0->mUnk_bc8;
            if (v8 < 0) {
                return;
            }
            if (v8 == 0) {
                a0->mUnk_bc5 = 7;
            }
            return;
        case 1:
        case 5:
        case 6:
        case 7:
        default:
            return;
    }
}

void func_ov002_020fce4c(CFieldWildPokemon *a0, s32 a1) {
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
    Unk020031ac sp0;

    v1 = a0->mUnk_bc8;
    if (v1 > 0) {
        v2 = v1 - a1;
        a0->mUnk_bc8 = v2;
        if (v2 <= 0) {
            a0->mUnk_bc8 = 0;
        }
    }
    v3 = a0->mUnk_bc5;
    switch (v3) {
        case 0:
            a0->mUnk_b0.mUnk_00 = 6;
            a0->mUnk_b0.mUnk_3c = 0;
            a0->mUnk_b0.mUnk_38 = 0;
            a0->mUnk_bc5 = 1;
            a0->mUnk_bc8 = 0;
            a0->func_v5(2, 0);
            break;
        case 1:
            v4 = a0->mUnk_bc8;
            if (v4 < 0) {
                return;
            }
            if (v4 != 0) {
                return;
            }
            if (a0->func_ov002_020fe7b8() == 0) {
                return;
            }
            a0->func_02010a04(1, 0);
            a0->mUnk_bc8 = 0x1e;
            a0->mUnk_bc5 = 2;
            v5 = a0->mUnk_bc8;
            v6 = v5 / 2;
            v7 = v6 * v6 * 0x1000;
            a0->mUnk_f0.func_02013d90((s32) ((((s64) v7 * 0x199) + 0x800) >> 12), v5, 0);
            v8 = a0->mUnk_bac;
            sp0.mUnk_04 = a0->mUnk_bb0;
            sp0.mUnk_00 = v8;
            a0->mUnk_b0.func_020139a0(&sp0, a0->mUnk_bc8);
            break;
        case 2:
            v9 = (a0->mUnk_f0.mUnk_00 & 0x80000000) != 0;
            if (v9 != 0) {
                return;
            }
            a0->func_v39();
            a0->mUnk_b0.mUnk_00 = 6;
            a0->mUnk_b0.mUnk_3c = 0;
            a0->mUnk_b0.mUnk_38 = 0;
            a0->mUnk_bc5 = 3;
            a0->mUnk_bc8 = a0->mUnk_838->mUnk_2a;
            break;
        case 3:
            v10 = a0->mUnk_bc8;
            if (v10 < 0) {
                return;
            }
            if (v10 != 0) {
                return;
            }
            if (a0->func_ov002_020fe7b8() != 0) {
                a0->mUnk_bc5 = 7;
            }
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        default:
            break;
    }
}

void CFieldWildPokemon::func_ov002_020fd02c(s32 a1) {
    if (mUnk_bc8 > 0) {
        mUnk_bc8 -= a1;
        if (mUnk_bc8 <= 0) {
            mUnk_bc8 = 0;
        }
    }
    switch (mUnk_bc5) {
        case 0:
            mUnk_b0.mUnk_00 = 6;
            mUnk_b0.mUnk_3c = 0;
            mUnk_b0.mUnk_38 = 0;
            mUnk_bc5 = 1;
            mUnk_bc8 = 0;
            func_v5(2, 0);
            func_02010a04(1, 0);
            data_020b617c.func_0202208c(7);
        case 1:
            if (mUnk_bc8 < 0) {
                return;
            }
            if (mUnk_bc8 == 0) {
                mUnk_bc5 = 2;
            }
            break;
        case 2:
            func_ov002_020ff110(0, mUnk_838->mUnk_44);
            s32 v4 = (mUnk_f0.mUnk_00 & 0x80000000) != 0;
            if (v4 != 0) {
                return;
            }
            func_v39();
            mUnk_b0.mUnk_00 = 6;
            mUnk_b0.mUnk_3c = 0;
            mUnk_b0.mUnk_38 = 0;
            mUnk_bc5 = 7;
            mUnk_bc8 = 0;
            break;
        case 3:
            if (mUnk_bc8 < 0) {
                return;
            }
            if (mUnk_bc8 == 0) {
                mUnk_bc5 = 7;
            }
            break;
        case 4:
        case 5:
        case 6:
        case 7:
            break;
    }
}

static inline s16 func_ov002_020fd168_sin(u16 a0) {
    return FX_SinCosTable_[(a0 >> 4) * 2];
}

static inline s16 func_ov002_020fd168_cos(u16 a0) {
    return FX_SinCosTable_[(a0 >> 4) * 2 + 1];
}

static inline s32 func_ov002_020fd168_mul(s32 a0, s64 a1) {
    return MUL_FIXED12_ROUNDED(a0, a1);
}

static inline s32 func_ov002_020fd168_inline2(const struct UnkS32x4 &a0, u32 a1, s32 a2) {
    s32 v1 = func_ov002_020fd168_mul(a0.mUnk_0c, a1);
    s32 v2 = func_ov002_020fd168_mul(a2, a0.mUnk_04);
    return v2 + v1;
}

static inline Unk020031acB func_ov002_020fd168_add(const Unk020031ac &a0, const Unk020031ac &a1) {
    s32 x = a0.mUnk_00 + a1.mUnk_00;
    s32 y = a0.mUnk_04 + a1.mUnk_04;
    return Unk020031acB(x, y);
}

void CFieldWildPokemon::func_ov002_020fd168(s32 a1) {
    CActor *v1;
    s32 v2;

    v1 = data_ov002_021260e0->func_v11(-1);
    if (mUnk_bc8 > 0) {
        mUnk_bc8 -= a1;
        if (mUnk_bc8 <= 0) {
            mUnk_bc8 = 0;
        }
    }
    switch (mUnk_bc5) {
        case 0: {
            s32 v3;
            u16 v4;
            struct UnkS32x4 v5;
            Unk020031ac v6;
            Unk020031ac *v7;

            v3 = data_020bd32c.func_0205c3a4_inline()->mUnk_2e == -1 ? 0x64000 : 0x96000;
            v4 = v1->mUnk_124;
            func_02070dfc(&v5, func_ov002_020fd168_sin(v4), func_ov002_020fd168_cos(v4));
            v6.mUnk_00 = 0;
            v6.mUnk_04 = v3;
            v6.mUnk_04 = func_ov002_020fd168_inline2(v5, v6.mUnk_00, v6.mUnk_04);
            v7 = v1->func_v11();
            v6 = func_ov002_020fd168_add(*v7, v6);
            Unk020031acB v10 = Sub2bd(v6, *func_v11());
            func_02010968(FX_Atan2Idx(v10.mUnk_04, v10.mUnk_00));
            mUnk_b0.func_020139a0_inline();
            mUnk_7dc &= ~2;
            func_02010a04(0, 0);
            mUnk_bc5 = 1;
            mUnk_bc8 = mUnk_838->mUnk_26;
            {
                UnkStruct_02023088 v8 __attribute__((aligned(4)));

                v8.mUnk_02 = 0x10;
                *(Unk020031ac *) &v8.mUnk_34 = *func_v11();
                data_020b6468.func_020237f0(&v8);
            }
            if (mUnk_838->mUnk_23 >= 0) {
                func_v5(8 << mUnk_838->mUnk_23, 0);
            } else {
                func_v5(2, 0);
            }
            break;
        }
        case 1:
            if (mUnk_bc8 < 0) {
                break;
            }
            if (mUnk_bc8 > 0) {
                *&mUnk_f0.mUnk_04 = mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08 + 0x2000;
            } else if (mUnk_bc8 == 0) {
                mUnk_bc8 = mUnk_838->mUnk_28;
                mUnk_bc5 = 2;
                mUnk_c08.func_v2((CSkyCapturePokemon *) this, mUnk_124);
                if (mUnk_838->mUnk_24 >= 0) {
                    func_v5(8 << mUnk_838->mUnk_24, 0);
                } else {
                    func_v5(2, 0);
                }
            }
            break;
        case 2: {
            mUnk_b0.func_02013a88(mUnk_124, mUnk_838->mUnk_1c);
            v2 = mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08 - 0x2000;
            if (v2 < 0x1000) {
                v2 = 0x1000;
            }
            mUnk_f0.mUnk_04 = v2;
            func_ov002_020ff110(0, mUnk_838->mUnk_44);
            Unk020031acB v9 = Sub2bd(*func_v11(), *&data_ov002_021260e0->mUnk_b0.mUnk_70);
            if (v9.mUnk_00 >= -0xa0000 && v9.mUnk_00 <= 0xa0000 && v9.mUnk_04 >= -0x80000 && v9.mUnk_00 <= 0x80000) {
                break;
            }
            mUnk_b0.func_020139a0_inline();
            mUnk_bc5 = 3;
            mUnk_bc8 = mUnk_838->mUnk_2a;
            if (mUnk_838->mUnk_25 >= 0) {
                func_v5(8 << mUnk_838->mUnk_25, 0);
            } else {
                func_v5(2, 0);
            }
            break;
        }
        case 3:
            if (mUnk_bc8 < 0) {
                break;
            }
            if (mUnk_bc8 == 0) {
                mUnk_bc5 = 7;
                func_v7();
            }
            break;
        case 4:
        case 5:
        case 6:
        case 7:
            break;
    }
}

s32 data_ov002_021241c4[2] = {0x34, 1};

static inline BOOL func_ov002_020fd5d4_inline2(CFieldWildPokemon *a) {
    return (a->mUnk_7dc & 4) != 0;
}

static inline void func_ov002_020fd5d4_inline3(CFieldWildPokemon *a, s32 b) {
    a->mUnk_b0.mUnk_00 = b;
    a->mUnk_b0.mUnk_3c = 0;
    a->mUnk_b0.mUnk_38 = 0;
}

static inline s32 func_ov002_020fd5d4_inline5(Unk020031ac *a, Unk020031ac *b) {
    s32 c = b->mUnk_00;
    c -= a->mUnk_00;
    s32 d = b->mUnk_04;
    d -= a->mUnk_04;
    return FX_Atan2Idx(d, c);
}

static inline void func_ov002_020fd5d4_inline6(struct Unk020031ac *a, s32 b, s32 c) {
    a->mUnk_00 = b;
    a->mUnk_04 = c;
}

s32 CFieldWildPokemon::func_ov002_020fd5d4(s32 a) {
    CFieldContext *b = data_ov002_021260e0;

    switch (mUnk_bd0) {
        case 0:
            break;
        case 1: {
            s32 i = mUnk_838->mUnk_10 << 12;
            s32 j = func_ov002_020ff014((Unk020108b8 *) this, i, 0, (u8 *) func_v11(), i);
            if (j != -1) {
                CActor *k = (b->func_v11(j));
                mUnk_bc4 = j;
                struct Unk020031ac *l = func_v11();
                struct Unk020031ac *m = k->func_v11();
                s32 n = m->mUnk_00 - l->mUnk_00;
                s32 o = m->mUnk_04 - l->mUnk_04;
                if (func_02003108(n, o) > mUnk_838->mUnk_0c << 12) {
                    if (data_ov002_021241c4[0] != 0) {
                        func_ov002_020fd5d4_inline3(this, 6);
                    }
                    func_v51(FX_Atan2Idx(o, n));
                    mUnk_1020 = 0;
                    break;
                }
                struct Unk020400b0 *c = (struct Unk020400b0 *) func_0203fdd8((struct Unk0203f8f4Z *) &b->mUnk_1f74, 6);
                s32 d = mUnk_bd2;
                if (c != NULL && c->mUnk_04 > 0) {
                    if (d < 0) {
                        if (c->mUnk_04 >= 2) {
                            struct Unk020031ac p[2];
                            s32 q[2];
                            s32 r[2];
                            s32 s;

                            for (s = 0; s < 2; s++) {
                                struct Unk020400b0B *t = func_020400b0(c, s);
                                func_ov002_020fd5d4_inline6(&p[s], t->mUnk_00 << 12, t->mUnk_02 << 12);
                                q[s] = func_02003108(p[s].mUnk_00 - func_v11()->mUnk_00,
                                                     p[s].mUnk_04 - func_v11()->mUnk_04);
                                r[s] = s;
                            }
                            for (s = 2; s < c->mUnk_04; s++) {
                                struct Unk020400b0B *t = func_020400b0(c, s);
                                struct Unk020031ac u;
                                func_ov002_020fd5d4_inline6(&u, t->mUnk_00 << 12, t->mUnk_02 << 12);
                                s32 v = func_02003108(u.mUnk_00 - func_v11()->mUnk_00, u.mUnk_04 - func_v11()->mUnk_04);
                                for (s32 w = 0; w < 2; w++) {
                                    if (q[w] > v) {
                                        struct Unk020031ac &z = p[w];
                                        z = u;
                                        q[w] = v;
                                        r[w] = s;
                                        break;
                                    }
                                }
                            }
                            for (s32 z = 0; z < 2; z++) {
                                s32 y = p[z].mUnk_04;
                                s32 x = p[z].mUnk_00;
                                s32 v = func_02003108(x - k->func_v11()->mUnk_00, y - k->func_v11()->mUnk_04);
                                q[z] = v - func_02003108(x - func_v11()->mUnk_00, y - func_v11()->mUnk_04);
                            }
                            d = q[0] >= q[1] ? r[0] : r[1];
                        } else if (c->mUnk_04 == 1) {
                            d = 0;
                        }
                    } else {
                        struct Unk020400b0B *g[4];
                        s32 f[4];
                        struct Unk020400b0B *e = func_020400b0(c, d);
                        s32 h = 0;
                        if (e->mUnk_10 != 0xffff) {
                            f[h] = e->mUnk_10;
                            g[h] = func_020400b0(c, e->mUnk_10);
                            h++;
                        }
                        if (e->mUnk_12 != 0xffff) {
                            f[h] = e->mUnk_12;
                            g[h] = func_020400b0(c, e->mUnk_12);
                            h++;
                        }
                        if (e->mUnk_14 != 0xffff) {
                            f[h] = e->mUnk_14;
                            g[h] = func_020400b0(c, e->mUnk_14);
                            h++;
                        }
                        if (e->mUnk_16 != 0xffff) {
                            f[h] = e->mUnk_16;
                            g[h] = func_020400b0(c, e->mUnk_16);
                            h++;
                        }
                        s32 p = -0x3e8000;
                        for (s32 q = 0; q < h; q++) {
                            struct Unk020400b0B *r = g[q];
                            if (r != NULL) {
                                s32 s = func_02003108((r->mUnk_00 << 12) - k->func_v11()->mUnk_00,
                                                      (r->mUnk_02 << 12) - k->func_v11()->mUnk_04);
                                s32 t = s - func_02003108((r->mUnk_00 << 12) - func_v11()->mUnk_00,
                                                          (r->mUnk_02 << 12) - func_v11()->mUnk_04);
                                if (d < 0 || p < t) {
                                    d = f[q];
                                    p = t;
                                }
                            }
                        }
                    }
                    if (mUnk_bd2 != d) {
                        func_ov002_020fe060(d, 1);
                    }
                }
            } else {
                func_v50(0);
            }
            break;
        }
        case 6: {
            struct Unk020400b0 *c = (struct Unk020400b0 *) func_0203fdd8((struct Unk0203f8f4Z *) &b->mUnk_1f74, 6);
            s32 d = mUnk_bd2;
            if (c != NULL && c->mUnk_04 > 0) {
                if (d < 0) {
                    if (c->mUnk_04 >= 2) {
                        struct Unk020400b0B *i = func_020400b0(c, 0);
                        struct Unk020031ac n;
                        func_ov002_020fd5d4_inline6(&n, i->mUnk_00 << 12, i->mUnk_02 << 12);
                        s32 j = func_02003108(n.mUnk_00 - func_v11()->mUnk_00, n.mUnk_04 - func_v11()->mUnk_04);
                        d = 0;
                        for (s32 k = 1; k < c->mUnk_04; k++) {
                            struct Unk020400b0B *l = func_020400b0(c, k);
                            struct Unk020031ac o;
                            func_ov002_020fd5d4_inline6(&o, l->mUnk_00 << 12, l->mUnk_02 << 12);
                            s32 m = func_02003108(o.mUnk_00 - func_v11()->mUnk_00, o.mUnk_04 - func_v11()->mUnk_04);
                            if (j > m) {
                                j = m;
                                d = k;
                            }
                        }
                    } else if (c->mUnk_04 == 1) {
                        d = 0;
                    }
                } else {
                    s32 f[4];
                    struct Unk020400b0B *e = func_020400b0(c, d);
                    s32 h = 0;
                    if (e->mUnk_10 != 0xffff) {
                        f[h] = e->mUnk_10;
                        func_020400b0(c, e->mUnk_10);
                        h++;
                    }
                    if (e->mUnk_12 != 0xffff) {
                        f[h] = e->mUnk_12;
                        func_020400b0(c, e->mUnk_12);
                        h++;
                    }
                    if (e->mUnk_14 != 0xffff) {
                        f[h] = e->mUnk_14;
                        func_020400b0(c, e->mUnk_14);
                        h++;
                    }
                    if (e->mUnk_16 != 0xffff) {
                        f[h] = e->mUnk_16;
                        func_020400b0(c, e->mUnk_16);
                        h++;
                    }
                    u16 i = MATH_Rand16_i(&gRandContext, h);
                    d = f[i];
                }
                if (mUnk_bd2 != d) {
                    func_ov002_020fe060(d, 0);
                }
            }
            break;
        }
        case 3:
            if (!func_v13()) {
                if (mUnk_bc4 >= 0) {
                    CActor *c = (b->func_v11(mUnk_bc4));
                    if (c->mUnk_04_0) {
                        Unk020031ac *d = func_v11();
                        func_v51(func_ov002_020fd5d4_inline5(d, c->func_v11()));
                    }
                }
                mUnk_bd0 = 0;
            }
            break;
        case 4: {
            struct Unk020031ac *c = (b->func_v11(mUnk_bc4))->func_v11();
            s32 d = c->mUnk_00 - mUnk_b0.mUnk_04.mUnk_00;
            s32 e = c->mUnk_04 - mUnk_b0.mUnk_04.mUnk_04;
            s32 f = func_02003108(d, e);
            if (f < mUnk_838->mUnk_10 << 12) {
                if (f < mUnk_838->mUnk_0c << 12) {
                    mUnk_bd4 = 0;
                    mUnk_bd0 = 5;
                } else {
                    func_ov002_020fd5d4_inline3(this, 6);
                    func_02010968(FX_Atan2Idx(e, d));
                    if (!func_ov002_020fd5d4_inline2(this)) {
                        func_v5(1, 0);
                    }
                }
            } else {
                mUnk_bd0 = 0;
            }
            break;
        }
        case 5: {
            s32 e;
            s32 f;
            s32 c = mUnk_bc4;
            struct Unk020031ac *d = (b->func_v11(c))->func_v11();
            e = d->mUnk_00 - mUnk_b0.mUnk_04.mUnk_00;
            f = d->mUnk_04 - mUnk_b0.mUnk_04.mUnk_04;
            func_02003108(e, f);
            struct Unk020031ac g;
            if (mUnk_bd4 < 120 && func_ov002_020fe1ec(&g)) {
                s32 h = mUnk_838->mUnk_14 << 12;
                Unk020031ac *i = (Unk020031ac *) &mUnk_7f4;
                if (func_02003108(g.mUnk_00 - i->mUnk_00, g.mUnk_04 - i->mUnk_04) <= h) {
                    if (!func_ov002_020fd5d4_inline2(this)) {
                        func_v5(2, 0);
                    }
                    func_v12(&g, mUnk_838->mUnk_34);
                    mUnk_bd4 += a;
                    break;
                }
            }
            if (c >= 0) {
                func_ov002_020fd5d4_inline3(this, 6);
                func_02010968(FX_Atan2Idx(f, e));
                if (!func_ov002_020fd5d4_inline2(this)) {
                    func_v5(1, 0);
                }
            }
            mUnk_bd0 = 0;
            break;
        }
    }
    return 0;
}
