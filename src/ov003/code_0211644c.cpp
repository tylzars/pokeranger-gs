#include "unk_plain_types.h"
#include "ov003/code_021159bc.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205167c.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02107494.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "code_0206ac44.h"
#include "array_delete.h"
#include "main/code_020646d4.h"
#include "main/code_020667e0.h"
#include "main/code_02020bd4.h"
#include "main/code_02021698.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "g3_inlines.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02004774.h"
#include "main/code_02008470.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02012314.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_02041f14.h"
#include "main/code_02051c24.h"
#include "main/code_020524c8.h"
#include "main/code_020522c0.h"
#include "main/code_020528fc.h"
#include "main/code_02053fac.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020dbab8.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dca10.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020e3fb4.h"
#include "ov003/code_020e91e8_ov003.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_02117324.h"
#include "ov003/code_020e062c.h"
#include "main/code_0205aab0.h"
#include "main/code_02059f14.h"
#include "ov003/code_020f37b8.h"
#include "main/code_02023108.h"
#include "main/code_02025778.h"
#include "main/code_02003060.h"
#include "fixed_arctangent.h"
#include "ov002/code_0211ccb8.h"
#include "main/code_0200e724.h"
#include "ov003/code_020e4864.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"

s32 Unkov003_0211644c::func_ov003_0211644c(s32 a1, UnkS32x2 *a2) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    switch (mUnk_14) {
        case 1:
        case 2:
            v3 = ((a2->mUnk_04 >> 0xc) + 0xcc0) * 0xc0;
            v4 = ((a2->mUnk_00 >> 0xc) + 0x1100) * 0x100;
            v5 = v4 / 0x2200;
            v6 = v3 / 0x1980;
            v7 = 0;
            if (mUnk_260 == 0) {
                v8 = mUnk_00;
                v7 = v5 >= v8 && v5 < v8 + mUnk_08 && v6 >= mUnk_04 && v6 < mUnk_04 + mUnk_0c;
            } else {
                v10 = v6 - mUnk_04;
                v11 = v5 - mUnk_00;
                v12 = mUnk_08;
                if (v11 * v11 + v10 * v10 < v12 * v12) {
                    v7 = 1;
                }
            }
            if ((mUnk_258 & 1) != 0) {
                v7 = v7 == 0;
            }
            v13 = 0;
            if (v7 == 1) {
                if (mUnk_14 == 1) {
                    ((UnkStruct_02113da0 *) ((a1 + 0xe60)))->func_ov003_021140b8(mUnk_20, mUnk_24);
                } else {
                    ((ScriptRunner *) mUnk_2c)->func_02065940((u8 *) mUnk_50, 0x80);
                    ((ScriptRunner *) mUnk_2c)
                        ->StartNamedFunction(func_02021700((CScriptData *) (a1 + 0x1fd0)),
                                             (void *) mUnk_254);
                    mUnk_14 = 3;
                    v13 = 1;
                }
            }
            if (!v13) {
                break;
            }
        case 3:
            v2 = ((ScriptRunner *) mUnk_2c)->ExecInstructions(0xfffff);
            mUnk_250 = v2;
            if (v2 == 2) {
                mUnk_14 = 2;
            }
            break;
    }
    return 0;
}

void Unkov003_0211644c::func_ov003_021165e8(s32 a1, Unk020f4380 a2, s32 a3, s32 a4) {
    mUnk_10 = 1;
    mUnk_00 = a2.x;
    mUnk_04 = a2.y;
    mUnk_08 = a2.w;
    mUnk_0c = a2.h;
    mUnk_18 = a1;
    mUnk_254 = a4;
    mUnk_14 = 2;
    if (a3 != 0) {
        mUnk_258 = mUnk_258 | 1;
    }
    mUnk_25c = 2;
    mUnk_260 = 0;
}

u8 data_ov003_0211db84[22] = "SkyCaptureContext.cpp";

void Unkov003_0211644c::func_ov003_02116654(s32 a1, Vec3 a2, s32 a3, s32 a4) {
    mUnk_10 = 1;
    mUnk_00 = a2.x;
    mUnk_04 = a2.y;
    mUnk_08 = a2.z;
    mUnk_18 = a1;
    mUnk_254 = a4;
    mUnk_14 = 2;
    if (a3 != 0) {
        mUnk_258 = mUnk_258 | 1;
    }
    mUnk_25c = 2;
    mUnk_260 = 1;
}

void Unkov003_0211644c::func_ov003_021166b8(s32 a1, s32 a2, s32 a3) {
    struct Unkov003_0210beb8 *v1;

    mUnk_10 = 1;
    mUnk_18 = a1;
    mUnk_1c = a2;
    v1 = (struct Unkov003_0210beb8 *) func_ov003_0210beb8((s32) &data_ov003_02126308, a2);
    mUnk_00 = v1->mUnk_02;
    mUnk_04 = v1->mUnk_04;
    mUnk_08 = v1->mUnk_06;
    mUnk_20 = v1->mUnk_00;
    mUnk_24 = a3;
    mUnk_25c = 1;
    mUnk_14 = 1;
    mUnk_260 = 1;
}

