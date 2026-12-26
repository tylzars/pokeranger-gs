#include "main/code_02040e90.h"
#include "main/code_0204058c.h"
#include "main/code_02040710.h"
#include "main/code_02000b98.h"
#include "main/code_02009e6c.h"
#include "main/code_0203f8f4.h"
#include "main/code_0204123c.h"
#include "main/code_02041f08.h"
#include "code_02079d64.h"
#include "main/code_0201ab68.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "unk_virtuals.h"
#include "code_020744a4.h"
#include "main/code_020096fc.h"
#include "main/code_0200fbcc.h"
#include "code_02069274.h"

CFieldUpperMap::CFieldUpperMap() {
    mUnk_98 = 0;
    mUnk_a4 = 0;
    mUnk_9c = 0;
}

CFieldUpperMap::~CFieldUpperMap() {}

void CFieldUpperMap::func_v2() {
    mUnk_94 = 0;
    mUnk_a0 = -1;
}

void CFieldUpperMap::func_v5(s32 a1, s32 a2, s32 a3, s32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    void *v6;

    mUnk_a8 = a3;
    mUnk_ac = a4;
    mUnk_b0 = a1;
    mUnk_b4 = a2;
    v1 = mUnk_a8;
    mUnk_b8 = v1 / 2;
    v2 = mUnk_ac;
    mUnk_bc = v2 / 2;
    v3 = mUnk_a8;
    mUnk_c0 = v3 / 8;
    v4 = mUnk_ac;
    v5 = v4 / 8;
    mUnk_c4 = v5;
    mUnk_c8 = mUnk_c0 * v5;
    v6 = mUnk_9c;
    if (v6 != 0) {
        FreeObject(v6);
        mUnk_9c = 0;
    }
    mUnk_9c = (u16 *) AllocArray(mUnk_c8 << 1);
}

static inline s32 isDone02040ff8(s32 x) {
    return x == 5;
}
s32 CFieldUpperMap::func_v3(s32 a1, s32 a2, s32 a3) {
    s32 v1;

    v1 = mUnk_a4;
    switch (v1) {
        case 0:
            mUnk_04.mUnk_00 = a2 | (a1 * 0x4);
            mUnk_04.func_0200a8b8(&mUnk_04.mUnk_04, 0x234d, 0);
            mUnk_a4 = 1;
        case 1:
            if (!isDone02040ff8(mUnk_04.mUnk_04.mUnk_14)) {
                break;
            }
            mUnk_04.func_0200a8b8(&mUnk_04.mUnk_3c, 0x234c, 0);
            mUnk_a4 = 2;
        case 2:
            if (!isDone02040ff8(mUnk_04.mUnk_3c.mUnk_14)) {
                break;
            }
            DC_StoreAll();
            mUnk_94 = a3;
            mUnk_04.func_0200a910(0, 0, 0);
            mUnk_04.func_0200aa00(0, a3 * 0x20, 0x80);
            mUnk_04.func_0200a8e0();
            mUnk_04.func_0200a900();
            mUnk_a4 = 3;
            func_020417fc(mUnk_a8, mUnk_ac);
            mUnk_a0 = -1;
        case 3:
            return 1;
    }
    return 0;
}

void CFieldUpperMap::func_v8(s32 a1) {
    if (a1 == mUnk_a0) {
        return;
    }
    mUnk_04.func_0200a8b8(&mUnk_04.mUnk_20, a1, mUnk_cc);
    mUnk_a0 = a1;
}

s32 CFieldUpperMap::func_v9() {
    s32 v1;

    v1 = mUnk_04.mUnk_20.mUnk_14 == 5;
    if (v1 == 0) {
        return 0;
    }
    mUnk_5c = (struct Unk020417a4Z *) func_0200d52c((struct Unk0200d52c *) &mUnk_04.mUnk_20);
    mUnk_98 = 0;
    return 1;
}

void CFieldUpperMap::func_v4() {
    void *v1;

    mUnk_04.func_0200a8f0();
    v1 = mUnk_9c;
    if (v1 == 0) {
        return;
    }
    FreeObject(v1);
    mUnk_9c = 0;
}

s32 func_020411ac(void) {
    return -2;
}

