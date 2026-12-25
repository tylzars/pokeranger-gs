#include "ov003/code_02107494.h"
#include "ov003/code_0211a6a8.h"
#include "main/code_02053fac.h"
#include "ov003/code_02107b10.h"
#include "code_02076ecc.h"
#include "main/code_02009000.h"
#include "main/code_02012314.h"
#include "main/code_0205c000.h"
#include "main/code_0205ea50.h"
#include "main/code_0205f000.h"
#include "ov003/code_020ff7fc.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_021159bc.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_02041f14.h"
#include "unk_virtuals.h"
#include "main/code_02010000.h"
#include "main/code_0201071c.h"
#include "ov003/code_020f4420.h"
#include "ov003/code_020f37b8.h"

struct Unkov003_02107494Z {
    /* 000 */ s32 pad_00[918];
    /* e58 */ s32 mUnk_e58;
};

struct Unkov003_02107494V;

struct Unkov003_02107494U {
    /* 0000 */ struct Unkov003_02107494V *mUnk_00;
    /* 0004 */ s32 pad_04[4093];
    /* 3ff8 */ s32 mUnk_3ff8;
    /* 3ffc */ s32 mUnk_3ffc;
    /* 4000 */ struct Unkov003_02107494W mUnk_4000;
};

struct Unkov003_02107494T {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x2];
};

// non-matching: regs
struct Unkov003_02107494W *func_ov003_02107494(s32 a0, Unkov003_02107494Z *a1) {
    struct Unkov003_02126550 *v1;
    struct Unkov003_02107494W *v2;
    s32 v3;
    struct Unkov003_02107494 *v5;
    s32 v4;
    CSkyCapturePokemon *v7;
    struct Unkov003_02107494U *v8;
    struct Unkov003_02107494W *v9;
    struct Unkov003_02107494T sp8;

    v1 = &data_ov003_02126550;
    v2 = (Unkov003_02107494W *) func_ov003_020d0b9c();
    v3 = data_ov003_02126550.mUnk_14[0].mUnk_00;
    v4 = 0;
    if (v3 <= 0) {
        return v2;
    }
    v5 = v1->mUnk_14[0].mUnk_08;
    do {
        sp8.mUnk_04 = v5->mUnk_04;
        sp8.mUnk_06 = v5->mUnk_06;
        sp8.mUnk_08 = 0;
        v7 = new CSkyCapturePokemon;
        v8 = (Unkov003_02107494U *) new CCapturePokemonNormalState;
        func_ov003_020f3968((s32) v2, (s32) v4, (s32) v3, (Unkov003_020f3968Z *) &sp8, (FN **) v8, (s32) v7);
        v7->func_v10((Unk020031ac *) &v5->mUnk_08);
        v9 = (Unkov003_02107494W *) func_02012e2c((Unk020c15a8_4 *) a1->mUnk_e58, (s32(*)())(v5->mUnk_00 | 0x10000000));
        if (v9) {
            func_02010968(v7, v9->mUnk_124);
            v9 = &((Unkov003_02107494U *) v7)->mUnk_4000;
            v9->mUnk_00 = v9->mUnk_00 | 4;
        }
        v4++;
        v5++;
    } while (v4 < v3);
    return v9;
}

