#include "main/code_020528fc.h"
#include "main/code_02056bc8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02012fe8.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020646d4.h"
#include "array_delete.h"
#include "code_02094ec4.h"
#include "main/code_0204fea8.h"
#include "main/code_0205341c.h"
#include "main/code_02053858.h"
#include "main/code_02022000.h"
#include "main/code_0200e724.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "unk_virtuals.h"
#include "main/code_02052d68.h"
#include "main/code_0200910c.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02062d28.h"
#include "main/code_02008470.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201cfa4.h"
#include "main/code_020218b4.h"
#include "main/code_02055f40.h"
#include "main/code_0204e55c.h"
#include "main/code_02055370.h"
#include "main/code_0205f000.h"
#include "fx_mtx44.h"
#include "main/code_02053fac.h"
#include "main/code_02011414.h"
#include "main/code_0205167c.h"
#include "main/code_020667e0.h"
#include "main/code_02054830.h"
#include "main/code_0201071c.h"
#include "fixed_arctangent.h"
#include "main/code_0205787c.h"
#include "main/data_020a8730.h"
#include "main/code_02003060.h"
#include "ov003/code_0210cff4.h"

u16 data_020a833c[18] = {0x10d, 0x10e, 0x116, 0x119, 0x11e, 0x11f, 0x129, 0x136, 0x12f,
                         0x132, 0x17a, 0x17d, 0x180, 0x186, 0x18f, 0x19e, 0x1a4, 0xffff};
s32 data_020a8360[168] = {
    0x5e9, 0x5ea, 0x5eb, 0x5ec, 0x5ed, 0x5ee, 0x5ef, 0x5f0, 0x5f7, 0x5f1, 0x5f2, 0x5f3, 0x5f4, 0x5f5, 0x5f6, 0x5f8,
    0x5f9, 0x5fa, 0x5fb, 0x5fc, 0x5fd, 0x5fe, 0x5ff, 0x600, 0x601, 0x602, 0x603, 0x604, 0x605, 0x606, 0x607, 0x608,
    0x609, 0x60a, 0x60b, 0x60c, 0x60d, 0x60e, 0x60f, 0x610, 0x611, 0x612, 0x613, 0x614, 0x615, 0x616, 0x617, 0x618,
    0x619, 0x61a, 0x61b, 0x61c, 0x61d, 0x61e, 0x61f, 0x620, 0x621, 0x622, 0x623, 0x624, 0x625, 0x626, 0x627, 0x628,
    0x629, 0x62a, 0x62b, 0x62c, 0x62d, 0x62e, 0x62f, 0x630, 0x631, 0x632, 0x633, 0x634, 0x635, 0x636, 0x637, 0x638,
    0x639, 0x63a, 0x63b, 0x63c, 0x63d, 0x63e, 0x63f, 0x640, 0x641, 0x642, 0x643, 0x644, 0x649, 0x645, 0x646, 0x647,
    0x648, 0x64a, 0x64b, 0x64c, 0x64d, 0x652, 0x64e, 0x64f, 0x650, 0x651, 0x653, 0x654, 0x655, 0x657, 0x659, 0x65a,
    0x65b, 0x65c, 0x658, 0x65d, 0x65e, 0x65f, 0x660, 0x661, 0x662, 0x663, 0x664, 0x667, 0x667, 0x668, 0x669, 0x66a,
    0x66b, 0x66c, 0x66d, 0x66e, 0x66f, 0x670, 0x671, 0x672, 0x673, 0x674, 0x677, 0x678, 0x675, 0x679, 0x676, 0x67a,
    0x67b, 0x67c, 0x67d, 0x67e, 0x67f, 0x680, 0x681, 0x682, 0x683, 0x684, 0x685, 0x686, 0x687, 0x688, 0x689, 0x68a,
    0x68b, 0x68c, 0x68d, 0x68e, 0x690, 0x691, 0x692, 0x693};

void CLineBase::func_v6() {
    mUnk_0c = 0;
    mUnk_08 = 0;
    mUnk_10 = 0;
}

struct Unk02052954_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 CLineBase::func_02052910(Unk020031ac *a1, s32 a2) {
    u32 v1;

    if (a2 >= mUnk_08) {
        return 0;
    }
    v1 = a2 + mUnk_0c;
    if (v1 >= mUnk_04) {
        v1 -= mUnk_04;
    }
    *(struct Unk02052954_2 *) a1 = ((struct Unk02052954_2 *) mUnk_18)[v1];
    return 1;
}

s32 CCaptureStylerLine::func_02052954(struct Unk020031ac *a1) {
    struct Unk02052954C *v1;
    s32 v2;

    if (CLineBase::mUnk_08 == 0) {
        return 0;
    }
    v1 = (struct Unk02052954C *) CLineBase::mUnk_18;
    v2 = mUnk_0c;
    struct P2s32 {
        s32 x, y;
    };
    *(P2s32 *) a1 = *(P2s32 *) &v1[v2].mUnk_00;
    return 1;
}

void CCaptureStylerLine::func_02052988(Unk020031ac *a1) {
    func_02052910(a1, CLineBase::mUnk_08 - 1);
}

s32 CLineBase::func_v7() {
    return mUnk_10;
}

s32 CLineBase::func_v8(s32 a1) {
    u32 v1;
    u32 v2;
    s32 *v3;

    v1 = a1 + mUnk_0c;
    v2 = mUnk_04;
    v3 = mUnk_1c;
    if (v1 >= v2) {
        v1 -= v2;
    }
    return v3[v1];
}

s32 func_020529c4(s32 a0) {
    return data_020a8360[a0];
}

s32 func_020529d4(s32 a0) {
    s32 v1;
    s32 v2;

    for (v1 = 0; v1 < 0x18; v1++) {
        v2 = data_020a833c[v1];
        if (a0 == v2) {
            return 1;
        }
        if (v2 == 0xffff) {
            return 0;
        }
    }
    return 0;
}

CPokemonSkillScriptManage::CPokemonSkillScriptManage() : mUnk_04(0) {}

CPokemonSkillScriptManage::~CPokemonSkillScriptManage() {
    func_02052b14();
}

void CPokemonSkillScriptManage::func_02052a7c() {
    struct Unk02052b14 *v1;
    struct Unk02052b14 *v2;

    v1 = mUnk_04;
    if (v1) {
        delete[] v1;
        mUnk_04 = 0;
    }
    v2 = new Unk02052b14[1];
    mUnk_04 = v2;
    v2->mUnk_00 = 0;
}

Unk02052b14::~Unk02052b14() {}

Unk02052b14::Unk02052b14() {}

s32 CPokemonSkillScriptManage::func_02052b14() {
    s32 v1;
    struct Unk02052b14 *v2;
    s32 v3;
    struct Unk02052b14 *v4;
    s32 v5;
    struct Unk02052b14 *v6;

    if (mUnk_04) {
        for (v1 = 0; v1 < 1; v1++) {
            v2 = mUnk_04;
            if (v2[v1].mUnk_00 != 0) {
                v2[v1].mUnk_00 = 0;
            }
            v4 = &mUnk_04[v1];
            v3 = 1;
            v5 = v4->mUnk_04.mUnk_14;
            if (v5 != 5 && v5 != 0) {
                v3 = 0;
            }
            if (v3 == 0) {
                return 0;
            }
            v4->mUnk_04.func_02002150();
        }
        v6 = mUnk_04;
        if (v6) {
            delete[] v6;
            mUnk_04 = 0;
        }
    }
    return 1;
}

struct Item_i {
    s32 mUnk_00;
    u8 mUnk_04[0x10];
    s32 mUnk_14;
    s32 mUnk_18;
};

static inline BOOL Idle_i(struct Item_i *p) {
    return p->mUnk_18 == 5 || p->mUnk_18 == 0;
}

s32 func_02052bbc(CPokemonSkillScriptManage *a0, s32 a1, s32 a2) {
    struct Item_i *items = (struct Item_i *) a0->mUnk_04;
    if (items[a1].mUnk_00 != 0) {
        if (!Idle_i(&items[a1])) {
            return 0;
        }
        ((CBinaryFile *) items[a1].mUnk_04)->func_02002150();
    }
    data_020aa2d4->func_v0(((struct Item_i *) a0->mUnk_04)[a1].mUnk_04, a2, 0, 0);
    return 0;
}

s32 CPokemonSkillScriptManage::func_02052c50() {
    s32 v1;
    s32 v2;
    struct Unk02052b14 *v3;
    s32 v4;

    if (mUnk_04) {
        for (v1 = 0; v1 < 1; v1++) {
            mUnk_04[v1].mUnk_00 = 0;
            v2 = 1;
            v3 = &mUnk_04[v1];
            v4 = v3->mUnk_04.mUnk_14;
            if (v4 != 5 && v4 != 0) {
                v2 = 0;
            }
            if (v2 == 0) {
                return 0;
            }
            v3->mUnk_04.func_02002150();
        }
    }
    return 1;
}

struct Unk02052cc4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unk02052cc4B *mUnk_04;
};

static inline BOOL Done_i(struct Item_i *p) {
    return p->mUnk_18 == 5;
}
Unk02021700B *func_02052cc4(struct Unk02052cc4 *a0, s32 a1) {
    for (s32 i = 0; i < 1; i++) {
        if (a1 == ((struct Item_i *) a0->mUnk_04)[i].mUnk_14) {
            if (((struct Item_i *) a0->mUnk_04)[i].mUnk_00 == 0 && Done_i(&((struct Item_i *) a0->mUnk_04)[i])) {
                ((struct Item_i *) a0->mUnk_04)[i].mUnk_00 = 1;
            }
            if (((struct Item_i *) a0->mUnk_04)[i].mUnk_00 != 0) {
                return func_02021700((CScriptData *) ((struct Item_i *) a0->mUnk_04)[i].mUnk_04);
            }
        }
    }
    return 0;
}

void func_02052d50(void) {
    SetSyscallPage(9, (u8 *) data_020a8730);
}

CPokemonSkill::CPokemonSkill() : mUnk_80(0), mUnk_19c(0) {}

CPokemonSkill::~CPokemonSkill() {
    func_02052f98();
}

struct Unk02052e78Z_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 pad_04[156];
};

struct Unk02052e78Y_2 {
    /* 00 */ s32 pad_00[2];
    /* 08 */ struct Unk02052e78Z_2 mUnk_08[1];
};

struct Unk02052e78X_2 {
    /* 000 */ s32 pad_00[2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x2];
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x66];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ u8 mUnk_88[0x8];
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0xd4];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ struct Unk02052e78Y_2 *mUnk_198;
    /* 19c */ s32 pad_19c[1];
    /* 1a0 */ u8 mUnk_1a0[0x4];
};

void func_02052e78(struct Unk02052e78X_2 *a0, u32 a1, u8 *a2) {
    u32 v1;

    ((CPokemonSkill *) a0)->func_02052f98();
    a0->mUnk_18c = a1;
    a0->mUnk_190 = 0;
    a0->mUnk_198 = (struct Unk02052e78Y_2 *) new UnkStruct_02053858[a1];
    a0->mUnk_80 = (s32 *) AllocArray(a1 << 2);
    v1 = 0;
    a0->mUnk_84 = v1;
    for (; v1 < a1; v1++) {
        a0->mUnk_198->mUnk_08[v1].mUnk_00 = v1;
        a0->mUnk_80[v1] = 0;
    }
    a0->mUnk_194 = (s32) a2;
    a0->mUnk_0e = 0;
    a0->mUnk_19 = 0;
    a0->mUnk_17 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_18 = 0;
    ((CActor *) a0->mUnk_1a0)->func_02010668(0, 0);
    a0->mUnk_90 = 0;
    func_02065940((struct Unk02065940 *) a0->mUnk_94, (u8 *) a0->mUnk_b8, 0x30);
    ((CPokemonSkillScriptManage *) a0->mUnk_88)->func_02052a7c();
    a0->mUnk_85 = 0;
}

void CPokemonSkill::func_02052f98() {
    s32 *v1;
    CActor *v2;
    UnkStruct_02053858 *v3;

    mUnk_42 = 0;
    mUnk_40 = 1;
    mUnk_44 = 0;
    mUnk_48 = 0;
    mUnk_4c = 0;
    mUnk_5c = 0;
    mUnk_60 = 0;
    ((CPokemonSkillScriptManage *) &mUnk_88)->func_02052b14();
    v1 = (s32 *) mUnk_80;
    if (v1) {
        FreeObject(v1);
        mUnk_80 = 0;
    }
    v2 = mUnk_19c;
    if (v2) {
        __cxa_vec_delete((void *) v2, 0x1d4, 8, (void (*)(void *)) func_020103f4);
        mUnk_19c = 0;
    }
    v3 = mUnk_198;
    if (!v3) {
        return;
    }
    delete[] v3;
    mUnk_198 = 0;
}