void func_020411b4(struct Unk01ff8050B **a0) {}

void func_020411b8(struct Unk020418ac *a0) {
    func_020418ac(a0);
}

void CFieldUpperMap::func_v6(s32 a1, s32 a2) {
    s32 b16;
    s32 b12;
    s32 b8;
    s32 b4;

    func_020417f0(a1 - mUnk_b8, a2 - mUnk_bc);
    b16 = mUnk_8c;
    b12 = mUnk_90;
    func_020416f8(&b16, &b12, &b8, &b4);
    func_02041454(b16, b12, b8, b4);
    mUnk_98 = 1;
}

void CFieldUpperMap::func_v7(s32 a1, s32 a2) {
    s32 v2;
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 sp20;
    s32 sp1c;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spc;
    s32 sp8;
    s32 sp4;

    if (mUnk_98 == 0) {
        return;
    }
    v2 = a1 - mUnk_b8;
    v1 = a2 - mUnk_bc;
    sp20 = mUnk_8c;
    sp1c = mUnk_90;
    ((CFieldUpperMap *) this)->func_020416f8(&sp20, &sp1c, &sp18, &sp14);
    v3 = sp20 + sp18;
    v4 = sp1c + sp14;
    ((CFieldUpperMap *) this)->func_020417f0(v2, v1);
    sp10 = mUnk_8c;
    spc = mUnk_90;
    ((CFieldUpperMap *) this)->func_020416f8(&sp10, &spc, &sp8, &sp4);
    v5 = sp8;
    v6 = sp10;
    v8 = sp4;
    v9 = spc;
    v10 = v6 + v5;
    v11 = 0;
    v12 = v9 + v8;
    if (v6 != sp20 || v5 > sp18) {
        if (v6 < sp20 && v10 >= sp20) {
            v13 = sp10;
            func_02041454(v13, v9, sp20 - v13, v8);
            v11 = 1;
        }
        if (v10 > v3 && sp10 < v3) {
            func_02041454(v3, spc, v10 - v3, sp4);
            v11 = 1;
        }
    }
    v14 = sp1c;
    v15 = spc;
    if (v15 != v14 || sp4 > sp14) {
        if (v15 < v14 && v12 >= v14) {
            v16 = spc;
            func_02041454(sp10, v16, sp8, v14 - v16);
            v11 = 1;
        }
        if (v12 > v4 && spc < v4) {
            func_02041454(sp10, v4, sp8, v12 - v4);
            v11 = 1;
        }
    }
    if (v11 != 0) {
        return;
    }
    v17 = sp20;
    if (v10 >= v17) {
        v18 = sp1c;
        if (v12 >= v18) {
            v19 = sp10;
            if (v19 <= v3) {
                v20 = spc;
                if (v20 <= v4) {
                    return;
                }
            }
        }
    }
    func_02041454(sp10, spc, sp8, sp4);
}

