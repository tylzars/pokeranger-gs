#include "ov003/code_020f3408.h"
#include "ov003/code_020de234.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "ov003/code_020d18d8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e062c.h"
#include "ov003/code_020e12f8.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020e8508.h"
#include "main/code_0206149c.h"
#include "ov002/code_02119a50.h"
#include "main/code_0205787c.h"
#include "main/code_02059f14.h"
#include "ov003/code_020f37b8.h"
#include "main/code_02045bb4.h"
#include "ov003/code_020feb94.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_020e6dfc.h"
#include "ov003/code_020e71e0.h"
#include "main/code_0205aab0.h"
#include "main/code_02025778.h"
#include "main/code_02025fc4.h"
#include "ov003/code_020e54e4.h"

struct Unkov003_020de234Z {
    /* 000 */ u8 pad_00[0xed9];
    /* ed9 */ u8 mUnk_ed9;
};

struct Unkov003_020de234Y {
    /* 00 */ s32 pad_00[4];
    /* 10 */ u16 mUnk_10;
};

static inline BOOL IsZero234(u8 x) {
    return x == 0;
}
static inline BOOL Ge2_234(u8 x) {
    return x >= 2;
}
void CCapturePlayer::func_ov003_020de234() {
    CCapturePlayer *p = (CCapturePlayer *) (s32) this;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    if (((CCaptureContext *) p->mUnk_44c8)->func_ov003_020d4088() != 0) {
        return;
    }
    s32 v1 = p->mUnk_1e;
    v2 = 0;
    v3 = 0;
    if (v1 > 0) {
        v4 = (s32) this;
        do {
            v5 = ((CCapturePlayer *) v4)->mUnk_20[0].mUnk_0b == 0;
            if (v5 == 0) {
                v2 = 1;
                break;
            }
            v3++;
            v4 += 0xe;
        } while (v3 < v1);
    }
    if (p->mUnk_159 == 1) {
        if (v2 == 0 || !IsZero234(((Unkov003_020de234Z *) p->mUnk_33ac)->mUnk_ed9) ||
            !Ge2_234(((struct Unkov003_020ed9f4 *) func_ov003_020e0518((void *) (s32) this))->mUnk_04)) {
            if (data_020bd31c->func_0205a7c0(2) != 0) {
                data_020bd31c->func_0205a6a4(2, 0);
            }
        } else if (data_020bd31c->func_0205a7c0(2) == 0) {
            data_020bd31c->func_0205a6a4(2, 1);
        }
    }
    if (func_ov003_020d40cc(p->mUnk_44c8) == 0) {
        return;
    }
    if ((data_020b797c.mUnk_142 & 2) != 0) {
        return;
    }
    if ((*(Unkov003_020de234Y *) &data_020b797c).mUnk_10 == 0xb5) {
        return;
    }
    if (data_ov003_0211e22c->func_ov003_020f3bb0() != 0) {
        if (data_020bd31c->func_0205a7c0(1) == 0) {
            return;
        }
        data_020bd31c->func_0205a6a4(1, 0);
        return;
    }
    if (data_020bd31c->func_0205a7c0(1) != 0) {
        return;
    }
    data_020bd31c->func_0205a6a4(1, 1);
}

void CCapturePlayer::func_ov003_020de400() {
    s32 v1;
    s32 v2;
    u32 v3;
    u32 v4;

    mUnk_13c = mUnk_134;
    mUnk_140 = mUnk_138;
    if (mUnk_16c == 0) {
        return;
    }
    mUnk_134 = mUnk_164.mUnk_00;
    mUnk_138 = mUnk_164.mUnk_04;
    if (this->func_ov003_020e0bac() != 0) {
        if (func_ov003_020e0b88((CSkyCapturePlayer *) this) == 0) {
            v1 = mUnk_134 - mUnk_13c;
            v2 = mUnk_138 - mUnk_140;
            if (v1 != 0 || v2 != 0) {
                mUnk_148 = v1 << 0xc;
                mUnk_14c = v2 << 0xc;
            }
            v3 = mUnk_144;
            if (v3 < 0x400) {
                mUnk_144 = v3 + 1;
            }
            return;
        }
        mUnk_148 = 0;
        mUnk_14c = -0x1000;
        mUnk_144 = 0;
        return;
    }
    if (func_ov003_020e0bc0() != 0) {
        mUnk_144 = 0;
        return;
    }
    v4 = mUnk_144;
    if (v4 < 0x400) {
        mUnk_144 = v4 + 1;
    }
}