void CPokemonSkill::func_02053038(s32 a1) {
    if (a1 == 0xffff) {
        a1 = 1;
    }
    mUnk_42 = 0;
    mUnk_40 = 1;
    mUnk_44 = 0;
    mUnk_48 = 0;
    mUnk_4c = 0;
    mUnk_5c = 0;
    mUnk_60 = 0;
    mUnk_0c = a1;
    mUnk_180 = (Unk02053650 *) (func_v14(a1));
    mUnk_85 = 0;
    if (mUnk_0c == 0) {
        return;
    }
    func_0205341c(mUnk_180, 1);
}

void CPokemonSkill::func_020530b4(s32 a1) {
    if (a1 == 0xffff) {
        a1 = 1;
    }
    mUnk_42 = 0;
    mUnk_40 = 1;
    mUnk_44 = 0;
    mUnk_48 = 0;
    mUnk_4c = 0;
    mUnk_5c = 0;
    mUnk_60 = 0;
    mUnk_0c = a1;
    mUnk_180 = (Unk02053650 *) (func_v14(a1));
    if (mUnk_0c == 0) {
        return;
    }
    func_0205341c(mUnk_180, 0);
}

void CPokemonSkill::func_02053128() {
    mUnk_42 = 0;
    mUnk_40 = 1;
    mUnk_44 = 0;
    mUnk_48 = 0;
    mUnk_4c = 0;
    mUnk_5c = 0;
    mUnk_60 = 0;
    mUnk_0c = 0;
    mUnk_180 = 0;
    mUnk_184 = 0;
    ((CPokemonSkillScriptManage *) &mUnk_88)->func_02052c50();
}

struct Unk02053168 {
    /* 000 */ u8 pad_00[0xe];
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 pad_18[0x70];
    /* 088 */ CPokemonSkillScriptManage mUnk_88;
    /* 090 */ u8 pad_90[0xe8];
    /* 178 */ s32 mUnk_178;
    /* 17c */ u8 pad_17c[0x4];
    /* 180 */ struct Unk02053168E *mUnk_180;
    /* 184 */ struct Unk02053168F *mUnk_184;
    /* 188 */ u8 pad_188[0xc];
    /* 194 */ Unkov003_0211e4dc *mUnk_194;
};

struct Unk02053168D {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ s32 mUnk_20;
};

struct Unk02053168E {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u8 pad_10[0x7];
    /* 17 */ u8 mUnk_17;
};

struct Unk02053168F {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
};

void func_02053168(struct Unk02053168 *a0, struct Unk02053168D *a1, struct Unk02053168D *a2, struct Unk02053168D *a3) {
    s32 v2;
    s32 v3;
    s32 v4;

    data_020b617c.func_02021d6c(a0->mUnk_180->mUnk_08);
    data_020b617c.func_02021d6c(a0->mUnk_180->mUnk_0a);
    if (func_020529d4(a0->mUnk_180->mUnk_0c) != 0) {
        a0->mUnk_17 = a0->mUnk_17 | 4;
    }
    if (func_020529d4(a0->mUnk_180->mUnk_0e) != 0) {
        a0->mUnk_17 = a0->mUnk_17 | 8;
    }
    a0->mUnk_178 = func_020529c4(a0->mUnk_180->mUnk_17);
    func_02052bbc(&a0->mUnk_88, 0, a0->mUnk_178);
    v2 = a0->mUnk_184->mUnk_0e;
    if (v2 != 0) {
        func_0200e9cc(a0->mUnk_194, v2 + 0x190d, 1, 0x65, 0, 0, a2->mUnk_0c, a2->mUnk_20, 0, 0);
    }
    v3 = a0->mUnk_184->mUnk_0c;
    if (v3 != 0) {
        func_0200e9cc(a0->mUnk_194, v3 + 0x190d, 1, 0x65, 0, 0, a1->mUnk_0c, a1->mUnk_20, 0, 0);
    }
    v4 = a0->mUnk_184->mUnk_10;
    if (v4 != 0) {
        func_0200e9cc(a0->mUnk_194, v4 + 0x190d, 1, 0x65, 0, 0, a3->mUnk_0c, a3->mUnk_20, 0, 0);
    }
    a0->mUnk_0e = 1;
}

struct Unk020532f0 {
    /* 000 */ struct Unkov003_020eb748 *mUnk_00;
    /* 004 */ u8 pad_04[0x13];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 pad_18[0x70];
    /* 088 */ CPokemonSkillScriptManage mUnk_88;
    /* 090 */ u8 pad_90[0xf4];
    /* 184 */ struct Unk020532f0B *mUnk_184;
    /* 188 */ u8 pad_188[0xc];
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
    /* 198 */ u8 pad_198[0x4];
    /* 19c */ s32 mUnk_19c;
};

struct Unk020532f0B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
};

void func_020532f0(struct Unk020532f0 *a0) {
    struct Unk020532f0B *v1;
    s32 v2;
    Unk02010668 *v3;
    s32 v4;
    Unk02010668 *v5;
    s32 v6;
    Unk02010668 *v7;
    s32 v8;
    Unk02010668 *v9;
    s32 v10;

    v1 = a0->mUnk_184;
    if (v1) {
        v2 = v1->mUnk_0e;
        if (v2 != 0 && (v3 = (Unk02010668 *) func_0200e61c((CActorDataManage *) a0->mUnk_194, v2 + 0x190d, 1, 0x65))) {
            func_0200e920((struct Unk0200e724Z *) a0->mUnk_194, (struct Unk0200e61cZ *) v3);
        }
        v4 = a0->mUnk_184->mUnk_0c;
        if (v4 != 0 && (v5 = (Unk02010668 *) func_0200e61c((CActorDataManage *) a0->mUnk_194, v4 + 0x190d, 1, 0x65))) {
            func_0200e920((struct Unk0200e724Z *) a0->mUnk_194, (struct Unk0200e61cZ *) v5);
        }
        v6 = a0->mUnk_184->mUnk_10;
        if (v6 != 0 && (v7 = (Unk02010668 *) func_0200e61c((CActorDataManage *) a0->mUnk_194, v6 + 0x190d, 1, 0x65))) {
            func_0200e920((struct Unk0200e724Z *) a0->mUnk_194, (struct Unk0200e61cZ *) v7);
        }
        v8 = a0->mUnk_184->mUnk_12;
        if (v8 != 0 && (v9 = (Unk02010668 *) func_0200e61c((CActorDataManage *) a0->mUnk_194, v8 + 0x190d, 1, 0x65))) {
            func_0200e920((struct Unk0200e724Z *) a0->mUnk_194, (struct Unk0200e61cZ *) v9);
        }
    }
    ((CPokemonSkillScriptManage *) &a0->mUnk_88)->func_02052c50();
    a0->mUnk_17 = 0;
    v10 = a0->mUnk_19c;
    if (v10 == 0) {
        return;
    }
    __cxa_vec_delete((void *) v10, 0x1d4, 8, (void (*)(void *)) func_020103f4);
    a0->mUnk_19c = 0;
}

void CPokemonSkill::func_0205341c(struct Unk02053650 *a1, s32 a2) {
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk02055da8C *v6;

    mUnk_180 = a1;
    mUnk_0f = 0;
    mUnk_184 = (struct Unk02055da8C *) data_020bd2c4.func_020567c0(mUnk_180->mUnk_06);
    for (v1 = 0; v1 < mUnk_18c; v1++) {
        ((CActor *) &mUnk_198[v1])->func_02010668(0, 0);
        func_02056878((struct Unk02056878B *) &mUnk_198[v1], (struct Unk02056878 *) mUnk_184);
    }
    mUnk_0e = 1;
    if (a2 == 0) {
        return;
    }
    data_020b617c.func_02021d6c(mUnk_180->mUnk_08);
    data_020b617c.func_02021d6c(mUnk_180->mUnk_0a);
    if (func_020529d4(mUnk_180->mUnk_0c) != 0) {
        mUnk_17 |= 4;
    }
    if (func_020529d4(mUnk_180->mUnk_0e) != 0) {
        mUnk_17 |= 8;
    }
    mUnk_178 = func_020529c4(mUnk_180->mUnk_17);
    func_02052bbc(&mUnk_88, 0, (mUnk_178));
    v3 = mUnk_184->mUnk_0e;
    if (v3 != 0) {
        func_0200e9cc((void *) mUnk_194, v3 + 0x190d, 1, 0x65, 0, 0, 0, 0, 0, 0);
    }
    v4 = mUnk_184->mUnk_0c;
    if (v4 != 0) {
        func_0200e9cc((void *) mUnk_194, v4 + 0x190d, 1, 0x65, 0, 0, 0, 0, 0, 0);
    }
    v5 = mUnk_184->mUnk_10;
    if (v5 != 0) {
        func_0200e9cc((void *) mUnk_194, v5 + 0x190d, 1, 0x65, 0, 0, 0, 0, 0, 0);
    }
    v6 = mUnk_184;
    if (v6 == 0 || v6->mUnk_12 == 0) {
        return;
    }
    func_0200e9cc((void *) mUnk_194, v6->mUnk_12 + 0x190d, 1, 0x65, 0, 0, 0, 0, 0, 0);
}

void CPokemonSkill::func_02053650(struct Unk02010668 *a1, s32 a2, s32 a3) {
    struct Unk02053650 *v1;
    s32 v2;
    s32 v3;
    s8 v4;

    v1 = mUnk_180;
    if (!v1) {
        return;
    }
    if ((v1->mUnk_16 & 2) == 0) {
        return;
    }
    if (!mUnk_19c) {
        mUnk_19c =
            (CActor *) func_02094f20(mUnk_18c, 0x1d4, 8, (s32(*)(...)) func_0204effc, (s32(*)(...)) func_020103f4);
    }
    v2 = a3 == 0 ? 0x40 : (s32) ((0x1000000 / (s64) a3));
    mUnk_20 = v2;
    for (v3 = 0; v3 < mUnk_18c; v3++) {
        mUnk_19c[v3].func_02010668(a1, 0);
        (&mUnk_19c[v3])->func_v5(1, 0);
        mUnk_19c[v3].mUnk_13c = 0x10;
        mUnk_19c[v3].mUnk_12c = -0x120;
        *(s8 *) &mUnk_19c[v3].mUnk_148.mUnk_8a = a2;
    }
}

s32 CPokemonSkill::func_02053768(s32 a1) {
    struct Unk02053650 *v1;
    struct Unk02055da8C *v2;
    class CCaptureActorDataManage *v3;
    s32 v4;

    v1 = (struct Unk02053650 *) func_v14(a1);
    if (!v1) {
        return 0;
    }
    v2 = (struct Unk02055da8C *) data_020bd2c4.func_020567c0(v1->mUnk_06);
    if (!v2) {
        return 0;
    }
    v3 = mUnk_194;
    if (v3 == 0) {
        return 0;
    }
    v4 = v2->mUnk_0e;
    if (v4 != 0 && (struct Unk0200e61cZ *) func_0200e61c((CActorDataManage *) v3, v4 + 0x190d, 1, 0x65) == 0) {
        return 0;
    }
    if (mUnk_184->mUnk_0c != 0 &&
        (struct Unk0200e61cZ *) func_0200e61c((CActorDataManage *) mUnk_194, v2->mUnk_0c + 0x190d, 1, 0x65) == 0) {
        return 0;
    }
    if (mUnk_184->mUnk_10 != 0 &&
        (struct Unk0200e61cZ *) func_0200e61c((CActorDataManage *) mUnk_194, v2->mUnk_10 + 0x190d, 1, 0x65) == 0) {
        return 0;
    }
    return 1;
}

