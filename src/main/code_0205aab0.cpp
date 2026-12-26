#include "main/code_0205aab0.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_0200d5ec.h"
#include "main/code_0200d554.h"
#include "main/code_0200d49c.h"
#include "main/code_0200d31c.h"
#include "main/code_0200d218.h"
#include "main/code_0200fbcc.h"
#include "main/code_02012314.h"
#include "main/code_02013b3c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02058300.h"
#include "main/code_02059f14.h"
#include "main/code_0200e724.h"
#include "main/code_02012fe8.h"
#include "code_02074ddc.h"
#include "code_02074cc8.h"
#include "code_0207638c.h"
#include "main/code_0205b768.h"
#include "code_02074bf8.h"
#include "main/code_020596a0.h"
#include "g3_inlines.h"
#include "main/code_02062d28.h"
#include "ov002/code_0210b420.h"

struct Unk0205aab0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_0205aab0(CPlayerGauge *a0, struct Unk0205aab0 *a1, s32 a2) {
    CPlayerGauge *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    CActor *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    CActor *v12;

    v1 = ((CPlayerGauge *) &data_020b617c);
    if (a0->mUnk_1614 != 1) {
        return 0;
    }
    v2 = a0->mUnk_160d;
    if ((v2 & 2) != 0) {
        v3 = a1->mUnk_00;
        if (v3 >= 0 && v3 < 0x1a && (v4 = a1->mUnk_04) >= 0xa8 && v4 < 0xc0) {
            v5 = 1;
        } else {
            v5 = 0;
        }
        if (v5 != 0) {
            if (((CPlayerGauge *) a0)->func_0205a7c0(1) != 0) {
                if (a2 != 0) {
                    v6 = a0->mUnk_1628;
                    if (v6 != -1) {
                        ((UnkStruct_020b617c *) v1)->func_0202208c(v6);
                    }
                    v7 = &a0->mUnk_125c;
                    v7->func_v5(2, 1);
                    a0->mUnk_1631 = 0xa;
                }
                return 1;
            }
            return -1;
        }
    }
    if ((v2 & 1) != 0) {
        v8 = a1->mUnk_00;
        if (v8 >= 0xe6 && v8 < 0x100 && (v9 = a1->mUnk_04) >= 0xa8 && v9 < 0xc0) {
            v10 = 1;
        } else {
            v10 = 0;
        }
        if (v10 != 0) {
            if (((CPlayerGauge *) a0)->func_0205a7c0(2) != 0) {
                if (a2 != 0) {
                    v11 = a0->mUnk_162c;
                    if (v11 != -1) {
                        ((UnkStruct_020b617c *) v1)->func_0202208c(v11);
                    }
                    v12 = &a0->mUnk_1430;
                    v12->func_v5(2, 1);
                    a0->mUnk_1630 = 0xa;
                }
                return 2;
            }
            return -1;
        }
    }
    return 0;
}

s32 CPlayerGauge::func_0205ac44(struct Unk0205ac44 *a1, s32 a2) {
    CPlayerGauge *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    CActor *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    CActor *v11;

    v1 = ((CPlayerGauge *) &data_020b617c);
    if (mUnk_1614 != 1) {
        return 0;
    }
    if (func_0205a7c0(1) != 0) {
        v2 = a1->mUnk_00;
        if (v2 >= 0 && v2 < 0x1a && (v3 = a1->mUnk_04) >= 0xa8 && v3 < 0xc0) {
            v4 = 1;
        } else {
            v4 = 0;
        }
        if (v4 != 0) {
            if (a2 != 0) {
                v5 = mUnk_1628;
                if (v5 != -1) {
                    ((UnkStruct_020b617c *) v1)->func_0202208c(v5);
                }
                v6 = &mUnk_125c;
                v6->func_v5(2, 0);
                mUnk_1631 = 0xa;
            }
            return 1;
        }
    }
    if (func_0205a7c0(2) != 0) {
        v7 = a1->mUnk_00;
        if (v7 >= 0xe6 && v7 < 0x100 && (v8 = a1->mUnk_04) >= 0xa8 && v8 < 0xc0) {
            v9 = 1;
        } else {
            v9 = 0;
        }
        if (v9 != 0) {
            if (a2 != 0) {
                v10 = mUnk_162c;
                if (v10 != -1) {
                    ((UnkStruct_020b617c *) v1)->func_0202208c(v10);
                }
                v11 = &mUnk_1430;
                v11->func_v5(2, 0);
                mUnk_1630 = 0xa;
            }
            return 2;
        }
    }
    return 0;
}

