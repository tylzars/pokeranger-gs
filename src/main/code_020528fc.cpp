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

void (*data_020a8730[2])(void) = {(void (*)(void)) func_020570ec, (void (*)(void)) func_02057630};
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

s32 CLineBase::func_02052910(struct Unk020139a0B *a1, s32 a2) {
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

struct Unk02052954B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x8];
    /* 18 */ struct Unk02052954C *mUnk_18;
};

s32 func_02052954(struct Unk02052954B *a0, struct Unk02052954_2 *a1) {
    struct Unk02052954C *v1;
    s32 v2;

    if (a0->mUnk_08 == 0) {
        return 0;
    }
    v1 = a0->mUnk_18;
    v2 = a0->mUnk_0c;
    struct P2s32 {
        s32 x, y;
    };
    *(P2s32 *) &a1->mUnk_00 = *(P2s32 *) &v1[v2].mUnk_00;
    return 1;
}

void CCaptureStylerLine::func_02052988(struct Unk020139a0B *a1) {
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
            func_02002150((struct Unk02002150Z *) &v4->mUnk_04);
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
        func_02002150((struct Unk02002150Z *) items[a1].mUnk_04);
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
            func_02002150((struct Unk02002150Z *) &v3->mUnk_04);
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
    func_02065930(9, (u8 *) data_020a8730);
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
    a0->mUnk_80 = (s32 *) func_02001180(a1 << 2);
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
    func_02010668(a0->mUnk_1a0, 0, 0);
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
        func_0200119c(v1);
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