s32 CPokemonSkill::func_v10(s32 a1) {
    Unk020031ac h;
    if (func_02053fac() == 0) {
        return 1;
    }
    if (mUnk_0f == 0) {
        return 0;
    }
    mUnk_19 = 0;
    for (s32 i = 0; i < mUnk_18c; i++) {
        mUnk_80[i] = 0;
    }
    mUnk_84 = 0;
    if (mUnk_17c != 0) {
        mUnk_17c--;
    }
    for (s32 i = 0; i < mUnk_18c; i++) {
        BOOL b = mUnk_198[i].func_02053858_inline();
        if (mUnk_16 == 1) {
            BOOL c = FALSE;
            if (mUnk_198[i].func_v13()) {
                c = TRUE;
            }
            mUnk_198[i].func_v2(a1);
            if (mUnk_198[i].mUnk_1e7 != 5) {
                func_v13((struct Unk02055da8B *) &mUnk_198[i]);
            }
            if (c && !mUnk_198[i].func_v13()) {
                mUnk_80[mUnk_84++] = &mUnk_198[i];
            }
        } else {
            mUnk_198[i].func_v2(a1);
            if (mUnk_198[i].mUnk_1e7 != 5) {
                func_v13((struct Unk02055da8B *) &mUnk_198[i]);
            }
        }
        if (b == TRUE && !mUnk_198[i].func_02053858_inline()) {
            mUnk_19 |= 2;
        }
        if (mUnk_198[i].func_02053858_inline()) {
            if (mUnk_198[i].mUnk_242 == 5 || mUnk_198[i].mUnk_242 == 6 || mUnk_198[i].mUnk_242 == 8) {
                if (mUnk_17c == 0) {
                    if (mUnk_198[i].mUnk_1e7 == 2) {
                        if (mUnk_180->mUnk_0e) {
                            data_020b617c.func_0202208c(mUnk_180->mUnk_0e);
                            mUnk_17c = 10;
                        }
                        if (mUnk_198[i].func_02053858_inline3()) {
                            mUnk_19 |= 4;
                        }
                        if (mUnk_198[i].mUnk_242 == 8) {
                            mUnk_198[i].func_02053858_inline2(0);
                        }
                    } else if ((mUnk_17 & 8) && mUnk_198[i].mUnk_1e6 == 2) {
                        if (mUnk_180->mUnk_0e) {
                            data_020b617c.func_0202208c(mUnk_180->mUnk_0e);
                            mUnk_17c = 10;
                        }
                    }
                }
                if (mUnk_19c && mUnk_198[i].mUnk_1e6 == 1) {
                    mUnk_19c[i].func_v2(a1);
                    s32 d = FX_Mul(mUnk_184->mUnk_00, mUnk_184->mUnk_23 << 12);
                    Unk020031ac *p = mUnk_198[i].func_v11();
                    Unk020031ac *q = mUnk_198[i].func_v11();
                    mUnk_19c[i].func_v9(p->mUnk_00, q->mUnk_04 + d);
                    s32 e = mUnk_198[i].mUnk_f0.mUnk_04 + mUnk_198[i].mUnk_f0.mUnk_08;
                    if (e <= 0x60000) {
                        s32 f = ((s64) (0x60000 - e) << 12) / 0x60000;
                        s32 g = FX_Mul(FX_Mul(mUnk_20 * (mUnk_184->mUnk_23 << 1), f), mUnk_198[i].mUnk_148.mUnk_18);
                        mUnk_19c[i].func_02053858_inline4(g, g);
                    } else {
                        mUnk_19c[i].func_02053858_inline4(0, 0);
                    }
                }
            } else if (mUnk_17c == 0 && (mUnk_17 & 4) && (u32) (mUnk_198[i].mUnk_1e6 - 1) <= 1) {
                data_020b617c.func_0202208c(mUnk_180->mUnk_0c);
                mUnk_17c = 10;
            }
            if (mUnk_198[i].mUnk_242 == 9 && mUnk_188) {
                switch (mUnk_18) {
                    case 0: {
                        Unk020031ac r;
                        Unk020031ac *k = mUnk_188->func_v11();
                        r.mUnk_00 = k->mUnk_00;
                        r.mUnk_04 = k->mUnk_04 - mUnk_188->mUnk_20.mUnk_2c;
                        h = r;
                        break;
                    }
                    case 1: {
                        Unk020031ac r;
                        struct UnkStruct_020126e4B *l = func_020126e4((struct Unk02012214 *) &mUnk_188->mUnk_20, 1);
                        if (l) {
                            r.mUnk_00 = l->mUnk_00;
                            h.mUnk_04 = l->mUnk_02;
                            r.mUnk_00 = mUnk_188->func_v11()->mUnk_00 + (r.mUnk_00 << 4);
                            CActor *o = mUnk_188;
                            r.mUnk_04 = o->func_v11()->mUnk_04 + (h.mUnk_04 << 4);
                            r.mUnk_04 = r.mUnk_04 + o->mUnk_20.mUnk_24.mUnk_04 - o->mUnk_20.mUnk_2c;
                            h = r;
                        } else {
                            Unk020031ac *k = mUnk_188->func_v11();
                            r.mUnk_00 = k->mUnk_00;
                            r.mUnk_04 = k->mUnk_04 - mUnk_188->mUnk_20.mUnk_2c;
                            h = r;
                        }
                        break;
                    }
                    case 2: {
                        Unk020031ac r;
                        struct UnkStruct_020126e4B *l = func_020126e4((struct Unk02012214 *) &mUnk_188->mUnk_20, 2);
                        if (l) {
                            h.mUnk_00 = l->mUnk_00;
                            h.mUnk_04 = l->mUnk_02;
                            r.mUnk_00 = mUnk_188->func_v11()->mUnk_00 + (h.mUnk_00 << 4);
                            CActor *o = mUnk_188;
                            r.mUnk_04 = o->func_v11()->mUnk_04 + (h.mUnk_04 << 4);
                            r.mUnk_04 = r.mUnk_04 + o->mUnk_20.mUnk_24.mUnk_04 - o->mUnk_20.mUnk_2c;
                        } else {
                            Unk020031ac *k = mUnk_188->func_v11();
                            r.mUnk_00 = k->mUnk_00;
                            r.mUnk_04 = k->mUnk_04 - mUnk_188->mUnk_20.mUnk_2c;
                        }
                        h = r;
                        break;
                    }
                }
                mUnk_198[i].func_02053858_inline5(h.mUnk_00, h.mUnk_04);
                mUnk_198[i].mUnk_f0.mUnk_04 = mUnk_188->mUnk_f0.mUnk_04 + mUnk_188->mUnk_f0.mUnk_08;
            }
        }
    }
    if (mUnk_184 && mUnk_184->mUnk_12) {
        ((CActor *) &mUnk_1a0)->func_v2(a1);
    }
    if (!(mUnk_17 & 1)) {
        if (mUnk_188 && func_020126e4((struct Unk02012214 *) &mUnk_188->mUnk_20, 1)) {
            mUnk_17 |= 1;
        }
    } else if (!func_v11(a1)) {
        for (s32 i = 0; i < mUnk_18c; i++) {
            if (mUnk_198[i].mUnk_04_0) {
                mUnk_1c = 1;
                return 1;
            }
        }
        UnkStruct_020b617c *p = &data_020b617c;
        if (mUnk_17 & 4) {
            p->func_020220ac(mUnk_180->mUnk_0c, 0);
        }
        if (mUnk_17 & 8) {
            p->func_020220ac(mUnk_180->mUnk_0e, 0);
        }
        mUnk_0f = 0;
        return 0;
    }
    return 1;
}

struct Unk02053facW_2 {
    /* 000 */ s32 pad_00[2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x2];
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x79];
    /* 088 */ u8 mUnk_88[0x8];
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 pad_94[57];
    /* 178 */ s32 mUnk_178;
    /* 17c */ s32 pad_17c[2];
    /* 184 */ struct Unk02053facZ *mUnk_184;
    /* 188 */ s32 pad_188[1];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 pad_190[1];
    /* 194 */ s32 mUnk_194;
    /* 198 */ struct Unk02053facX *mUnk_198;
    /* 19c */ s32 pad_19c[1];
    /* 1a0 */ u8 mUnk_1a0[0x128];
    /* 2c8 */ s32 mUnk_2c8;
    /* 2cc */ s32 pad_2cc[1];
    /* 2d0 */ s32 mUnk_2d0;
    /* 2d4 */ u8 pad_2d4[0x35];
    /* 309 */ u8 mUnk_309;
};

struct Unk02053facV {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
};

s32 CPokemonSkill::func_02053fac() {
    struct Unk02053facW_2 *a0 = (struct Unk02053facW_2 *) this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk02053facZ *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unk02053facY *v13;
    struct Unk02053facZ *v14;
    s32 v15;

    v1 = a0->mUnk_0e;
    switch (v1) {
        case 0:
            return 0;
        case 1:
            v2 = 0;
            v3 = a0->mUnk_184->mUnk_0e;
            if (v3 != 0 && (v2 = (s32) func_0200e61c((CActorDataManage *) a0->mUnk_194, v3 + 0x190d, 1, 0x65)) == 0) {
                return 0;
            }
            v4 = 0;
            v5 = a0->mUnk_184->mUnk_0c;
            if (v5 != 0 && (v4 = (s32) func_0200e61c((CActorDataManage *) a0->mUnk_194, v5 + 0x190d, 1, 0x65)) == 0) {
                return 0;
            }
            v6 = 0;
            v7 = a0->mUnk_184->mUnk_10;
            if (v7 != 0 && (v6 = (s32) func_0200e61c((CActorDataManage *) a0->mUnk_194, v7 + 0x190d, 1, 0x65)) == 0) {
                return 0;
            }
            v8 = a0->mUnk_184;
            v9 = 0;
            v10 = 0;
            if (v8) {
                v9 = v8->mUnk_12;
                if (v9 != 0) {
                    v10 = (s32) func_0200e61c((CActorDataManage *) a0->mUnk_194, v9 + 0x190d, 1, 0x65);
                }
            }
            v11 = (s32) func_02052cc4((struct Unk02052cc4 *) a0->mUnk_88, a0->mUnk_178);
            if (v11 == 0) {
                return 0;
            }
            a0->mUnk_90 = v11;
            v12 = 0;
            if (a0->mUnk_18c > 0) {
                do {
                    func_02051784((struct Unk02051784Z *) &a0->mUnk_198->mUnk_00[v12], 1, (void *) v2);
                    func_02051784((struct Unk02051784Z *) &a0->mUnk_198->mUnk_00[v12], 0, (void *) v4);
                    func_02051784((struct Unk02051784Z *) &a0->mUnk_198->mUnk_00[v12], 2, (void *) v6);
                    a0->mUnk_198->mUnk_00[v12].mUnk_220 = a0->mUnk_184->mUnk_14 << 0xc;
                    v13 = &a0->mUnk_198->mUnk_00[v12];
                    v12++;
                    v13->mUnk_16a = 0;
                    v13->mUnk_16c = ((struct Unk02053facV *) &FX_SinCosTable_)[v13->mUnk_16a >> 4].mUnk_00;
                    v13->mUnk_170 = ((struct Unk02053facV *) &FX_SinCosTable_)[v13->mUnk_16a >> 4].mUnk_02;
                } while (v12 < a0->mUnk_18c);
            }
            v14 = a0->mUnk_184;
            if (v14) {
                v15 = v14->mUnk_12;
                if (v15 != 0) {
                    func_02051784((struct Unk02051784Z *) a0->mUnk_1a0, 1, (void *) v10);
                    a0->mUnk_309 = a0->mUnk_184->mUnk_19;
                    a0->mUnk_2c8 = 1;
                    a0->mUnk_2d0 = a0->mUnk_08 + 0x401;
                }
            }
            ((CPokemonSkill *) a0)->func_020546c4();
            a0->mUnk_0e = 2;
            return 1;
        case 2:
            return 1;
        default:
            return 0;
    }
}

class ScriptRunner;

extern "C" s32 ExecInstructions(void *a0, s32 a1);

s32 CPokemonSkill::func_v11(s32 a1) {
    s32 v1;

    if (mUnk_90 == 0) {
        return 0;
    }
    if (ExecInstructions(mUnk_94, 0xfffff) == 2) {
        v1 = 0;
        mUnk_85 = v1;
    } else {
        v1 = 1;
    }
    return v1;
}

void CPokemonSkill::func_v12() {
    s32 v1;

    for (v1 = 0; v1 < mUnk_18c; v1++) {
        mUnk_198[v1].func_v3();
        if (mUnk_19c && mUnk_198[v1].mUnk_1e6 == 1) {
            if (mUnk_19c[v1].mUnk_148.mUnk_18 > 0) {
                mUnk_19c[v1].func_v3();
            }
        }
    }
    if (!mUnk_184 || !mUnk_184->mUnk_12) {
        return;
    }
    ((CActor *) &mUnk_1a0)->func_v3();
}