void UnkStruct_02107494::func_ov003_021075b4() {
    struct Unkov003_02126550 *v1 = &data_ov003_02126550;
    s32 v2;
    UnkStruct_020aa770 *v3;
    const char *v4;
    const char *v5;
    const char *v6;
    char b12[128];

    v2 = data_020bd37c.func_0205f25c(v1->mUnk_14[0].mUnk_08[0].mUnk_04)->mUnk_2e;
    v3 = &data_020aa770;
    v4 = v3->func_0200918c(0x1000000, v1->mUnk_08);
    if (v1->mUnk_14[0].mUnk_00 > 1) {
        if (v1->mUnk_08 == 1) {
            v4 = v3->func_0200918c(0x1000000, 0x12);
        }
        if (v1->mUnk_08 == 2) {
            v4 = v3->func_0200918c(0x1000000, 0x13);
        }
    }
    v5 = v3->func_0200918c(0x100010c, v2);
    if (v1->mUnk_14[0].mUnk_00 > 1) {
        v5 = v3->func_0200918c(0x100010c, 0x1f0);
    }
    switch (data_020bd32c.func_0205eb40()) {
        case 1:
            if (v1->mUnk_14[0].mUnk_00 > 1) {
                OS_SPrintf(b12, "%s%s%s%s%s", v4, " ", v5, " ", v3->func_0200918c(0x1000000, 0x10));
            } else {
                OS_SPrintf(b12, "%s%s%s%s%s", v4, " ", v5, " ", v3->func_0200918c(0x1000000, 0xf));
            }
            break;
        case 2:
            if (v1->mUnk_14[0].mUnk_00 > 1) {
                OS_SPrintf(b12, "%s%s%s%s%s", v5, " ", v4, " ", v3->func_0200918c(0x1000000, 0x10));
            } else {
                v6 = v3->func_0200918c(0x1000000, 0xf);
                if (v1->mUnk_08 == 10 || v1->mUnk_08 == 11) {
                    OS_SPrintf(b12, "%s%s%s%s%s", v5, ", ", v4, " ", v6);
                } else {
                    OS_SPrintf(b12, "%s%s%s%s%s", v5, " ", v4, " ", v6);
                }
            }
            break;
        case 3:
            if (v1->mUnk_14[0].mUnk_00 > 1) {
                OS_SPrintf(b12, "%s%s%s%s%s", v5, " ", v4, " ", v3->func_0200918c(0x1000000, 0x10));
            } else {
                OS_SPrintf(b12, "%s%s%s%s%s", v5, " ", v4, " ", v3->func_0200918c(0x1000000, 0xf));
            }
            break;
        case 4:
            if (v1->mUnk_14[0].mUnk_00 > 1) {
                OS_SPrintf(b12, "%s%s%s%s%s", v3->func_0200918c(0x1000000, 0x10), " ", v5, " ", v4);
            } else {
                OS_SPrintf(b12, "%s%s%s%s%s", v3->func_0200918c(0x1000000, 0xf), " ", v5, " ", v4);
            }
            break;
        case 5:
            if (v1->mUnk_14[0].mUnk_00 > 1) {
                OS_SPrintf(b12, "%s%s%s%s%s", v3->func_0200918c(0x1000000, 0x10), " ", v5, " ", v4);
            } else if (v1->mUnk_08 == 10 || v1->mUnk_08 == 11) {
                OS_SPrintf(b12, "%s%s%s%s%s", v3->func_0200918c(0x1000000, 0xf), " ", v5, ", ", v4);
            } else {
                OS_SPrintf(b12, "%s%s%s%s%s", v3->func_0200918c(0x1000000, 0xf), " ", v5, " ", v4);
            }
            break;
    }
    mUnk_2c.mUnk_224 |= 7;
    mUnk_2c.func_ov003_02115d64(b12, 1);
    func_ov003_02115e28((Unkov003_02115bac *) &mUnk_2c, 0x100000, 0xa8000, 0);
    mUnk_2c.func_v6();
}

void CSkyObjMessage::func_v6() {
    mUnk_224 |= 1;
}

s32 func_ov003_02107998(UnkStruct_02107494 *a0) {
    s32 r = 1;
    Unk020031ac *src = a0->mUnk_04.CActorManage::func_02012dd0(2)->func_v11();
    Unk020031ac p;
    p.mUnk_00 = src->mUnk_00;
    p.mUnk_04 = src->mUnk_04 - a0->mUnk_27c;
    a0->mUnk_27c -= 0x2e1;
    if (p.mUnk_04 <= 0x40000) {
        p.mUnk_04 = 0x40000;
        r = 0;
    }
    a0->mUnk_04.CActorManage::func_02012dd0(2)->func_v9(*(volatile s32 *) &p.mUnk_00, p.mUnk_04);
    return r;
}

void CSkyCaptureBeforeState::func_v5() {
    data_020aa770.func_020091b0(0x1000000);
    CActorManage::func_02012868();
    func_ov003_02115c50((s32) &mUnk_2c);
}

void CSkyCaptureBeforeState::func_v3() {
    CActorManage::func_v3();
    mUnk_2c.func_v3();
}

void CSkyCaptureBeforeState::func_v4() {
    func_ov003_02115d3c((Unkov003_02115d3c_2 *) &mUnk_2c);
}

CSkyCaptureBeforeState::~CSkyCaptureBeforeState() {}

CSkyCaptureAfterState::CSkyCaptureAfterState() {
    mUnk_08 = 0;
}
