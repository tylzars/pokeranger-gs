#include "ov003/code_02105c30.h"
#include "main/code_02001000.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0201c000.h"
#include "main/code_0201cfa4.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "main/code_0206149c.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020f81fc.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_02105720.h"
#include "ov003/code_021062ac.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02116e04.h"
#include "main/code_0200148c.h"
#include "ov003/code_020e2908.h"
#include "main/code_0201c47c.h"
#include "ov003/code_020dd640.h"
#include "ov002/code_020d4a24.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_0202b3ec.h"
#include "ov002/code_0211ccb8.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_02102428.h"
#include "main/code_02028e3c.h"
#include "ov003/code_02117324.h"
#include "ov003/code_02107494.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020d68d4.h"

u8 data_ov003_0211ce8c[9] = "gameover";

static inline struct Unkov003_020d6144Y *func_ov003_02105c30_inline() {
    s32 i;

    for (i = 0; i < 4; i++) {
        struct Unkov003_020d6144Y *p = ((struct Unkov003_020d6144Y *) data_ov003_0211e230->mUnk_00[i]);
        if (p != 0 && p->mUnk_159 == 1) {
            return p;
        }
    }
    return 0;
}

void CSkyCaptureState::Proc(class CSkyContext *a1, s32 a2) {
    CCaptureContext *v1;

    switch (mUnk_04) {
        case 0:
            a1->mUnk_222c = 0x1fc03c0;
            a1->mUnk_23b0->mUnk_10 = 1;
            a1->mUnk_23b0->mUnk_14 = 0;
            v1 = data_ov003_0211e224.mUnk_00;
            if (v1 != 0) {
                v1->mUnk_2e = 1;
                v1->mUnk_2a = 1;
            }
            mUnk_04 = 1;
        case 1:
            v1 = a1->mUnk_23b0;
            if (func_ov003_020d3a14(v1) != 0 && v1->mUnk_04 < 0x57e40) {
                v1->mUnk_04++;
            }
            func_ov003_021065f4(a1);
            if (func_ov003_021062b0(a1) == 0) {
                a1->mUnk_e48 &= ~0x2000;
                data_ov003_0211e228->func_ov003_020f84e0();
                mUnk_08 = 4;
            } else if (func_ov003_020e4ecc((struct Unkov003_020e45d8 **) func_ov003_020d0fc4()) != 0) {
                mUnk_1c = 0;
                a1->mUnk_23b0->mUnk_10 = 3;
                mUnk_08 = 5;
            } else {
                if (((CCaptureContext *) *(s32 *) &a1->mUnk_23b0)->mUnk_14 == 4) {
                    a1->mUnk_23b0->mUnk_10 = 4;
                    mUnk_08 = 6;
                }
            }
            break;
        case 4:
            if (data_020b61b0.func_02022610(0) != 0) {
                data_020b61b0.func_020224f0(0, 1, 0);
            }
            func_ov003_020e2fa4((CCapturePlayer *) func_ov003_02105c30_inline());
            data_020b617c.func_020219b4(0x57);
            data_020b617c.func_02021b1c(0x56, 0);
            a1->mUnk_23b0->mUnk_10 = 2;
            mUnk_04 = 3;
            break;
        case 3:
            if (data_020b617c.func_02021c7c(0x56) == 0) {
                ((CCaptureContext *) data_ov003_0211e224.mUnk_00)->func_v4();
                data_ov003_0211e228->func_ov003_020f84e0();
                func_ov003_020d4fc0(&((CCaptureContext *) a1->mUnk_23b0)->mUnk_60);
                a1->mUnk_df4.func_ov003_02112b74(5);
                a1->mUnk_23b0->mUnk_10 = 9;
                mUnk_1c = 0;
                a1->mUnk_cfc.func_ov003_02101e2c(0, 8, 0x10, 0x2000);
                mUnk_04 = 2;
            }
            break;
        case 2:
            if (a1->mUnk_df4.mUnk_10 == 0) {
                if (mUnk_1c < 10) {
                    mUnk_1c++;
                } else {
                    CTouchPanel *v8 = gGameData.func_02001d9c();
                    UnkStruct_020aa0f4 *v7 = &gChapterProgress;
                    if (v8->mUnk_0c == 0 && (u16) (v7->mUnk_06 & 1) == 0) {
                        break;
                    }
                    struct Unkov003_020d6144Y *v2 = func_ov003_02105c30_inline();
                    if (v2->mUnk_f4 == 0) {
                        v2->mUnk_f0 = 1;
                    } else {
                        s32 v5 = a1->mUnk_23b0->mUnk_89;
                        if (v5 > 0) {
                            data_020b617c.func_0202208c(0x16f);
                            a1->mUnk_23b0->mUnk_88 = 1;
                            ((CPlayerGauge *) data_020bd31c)->func_0205a3a4(2);
                            mUnk_1c = 0;
                            mUnk_04 = 11;
                        } else {
                            mUnk_04 = 10;
                        }
                    }
                }
            }
            break;
        case 11:
            if (mUnk_1c < 2) {
                mUnk_1c++;
            } else {
                data_020b4da4.func_0201df04(0, a1->mUnk_23b0->mUnk_89);
                data_020b4da4.func_0201cccc(0x10000e9, 0x27, 0, 1, 0, 0, 0, 0);
                mUnk_04 = 12;
            }
            break;
        case 12:
            if (data_020b4da4.func_0201ceac() == 0) {
                data_020b4da4.func_0201cec8();
                mUnk_04 = 10;
            }
            break;
        case 10:
            func_ov003_020d41c8((struct Unkov003_020d41c8Z *) a1->mUnk_23b0, 0);
            data_020b617c.func_0202208c(0x16f);
            data_020b797c.mUnk_15c = 1;
            if (a1->mUnk_23b0->mUnk_ac == 0) {
                mUnk_04 = 8;
            } else {
                a1->mUnk_23b0->mUnk_10 = 10;
                a1->mUnk_e44 = 8;
            }
            break;
        case 8:
            a1->mUnk_cfc.func_ov003_02101e2c(8, 0, 0x10, 0x2000);
            a1->mUnk_e44 = 4;
            break;
        case 5:
            if (++mUnk_1c > 0xa0) {
                data_020b797c.mUnk_15c = 2;
                data_020b61b0.func_02022538(0, 0x3c, 2);
                data_020b61b0.func_02022538(1, 0x3c, 2);
                mUnk_04 = 7;
            }
            break;
        case 7:
            if (data_020b61b0.func_02022664(0) == 0) {
                s32 v3 = (*(CBinaryFileLoadManage **) &data_020aa2d4)->mUnk_08;
                ((CBinaryFileLoadManage *) ((*(CBinaryFileLoadManage **) &data_020aa2d4)))
                    ->func_02002960(0, "SkyCaptureState.cpp", 0x13e, __FUNCTION__);
                CSkyUpper *v9 = &a1->mUnk_df4;
                if (a1->mUnk_2250 == 0) {
                    ((CSkyUpper *) v9)->func_ov003_02112be4(1);
                } else if (a1->mUnk_2330 != 0) {
                    ((CSkyUpper *) v9)->func_ov003_02112be4(3);
                } else {
                    ((CSkyUpper *) v9)->func_ov003_02112be4(2);
                }
                ((CBinaryFileLoadManage *) ((*(CBinaryFileLoadManage **) &data_020aa2d4)))
                    ->func_02002960(v3, "SkyCaptureState.cpp", 0x14f, __FUNCTION__);
                func_ov003_0210576c((u8 *) &a1->mUnk_1fd0, (s8 *) data_ov003_0211ce8c);
                a1->mUnk_e44 = 4;
            }
            break;
        case 6:
            if (data_020b61b0.func_02022610(0) != 0) {
                data_020b61b0.func_020224f0(0, 1, 0);
            }
            data_020b797c.mUnk_15c = 3;
            a1->mUnk_e44 = 4;
            break;
    }
    if (mUnk_08 != 0) {
        mUnk_04 = mUnk_08;
        mUnk_08 = 0;
        CSkyCaptureContext *v5 = a1->mUnk_23b0;
        v5->mUnk_388.mUnk_1d4 &= ~8;
        func_ov003_021178d4((struct Unkov003_021178d4 *) &v5->mUnk_388);
        void *v4 = *(void **) func_ov003_020d0fc4();
        func_ov003_02116a60((CSkyCapturePlayer *) v4);
        func_ov003_020dfa94((CCapturePlayer *) v4);
    }
}