static inline void func_ov003_020de4d4_inline(CPlayerGauge *p) {
    if (p->mUnk_1614 == 3) {
        p->mUnk_1618 = 0;
        p->func_0205a3a4(4);
    }
}

s32 func_ov003_020e0bac(...);

s32 CCapturePlayer::func_v15() {
    if (mUnk_159 == 1 && mUnk_272c == 0 && mUnk_16c != 0) {
        if (!func_ov003_020e0bac()) {
            if (mUnk_144 >= 0xa) {
                CPlayerGauge *p = mUnk_44bc;
                if (p->mUnk_1614 == 3) {
                    func_ov003_020de4d4_inline(p);
                } else if (p->mUnk_1614 == 2) {
                    p->mUnk_1618 = 0;
                    p->func_0205a3a4(4);
                }
            }
        } else if (func_ov003_020e0b88((CSkyCapturePlayer *) this)) {
            if (func_ov003_020e0aa8((CCapturePlayer *) this)) {
                return 1;
            }
            if (func_v16()) {
                return 1;
            }
            if (func_ov003_020e0a24()) {
                return 1;
            }
            CPlayerGauge *p = mUnk_44bc;
            if (p->mUnk_1614 != 3 && p->mUnk_1614 != 2 && mUnk_44c8->mUnk_10 == 1) {
                p->mUnk_1618 = 0;
                p->func_0205a3a4(5);
                p->mUnk_161c = 1;
            }
        }
    }
    return 0;
}

s32 func_ov003_020de60c(CCapturePlayer *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = func_ov003_020d40cc((CCaptureContext *) a0->mUnk_44c8);
    if (v1) {
        return v1;
    }
    func_ov003_020ffa44(data_ov003_0211e224.mUnk_00);
    v2 = 0;
    v3 = data_020b874c.mUnk_1058;
    v4 = (v3 & 2) != 0;
    if (v4 != 0) {
        v2 = (v2 | 2) & 0xff;
    }
    v5 = (v3 & 4) != 0;
    if (v5 != 0) {
        v2 = (v2 | 1) & 0xff;
    }
    v6 = a0->mUnk_1a;
    if ((v6 & 4) != 0) {
        v6 = v2 | 4;
        v2 = v6 & 0xff;
    }
    a0->mUnk_1a = (unsigned char) (v2);
    return v6;
}

void CCapturePlayer::func_ov003_020de690(s32 a1) {
    func_ov003_020e0a44(a1);
}

struct Unkov003_020de69cZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov003_020e5dec(...);

s32 func_ov003_020e5dec(...);