struct Unk02058a20G_19 {
    /* 00 */ struct Unk02058a20K *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unk020b617c_19 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20K *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ Unk020126e4 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90 mUnk_f0;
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
    /* 0148 */ Unk020114d4 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ Unk0204f2c4 mUnk_1d8;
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
    /* 0808 */ Unkov002_020ec880B mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ Unkov002_020ec880B mUnk_824;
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
    /* 0870 */ struct Unk020b617c_19 **mUnk_870;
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
    /* 0904 */ struct Unkov002_020ec2b4 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20K *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20K *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ Unkov003_020e3874B mUnk_1000;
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
    /* 1670 */ struct Unk02057ec8 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94B *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_19 mUnk_2230;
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

struct Unk020542f0 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x7];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x4];
    /* 014 */ u8 mUnk_14;
    /* 015 */ u8 pad_15[0x1];
    /* 016 */ u8 mUnk_16;
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x20];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0xf];
    /* 06c */ u8 mUnk_6c;
    /* 06d */ u8 mUnk_6d;
    /* 06e */ u8 pad_6e[0x6];
    /* 074 */ s32 mUnk_74;
    /* 078 */ s32 mUnk_78;
    /* 07c */ s32 mUnk_7c;
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 pad_85[0xf7];
    /* 17c */ s32 mUnk_17c;
    /* 180 */ struct Unk020542f0C *mUnk_180;
    /* 184 */ u8 pad_184[0x4];
    /* 188 */ s32 mUnk_188;
    /* 18c */ s32 mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ u8 pad_194[0x4];
    /* 198 */ UnkStruct_02053858 *mUnk_198;
};

struct Unk020542f0C {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
};

void CPokemonSkill::func_020542f0(CSkyCapturePokemon *a1) {
    struct Unk020542f0 *a0 = (struct Unk020542f0 *) this;
    s32 v1;
    UnkStruct_02053858 *v2;
    UnkStruct_02053858 *v3;
    struct Unk020b617c_19 *v5;
    s32 z9;

    a0->mUnk_188 = (s32) a1;
    a0->mUnk_0f = 1;
    a0->mUnk_6d = 0;
    a0->mUnk_190 = 0;
    a0->mUnk_17 = a0->mUnk_17 & ~1;
    a0->mUnk_6c = 0;
    a0->mUnk_84 = 0;
    v1 = 0;
    if (a0->mUnk_18c > 0) {
        do {
            z9 = 0;
            v2 = a0->mUnk_198;
            v3 = &v2[v1];
            ((CActorEffect *) v3)->func_v23(0);
            (a0->mUnk_198)[v1].mUnk_270 = z9;
            a0->mUnk_80[v1] = z9;
            v1++;
        } while (v1 < a0->mUnk_18c);
    }
    v5 = (Unk020b617c_19 *) (&data_020b617c);
    if ((a0->mUnk_17 & 4) != 0) {
        ((UnkStruct_020b617c *) v5)->func_020220ac(a0->mUnk_180->mUnk_0c, 0);
    }
    if ((a0->mUnk_17 & 8) != 0) {
        ((UnkStruct_020b617c *) v5)->func_020220ac(a0->mUnk_180->mUnk_0e, 0);
    }
    a0->mUnk_17c = 0;
    a0->mUnk_42 = 0;
    a0->mUnk_40 = 1;
    a0->mUnk_44 = 0;
    a0->mUnk_48 = 0;
    a0->mUnk_4c = 0;
    a0->mUnk_5c = 0;
}

void CPokemonSkill::func_v2(CSkyCapturePokemon *a1, s32 a2) {
    func_020542f0(a1);
    mUnk_04 = a2;
    mUnk_1c = 0x78;
    mUnk_16 = 0;
    if (func_02053fac() == 0) {
        return;
    }
    func_020546c4();
}

void CPokemonSkill::func_v3(CSkyCapturePokemon *a1, s32 a2) {
    func_v2(a1, a2);
    mUnk_17 = mUnk_17 | 1;
}

void CPokemonSkill::func_v4(CSkyCapturePokemon *a1, struct Unk0205444c *a2) {
    func_020542f0(a1);
    mUnk_16 = 2;
    mUnk_74 = a2->mUnk_00;
    mUnk_78 = a2->mUnk_04;
    mUnk_7c = 1;
    if (func_02053fac() == 0) {
        return;
    }
    func_020546c4();
}

void CPokemonSkill::func_v5(CSkyCapturePokemon *a1, struct Unk02054498 *a2) {
    func_020542f0(a1);
    mUnk_16 = 1;
    mUnk_74 = a2->mUnk_00;
    mUnk_78 = a2->mUnk_04;
    mUnk_7c = 1;
    if (func_02053fac() == 0) {
        return;
    }
    func_020546c4();
}

void CPokemonSkill::func_v6(CSkyCapturePokemon *a1, s32 a2) {
    func_020542f0(a1);
    mUnk_04 = a2;
    mUnk_1c = 0x78;
    mUnk_16 = 3;
    if (func_02053fac() == 0) {
        return;
    }
    func_020546c4();
}

void CPokemonSkill::func_v7(CSkyCapturePokemon *a1, struct Unk02054520 *a2) {
    func_020542f0(a1);
    mUnk_1c = 0x78;
    mUnk_16 = 4;
    mUnk_74 = a2->mUnk_00;
    mUnk_78 = a2->mUnk_04;
    mUnk_7c = 1;
    if (func_02053fac() == 0) {
        return;
    }
    func_020546c4();
}

void CPokemonSkill::func_v8(CSkyCapturePokemon *a1, s32 a2) {
    func_020542f0(a1);
    mUnk_04 = a2;
    mUnk_1c = 0;
    mUnk_16 = 5;
    if (func_02053fac() == 0) {
        return;
    }
    func_020546c4();
}

void CPokemonSkill::func_v9() {
    struct Unk020b617c_19 *v1;

    v1 = ((struct Unk020b617c_19 *) &data_020b617c);
    if ((mUnk_17 & 4) != 0) {
        ((UnkStruct_020b617c *) v1)->func_020220ac(mUnk_180->mUnk_0c, 0);
    }
    if ((mUnk_17 & 8) != 0) {
        ((UnkStruct_020b617c *) v1)->func_020220ac(mUnk_180->mUnk_0e, 0);
    }
    ((ScriptRunner *) mUnk_94)->Reset();
    mUnk_85 = 0;
    mUnk_1c = 0;
    mUnk_0f = 0;
}

void func_02054620(struct Unk02054620 *a0) {
    ((ScriptRunner *) a0->mUnk_94)->Reset();
    a0->mUnk_85 = 0;
    a0->mUnk_1c = 0;
}

void func_02054640(struct Unk02054640V *a0) {
    s32 v1;
    struct Unk02054640X *v2;

    a0->mUnk_188 = 0;
    func_02054620((struct Unk02054620 *) a0);
    ((CPokemonSkillScriptManage *) a0->mUnk_88)->func_02052c50();
    if (a0->mUnk_180->mUnk_12 != -1) {
        return;
    }
    v1 = 0;
    if (a0->mUnk_18c <= 0) {
        return;
    }
    do {
        v2 = &a0->mUnk_198->mUnk_00[v1];
        if (v2->mUnk_1e6 == 2) {
            v2->mUnk_00->mUnk_5c(v2, a0->mUnk_180->mUnk_14);
        }
        v1++;
    } while (v1 < a0->mUnk_18c);
}

#pragma opt_propagation off
void CPokemonSkill::func_020546c4() {
    u8 *d = (u8 *) "proc";

    ((ScriptRunner *) mUnk_94)->Reset();
    *--mUnk_98 = this;
    StartNamedFunction(mUnk_94, mUnk_90, d);
    mUnk_85 = 1;
}
#pragma opt_propagation reset

s32 func_02054708(struct Unk02054708 *a0) {
    return a0->mUnk_85;
}

struct Unk02054710H {
    u8 pad_000[0x270];
    u8 mUnk_270;
    union {
        u8 mUnk_271;
        struct {
            u8 b0 : 1;
            u8 b1 : 1;
            u8 b2 : 2;
            u8 b4 : 1;
        };
    };
};
void func_02054710(CPokemonSkill *a0, void *a1, void *a2) {
    s32 v2;
    s32 v3;
    s32 v4;
    CActor *v5;
    CActorEffect *v6;
    s32 v7;

    struct Unk02054710H *p = (struct Unk02054710H *) a1;

    p->mUnk_271 = 0;
    p->mUnk_270 = 0;
    if ((a0->mUnk_6c & 1) != 0) {
        p->b1 = 0;
        ((CActorEffect *) a1)->func_v24();
    } else {
        p->b1 = 1;
        ((CActorEffect *) a1)->func_v24();
    }
    if ((a0->mUnk_6c & 1) != 0) {
        p->b4 = 1;
    }
    v2 = a0->mUnk_180->mUnk_0c;
    UnkStruct_020b617c *pD = &data_020b617c;
    if (v2 != 0) {
        pD->func_0202208c(v2);
    }
    v3 = 0;
    a0->mUnk_19 |= 1;
    a0->mUnk_6c = v3;
    if (a2) {
        v3 = (s32) a0->mUnk_184;
        if (v3 != 0) {
            v4 = ((struct Unk02055da8C *) v3)->mUnk_12;
            if (v4 != 0) {
                v5 = &a0->mUnk_1a0;
                v5->func_v9(((Unk020031ac *) a2)->mUnk_00, ((Unk020031ac *) a2)->mUnk_04);
                v6 = &a0->mUnk_1a0;
                v6->func_v22(0, 0xa, 0);
            }
        }
    }
    v7 = a0->mUnk_190 + 1;
    a0->mUnk_190 = v7;
    if (v7 == a0->mUnk_18c) {
        a0->mUnk_190 = 0;
    }
}

void CActorEffectPokemonSkill::func_v24() {
    func_020568f4();
    func_02056a44();
}

extern const u16 data_0209c49c[9][4];
const u16 data_0209c49c[9][4] = {{3, 0x201, 3, 0x201},
                                 {0x1800, 0x6800, 0x9800, 0xe800},
                                 {0x1800, 0x6800, 0x9800, 0xe800},
                                 {0x1800, 0x6800, 0x9800, 0xe800},
                                 {0x1800, 0x6800, 0x9800, 0xe800},
                                 {0x1800, 0x6800, 0x9800, 0xe800},
                                 {0x1800, 0x6800, 0x9800, 0xe800},
                                 {0x1800, 0x6800, 0x9800, 0xe800},
                                 {0x1800, 0x6800, 0x9800, 0xe800}};

static inline void SetBits0c(u8 *flags, BOOL set4, BOOL set8) {
    *flags &= ~0xc;
    if (set4) {
        *flags |= 4;
    }
    if (set8) {
        *flags |= 8;
    }
}

void func_02054830(CPokemonSkill *a0, UnkStruct_02053858 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if ((a0->mUnk_6c & 0x40) != 0) {
        v1 = a0->mUnk_6e;
        v2 = FX_SinCosTable_[v1 >> 4 << 1];
        a1->mUnk_148.mUnk_22 = v1;
        a1->mUnk_148.mUnk_24 = v2;
        a1->mUnk_148.mUnk_28 = FX_SinCosTable_[(a1->mUnk_148.mUnk_22 >> 4 << 1) + 1];
    }
    v3 = a0->mUnk_6c;
    v4 = v3 & 0x20;
    SetBits0c(&a1->mUnk_271, v3 & 0x10, v4);
    func_02051794((s32) a1, &a0->mUnk_24);
    func_020517b0((s32) a1, &a0->mUnk_44);
    func_020517cc((s32) a1, &a0->pad_4d[3]);
    a1->mUnk_1ec = a0->mUnk_60;
    a0->mUnk_6d++;
}

