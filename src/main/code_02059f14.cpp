#include "main/code_02059f14.h"
#include "main/code_02000b98.h"
#include "main/code_02058300.h"
#include "main/code_020596a0.h"
#include "main/code_0205aab0.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201071c.h"
#include "unk_virtuals.h"
#include "main/code_0205167c.h"
#include "main/code_02062d28.h"
#include "main/code_0200910c.h"

void CPlayerGauge::func_02059f14() {
    if (mUnk_1620 != 2 || mUnk_1614 == 0) {
        return;
    }
    if (mUnk_2228 != 0) {
        for (s32 a = 0; a < 5; a++) {
            mUnk_2230[a].func_v3();
        }
        if (mUnk_221c != NULL && mUnk_2224 != 0) {
            mUnk_221c->func_v3();
        }
    }
    if (mUnk_2218 != NULL && (mUnk_1604 == 0 || mUnk_1604 == 2)) {
        func_0205b624((struct Unk0205b624 *) mUnk_2218);
    }
    if (mUnk_1614 == 2) {
        return;
    }
    if (mUnk_1610 == 0) {
        mUnk_14[0].func_v3();
        if (mUnk_163c <= 0x333) {
            mUnk_14[1].func_v5(8, 0);
        } else if (mUnk_163c <= 0x666) {
            mUnk_14[1].func_v5(0x80, 0);
        } else {
            mUnk_14[1].func_v5(4, 0);
        }
        mUnk_14[1].func_v2(1);
        mUnk_14[1].func_v3();
        if (mUnk_1648 > 0) {
            mUnk_14[4].func_v3();
        }
        if (mUnk_163c < 0x1000) {
            mUnk_14[2].func_v3();
            if (mUnk_163c <= 0x333) {
                if (mUnk_1640 >= 0x20) {
                    mUnk_14[3].mUnk_13c = 0x3f - mUnk_1640;
                } else {
                    mUnk_14[3].mUnk_13c = mUnk_1640;
                }
                mUnk_14[3].func_v3();
            }
        }
        if (mUnk_160d & 2) {
            mUnk_125c.func_v3();
        }
        if (mUnk_160d & 1) {
            mUnk_1430.func_v3();
        }
        mUnk_14[9].func_v3();
        mUnk_1670.func_0205b16c();
        mUnk_1c44.func_0205b16c();
        if (mUnk_2218 != NULL && mUnk_1604 == 1) {
            func_0205b624((struct Unk0205b624 *) mUnk_2218);
        }
    } else {
        mUnk_14[0].func_v3();
        if (mUnk_1648 > 0) {
            mUnk_14[6].func_v3();
        }
        if (mUnk_163c < 0x1000) {
            mUnk_14[5].func_v3();
            if (mUnk_163c <= 0x333) {
                if (mUnk_1640 >= 0x20) {
                    mUnk_14[8].mUnk_13c = 0x3f - mUnk_1640;
                } else {
                    mUnk_14[8].mUnk_13c = mUnk_1640;
                }
                mUnk_14[8].func_v3();
            }
        }
        if (mUnk_163c <= 0x666) {
            if (mUnk_163c <= 0x333) {
                mUnk_14[7].func_v5(0x40, 0);
            } else {
                mUnk_14[7].func_v5(0x100, 0);
            }
            mUnk_14[7].func_v3();
        }
        mUnk_14[9].func_v3();
        mUnk_1670.func_0205b16c();
        mUnk_1c44.func_0205b16c();
    }
    mUnk_2b54.func_v3();
}

void CPlayerGauge::func_0205a2a8(s32 a1, s32 a2) {
    s32 v4;
    s32 v5;

    if (mUnk_1634 == a1) {
        return;
    }
    mUnk_1634 = a1;
    if (a2 == 0) {
        mUnk_1644 = mUnk_1634;
        mUnk_1648 = 0;
    } else {
        if (mUnk_1644 < mUnk_1634) {
            mUnk_1644 = mUnk_1634;
            mUnk_1648 = 0;
        } else {
            mUnk_1648 = (mUnk_1644 - mUnk_1634 << 0xc) / mUnk_1638 * 0x84 >> 0xc;
        }
    }
    if (mUnk_1634 > mUnk_1638) {
        mUnk_1634 = mUnk_1638;
    }
    v4 = mUnk_1638;
    v5 = mUnk_1634;
    if (v5 == v4) {
        mUnk_163c = 0x1000;
    } else if (v4 == 0) {
        mUnk_163c = 0x1000;
    } else {
        mUnk_163c = (v5 << 0xc) / v4;
    }
    ((UnkStruct_0205aec4 *) &mUnk_1670)->func_0205b2d0(mUnk_1644, 1);
}