void CCapturePlayer::func_ov003_020de69c(s32 a1) {
    CActor *v1;
    CActor *v2;
    CActor *v3;
    CActor *v4;
    CActor *v5;
    CActor *v6;
    s32 v7;
    CActor *v8;
    struct Unk0205b1f8 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v14;
    CCaptureLineParticle *v13;
    CCaptureLineParticle *v15;
    s32 v16;
    struct Unkov003_020de69cZ sp0;

    ((CCapturePlayer *) &mUnk_170)->func_ov003_020e5dec();
    v1 = &mUnk_33bc;
    v1->func_v2(a1);
    v2 = &mUnk_3590;
    v2->func_v2(a1);
    func_ov003_020e6fb0((Unkov003_020e6fb0_9 *) &mUnk_4088, a1);
    func_ov003_020e6fb0((Unkov003_020e6fb0_9 *) &mUnk_428c, a1);
    v3 = &mUnk_3764;
    v3->func_v2(a1);
    v4 = &mUnk_3eb4;
    v4->func_v2(a1);
    v5 = &mUnk_3b0c;
    v5->func_v2(a1);
    if (mUnk_3938.mUnk_04_0) {
        v6 = &mUnk_3938;
        v6->func_v2(a1);
    }
    v7 = mUnk_44b8;
    if (v7 != 0) {
        mUnk_44b8 = v7 - 1;
        ((UnkStruct_0205aec4 *) mUnk_44b0)->func_0205b08c(a1);
        v8 = &mUnk_3ce0;
        v8->func_v2(a1);
    }
    mUnk_94 = 0;
    if (((CCaptureContext *) mUnk_44c8)->func_ov003_020d4088() != 0) {
        func_ov003_020e0524((CCapturePlayer *) this, a1);
    } else {
        func_ov003_020e062c((CCapturePlayer *) this, a1);
    }
    ((CCapturePlayer *) this)->func_ov003_020e0a64();
    v9 = mUnk_33a8;
    if (v9 != 0) {
        func_ov003_020d48fc(v9, a1);
    }
    if (mUnk_170.CLineBase::mUnk_08 != 0) {
        mUnk_94 = mUnk_94 | 1;
    }
    if (mUnk_170.mUnk_48 < 3 && mUnk_8e != 0) {
        mUnk_94 = mUnk_94 | 2;
        if (mUnk_2720 != 0) {
            v10 = mUnk_138 << 0xc;
            sp0.mUnk_00 = mUnk_134 << 0xc;
            sp0.mUnk_04 = v10;
            data_020b6468.func_02025dfc(mUnk_2724, mUnk_2728, (void *) &sp0);
        }
    } else if (mUnk_2720 != 0) {
        data_020b6468.func_020266dc(mUnk_2724, mUnk_2728);
        mUnk_2720 = 0;
    }
    v11 = mUnk_15a;
    if (v11 != 0) {
        mUnk_15a = v11 - 1;
    }
    if (mUnk_159 == 1 && (v12 = mUnk_23f) != 0) {
        mUnk_23f = v12 - 1;
        v13 = &mUnk_240[0];
        v14 = 0;
        do {
            v15 = v13;
            v15->func_v2(a1);
            v14++;
            v13++;
        } while (v14 < 0x14);
    }
    v16 = mUnk_15b;
    if (v16 != 0) {
        mUnk_15b = v16 - 1;
    }
}

s32 func_ov003_020e2380(...);

s32 func_ov003_020e2380(...);

void CCapturePlayer::func_ov003_020de920(s32 a1) {
    Unkov003_020e461c *v1;
    Unkov003_020e461c *v2;
    u8 sp0[8];

    if (mUnk_23c == 3 && ((CCapturePlayer *) this)->func_ov003_020e2380() != 0) {
        mUnk_94 = mUnk_94 | 4;
    }
    if (mUnk_23c == 2 && (v1 = mUnk_44c0->mUnk_20) != 0) {
        ((CCaptureStylerLine *) &mUnk_170)->func_02052954((Unk020031ac *) sp0);
        ((Unkov003_020e461c *) v1)->func_ov003_020e9164(mUnk_158, (Unkov003_020de9c0 *) sp0);
    }
    if (!mUnk_160) {
        return;
    }
    v2 = mUnk_44c0->mUnk_20;
    if (v2 == 0) {
        return;
    }
    v2->func_ov003_020e8a54(mUnk_158);
}