void UnkStruct_02054900::func_02054900(s32 a1) {
    struct Unk02054900B v1 = (*(struct Unk02054e98_108 *) &data_0209c49c).mUnk_20;
    struct Unk02054900 v2;
    UnkStruct_02054900B *v3 = &mUnk_198[mUnk_190];

    func_02055f40((struct Unk02055f40 *) this, (Unk020031ac *) &v2);
    v3->func_v9(v2.mUnk_00, v2.mUnk_04);
    switch (mUnk_16) {
        case 0: {
            s32 v4 = v1.mUnk_00[mUnk_188->mUnk_124 >> 14];
            a1 = (u16) (v4 + (u16) ((a1 << 16) / 0x168));
            v3->func_02010968(mUnk_188->mUnk_124);
            func_02054900_inline(mUnk_180->mUnk_00, a1, mUnk_180->mUnk_18 == 3);
            break;
        }
        case 2: {
            s32 v5 = mUnk_180->mUnk_18 == 3;
            s32 v6 = mUnk_74.mUnk_00 - v2.mUnk_00;
            s32 v7 = mUnk_74.mUnk_04 - v2.mUnk_04;
            s32 v8 = 0;
            if (v6 != 0 || v7 != 0) {
                v8 = FX_Atan2Idx(v7, v6);
            }
            a1 = v8 + (u16) ((a1 << 16) / 0x168);
            v3->func_02010968(mUnk_188->mUnk_124);
            func_02054900_inline(mUnk_180->mUnk_00, a1, v5);
            break;
        }
        case 3: {
            a1 = (u16) ((u16) mUnk_04 + (u16) ((a1 << 16) / 0x168));
            v3->func_02010968(mUnk_188->mUnk_124);
            func_02054900_inline(mUnk_180->mUnk_00, a1, mUnk_180->mUnk_18 == 3);
            break;
        }
        case 4: {
            s32 v6 = mUnk_74.mUnk_00 - v2.mUnk_00;
            s32 v7 = mUnk_74.mUnk_04 - v2.mUnk_04;
            u16 v8 = 0;
            if (v6 != 0 || v7 != 0) {
                v8 = FX_Atan2Idx(v7, v6);
            }
            v8 += (u16) ((a1 << 16) / 0x168);
            v3->func_02010968(mUnk_188->mUnk_124);
            func_02054900_inline(mUnk_180->mUnk_00, v8, mUnk_180->mUnk_18 == 3);
            break;
        }
        case 1:
            func_02054900_inline2(mUnk_180->mUnk_00, v2, mUnk_74, mUnk_180->mUnk_18 == 3);
            break;
        case 5:
            v3->func_02010968((u16) a1);
            func_02054900_inline(mUnk_180->mUnk_00, a1, mUnk_180->mUnk_18 == 3);
            break;
    }
    func_02054830((CPokemonSkill *) this, (UnkStruct_02053858 *) v3);
    v3->func_v22(mUnk_180->mUnk_10, mUnk_16 != 1 ? mUnk_180->mUnk_12 : -4, mUnk_180->mUnk_14);
    func_v13(v3);
    func_02054710((CPokemonSkill *) this, (void *) v3, (void *) &v2);
}

void func_02054cbc(struct Unk02054cbcV *a0, s32 a1) {
    s32 v1;
    void *v2;
    struct Unk02054cbcZ **v3;
    struct Unk02054cbcW *v4;
    s32 v5;
    s32 v7;
    struct Unk02054cbcW *v8;
    struct Unk02054cbcY **v9;
    struct Unk02054cbcU b0;

    v1 = a0->mUnk_190 * 0x274;
    v2 = a0->mUnk_198;
    func_02055f40((struct Unk02055f40 *) a0, (Unk020031ac *) (&b0));
    v3 = (struct Unk02054cbcZ **) ((u8 *) v2 + v1);
    ((UnkStruct_02053858 *) v3)->func_v9(b0.mUnk_00, b0.mUnk_04);
    ((CActor *) ((u8 *) v2 + v1))->func_02010968(a1);
    v4 = a0->mUnk_180;
    v7 = v4->mUnk_18 == 3;
    v5 = v4->mUnk_00;
    a0->mUnk_42 = 1;
    a0->mUnk_24 = v5;
    a0->mUnk_28 = a1;
    a0->mUnk_40 = v7;
    func_02054830((CPokemonSkill *) a0, (UnkStruct_02053858 *) ((u8 *) v2 + v1));
    v8 = a0->mUnk_180;
    v9 = (struct Unk02054cbcY **) ((u8 *) v2 + v1);
    ((UnkStruct_02053858 *) v9)->func_v22(v8->mUnk_10, v8->mUnk_12, v8->mUnk_14);
    ((CPokemonSkill *) a0)->func_v13((struct Unk02055da8B *) ((u8 *) v2 + v1));
    func_02054710((CPokemonSkill *) a0, (void *) ((u8 *) v2 + v1), (void *) &b0);
}

struct Unk02054d8cZ {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unk02054d8cY {
    /* 00 */ s32 pad_00[22];
    /* 58 */ s32 (*mUnk_58)(...);
};

static inline void SetMoveState(Unk020570ecW *a0, s32 anim, struct Unk020031ac from, struct Unk020031ac to, BOOL loop) {
    a0->mUnk_42 = 2;
    a0->mUnk_24 = anim;
    *(struct Unk020031ac *) &a0->mUnk_28 = to;
    a0->mUnk_30 = FX_Atan2Idx(to.mUnk_04 - from.mUnk_04, to.mUnk_00 - from.mUnk_00);
    a0->mUnk_40 = loop;
}

void func_02054d8c(Unk020570ecW *a0, s32 a1) {
    s32 v1;
    void *v2;
    struct Unk02054d8cZ **v3;
    Unk020570ecZ *v4;
    Unk020570ecZ *v11;
    struct Unk02054d8cY **v12;
    Unk020031ac sp10;

    if (a0->mUnk_7c == 0) {
        ((UnkStruct_02054900 *) a0)->func_02054900(a1);
        return;
    }
    v1 = a0->mUnk_190 * 0x274;
    v2 = a0->mUnk_198;
    func_02055f40((struct Unk02055f40 *) a0, &sp10);
    v3 = (struct Unk02054d8cZ **) ((u8 *) v2 + v1);
    ((UnkStruct_02053858 *) v3)->func_v9(sp10.mUnk_00, sp10.mUnk_04);
    v4 = a0->mUnk_180;
    SetMoveState(a0, v4->mUnk_00, *&sp10, *(struct Unk020031ac *) &a0->mUnk_74, v4->mUnk_18 == 3);
    func_02054830((CPokemonSkill *) a0, (UnkStruct_02053858 *) ((u8 *) v2 + v1));
    v11 = a0->mUnk_180;
    v12 = (struct Unk02054d8cY **) ((u8 *) v2 + v1);
    ((UnkStruct_02053858 *) v12)->func_v22(v11->mUnk_10, v11->mUnk_12, v11->mUnk_14);
    ((CPokemonSkill *) a0)->func_v13((struct Unk02055da8B *) ((u8 *) v2 + v1));
    func_02054710((CPokemonSkill *) a0, (void *) ((u8 *) v2 + v1), (void *) &sp10);
}

struct Unk02054830Angles {
    u16 mUnk_00[4];
};

#pragma opt_propagation off
static inline void func_02054e98_move(CPokemonSkill *o, s32 a, u16 b) {
    o->mUnk_42 = 1;
    o->mUnk_24 = a;
    o->mUnk_28h = b;
    o->mUnk_40 = 0;
}
void CPokemonSkill::func_02054e98(s32 a1) {
    struct Unk02054830Angles angles = *(struct Unk02054830Angles *) data_0209c49c[3];
    Unk020031ac pos;
    UnkStruct_02053858 *actor = &mUnk_198[mUnk_190];
    s32 dir = mUnk_188->mUnk_124;
    s32 base = angles.mUnk_00[dir >> 0xe];
    u16 angle = base + (u16) ((a1 << 0x10) / 0x168);
    actor->func_02010968(dir);
    func_02054e98_move(this, mUnk_180->mUnk_00, angle);
    func_02055f40((struct Unk02055f40 *) this, &pos);
    actor->func_v9(pos.mUnk_00, pos.mUnk_04);
    func_02054830(this, actor);
    struct Unk02053650 *data = mUnk_180;
    actor->func_v22(data->mUnk_10, data->mUnk_12, data->mUnk_14);
    func_v13((struct Unk02055da8B *) actor);
    func_02054710(this, (void *) actor, (void *) &pos);
}
#pragma opt_propagation reset

void func_02054fc4(struct Unk02054fc4Z *a0, s32 a1) {
    ((CPokemonSkill *) a0)->func_02054fe4(a1, *a0->mUnk_180, 0x3c000, 0x1e);
}

#pragma opt_propagation off
void CPokemonSkill::func_02054fe4(s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk02054830Angles angles = *(struct Unk02054830Angles *) data_0209c49c[2];
    Unk020031ac pos;
    s32 n = mUnk_190;
    CActor *shadows = mUnk_19c;
    UnkStruct_02053858 *actor = &mUnk_198[n];
    if (shadows) {
        CActor *shadow = &shadows[n];
        shadow->mUnk_148.mUnk_18 = 0;
        shadow->mUnk_148.mUnk_1c = 0;
    }
    s32 dir = mUnk_188->mUnk_124;
    s32 base = angles.mUnk_00[dir >> 0xe];
    u16 angle = base + (u16) ((a1 << 0x10) / 0x168);
    actor->func_02010968(dir);
    s32 done = mUnk_180->mUnk_18 == 3;
    func_020560d4(&pos);
    actor->func_v9(pos.mUnk_00, pos.mUnk_04);
    mUnk_42 = 5;
    mUnk_24 = a2;
    mUnk_2ch[0] = angle;
    mUnk_28 = a3;
    mUnk_2ch[1] = a4;
    mUnk_40 = done;
    func_02054830(this, actor);
    struct Unk02053650 *data = mUnk_180;
    actor->func_v22(data->mUnk_10, data->mUnk_12, data->mUnk_14);
    func_v13((struct Unk02055da8B *) actor);
    func_02054710(this, (void *) actor, (void *) &pos);
}
#pragma opt_propagation reset

void func_02055154(struct Unk02055154V *a0, struct Unk02055154U *a1) {
    s32 v1;
    void *v2;
    struct Unk02055154Z **v3;
    struct Unk02055154W *v4;
    struct Unk02055154Y **v5;

    v1 = a0->mUnk_190 * 0x274;
    v2 = a0->mUnk_198;
    v3 = (struct Unk02055154Z **) ((u8 *) v2 + v1);
    ((UnkStruct_02053858 *) v3)->func_v9(a1->mUnk_00, a1->mUnk_04);
    a0->mUnk_42 = 1;
    a0->mUnk_24 = 0;
    a0->mUnk_28 = 0;
    a0->mUnk_40 = 0;
    func_02054830((CPokemonSkill *) a0, (UnkStruct_02053858 *) ((u8 *) v2 + v1));
    v4 = a0->mUnk_180;
    v5 = (struct Unk02055154Y **) ((u8 *) v2 + v1);
    ((UnkStruct_02053858 *) v5)->func_v22(v4->mUnk_10, v4->mUnk_12, v4->mUnk_14);
    ((CPokemonSkill *) a0)->func_v13((struct Unk02055da8B *) ((u8 *) v2 + v1));
    func_02054710((CPokemonSkill *) a0, (void *) ((u8 *) v2 + v1), 0);
}

void func_020551f0(struct Unk020551f0U *a0, struct Unk020551f0T *a1, s32 a2, s32 a3) {
    s32 v1;
    struct Unk020551f0V *v2;
    struct Unk020551f0W *v3;
    struct Unk020551f0V *v4;
    struct Unk020551f0W *v5;
    struct Unk020551f0Y *v6;
    struct Unk020551f0W *v7;

    v1 = a0->mUnk_190;
    s32 o = v1 * 0x274;
    v2 = a0->mUnk_19c;
    v3 = a0->mUnk_198;
    struct Unk020551f0W *q = (struct Unk020551f0W *) ((u8 *) v3 + o);
    if (v2) {
        v4 = &v2[v1];
        v4->mUnk_160 = 0;
        v4->mUnk_164 = 0;
    }
    v5 = q;
    ((UnkStruct_02053858 *) v5)->func_v9(a1->mUnk_00, a1->mUnk_04);
    a0->mUnk_42 = 6;
    a0->mUnk_24 = a2;
    a0->mUnk_28 = a3;
    func_02054830((CPokemonSkill *) a0, (UnkStruct_02053858 *) q);
    v6 = a0->mUnk_180;
    v7 = q;
    ((UnkStruct_02053858 *) v7)->func_v22(v6->mUnk_10, v6->mUnk_12, v6->mUnk_14);
    ((CPokemonSkill *) a0)->func_v13((struct Unk02055da8B *) (q));
    func_02054710((CPokemonSkill *) a0, (void *) q, (void *) 0);
}

void func_020552ac(CPokemonSkill *a0, struct Unk02054900 *a1, s32 a2, s32 a3, s32 a4) {
    s32 n = a0->mUnk_190;
    CActor *shadows = a0->mUnk_19c;
    UnkStruct_02053858 *actor = &a0->mUnk_198[n];
    if (shadows) {
        CActor *shadow = &shadows[n];
        shadow->mUnk_148.mUnk_18 = 0;
        shadow->mUnk_148.mUnk_1c = 0;
    }
    Unk020031ac pos = *(Unk020031ac *) a1;
    a0->mUnk_42 = 8;
    a0->mUnk_24 = pos.mUnk_00;
    a0->mUnk_28 = pos.mUnk_04;
    a0->mUnk_2c = a2;
    a0->mUnk_30 = a3;
    a0->mUnk_34h = a4;
    func_02054830(a0, actor);
    struct Unk02053650 *data = a0->mUnk_180;
    actor->func_v22(a4, data->mUnk_12, data->mUnk_14);
    a0->func_v13((struct Unk02055da8B *) actor);
    func_02054710(a0, (void *) actor, 0);
}

struct Unk0209c49c_2 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u16 mUnk_1e;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u16 mUnk_28;
    /* 2a */ u16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u16 mUnk_3e;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u16 mUnk_42;
    /* 44 */ u16 mUnk_44;
    /* 46 */ u16 mUnk_46;
};