void func_0205a38c(struct Unk0205a38cZ *a0, s32 a1) {
    s32 v1;

    a0->mUnk_164c = a1;
    v1 = a0->mUnk_1650;
    if (a1 > v1) {
        a0->mUnk_164c = v1;
    }
}

void func_0205a3a4(struct Unk0205a3a4Z *a0, s32 a1) {
    a0->mUnk_1614 = a1;
}

void CPlayerGauge::func_0205a3b0(s32 a1, s32 a2) {
    func_0205a2a8(a2, 0);
    func_02051784((struct Unk02051784Z *) &mUnk_2b54, 1, mUnk_2dc0);
    mUnk_2b54.func_v22(0, 0x78, 0);
}

void CPlayerGauge::func_0205a400(s32 a1) {
    s32 v1;
    s32 v5;
    s32 v3;
    s32 v2;
    CActor *v6;
    UnkStruct_020596a0B *v7;

    mUnk_1608 = a1;
    v1 = (s32) a1 + 5;
    mUnk_14[0].mUnk_130 = v1;
    mUnk_14[1].mUnk_130 = (s32) a1 + 1;
    mUnk_14[2].mUnk_130 = (s32) a1 + 2;
    mUnk_14[3].mUnk_130 = (s32) a1 + 3;
    mUnk_14[4].mUnk_130 = (s32) a1 + 4;
    v2 = (s32) a1 + 6;
    mUnk_14[7].mUnk_130 = v2;
    mUnk_14[5].mUnk_130 = (s32) a1 + 7;
    mUnk_14[8].mUnk_130 = (s32) a1 + 8;
    v3 = (s32) a1 + 0xa;
    mUnk_14[6].mUnk_130 = (s32) a1 + 9;
    mUnk_14[9].mUnk_130 = v3;
    func_0205b294((struct Unk0205b294 *) &mUnk_1670, v3);
    func_0205b294((struct Unk0205b294 *) &mUnk_1c44, (a1 + 0xa));
    mUnk_2b54.mUnk_130 = v1;
    mUnk_1430.mUnk_130 = v3;
    mUnk_125c.mUnk_130 = v3;
    for (v5 = 0; v5 < 5; v5++) {
        mUnk_2230[v5].mUnk_130 = v1;
    }
    v6 = mUnk_221c;
    if (v6 != 0) {
        v6->mUnk_130 = v2;
    }
    v7 = mUnk_2218;
    if (v7 != 0) {
        v7->mUnk_04 = a1;
    }
}

void CPlayerGauge::func_0205a4dc(s32 a1, s32 a2) {
    mUnk_1668.mUnk_00 = a1;
    mUnk_1668.mUnk_04 = a2;
    func_020596a0();
}

void func_0205a4f4(struct CPlayerGauge *a0, s32 a1) {
    s32 v1;
    s32 v3;
    s32 v5;
    CActor *v6;
    s32 v7;
    CActor *v8;

    if (a0->mUnk_1604 == 1) {
        return;
    }
    a0->mUnk_160c = a1;
    if (a0->mUnk_1604 == 0) {
        switch (a1) {
            case 0:
                v1 = a0->mUnk_08[1];
                if (v1 == 0) {
                    return;
                }
                func_02010668((void *) &a0->mUnk_125c, (void *) v1, 0);
                if (a0->func_0205a7c0(1) != 0) {
                    (&a0->mUnk_125c)->func_v5(1, 1);
                    return;
                }
                (&a0->mUnk_125c)->func_v5(4, 1);
                break;
            case 1:
                v3 = a0->mUnk_08[2];
                if (v3 == 0) {
                    return;
                }
                func_02010668((void *) &a0->mUnk_125c, (void *) v3, 0);
                if (a0->func_0205a7c0(1) != 0) {
                    (&a0->mUnk_125c)->func_v5(1, 1);
                    return;
                }
                (&a0->mUnk_125c)->func_v5(4, 1);
                break;
        }
    } else {
        switch (a1) {
            case 0:
                v5 = a0->mUnk_08[0];
                if (!v5) {
                    return;
                }
                func_02010668((void *) &a0->mUnk_1430, (void *) v5, 0);
                v6 = &a0->mUnk_1430;
                v6->func_v5(1, 1);
                break;
            case 1:
                v7 = a0->mUnk_08[1];
                if (v7 == 0) {
                    return;
                }
                func_02010668((void *) &a0->mUnk_1430, (void *) v7, 0);
                v8 = &a0->mUnk_1430;
                v8->func_v5(1, 1);
                break;
        }
    }
}