s32 CPlayerGauge::func_0205adb4(s32 a1, s32 a2, s32 a3) {
    struct Unk0205ac44 b0;

    b0.mUnk_00 = a1;
    b0.mUnk_04 = a2;
    return func_0205ac44(&b0, a3);
}

void CPlayerGauge::func_0205add8(s32 a1) {
    CPlayerGauge *v1;
    s32 v2;
    CActor *v3;
    s32 v4;
    CActor *v5;

    v1 = (CPlayerGauge *) (&data_020b617c);
    if (a1 == 1) {
        v2 = mUnk_1628;
        if (v2 != -1) {
            ((UnkStruct_020b617c *) v1)->func_0202208c(v2);
        }
        v3 = &mUnk_125c;
        v3->func_v5(2, 0);
        mUnk_1631 = 0xa;
    }
    if (a1 != 2) {
        return;
    }
    v4 = mUnk_162c;
    if (v4 != -1) {
        ((UnkStruct_020b617c *) v1)->func_0202208c(v4);
    }
    v5 = &mUnk_1430;
    v5->func_v5(2, 0);
    mUnk_1630 = 0xa;
}

s32 CPlayerGauge::func_0205ae88() {
    s32 v2;

    v2 = 0;
    if (mUnk_2b54.mUnk_1e6 != 0 && mUnk_2b54.mUnk_1e6 != 4) {
        v2 = 1;
    }
    return v2;
}

void func_0205aea4(struct Unk0205aea4 *a0, s32 a1) {
    a0->mUnk_04 = a1;
    a0->mUnk_00 = 0;
    a0->mUnk_08 = 1;
    a0->mUnk_54 = 0;
    a0->mUnk_0c = 0;
}

void UnkStruct_0205aec4::func_0205aec4() {
    s32 v1;
    CActor *v2;

    v1 = 0;
    if (mUnk_04 > 0) {
        v2 = (CActor *) &mUnk_58;
        do {
            func_02010668(v2, 0, 0);
            v1++;
            v2++;
        } while (v1 < mUnk_04);
    }
    mUnk_0c = 0;
}

struct Unk0205af14X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[17];
    /* 54 */ s32 mUnk_54;
    /* 58 */ CActor mUnk_58[1];
};

s32 func_0205af14(struct Unk0205af14X *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0x45;
    if (a3 != 0) {
        v6 = a3;
    }
    v7 = (s32) func_0200e9cc((void *) a2, a1, -1, v6, v1, v2, v3, v4, v5, 0);
    if (v7 == 0) {
        return 0;
    }
    for (v8 = 0; v8 < a0->mUnk_04; v8++) {
        func_02010668((void *) &a0->mUnk_58[v8], (void *) v7, 0);
        a0->mUnk_58[v8].mUnk_128 = 1;
        a0->mUnk_58[v8].func_v5(1, 1);
    }
    a0->mUnk_0c = 1;
    a0->mUnk_54 = 0;
    return 1;
}

s32 func_0205afe4(struct Unk0205af14X *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 0x45;
    if (a3 != 0) {
        v1 = a3;
    }
    v2 = (s32) func_0200e61c((CActorDataManage *) a2, a1, -1, v1);
    if (v2 == 0) {
        return 0;
    }
    for (v3 = 0; v3 < a0->mUnk_04; v3++) {
        func_02010668((void *) &a0->mUnk_58[v3], (void *) v2, 0);
        a0->mUnk_58[v3].mUnk_128 = 1;
        a0->mUnk_58[v3].func_v5(1, 1);
    }
    a0->mUnk_0c = 1;
    a0->mUnk_54 = 0;
    return 1;
}

void UnkStruct_0205aec4::func_0205b08c(s32 a1) {
    s32 v1;
    CActor *v2;
    CActor *v3;
    s32 v5;
    s32 v6;
    s32 v7;
    CActor *v8;
    CActor *v9;

    if (mUnk_0c == 0) {
        return;
    }
    v1 = 0;
    if (mUnk_04 > 0) {
        v2 = mUnk_58;
        do {
            v3 = v2;
            v3->func_v2(a1);
            v1++;
            v2++;
        } while (v1 < mUnk_04);
    }
    if (mUnk_10.mUnk_00 != 0) {
        func_02013794((struct Unk02013730 *) &mUnk_10.mUnk_00, a1);
    }
    v5 = 0;
    if (mUnk_10.mUnk_00 != 0 && mUnk_10.mUnk_00 != 6) {
        v5 = 1;
    }
    if (v5 == 0) {
        return;
    }
    v6 = mUnk_04;
    v7 = 0;
    if (v6 <= 0) {
        return;
    }
    v8 = mUnk_58;
    do {
        v9 = v8;
        v9->func_v9(mUnk_10.mUnk_04.mUnk_00 + (mUnk_54 * (v6 - 1 - v7) << 0xc), mUnk_10.mUnk_04.mUnk_04);
        v6 = mUnk_04;
        v7++;
        v8++;
    } while (v7 < v6);
}