struct Unk02055370X {
    /* 00 */ u16 mUnk_00[1];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
};

Unk02055da8C *func_02055370(Unk020570ecW *a0, s32 a1) {
    CPokemonSkill *o = (CPokemonSkill *) a0;
    s32 v1;
    u8 *v2;
    s32 v4;
    u16 v5;
    u16 v6;
    struct Unk02053650 *v7;
    struct Unk02055da8C *v9;
    struct Unk02053650 *v11;
    struct Unk02055370X sp8;
    Unk020031ac sp0;
    s32 t5;
    CActorEffect *v10;
    CActorEffect *v12;

    v1 = o->mUnk_190 * sizeof(UnkStruct_02053858);
    v2 = (u8 *) o->mUnk_198;
    sp8.mUnk_00[0] = (*(struct Unk0209c49c_2 *) &data_0209c49c).mUnk_28;
    sp8.mUnk_02 = (*(struct Unk0209c49c_2 *) &data_0209c49c).mUnk_2a;
    sp8.mUnk_04 = (*(struct Unk0209c49c_2 *) &data_0209c49c).mUnk_2c;
    sp8.mUnk_06 = (*(struct Unk0209c49c_2 *) &data_0209c49c).mUnk_2e;
    func_02055f40((struct Unk02055f40 *) a0, &sp0);
    ((UnkStruct_02053858 *) (v2 + v1))->func_v9(sp0.mUnk_00, sp0.mUnk_04);
    v4 = o->mUnk_16;
    switch (v4) {
        case 0:
            t5 = sp8.mUnk_00[o->mUnk_188->mUnk_124 >> 0xe];
            v5 = t5 + (u16) ((a1 << 0x10) / 0x168);
            ((UnkStruct_02053858 *) (v2 + v1))->func_02010968(v5);
            o->mUnk_42 = 7;
            o->mUnk_24 = sp0.mUnk_00;
            o->mUnk_28 = sp0.mUnk_04;
            o->mUnk_2c = 0;
            o->mUnk_38 = v5;
            o->mUnk_30 = 0x199;
            o->mUnk_34 = 0x3800;
            o->mUnk_3a = 0;
            o->mUnk_40 = 1;
            break;
        case 3:
            t5 = sp8.mUnk_00[o->mUnk_188->mUnk_124 >> 0xe];
            v6 = t5 + (u16) ((a1 << 0x10) / 0x168);
            ((UnkStruct_02053858 *) (v2 + v1))->func_02010968(v6);
            o->mUnk_42 = 7;
            o->mUnk_24 = sp0.mUnk_00;
            o->mUnk_28 = sp0.mUnk_04;
            o->mUnk_2c = 0;
            o->mUnk_38 = v6;
            o->mUnk_30 = 0x199;
            o->mUnk_34 = 0x3800;
            o->mUnk_3a = 0;
            o->mUnk_40 = 1;
            break;
        case 1:
        case 2:
        case 4:
        case 5:
            break;
    }
    func_02054830((CPokemonSkill *) a0, (UnkStruct_02053858 *) (v2 + v1));
    v7 = o->mUnk_180;
    ((UnkStruct_02053858 *) (v2 + v1))->func_v22(v7->mUnk_10, v7->mUnk_12, v7->mUnk_14);
    o->func_v13((struct Unk02055da8B *) (v2 + v1));
    func_02054710((CPokemonSkill *) a0, v2 + v1, 0);
    v9 = o->mUnk_184;
    if (!v9 || !(v9 = (Unk02055da8C *) (v9->mUnk_12))) {
        return v9;
    }
    v10 = &o->mUnk_1a0;
    v10->func_v9(sp0.mUnk_00, sp0.mUnk_04);
    v11 = o->mUnk_180;
    v12 = &o->mUnk_1a0;
    return (Unk02055da8C *) (v12->func_v22(v11->mUnk_10, v11->mUnk_12, 0));
}

struct Unk020555d0D {
    /* 00 */ u8 pad_00[0x12];
    /* 12 */ u16 mUnk_12;
};

struct Unk02055becT {
    u16 mUnk_00[4];
};

s32 CPokemonSkill::func_020555d0(s32 a1, s32 a2, s32 a3, u16 a4) {
    struct Unk02055becT angles = *(struct Unk02055becT *) &((struct Unk0209c49c_2 *) &data_0209c49c)->mUnk_30;
    Unk020031ac pos;
    UnkStruct_02053858 *actor = &mUnk_198[mUnk_190];
    func_02055f40((struct Unk02055f40 *) this, &pos);
    actor->func_v9(pos.mUnk_00, pos.mUnk_04);
    switch (mUnk_16) {
        case 0: {
            s32 base = angles.mUnk_00[mUnk_188->mUnk_124 >> 0xe];
            u16 angle = base + (u16) ((a1 << 0x10) / 0x168);
            actor->func_02010968(angle);
            mUnk_42 = 7;
            mUnk_24 = pos.mUnk_00;
            mUnk_28 = pos.mUnk_04;
            mUnk_2c = 0;
            mUnk_38 = angle;
            mUnk_30 = a2;
            mUnk_34 = a3;
            mUnk_3a = a4;
            mUnk_40 = 1;
            break;
        }
        case 1:
        case 2:
        case 4:
        case 5:
            break;
        case 3: {
            s32 base = angles.mUnk_00[mUnk_188->mUnk_124 >> 0xe];
            u16 angle = base + (u16) ((a1 << 0x10) / 0x168);
            actor->func_02010968(angle);
            mUnk_42 = 7;
            mUnk_24 = pos.mUnk_00;
            mUnk_28 = pos.mUnk_04;
            mUnk_2c = 0;
            mUnk_38 = angle;
            mUnk_30 = a2;
            mUnk_34 = a3;
            mUnk_3a = a4;
            mUnk_40 = 1;
            break;
        }
    }
    func_02054830(this, actor);
    struct Unk02053650 *data = mUnk_180;
    actor->func_v22(data->mUnk_10, data->mUnk_12, data->mUnk_14);
    func_v13((struct Unk02055da8B *) actor);
    func_02054710(this, (void *) actor, 0);
    struct Unk020555d0D *extra = (struct Unk020555d0D *) mUnk_184;
    if (!extra || !(extra = (struct Unk020555d0D *) extra->mUnk_12)) {
        return (s32) extra;
    }
    mUnk_1a0.func_v9(pos.mUnk_00, pos.mUnk_04);
    data = mUnk_180;
    return mUnk_1a0.func_v22(data->mUnk_10, data->mUnk_12, 0);
}

Unk02055da8C *CPokemonSkill::func_02055830(s32 a1, s32 a2, u16 a3, s32 a4, s32 a5, u16 a6) {
    CPokemonSkill *o = this;
    s32 v1;
    u8 *v2;
    s32 v4;
    struct Unk02053650 *v5;
    struct Unk02055da8C *v7;
    struct Unk02053650 *v9;

    CActorEffect *v8;
    CActorEffect *v10;

    v2 = (u8 *) o->mUnk_198;
    v1 = o->mUnk_190 * sizeof(UnkStruct_02053858);
    ((UnkStruct_02053858 *) (v2 + v1))->func_v9(a1, a2);
    v4 = o->mUnk_16;
    switch (v4) {
        case 0:
            ((UnkStruct_02053858 *) (v2 + v1))->func_02010968(a3);
            o->mUnk_42 = 7;
            o->mUnk_24 = a1;
            o->mUnk_28 = a2;
            o->mUnk_2c = 0;
            o->mUnk_38 = a3;
            o->mUnk_30 = a4;
            o->mUnk_34 = a5;
            o->mUnk_3a = a6;
            o->mUnk_40 = 1;
            break;
        case 1:
        case 2:
        case 4:
        case 5:
            break;
        case 3:
            ((UnkStruct_02053858 *) (v2 + v1))->func_02010968(a3);
            o->mUnk_42 = 7;
            o->mUnk_24 = a1;
            o->mUnk_28 = a2;
            o->mUnk_2c = 0;
            o->mUnk_38 = a3;
            o->mUnk_30 = a4;
            o->mUnk_34 = a5;
            o->mUnk_3a = a6;
            o->mUnk_40 = 1;
            break;
    }
    func_02054830(this, (UnkStruct_02053858 *) (v2 + v1));
    v5 = o->mUnk_180;
    ((UnkStruct_02053858 *) (v2 + v1))->func_v22(v5->mUnk_10, v5->mUnk_12, v5->mUnk_14);
    o->func_v13((struct Unk02055da8B *) (v2 + v1));
    func_02054710(this, v2 + v1, 0);
    v7 = o->mUnk_184;
    if (!v7 || !(v7 = (Unk02055da8C *) (v7->mUnk_12))) {
        return v7;
    }
    v8 = &o->mUnk_1a0;
    v8->func_v9(a1, a2);
    v9 = o->mUnk_180;
    v10 = &o->mUnk_1a0;
    return (Unk02055da8C *) (v10->func_v22(v9->mUnk_10, v9->mUnk_12, 0));
}

// non-matching: size
void CPokemonSkill::func_020559c0(s32 a1, s16 a2) {
    CPokemonSkill *o = this;
    s32 v1;
    u8 *v2;
    s32 v4;
    u16 v5;
    struct Unk02053650 *v6;
    s32 v7;
    s32 v8;
    struct Unk02053650 *v9;
    struct Unk02055370X sp8;
    Unk020031ac sp0;

    v1 = o->mUnk_190 * sizeof(UnkStruct_02053858);
    v2 = (u8 *) o->mUnk_198;
    sp8.mUnk_00[0] = (*(struct Unk0209c49c_2 *) &data_0209c49c).mUnk_40;
    sp8.mUnk_02 = (*(struct Unk0209c49c_2 *) &data_0209c49c).mUnk_42;
    sp8.mUnk_04 = (*(struct Unk0209c49c_2 *) &data_0209c49c).mUnk_44;
    sp8.mUnk_06 = (*(struct Unk0209c49c_2 *) &data_0209c49c).mUnk_46;
    func_02055f40((struct Unk02055f40 *) this, &sp0);
    ((UnkStruct_02053858 *) (v2 + v1))->func_v9(sp0.mUnk_00, sp0.mUnk_04);
    v4 = o->mUnk_188->mUnk_124;
    v5 = sp8.mUnk_00[v4 >> 0xe] + (u16) ((a1 << 0x10) / 0x168);
    ((UnkStruct_02053858 *) (v2 + v1))->func_02010968(v4);
    v6 = o->mUnk_180;
    v7 = v6->mUnk_18;
    v8 = v6->mUnk_00;
    o->mUnk_42 = 4;
    o->mUnk_24 = v8;
    o->mUnk_28h = v5;
    o->mUnk_2a = a2;
    o->mUnk_40 = v7 == 3;
    func_02054830(this, (UnkStruct_02053858 *) (v2 + v1));
    v9 = o->mUnk_180;
    ((UnkStruct_02053858 *) (v2 + v1))->func_v22(v9->mUnk_10, v9->mUnk_12, v9->mUnk_14);
    o->func_v13((struct Unk02055da8B *) (v2 + v1));
    func_02054710(this, v2 + v1, (void *) &sp0);
}

void CPokemonSkill::func_02055b04(s32 a1, s32 a2, s32 a3, s32 a4, u16 a5, u16 a6) {
    CPokemonSkill *o = this;
    UnkStruct_02053858 *actor;
    s32 v2;
    Unk020031ac *v4;
    s32 v8;
    struct Unk02053650 *v10;

    actor = &o->mUnk_198[o->mUnk_190];
    v4 = o->mUnk_188->func_v11();
    struct Unk020031ac w = *v4;
    v8 = w.mUnk_00;
    actor->func_v9(w.mUnk_00, w.mUnk_04);
    o->mUnk_42 = 9;
    o->mUnk_24 = v8;
    o->mUnk_28 = w.mUnk_04;
    o->mUnk_2c = a1;
    o->mUnk_30 = a2;
    o->mUnk_34 = a3;
    o->mUnk_38w = a4;
    o->mUnk_3c = a5;
    o->mUnk_3e = a6;
    func_02054830(this, actor);
    v10 = o->mUnk_180;
    actor->func_v22(v10->mUnk_10, v10->mUnk_12, v10->mUnk_14);
    o->func_v13((struct Unk02055da8B *) actor);
    func_02054710(this, actor, 0);
}