void CPlayerGauge::func_0205a68c(s32 a1) {
    mUnk_160d = a1;
    func_0205a828(mUnk_1610);
}

void CPlayerGauge::func_0205a6a4(s32 a1, s32 a2) {
    CActor *v1;
    CActor *v2;
    CActor *v3;
    CActor *v4;

    if (a1 == 1) {
        if (a2 == 1) {
            mUnk_1624 = mUnk_1624 & ~1;
            v1 = &mUnk_125c;
            v1->func_v5(1, 1);
        } else {
            mUnk_1624 = mUnk_1624 | 1;
            if (func_020109d8((struct Unk020109d8Z *) &mUnk_125c, 4) != 0) {
                v2 = &mUnk_125c;
                v2->func_v5(4, 1);
            }
        }
    }
    if (a1 != 2) {
        return;
    }
    if (a2 == 1) {
        mUnk_1624 = mUnk_1624 & ~2;
        v3 = &mUnk_1430;
        v3->func_v5(1, 1);
        return;
    }
    mUnk_1624 = mUnk_1624 | 2;
    if (func_020109d8((struct Unk020109d8Z *) &mUnk_1430, 4) == 0) {
        return;
    }
    v4 = &mUnk_1430;
    v4->func_v5(4, 1);
}

s32 CPlayerGauge::func_0205a7c0(s32 a1) {
    if (a1 == 1) {
        if ((mUnk_1624 & 1) == 0 && (mUnk_160d & 2) != 0) {
            return 1;
        }
        return 0;
    }
    if (a1 == 2) {
        if ((mUnk_1624 & 2) == 0 && (mUnk_160d & 1) != 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}

void CPlayerGauge::func_0205a828(s32 a1) {
    CActor *v1;

    mUnk_1610 = a1;
    v1 = &mUnk_14[0];
    if (a1 == 0) {
        v1->func_v5(1, 1);
        return;
    }
    v1->func_v5(0x10, 1);
}

void CPlayerGauge::func_0205a868(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a1 < 0) {
        a1 = 0;
    }
    mUnk_222c = a1 < 0 ? 0 : a1;
    v1 = mUnk_222c / 60;
    v2 = v1 % 60;
    v3 = v1 / 60 % 60;
    if (v3 > 99) {
        v3 = 99;
        v2 = 59;
    }
    if (mUnk_2230[0].mUnk_1c == 0) {
        return;
    }
    mUnk_2230[0].func_v5(1 << v3 / 10, 0);
    mUnk_2230[1].func_v5(1 << v3 % 10, 0);
    mUnk_2230[3].func_v5(1 << v2 / 10, 0);
    mUnk_2230[4].func_v5(1 << v2 % 10, 0);
}

void CPlayerGauge::func_0205a9d8() {
    struct Unk0205a9d8 *a0 = (struct Unk0205a9d8 *) this;
    struct Unk0205a9d8B *v1;

    a0->mUnk_2224 = 0x78;
    a0->mUnk_2220 = 0;
    v1 = a0->mUnk_221c;
    if (v1) {
        v1->mUnk_13c = 0x1f;
    }
}

struct Unk0205aa00Z {
    /* 00 */ s32 mUnk_00[10];
};

void CPlayerGauge::func_0205aa00() {
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v5;
    CActor *v6;

    v1 = mUnk_2224;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = v2 & 0xff;
    mUnk_2224 = v2;
    if (v3 > 0x71) {
        struct Unk0205aa00Z t = {4, 2, 0, -1, -2, -2, -1, 0, 0, 0};
        mUnk_2220 = t.mUnk_00[0x78 - v3] << 0xc;
        return;
    }
    if (v3 > 7) {
        mUnk_2220 = 0;
        return;
    }
    v5 = v3 - 7;
    mUnk_2220 = v5 + (v5 << 2) << 0xc;
    v6 = mUnk_221c;
    if (v6 != 0) {
        v6->mUnk_13c = mUnk_2224 << 2;
    }
}