void func_ov003_0211671c(struct Unkov003_02126550 *a0) {
    s32 i;

    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 1;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0x255e;
    MI_CpuFill8(a0->mUnk_14, 0, sizeof(a0->mUnk_14));
    for (i = 0; i < 10; i++) {
        a0->mUnk_14[i].mUnk_04 = -1;
    }
}

void func_ov003_02116774(struct Unkov003_02126550 *a0, s32 a1, s32 a2, s32 a3, s32 a4, Unk020031ac a5) {
    if (a4 >= 10) {
        return;
    }
    if (a0->mUnk_04 < a4 + 1) {
        a0->mUnk_04 = a4 + 1;
    }
    struct Unkov003_02126564 *b = &a0->mUnk_14[a4];

    if (b->mUnk_00 >= 8) {
        return;
    }
    struct Unk0200da64C *c = &b->mUnk_08[b->mUnk_00++];

    c->mUnk_00 = a2;
    c->mUnk_04 = a1;
    c->mUnk_06 = a3;
    c->mUnk_08 = a5.mUnk_00;
    c->mUnk_0c = a5.mUnk_04;
}

void CSkyCapturePlayer::func_v10(s32 a1) {
    func_v13(6, 0);
    func_ov003_020dd8c8(this);
}

s32 CSkyCapturePlayer::func_v13(s32 a1, s32 a2) {
    s32 v1;

    if (mUnk_273c.func_ov003_020e94d4(a1, 1)) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

s32 CSkyCapturePlayer::func_v15() {
    CSkyCaptureContext *v1;
    CPlayerGauge *v2;
    s32 v3;
    CPlayerGauge *v4;
    s32 v5;

    if (mUnk_159 == 1 && mUnk_16c != 0) {
        v1 = data_ov003_02123148->mUnk_23b0;
        if (func_ov003_020e0bac() == 0) {
            if (mUnk_144 >= 0xa) {
                v4 = mUnk_44bc;
                v5 = v4->mUnk_1614;
                if (v5 == 3) {
                    if (v5 == 3) {
                        v4->mUnk_1618 = 0;
                        v4->func_0205a3a4(4);
                    }
                } else if (v5 == 2) {
                    v4->mUnk_1618 = 0;
                    v4->func_0205a3a4(4);
                }
            }
            func_ov003_0211784c((struct Unkov003_0211784c *) &v1->mUnk_388);
        } else if (func_ov003_020e0b88(this) != 0) {
            if (func_v16() != 0) {
                return 1;
            }
            if (func_ov003_020e0aa8(this) != 0) {
                return 1;
            }
            v2 = mUnk_44bc;
            v3 = v2->mUnk_1614;
            if (v3 != 3 && v3 != 2 && mUnk_44c8->mUnk_10 == 1 && v2->func_0205ae88() == 0) {
                v2->mUnk_1618 = 0;
                v2->func_0205a3a4(5);
                v2->mUnk_161c = 1;
            }
            if (mUnk_44c8->mUnk_10 == 1) {
                func_ov003_021178d4((struct Unkov003_021178d4 *) &v1->mUnk_388);
            }
        }
    }
    return 0;
}

struct Unkov003_02116990Z {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 pad_07[0x5];
};

s32 CSkyCapturePlayer::func_v16() {
    CCaptureCommandManage *v1;
    CSkyCaptureContext *v2;
    s32 v3;
    struct Unkov003_02116990Z sp0;

    v1 = data_ov003_0211e234;
    if (data_ov003_0211e22c->func_ov003_020f3b38() == 0) {
        return 0;
    }
    v2 = data_ov003_02123148->mUnk_23b0;
    if (mUnk_273c.mUnk_c54 == 0 && func_ov003_02117930((struct Unkov003_02117930Z *) &v2->mUnk_388) == 1) {
        v2->mUnk_388.mUnk_1d4 = v2->mUnk_388.mUnk_1d4 & ~8;
        func_ov003_021178d4((struct Unkov003_021178d4 *) &v2->mUnk_388);
        v3 = mUnk_158;
        sp0.mUnk_01 = 0x85;
        sp0.mUnk_04 = 0;
        sp0.mUnk_05 = 0;
        sp0.mUnk_06 = 0;
        sp0.mUnk_00 = v3;
        v1->func_v2(&sp0, 1);
        return 1;
    }
    return 0;
}

void func_ov003_02116a60(CSkyCapturePlayer *a0) {
    a0->mUnk_273c.func_ov003_020e96cc();
    if (data_020b61b0.func_02022610(0) == 0) {
        return;
    }
    data_020b61b0.func_020224f0(0, 1, 0);
}

#include "ov003/code_020ef41c.h"

static inline s32 Mul12_(s32 a) {
    return (s32) ((((s64) a << 12) + 0x800) >> 12);
}

extern u8 data_ov003_0211da4c[];

extern u8 data_ov003_0211da08[];
extern u8 data_ov003_0211db84[];