void CFieldUpperMap::func_02041454(s32 a1, s32 a2, s32 a3, s32 a4) {
    Unk020411c4 *a0 = (Unk020411c4 *) this;
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u16 *v12;
    s32 v2;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v18;
    s32 v22;
    u16 *v23;
    u16 *v24;
    s32 v25;

    v1 = a0->mUnk_6c / 8;
    v2 = a0->mUnk_70 / 8;
    v4 = a1;
    v5 = a2;
    v6 = a3;
    a4 = a4;
    v7 = a0->mUnk_7c / 8;
    v3 = a0->mUnk_80 / 8;
    if (a0->mUnk_5c == 0) {
        return;
    }
    v8 = 0;
    if (a3 > 0) {
        do {
            v9 = 0;
            v10 = v4 + v8;
            for (; v9 < a4; v9++) {
                v11 = v5 + v9;
                v12 = ((u16 * (*) (...)) func_02041734)(a0, a0->mUnk_9c, v10, v11, a0->mUnk_c0, a0->mUnk_c4);
                if (!(v10 >= 0 && v10 < v1 && v11 >= 0 && v11 < v2)) {
                    *v12 = 0;
                } else {
                    v13 = *func_020417a4(a0, (struct Unk020417a4Z *) a0->mUnk_5c, v10, v11, v1, v2);
                    *v12 = (v13 & 0xfff) | (v13 + (a0->mUnk_94 * 0x1000)) & 0xf000;
                }
            }
            v14 = v8 + 1;
            v8 = v14;
        } while (v14 < v6);
    }
    v15 = 0;
    if (a4 <= 0) {
        return;
    }
    do {
        v16 = v6;
        v17 = v4;
        while (v16 > 0) {
            v18 = a0->mUnk_c0;
            v19 = v17 % v18;
            v20 = v17 % v7;
            if (v19 < 0) {
                v19 = v18 - -v19 % v18;
            }
            if (v20 < 0) {
                v20 = v7 - -v20 % v7;
            }
            v21 = v18 - v19;
            v22 = v7 - v20;
            if (v21 >= v22) {
                v21 = v22;
            }
            if (v21 > v16) {
                v21 = v16;
            }
            v23 = ((u16 * (*) (...)) func_02041734)(a0, a0->mUnk_9c, v19, v15 + v5, v18, a0->mUnk_c4);
            v24 = func_020417a4(a0, 0, v20, v15 + v5, v7, v3);
            NNS_GfdRegisterNewVramTransferTask((u32) func_02009400((s32) a0->mUnk_04, 1), (u32) v24, (void *) v23,
                                               (u32) (v21 << 1));
            v16 -= v21;
            v17 += v21;
        }
        v25 = v15 + 1;
        v15 = v25;
    } while (v25 < a4);
}

void CFieldUpperMap::func_020416f8(s32 *a1, s32 *a2, s32 *a3, s32 *a4) {
    s32 v1;
    s32 v2;

    v1 = mUnk_84;
    v2 = mUnk_88;
    *a1 = *a1 >> 3;
    *a2 = *a2 >> 3;
    *a3 = v1 >> 3;
    *a4 = v2 >> 3;
}

u16 *func_02041734(s32 a0, u16 *a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    s32 v2;

    v1 = a2;
    v2 = a3;
    if (v1 < 0) {
        v1 = a4 - -v1 % a4;
    }
    if (v2 < 0) {
        v2 = a5 - -v2 % a5;
    }
    v1 = v1 % a4;
    v2 = v2 % a5;
    return &a1[v2 * a4 + v1];
}

u16 *func_020417a4(struct Unk020411c4 *a0, struct Unk020417a4Z *a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    u32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    struct Unk020417a4Z *v1;

    v1 = a1;
    v2 = a2 % a4;
    v3 = a3 % a5;
    if (v2 >= 0x20) {
        v1++;
    }
    v4 = v2 & 0x1f;
    v5 = v3 << 0x1b;
    if (v3 >= 0x20) {
        v1 += 2;
    }
    return &v1->mUnk_00[v4 + (v5 >> 0x16)];
}

void CFieldUpperMap::func_020417f0(s32 a1, s32 a2) {
    mUnk_8c = a1;
    mUnk_90 = a2;
}

void CFieldUpperMap::func_020417fc(s32 a1, s32 a2) {
    mUnk_6c = 0x200;
    mUnk_70 = 0x200;
    mUnk_7c = 0x100;
    mUnk_80 = 0x100;
    mUnk_84 = a1;
    mUnk_88 = a2;
    mUnk_60 = func_02041830();
}

void *CFieldUpperMap::func_02041830() {
    s32 v1;

    v1 = mUnk_04.mUnk_00;
    switch (v1) {
        case 0:
            return G2_GetBG0ScrPtr();
        case 1:
            return G2_GetBG1ScrPtr();
        case 2:
            return (void *) G2_GetBG2ScrPtr();
        case 3:
            return (void *) G2_GetBG3ScrPtr();
        case 4:
            return G2S_GetBG0ScrPtr();
        case 5:
            return G2S_GetBG1ScrPtr();
        case 6:
            return (void *) G2S_GetBG2ScrPtr();
        case 7:
            return (void *) G2S_GetBG3ScrPtr();
        default:
            return 0;
    }
}

void func_020418ac(struct Unk020418ac *a0) {
    func_020097c4(a0->mUnk_04, a0->mUnk_8c - a0->mUnk_b0, a0->mUnk_90 - a0->mUnk_b4);
}

typedef s32 (*FN)(...);