s32 CCapturePlayer::func_ov003_020de9c0(s32 a1, s32 a2, s32 a3) {
    CCapturePlayer *a0 = (CCapturePlayer *) this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov003_020de9c0 b8;
    s32 b4;

    v1 = 0;
    if (((CCapturePlayer *) a0)->func_v2() == 0) {
        return v1;
    }
    a0->mUnk_96 = a0->mUnk_170.CLineBase::mUnk_08 != 0 ? 2 : 0;
    if (func_ov003_020e4ecc((struct Unkov003_020e45d8 **) a0->mUnk_44c0) != 0) {
        if (a0->mUnk_96 == 2) {
            a0->mUnk_96 = 3;
            func_ov003_020dfa94((CCapturePlayer *) a0);
        }
        return 0;
    }
    if (a0->mUnk_44c8->mUnk_c3 != 0) {
        return 0;
    }
    switch (a0->mUnk_44c8->mUnk_10) {
        case 9:
        case 0xa:
        case 0xb:
            return 0;
    }
    if (a0->mUnk_16c != 0) {
        if (((CCapturePlayer *) a0)->func_v15() != 0) {
            if (!func_ov003_020d40cc((CCaptureContext *) a0->mUnk_44c8)) {
                func_ov003_020e23b8((Unkov003_020e23b8Y *) a0);
            }
            return 1;
        }
        if (a0->mUnk_159 == 1 && ((CCapturePlayer *) a0)->func_ov003_020e0bac() != 0 &&
            a0->mUnk_170.CLineBase::mUnk_08 != 0) {
            v1 = ((CCapturePlayer *) a0)->func_ov003_020e1c74();
        }
        if (v1 == 0 && a0->mUnk_159 == 1 && ((CCaptureContext *) a0->mUnk_44c8)->func_ov003_020d4088() == 0 &&
            ((CCapturePlayer *) a0)->func_ov003_020e0bac() != 0 && a0->mUnk_170.CLineBase::mUnk_08 != 0) {
            v1 = func_ov003_020e1b34((CCapturePlayer *) a0);
        }
        if (a0->mUnk_160 != 0 && a0->mUnk_170.mUnk_60 == 0) {
            ((CActor *) &a0->mUnk_33bc)->func_v5(1 << a0->mUnk_158, 0);
            a0->mUnk_170.mUnk_50 = 0x1c0000;
            func_ov003_020dfa94((CCapturePlayer *) a0);
            v1 = 1;
        }
        if (v1 == 0) {
            if (((CCapturePlayer *) a0)->func_ov003_020e0dac() != 0) {
                return 0;
            }
            if (a0->mUnk_170.CLineBase::mUnk_08 == 0) {
                return ((CCapturePlayer *) a0)->func_ov003_020e0cdc();
            }
            if (!func_ov003_020d40cc((CCaptureContext *) a0->mUnk_44c8)) {
                v4 = a0->mUnk_138 << 0xc;
                b8.mUnk_00 = a0->mUnk_134 << 0xc;
                b8.mUnk_04 = v4;
                if (a0->mUnk_159 == 1 && a0->mUnk_23c == 2) {
                    v2 = a0->mUnk_44c0->mUnk_20->func_ov003_020e8f80(a0->mUnk_158, &b8);
                    if (v2 != 0xff) {
                        func_ov003_020e23f4((CCapturePlayer *) a0, v2);
                        return 1;
                    }
                }
            }
            a0->mUnk_150 = a0->mUnk_134 - a0->mUnk_13c << 0xc;
            a0->mUnk_154 = a0->mUnk_138 - a0->mUnk_140 << 0xc;
            ((CCapturePlayer *) a0)->func_ov003_020e0ebc();
            for (v3 = a0->mUnk_16c - 1; v3 >= 0; v3--) {
                b4 = 0;
                ((CCaptureStylerLine *) &a0->mUnk_170)
                    ->func_v9((&a0->mUnk_164)[v3].mUnk_00 << 0xc, (&a0->mUnk_164)[v3].mUnk_04 << 0xc, &a0->mUnk_1d4,
                              &b4);
                if (a0->mUnk_160 != 0 && a0->mUnk_170.mUnk_60 == 0) {
                    func_ov003_020dfa94((CCapturePlayer *) a0);
                    return 1;
                }
                if (b4 != 0) {
                    a0->mUnk_15a = 0xf;
                    if (a0->mUnk_159 == 1) {
                        if (a0->mUnk_1d4.mUnk_1c == 2 && a0->mUnk_160 != 0) {
                            ((CCapturePlayer *) a0)->func_ov003_020e16d0();
                        } else {
                            func_ov003_020e13e4((CCapturePlayer *) a0);
                        }
                    } else if (a0->mUnk_1d4.mUnk_1c == 2 && a0->mUnk_160 != 0 && a0->mUnk_160->mUnk_159 == 1) {
                        ((CCapturePlayer *) a0)->func_ov003_020e16d0();
                    }
                }
            }
            if (a0->mUnk_90 < 0xe0f) {
                a0->mUnk_90++;
            }
            if (((Unk020031ac *) &a0->mUnk_150)->func_020031ac() >= 0x40000) {
                a0->mUnk_2738 += 0xc;
                if (a0->mUnk_2738 >= 0x3ff) {
                    a0->mUnk_2738 = 0x3ff;
                }
            } else {
                a0->mUnk_2738 -= 0xc;
                if (a0->mUnk_2738 < 0) {
                    a0->mUnk_2738 = 0;
                }
            }
            func_ov003_020e2e48(a0, a0->mUnk_2738);
        }
    }
    return v1;
}