static inline void func_02055bec_move(CPokemonSkill *o, s32 a, s32 b, s32 c, u16 d, u16 e, s32 f) {
    o->mUnk_42 = 0xa;
    o->mUnk_24 = a;
    o->mUnk_28 = b;
    o->mUnk_2c = c;
    o->mUnk_30h[0] = d;
    o->mUnk_30h[1] = e;
    o->mUnk_40 = f;
}
void CPokemonSkill::func_02055bec(s32 a1, s32 a2, s32 a3, u16 a4) {
    UnkStruct_02053858 *actor = &mUnk_198[mUnk_190];
    CActor *owner = mUnk_188;
    struct Unk02055becT angles = *(struct Unk02055becT *) &((struct Unk0209c49c_2 *) &data_0209c49c)->mUnk_38;
    Unk020031ac pos = *owner->func_v11();
    actor->func_v9(pos.mUnk_00, pos.mUnk_04);
    u16 base = angles.mUnk_00[mUnk_188->mUnk_124 >> 0xe];
    u16 angle = base + (u16) ((a1 << 0x10) / 0x168);
    func_02055bec_move(this, mUnk_180->mUnk_00, a2, a3, angle, a4, mUnk_180->mUnk_18 == 3);
    func_02054830(this, actor);
    struct Unk02053650 *data = mUnk_180;
    actor->func_v22(data->mUnk_10, data->mUnk_12, data->mUnk_14);
    func_v13((struct Unk02055da8B *) actor);
    func_02054710(this, (void *) actor, 0);
}

void CPokemonSkill::func_02055d44(CSkyCapturePokemon *a1, s32 a2, s32 a3, s32 a4, s32 a5, u16 a6, u16 a7, u8 a8) {
    mUnk_14 = a8;
    func_020542f0(a1);
    mUnk_16 = 0;
    func_02053fac();
    func_02055b04(a2, a3, a4, a5, a6, a7);
}

void CPokemonSkill::func_v13(struct Unk02055da8B *a1) {
    s32 v1;
    s32 v2;

    v2 = a1->mUnk_1e6 != 1;
    switch (mUnk_184->mUnk_1e[v2]) {
        case 2:
            a1->mUnk_128 = 1;
            a1->mUnk_130 = mUnk_08 + 0x400 + mUnk_6d;
            break;
        case 0:
            a1->mUnk_128 = 0;
            a1->mUnk_12c = mUnk_08;
            break;
        case 1:
            a1->mUnk_128 = 0;
            v1 = mUnk_08;
            if ((mUnk_17 & 0x10) != 0) {
                a1->mUnk_12c = v1 - 0x140;
            } else {
                a1->mUnk_12c = v1 - 0x100;
            }
            break;
    }
}

s32 func_02055e38(struct Unkov003_020f8084B *a0) {
    struct Unk02055e38B *v1;

    v1 = a0->mUnk_180;
    if (v1 && v1->mUnk_17 == 0xa3) {
        return 1;
    }
    return 0;
}

struct Unk02055e5c {
    /* 000 */ u8 pad_00[0x18c];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02055e5cC *mUnk_198;
};

struct Unk02055e5cB {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk02055e5cD {
    /* 000 */ struct Unk02055e5cE *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x1de];
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 pad_1e7[0x8d];
};

struct Unk02055e5cC {
    /* 00 */ struct Unk02055e5cD mUnk_00[1];
};

struct Unk02055e5cE {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0xc];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ u8 pad_30[0x2c];
    /* 5c */ s32 (*mUnk_5c)(...);
};

struct Unk02055e5cZ_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02055e5cV {
    virtual void func_v0();
    virtual void func_v1();
    virtual void func_v2();
    virtual void func_v3();
    virtual void func_v4();
    virtual void func_v5();
    virtual void func_v6();
    virtual void func_v7();
    virtual void func_v8();
    virtual void func_v9();
    virtual void func_v10();
    virtual struct Unk02055e5cZ_2 *func_v11();
    virtual void func_v12();
    virtual void func_v13();
    virtual void func_v14();
    virtual void func_v15();
    virtual void func_v16();
    virtual void func_v17();
    virtual void func_v18();
    virtual void func_v19();
    virtual void func_v20();
    virtual void func_v21();
    virtual void func_v22();
    virtual void func_v23(s32 a1);
    u8 pad_00[0x270];
};

static inline BOOL func_02055e5c_inline(struct Unk02055e5cB *a, struct Unk02055e5cZ_2 *p) {
    if (p->mUnk_00 >= a->mUnk_00 && p->mUnk_00 < a->mUnk_00 + a->mUnk_08 && p->mUnk_04 >= a->mUnk_04 &&
        p->mUnk_04 < a->mUnk_04 + a->mUnk_0c) {
        return 1;
    }
    return 0;
}

void func_02055e5c(struct Unk02055e5c *a0, struct Unk02055e5cB *a1) {
    for (s32 i = 0; i < a0->mUnk_18c; i++) {
        struct Unk02055e5cD *v2 = &a0->mUnk_198->mUnk_00[i];
        if ((u32) (v2->mUnk_04 << 0x1f) >> 0x1f != 0 && v2->mUnk_1e6 != 1) {
            struct Unk02055e5cZ_2 *v4 = ((struct Unk02055e5cV *) v2)->func_v11();
            s32 v9 = func_02055e5c_inline(a1, v4);
            if (v9 == 0) {
                ((struct Unk02055e5cV *) a0->mUnk_198)[i].func_v23(0);
                ((struct Unk02055e5cV *) a0->mUnk_198)[i].func_v7();
            }
        }
    }
}

struct CPlayerGauge *data_020bd31c;

inline CCsv2BinData::~CCsv2BinData() {}

struct Unk02055f40 {
    /* 000 */ u8 pad_00[0x64];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 mUnk_6c;
    /* 06d */ u8 pad_6d[0x113];
    /* 180 */ struct Unk02055f40B *mUnk_180;
    /* 184 */ u8 pad_184[0x4];
    /* 188 */ CActor *mUnk_188;
};

struct Unk02055f40B {
    /* 00 */ u8 pad_00[0x19];
    /* 19 */ u8 mUnk_19;
};

struct Unk02056300Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

s32 func_02055f40(struct Unk02055f40 *a0, Unk020031ac *a1) {
    struct Unk020126e4B *v2;

    if (a0->mUnk_180->mUnk_19 == 0) {
        s32 v1 = 1;
        if ((a0->mUnk_6c & 8) != 0) {
            v1 = 2;
        }
        v2 = (struct Unk020126e4B *) (s32) func_020126e4((struct Unk02012214 *) &a0->mUnk_188->mUnk_20, v1);
        if (v2) {
            {
                s32 dx = (s32) (((s64) (v2->mUnk_00 << 4) * a0->mUnk_188->mUnk_148.mUnk_18 + 0x800) >> 12);
                s32 dy = (s32) (((s64) (v2->mUnk_02 << 4) * a0->mUnk_188->mUnk_148.mUnk_1c + 0x800) >> 12);
                a1->mUnk_00 = a0->mUnk_188->func_v11()->mUnk_00 + dx;
                s32 h = a0->mUnk_188->mUnk_f0.mUnk_04 + a0->mUnk_188->mUnk_f0.mUnk_08;
                a1->mUnk_04 = a0->mUnk_188->func_v11()->mUnk_04 - h + dy;
            }
        } else {
            {
                Unk020031ac *p = a0->mUnk_188->func_v11();
                a1->mUnk_00 = p->mUnk_00;
                a1->mUnk_04 = p->mUnk_04;
                a1->mUnk_04 -= a0->mUnk_188->mUnk_f0.mUnk_04 + a0->mUnk_188->mUnk_f0.mUnk_08;
            }
        }
    } else {
        {
            Unk020031ac *p = a0->mUnk_188->func_v11();
            a1->mUnk_00 = p->mUnk_00;
            a1->mUnk_04 = p->mUnk_04;
            a1->mUnk_04 -= a0->mUnk_188->mUnk_f0.mUnk_04 + a0->mUnk_188->mUnk_f0.mUnk_08;
        }
    }
    if ((a0->mUnk_6c & 2) != 0) {
        a1->mUnk_00 += a0->mUnk_64;
        a1->mUnk_04 += a0->mUnk_68;
    } else if ((a0->mUnk_6c & 4) != 0) {
        a1->mUnk_00 = a0->mUnk_64;
        a1->mUnk_04 = a0->mUnk_68;
    }
    return 1;
}

s32 CPokemonSkill::func_020560d4(Unk020031ac *a1) {
    struct Unk020126e4B *v2;
    struct Unk020126e4B *v10;

    if (mUnk_180->mUnk_19 == 0) {
        v2 = (struct Unk020126e4B *) (s32) func_020126e4((struct Unk02012214 *) &mUnk_188->mUnk_20, 3);
        if (v2) {
            {
                s32 dx = (s32) (((s64) (v2->mUnk_00 << 4) * mUnk_188->mUnk_148.mUnk_18 + 0x800) >> 12);
                s32 dy = (s32) (((s64) (v2->mUnk_02 << 4) * mUnk_188->mUnk_148.mUnk_1c + 0x800) >> 12);
                a1->mUnk_00 = mUnk_188->func_v11()->mUnk_00 + dx;
                s32 h = mUnk_188->mUnk_f0.mUnk_04 + mUnk_188->mUnk_f0.mUnk_08;
                a1->mUnk_04 = mUnk_188->func_v11()->mUnk_04 - h + dy;
            }
        } else {
            v10 = (struct Unk020126e4B *) (s32) func_020126e4((struct Unk02012214 *) &mUnk_188->mUnk_20, 1);
            if (v10) {
                {
                    s32 dx = (s32) (((s64) (v10->mUnk_00 << 4) * mUnk_188->mUnk_148.mUnk_18 + 0x800) >> 12);
                    s32 dy = (s32) (((s64) (v10->mUnk_02 << 4) * mUnk_188->mUnk_148.mUnk_1c + 0x800) >> 12);
                    a1->mUnk_00 = mUnk_188->func_v11()->mUnk_00 + dx;
                    s32 h = mUnk_188->mUnk_f0.mUnk_04 + mUnk_188->mUnk_f0.mUnk_08;
                    a1->mUnk_04 = mUnk_188->func_v11()->mUnk_04 - h + dy;
                }
            } else {
                {
                    Unk020031ac *p = mUnk_188->func_v11();
                    a1->mUnk_00 = p->mUnk_00;
                    a1->mUnk_04 = p->mUnk_04;
                    a1->mUnk_04 -= mUnk_188->mUnk_f0.mUnk_04 + mUnk_188->mUnk_f0.mUnk_08;
                }
            }
        }
    } else {
        {
            Unk020031ac *p = mUnk_188->func_v11();
            a1->mUnk_00 = p->mUnk_00;
            a1->mUnk_04 = p->mUnk_04;
            a1->mUnk_04 -= mUnk_188->mUnk_f0.mUnk_04 + mUnk_188->mUnk_f0.mUnk_08;
        }
    }
    if ((mUnk_6c & 2) != 0) {
        a1->mUnk_00 += mUnk_64;
        a1->mUnk_04 += mUnk_68;
    } else if ((mUnk_6c & 4) != 0) {
        a1->mUnk_00 = mUnk_64;
        a1->mUnk_04 = mUnk_68;
    }
    return 1;
}