void CSkyCaptureState::func_v5() {}

s32 CSkyCaptureState::func_ov003_021062b0(class CSkyContext *a1) {
    s32 v1 = 1;
    s32 v3 = func_ov003_020d0b9c()->mUnk_0c;
    struct Unkov003_02126550 *const v2 = &data_ov003_02126550;

    if (mUnk_10 != 0) {
        mUnk_10--;
    }
    if (mUnk_0c < v2->mUnk_04) {
        if (mUnk_10 <= 0) {
            if (mUnk_20 < 0) {
                if (v3 == 0) {
                    mUnk_20 = 7;
                    func_ov003_02106360(a1);
                }
            } else if (v3 <= mUnk_20) {
                func_ov003_02106360(a1);
            }
        }
    } else {
        a1->mUnk_23b0->mUnk_4e = 0;
        if (v3 == 0) {
            v1 = 0;
        }
    }
    return v1;
}

struct Unkov003_02106360Z {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 pad_1c[1];
    /* 20 */ s32 mUnk_20;
};

struct Unkov003_02106360Y {
    /* 000 */ s32 pad_00[896];
    /* e00 */ s32 mUnk_e00;
};

struct Unkov003_02106360U;

struct Unkov003_02106360T {
    /* 0000 */ struct Unkov003_02106360U *mUnk_00;
    /* 0004 */ u8 pad_04[0x216];
    /* 021a */ u8 mUnk_21a;
    /* 021b */ u8 pad_21b[0x3ddd];
    /* 3ff8 */ s32 mUnk_3ff8;
    /* 3ffc */ s32 mUnk_3ffc;
    /* 4000 */ s32 mUnk_4000;
};