typedef s32 (*FN)(...);

struct Unk0205b16c {
    /* 00 */ s32 pad_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x48];
    /* 58 */ CActor mUnk_58[1];
};
void UnkStruct_0205aec4::func_0205b16c() {
    struct Unk0205b16c *p = (struct Unk0205b16c *) (s32) this;
    s32 v1;
    s32 v2;

    if (p->mUnk_0c == 0) {
        return;
    }
    for (v1 = p->mUnk_04 - 1; v1 > 0; v1--) {
        if (p->mUnk_08 != 0 || p->mUnk_58[v1].mUnk_0c != 1) {
            v1++;
            break;
        }
    }
    if (v1 == 0) {
        v1 = 1;
    }
    for (v2 = 0; v2 < v1; v2++) {
        p->mUnk_58[v2].func_v3();
    }
}

void UnkStruct_0205aec4::func_0205b1f8(s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    CActor *v3;
    CActor *v4;

    mUnk_54 = a3;
    v1 = 0;
    mUnk_10.mUnk_00 = v1;
    mUnk_10.mUnk_04.mUnk_00 = a1;
    mUnk_10.mUnk_04.mUnk_04 = a2;
    mUnk_10.mUnk_3c = v1;
    mUnk_10.mUnk_38 = v1;
    v2 = mUnk_04;
    if (v2 <= 0) {
        return;
    }
    v3 = mUnk_58;
    do {
        v4 = v3;
        v4->func_v9(mUnk_10.mUnk_04.mUnk_00 + (mUnk_54 * (v2 - 1 - v1) << 0xc), mUnk_10.mUnk_04.mUnk_04);
        v2 = mUnk_04;
        v1++;
        v3++;
    } while (v1 < v2);
}

struct R6Part_2 {
    s32 m[2];
};
void func_0205b270(s32 a0, R6Part_2 a1, s32 a2) {
    func_020139a0((struct Unk020139a0 *) (a0 + 0x10), (struct Unk020139a0B *) &a1, a2);
}

void func_0205b294(struct Unk0205b294 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk0205b294 *v3;

    v1 = a0->mUnk_04;
    v2 = 0;
    if (v1 <= 0) {
        return;
    }
    v3 = a0;
    do {
        v3->mUnk_188 = a1 + v1 - v2 - 1;
        v1 = a0->mUnk_04;
        v2++;
        v3++;
    } while (v2 < v1);
}

void UnkStruct_0205aec4::func_0205b2d0(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    CActor *v4;
    CActor *v5;
    s32 v6;
    CActor *v7;
    CActor *v8;
    s32 v9;

    v1 = a1;
    mUnk_08 = a2;
    mUnk_00 = v1;
    v2 = mUnk_04;
    v3 = 0;
    if (v2 > 0) {
        v4 = mUnk_58;
        do {
            v5 = v4;
            v5->func_v5(1 << mUnk_50, 0);
            v2 = mUnk_04;
            v3++;
            v4++;
        } while (v3 < v2);
    }
    v6 = 0;
    if (v2 <= 0) {
        return;
    }
    v7 = mUnk_58;
    do {
        v8 = v7;
        v8->func_v5(1 << v1 % 0xa + mUnk_50, 0);
        v9 = v1;
        v1 = v9 / 0xa;
        if (v1 == 0) {
            return;
        }
        v6++;
        v7++;
    } while (v6 < mUnk_04);
}

void func_0205b3b4(struct Unk0205b3b4 *a0, s32 a1) {
    a0->mUnk_04 = a1;
}

void func_0205b3bc(struct Unk0205b3bc *a0, s32 a1) {
    s32 v1;
    struct Unk0205b3bc *v2;

    v1 = 0;
    if (a0->mUnk_04 <= 0) {
        return;
    }
    v2 = a0;
    do {
        v2->mUnk_194 = a1;
        v1++;
        v2++;
    } while (v1 < a0->mUnk_04);
}