// non-matching: sched
Unk02056c28 *func_02056300(struct Unk02056300 *a0, struct Unk02056300B *a1) {
    s32 v2;
    s32 v1;
    Unk02056c28 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unk02056300Z sp0;

    if (a0->mUnk_0f != 0) {
        v1 = a0->mUnk_18c;
        for (v2 = 0; v2 < v1; v2++) {
            v3 = v2 < a0->mUnk_18c ? &a0->mUnk_198[v2] : 0;
            v4 = 0;
            v5 = v3->mUnk_1e6;
            if (v5 != 0 && v5 != 4) {
                v4 = 1;
            }
            if (v4 != 0) {
                v6 = func_02056c28(v3, 0);
                if (v6 != 0) {
                    v7 = v3->mUnk_242;
                    if (v7 != 7) {
                        v8 = v3->mUnk_220;
                        v9 = v3->mUnk_218;
                        sp0.mUnk_08 = v9;
                        sp0.mUnk_10 = v8;
                        sp0.mUnk_0c = v3->mUnk_21c;
                        if (v8 != 0) {
                            v10 = v9 - a1->mUnk_00;
                            if (v10 < 0) {
                                v10 = -v10;
                            }
                            sp0.mUnk_00 = v10;
                            v11 = sp0.mUnk_0c - a1->mUnk_04;
                            if (v11 < 0) {
                                v11 = -v11;
                            }
                            sp0.mUnk_04 = v11;
                            v12 = a1->mUnk_08 + v8;
                            if (sp0.mUnk_00 <= v12 && v11 <= v12 &&
                                ((Unk020031ac *) &sp0)->func_020031ac() <= (s32) (((s64) v12 * v12 + 0x800) >> 12)) {
                                return v3;
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}

s32 CPokemonSkill::func_v14(s32 a1) {
    data_020bd2c4.func_020567a0(a1, 0);
}

void CFieldWildPokemon::func_02056440(struct Unkov002_020fe7dcV *a1) {
    UnkStruct_02053858 *v1;

    v1 = ((CPokemonSkill *) this)->mUnk_18c > 0 ? ((CPokemonSkill *) this)->mUnk_198 : 0;
    if (!v1) {
        return;
    }
    v1->func_v19((struct Unk02010a20T *) a1);
}

struct Unk0205646c_4 {
    /* 000 */ u8 pad_00[0xf];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x17c];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ UnkStruct_02053858 *mUnk_198;
};

void func_0205646c(struct Unk0205646c_4 *a0, s32 a1) {
    UnkStruct_02053858 *v1;
    UnkStruct_02053858 *v2;

    ((CPokemonSkill *) a0)->func_02053fac();
    v1 = a0->mUnk_18c > 0 ? a0->mUnk_198 : 0;
    if (!v1) {
        return;
    }
    v2 = v1;
    v2->func_v20((struct Unk02010a20T *) a1);
    if (v1->mUnk_04_0 != 0) {
        a0->mUnk_0f = 1;
    }
}

struct Unk020564c0E {
    /* 000 */ struct Unk02056f20B mUnk_00[8];
    /* 100 */ u8 mUnk_100;
};

void func_020564c0(struct Unk020564c0Z *a0, struct Unkov002_020fe7dcV *a1) {
    s32 v1;
    struct Unk020564c0E *v2;
    struct Unk02056f20B *v4;
    CActorEffectPokemonSkill *v3;

    v1 = 0;
    v2 = (struct Unk020564c0E *) a1;
    v2->mUnk_100 = a0->mUnk_190;
    v4 = v2->mUnk_00;
    do {
        v3 = v1 < a0->mUnk_18c ? &((CActorEffectPokemonSkill *) a0->mUnk_198)[v1] : 0;
        if (v3 == 0) {
            return;
        }
        ((CActorEffectPokemonSkill *) v3)->func_02056f20(v4);
        v1++;
        v4++;
    } while (v1 < 8);
}

void CPokemonSkill::func_0205651c(s32 a1) {
    struct Unk020564c0E *v1;
    struct Unk02056f20B *v4;
    s32 v2;
    UnkStruct_02053858 *v3;

    v1 = (struct Unk020564c0E *) a1;
    func_02053fac();
    v2 = 0;
    mUnk_190 = v1->mUnk_100;
    v4 = v1->mUnk_00;
    do {
        v3 = v2 < mUnk_18c ? &mUnk_198[v2] : 0;
        if (!v3) {
            return;
        }
        ((CActorEffectPokemonSkill *) v3)->func_02056fa4((Unk02056f20B *) v4);
        if (v3->mUnk_04_0 != 0) {
            func_v13((struct Unk02055da8B *) v3);
            mUnk_0f = 1;
        }
        v2++;
        v4++;
    } while (v2 < 8);
}

s32 CCapturePokemonSkill::func_v14(s32 a1) {
    data_020bd2c4.func_020567a0(a1, 1);
}

struct Unk020567a0 {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
};

void func_020565c4(s32 a0, CCaptureActorDataManage *a1) {
    struct Unk02056878 *v1;
    struct Unk02056878 *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = (struct Unk02056878 *) data_020bd2c4.func_020567c0(
        (s32) ((struct Unk020567a0 *) data_020bd2c4.func_020567a0(a0, 1))->mUnk_06);
    v2 = v1;
    if (v2) {
        v1 = (Unk02056878 *) (v2->mUnk_12);
        if (v1) {
            (s32) func_0200e9cc((void *) a1, (s32) v1->mUnk_190d, (s32) 1, (s32) 0x65, (s32) 0, (s32) 0, (s32) 0,
                                (s32) 0, (s32) 0, (s32) 0);
        }
    }
    v3 = v2->mUnk_0e;
    if (v3 != 0) {
        func_0200e9cc(a1, v3 + 0x190d, 1, 0x65, 0, 0, 0, 0, 0, 0);
    }
    v4 = v2->mUnk_0c;
    if (v4 != 0) {
        func_0200e9cc(a1, v4 + 0x190d, 1, 0x65, 0, 0, 0, 0, 0, 0);
    }
    v5 = v2->mUnk_10;
    if (v5 == 0) {
        return;
    }
    func_0200e9cc(a1, v5 + 0x190d, 1, 0x65, 0, 0, 0, 0, 0, 0);
}

CCapturePokemonSkill::~CCapturePokemonSkill() {}

void UnkStruct_020bd2c4::func_02056734() {}

void UnkStruct_020bd2c4::func_02056738() {
    data_020aa2d4->func_v0(&mUnk_00, 0x19f3, 0, 0);
    data_020aa2d4->func_v0(&mUnk_38, 0x19f2, 0, 0);
}

void *UnkStruct_020bd2c4::func_020567a0(s32 a1, s32 a2) {
    if (a2 == 0) {
        return mUnk_00.func_02022754(a1);
    }
    return mUnk_1c.func_02022754(a1);
}

struct Unk02053768V *UnkStruct_020bd2c4::func_020567c0(s32 a1) {
    return (struct Unk02053768V *) mUnk_38.func_02022754(a1);
}

void UnkStruct_020bd2c4::func_020567d0() {
    data_020aa2d4->func_v0(&mUnk_1c, 0x19f4, 0, 0);
}

void UnkStruct_020bd2c4::func_02056808() {
    mUnk_1c.func_02002150();
}

void UnkStruct_020bd2c4::func_02056818() {
    data_020aa2d4->func_v0(&mUnk_1c, 0x19f5, 0, 0);
}

UnkStruct_020bd2c4::~UnkStruct_020bd2c4() {}

void func_02056878(struct Unk02056878B *a0, struct Unk02056878 *a1) {
    a0->mUnk_26c = a1;
    if (a1) {
        a0->mUnk_1e4 = a1->mUnk_20;
        a0->mUnk_1e5 = a0->mUnk_26c->mUnk_21;
    }
    a0->mUnk_271 = 0;
    a0->mUnk_270 = 0;
}

void CActorEffectPokemonSkill::func_v2(s32 a1) {
    s32 v1;

    if (mUnk_242 == 7) {
        mUnk_271 |= 1;
    }
    v1 = mUnk_270;
    if (v1 != 0) {
        mUnk_270 = v1 - 1;
    }
    CActorEffect::func_v2(a1);
    func_020568f4();
    func_02056a44();
}

struct Unk02054818 {
    /* 000 */ u8 pad_00[0x160];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x7e];
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 pad_1e7[0x5b];
    /* 242 */ u16 mUnk_242;
    /* 244 */ u8 pad_244[0x28];
    /* 26c */ struct Unk020568f4 *mUnk_26c;
    /* 270 */ u8 mUnk_270;
    /* 271 */ u8 mUnk_271;
};

struct Unk020568f4 {
    /* 00 */ s16 mUnk_00;
    /* 02 */ s16 mUnk_02;
    /* 04 */ s16 mUnk_04;
    /* 06 */ s16 mUnk_06;
    /* 08 */ s16 mUnk_08;
    /* 0a */ s16 mUnk_0a;
};

void CActorEffectPokemonSkill::func_020568f4() {
    struct Unk02054818 *a0 = (struct Unk02054818 *) this;
    struct Unk020568f4 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s64 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;

    if ((a0->mUnk_271 & 1) == 0 && (v2 = a0->mUnk_26c)) {
        v3 = a0->mUnk_1e6;
        v4 = a0->mUnk_160;
        v5 = a0->mUnk_164;
        switch (v3) {
            case 1:
                v6 = v2->mUnk_00;
                v7 = v2->mUnk_02;
                v4 = (s32) (((s64) v4 * v6 + 0x800) >> 12);
                v5 = (s32) (((s64) v5 * v7 + 0x800) >> 12);
                break;
            case 2:
                v8 = v2->mUnk_04;
                v9 = v2->mUnk_06;
                v4 = (s32) (((s64) v4 * v8 + 0x800) >> 12);
                v10 = ((s64) v5 * v9 + 0x800);
                a0->mUnk_160 = v4;
                v5 = (s32) (v10 >> 12);
                a0->mUnk_164 = v5;
                break;
            case 3:
                v11 = v2->mUnk_08;
                v12 = v2->mUnk_0a;
                v4 = (s32) (((s64) v4 * v11 + 0x800) >> 12);
                v5 = (s32) (((s64) v5 * v12 + 0x800) >> 12);
                break;
        }
        v13 = a0->mUnk_271;
        if ((v13 & 4) != 0) {
            v4 *= -1;
        }
        if ((v13 & 8) != 0) {
            v5 *= -1;
        }
        a0->mUnk_160 = v4;
        a0->mUnk_164 = v5;
        return;
    }
    if ((a0->mUnk_271 & 0xc) == 0) {
        return;
    }
    v14 = a0->mUnk_160;
    v15 = a0->mUnk_164;
    if ((a0->mUnk_271 & 4) != 0) {
        v14 *= -1;
    }
    if ((a0->mUnk_271 & 8) != 0) {
        v15 *= -1;
    }
    a0->mUnk_160 = v14;
    a0->mUnk_164 = v15;
}

void CActorEffectPokemonSkill::func_02056a44() {
    s32 v1;

    s32 v3;
    s32 v4;
    s32 v5;
    s64 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s64 v11;
    s32 v12;

    v1 = mUnk_1e6;
    if ((u32) ((v1 + 0xff) & 0xff) > 2) {
        return;
    }
    if (v1 == 1) {
        mUnk_218 = func_v11()->mUnk_00 + (mUnk_26c->mUnk_1a * 0x1000);
        v3 = mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08;
        mUnk_21c = func_v11()->mUnk_04 - v3 + (mUnk_26c->mUnk_1c * 0x1000);
        v4 = mUnk_26c->mUnk_14 * 0x1000;
        v5 = mUnk_148.mUnk_18;
        v6 = (s64) v4 * v5;
        v7 = (s32) ((v6 + 0x800) >> 12);
        if (v7 < 0) {
            v7 = -v7;
        }
        mUnk_220 = v7;
        return;
    }
    mUnk_218 = func_v11()->mUnk_00 + (mUnk_26c->mUnk_1b * 0x1000);
    v8 = mUnk_f0.mUnk_04 + mUnk_f0.mUnk_08;
    mUnk_21c = func_v11()->mUnk_04 - v8 + (mUnk_26c->mUnk_1d << 0xc);
    v9 = mUnk_26c->mUnk_15 << 0xc;
    v10 = mUnk_148.mUnk_18;
    v11 = (s64) v9 * v10;
    v12 = (s32) ((v11 + 0x800) >> 12);
    if (v12 < 0) {
        v12 = -v12;
    }
    mUnk_220 = v12;
}

void CActorEffectPokemonSkill::func_v26() {
    s32 v1;

    CActorEffect::func_v26();
    v1 = (s32) mUnk_1c;
    if (v1 == mUnk_260[0]) {
        mUnk_148.mUnk_21 = mUnk_26c->mUnk_16;
        return;
    }
    if (v1 == mUnk_260[1]) {
        mUnk_148.mUnk_21 = mUnk_26c->mUnk_17;
        return;
    }
    if (v1 == mUnk_260[2]) {
        mUnk_148.mUnk_21 = mUnk_26c->mUnk_18;
    }
}

UnkStruct_020bd2c4 data_020bd2c4;