struct Unkov003_02106360S {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_02106360_108;

struct Unkov003_02106360_109 {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
};

struct V02106360 {
    s32 x, y;
};
extern struct Unkov003_02106360U data_ov003_0211d980;

s32 func_ov003_020edb9c(...);

void func_ov003_02106360(Unkov003_02106360Z *a0, Unkov003_02106360Y *a1) {
    s32 v2;
    struct Unkov003_02126550 *v3;
    CCapturePokemonManage *v5;
    s32 v6;
    struct Unkov003_02106360T *v4;
    struct Unkov003_02106360S *v7;
    struct Unkov003_02107494 *v1;
    s32 v9;
    struct Unkov003_02106360T *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unkov003_02106360_108 *v15;
    s32 v16;
    u32 v17;
    struct Unkov003_02106360_108 *v18;
    u16 v19;
    s32 v20;
    u32 v21;
    u16 v22;
    s16 *v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    Unk02012f04_2 sp14;
    struct Unkov003_02106360_109 sp1c;

    a0->mUnk_10 = 0x14;
    v1 = &data_ov003_02126550.mUnk_14[a0->mUnk_0c].mUnk_08[a0->mUnk_14];
    sp1c.mUnk_04 = v1->mUnk_04;
    sp1c.mUnk_06 = v1->mUnk_06;
    sp1c.mUnk_08 = 0;
    v3 = &data_ov003_02126550;
    v4 = (Unkov003_02106360T *) operator new(0x4004);
    if (v4) {
        func_ov003_020edb9c(v4);
        v4->mUnk_00 = &data_ov003_0211d980;
        v4->mUnk_3ff8 = 0;
        v4->mUnk_3ffc = 0;
        v4->mUnk_4000 = 0;
    }
    v5 = func_ov003_020d0b9c();
    func_02012f04(&sp14, (CActorManage *) v5);
    v6 = 0;
    v7 = (Unkov003_02106360S *) func_02012f54(&sp14);
    while (v7) {
        v6 |= 1 << v7->mUnk_08;
        v7 = (Unkov003_02106360S *) func_02012f54(&sp14);
    }
    for (v9 = 0; v9 < 8; v9++) {
        if ((v6 & (1 << v9)) == 0) {
            break;
        }
    }
    if (v9 >= 8) {
        return;
    }
    v10 = (Unkov003_02106360T *) new CCapturePokemonNormalState;
    func_ov003_020f3968((s32) v5, (s32) v9, (s32) a0->mUnk_18, (Unkov003_020f3968Z *) &sp1c, (FN **) v10, (s32) v4);
    V02106360 pos = *(V02106360 *) &v1->mUnk_08;
    if (pos.x < 0) {
        pos.y >>= 0xc;
        v22 = data_020c20bc_inline(pos.y + 1);
        v24 = (u16) (0x7fff & data_020c20bc_inline(0));
        v23 = ((s16 *) &FX_SinCosTable_);
        pos.x = v22 * v23[v24 >> 4 << 1] + 0x80000;
        pos.y = v22 * v23[(v24 >> 4 << 1) + 1] + 0x60000;
    }
    ((CActor *) v4)->func_v9(pos.x + 0x100000, pos.y);
    v4->mUnk_21a = 1;
    v4->mUnk_4000 = v4->mUnk_4000 | 2;
    v26 = a0->mUnk_14 + 1;
    a0->mUnk_14 = v26;
    if (v26 >= a0->mUnk_18) {
        a0->mUnk_14 = 0;
        v27 = a0->mUnk_0c + 1;
        a0->mUnk_0c = v27;
        if (v27 < v3->mUnk_04) {
            a0->mUnk_18 = v3->mUnk_14[v27].mUnk_00;
            a0->mUnk_20 = v3->mUnk_14[a0->mUnk_0c].mUnk_04;
        }
    }
    v28 = a1->mUnk_e00;
    func_ov003_020d6958((CCaptureUpperNormalScreen *) v28);
    func_ov003_020d6b74((CCaptureUpperNormalScreen *) v28);
}

void CSkyCaptureState::func_ov003_021065f4(class CSkyContext *a1) {
    CCapturePlayer *v1;
    CSkyCaptureContext *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = (CCapturePlayer *) ((Unkov003_020e45d8 *) func_ov003_020d0fc4())->mUnk_00[0];
    if ((data_020bd508.mUnk_02 & 1) != 0) {
        return;
    }
    if ((((CSkyContext *) a1)->mUnk_e48 & 0x400) == 0) {
        return;
    }
    v2 = ((CSkyContext *) a1)->mUnk_23b0;
    v3 = (v2->mUnk_388.mUnk_1d4 & 8) != 0;
    if (v3 != 0) {
        return;
    }
    v4 = v1->mUnk_273c.mUnk_c54 != 0;
    if (v4 != 0) {
        return;
    }
    v5 = mUnk_34;
    if (v5 != 0) {
        mUnk_34 = v5 - 1;
        return;
    }
    mUnk_34 = 0xb4;
    if ((s32) data_020c20bc_inline(mUnk_28) >= mUnk_30) {
        return;
    }
    mUnk_28 = mUnk_24;
    mUnk_30 = mUnk_2c;
    v2->mUnk_388.mUnk_1d4 |= 8;
}

void CSkyCaptureState::func_v3() {}

CSkyCaptureBeforeState::CSkyCaptureBeforeState() : mUnk_1c(0) {}