void func_0205b3ec(struct Unk0205b3ec *a0, s32 a1, s32 a2) {
    s32 v1;
    struct Unk0205b3ec *v2;

    v1 = 0;
    if (a0->mUnk_04 <= 0) {
        return;
    }
    v2 = a0;
    do {
        v2->mUnk_1b8 = a1;
        v2->mUnk_1bc = a2;
        v1++;
        v2++;
    } while (v1 < a0->mUnk_04);
}

struct Unk0205b424Z {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x1cc];
};

void func_0205b424(struct Unk0205b424Z *a0, s32 a1, s32 a2) {
    for (s32 v1 = 0; v1 < a0->mUnk_04; v1++) {
        if (a2 != 0) {
            *(s8 *) ((u8 *) &a0[v1] + 0x22a) = a1 + v1;
        } else {
            *(s8 *) ((u8 *) &a0[v1] + 0x22a) = a1;
        }
    }
}

struct Unk0205b46c {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x50];
    /* 58 */ CActor mUnk_58[1];
};

void func_0205b46c(struct Unk0205b46c *a0, s32 a1) {
    s32 v1;
    CActor *v2;
    CActor *v3;

    v1 = 0;
    if (a0->mUnk_04 <= 0) {
        return;
    }
    v2 = a0->mUnk_58;
    do {
        v3 = v2;
        v3->func_v15(a1);
        v1++;
        v2++;
    } while (v1 < a0->mUnk_04);
}

void func_0205b4b8(struct Unk0205b3b4 *a0, s32 a1) {
    for (s32 v1 = 0; v1 < a0->mUnk_04; v1++) {
        *(s8 *) &a0[v1].mUnk_1c1 = a1;
    }
}

void func_0205b4f0(u8 *a0, s32 a1, s32 a2, s32 a3, s16 a4) {
    s32 v1;
    s32 v2;

    AddCommandListBegin((void *) a0, 1);
    ((s32(*)(...)) AddCommandListVertex)(a0, a1, a2, 0);
    v1 = a1 + a3;
    ((s32(*)(...)) AddCommandListVertexXy)(a0, (s16) v1, a2);
    v2 = a2 + a4;
    AddCommandListVertexXy(a0, (s16) v1, (s16) v2);
    ((s32(*)(...)) AddCommandListVertexXy)(a0, a1, (s16) v2);
    AddCommandListEnd((void *) a0);
}

CPlayerMapLocation::CPlayerMapLocation() {
    func_0205b5f8();
}

inline CDrawable::~CDrawable() {}

CPlayerMapLocation::~CPlayerMapLocation() {
    func_0205b61c();
}

void CPlayerMapLocation::func_0205b5f8() {
    mUnk_51c = 0;
    mUnk_521 = 0;
    mUnk_522 = 0;
    mUnk_51f = 0;
    mUnk_520 = 0;
    mUnk_510 = 0;
    mUnk_514 = 0;
}

void func_0205b61c(void) {}

void func_0205b620(struct Unkov002_0210d3ecD *a0, s32 a1) {}

void func_0205b624(struct Unk0205b624 *a0) {
    if (a0->mUnk_520 == 0) {
        a0->mUnk_51f = 0;
        return;
    }
    func_0205b680(a0);
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) a0);
}

s32 CPlayerMapLocation::func_v2(s32 a1, struct Unk020291bcB *a2) {
    G3_RestoreMtx(0);
    G3_Translate(0, 0, a1 + 1);
    return mUnk_51c;
}

void func_0205b680(struct Unk0205b624 *a0) {
    s32 v2;
    void *v3;
    u8 sp14[20];

    InitCommandList((struct Unk0207638cB *) sp14, (void *) a0->mUnk_0c, 0x500);
    AddCommandListTexImage(sp14, 0, 1, 0, 0, 0, 0, 0, 0);
    func_0205b79c(a0, sp14);
    s32 v1 = 0;
    v2 = a0->mUnk_51c;
    if (v2 > 0) {
        v3 = sp14;
        do {
            func_0205b924(a0, (u8 *) v3, v1);
            v1++;
        } while (v1 < a0->mUnk_51c);
    }
    for (s32 v4 = 0; v4 < 4; v4++) {
        if ((a0->mUnk_51f & (1 << v4)) != 0) {
            func_0205ba6c(a0, sp14, v4);
        }
    }
    a0->mUnk_51f = 0;
    func_02074bf8(sp14, 0);
    a0->mUnk_50c = FinishCommandList((struct Unk0207638cB *) sp14);
    DC_StoreRange(a0->mUnk_0c, a0->mUnk_50c);
}
