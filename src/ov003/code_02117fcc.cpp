#include "ov003/code_02117fcc.h"
#include "main/code_02023f64.h"
#include "main/code_02010000.h"
#include "ov003/code_02102428.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_020023ac.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_020218b4.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0203e6e4.h"
#include "main/code_02056bc8.h"
#include "main/code_0205ea50.h"
#include "main/code_020646d4.h"
#include "ov002/code_020d2f50.h"
#include "ov003/code_020feb94.h"
#include "ov003/code_0210046c.h"
#include "ov003/code_02104a44.h"
#include "ov003/code_02107b10.h"
#include "ov003/code_0210b67c.h"
#include "ov003/code_0210c32c.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_021122e0.h"
#include "ov003/code_02113810.h"
#include "ov003/code_02113aec.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02114dc4.h"
#include "main/code_02001000.h"
#include "fixed_arctangent.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073478.h"
#include "code_02073708.h"
#include "code_02073f6c.h"
#include "code_02073ec4.h"
#include "code_02073fdc.h"
#include "code_020744a4.h"
#include "code_02074f54.h"
#include "main/code_02028e3c.h"
#include "ov003/code_02118c30.h"
#include "unk_virtuals.h"
#include "main/code_0200148c.h"
#include "ov003/code_021018e4.h"
#include "registers.h"
#include "ov002/code_020e2f54.h"

void CSkyGameScene::func_v7(s32 a1) {
    ((UnkStruct_020b4da4 *) (((s32) &data_020b4da4)))->func_0201d6b4();
    if (mUnk_14 != 0) {
        mUnk_14->func_v4();
    }
    if (mUnk_10 == 0) {
        return;
    }
    mUnk_10->func_v4();
}

void CSkyEventFlightState::func_ov003_02118014(Unkov003_0210a16c *a1, Unkov003_02122cd8 *a2) {
    CSkyGamePlayerControl *a0 = (CSkyGamePlayerControl *) this;
    class CSkyPlayer *v1;

    a0->mUnk_04 = (CSkyPlayer *) a1;
    a0->mUnk_08 = a2;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_2a = 0;
    a0->mUnk_2c = 0;
    a0->mUnk_24 = 0;
    v1 = a0->mUnk_04;
    v1->mUnk_1e8 |= 2;
    a0->mUnk_04->mUnk_258 = 0;
    a0->mUnk_30 = 0;
    a0->mUnk_34 = 0x3999;
    func_ov003_0210c6e4((Unkov003_0210a16c *) a0->mUnk_04, 1);
}

void CSkyGamePlayerControl::func_v0(Unkov003_0211806cB *a1) {
    s32 v1;

    v1 = 0;
    if (a1->mUnk_270 == 0xc) {
        if ((mUnk_04->mUnk_1e8 & 0x4000000) == 0) {
            v1 = func_ov003_021184d4();
            if (v1 == 0) {
                v1 = func_ov003_02118410();
            }
        } else {
            mUnk_30 = v1;
        }
        func_ov003_021180d4(a1, v1);
        return;
    }
    mUnk_30 = v1;
    func_ov003_021181a0(a1, v1);
}

void func_ov003_021180d4(CSkyGamePlayerControl *a0, s32 a1, s32 a2) {
    s32 v1;
    class CSkyPlayer *v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    if (a0->mUnk_04->mUnk_890 != 0) {
        v1 = a0->mUnk_24 + 1;
        a0->mUnk_24 = v1;
        if (v1 >= 0xb4) {
            a0->mUnk_24 = 0;
        }
        v2 = a0->mUnk_04;
        if (a0->mUnk_24 >= 0x90) {
            if (v2->mUnk_8a0 != 0) {
                v2->mUnk_8a4 = 0;
            }
        } else if (v2->mUnk_8a0 != 1) {
            v2->mUnk_8a4 = 1;
        }
    }
    ((CSkyGamePlayerControl *) a0)->func_ov003_021181a0((Unkov003_0211806cB *) a1, 1);
    if (a2 != 0) {
        a0->mUnk_30 += 0x333;
        if (a0->mUnk_30 > a0->mUnk_34) {
            a0->mUnk_30 = a0->mUnk_34;
        }
        a0->mUnk_04->mUnk_260 = a0->mUnk_28;
    } else {
        a0->mUnk_30 -= 0x333;
        if (a0->mUnk_30 < 0) {
            a0->mUnk_30 = 0;
        }
    }
    func_ov003_0210cf10((CSkyPlayer *) a0->mUnk_04, a0->mUnk_30);
}

void CSkyGamePlayerControl::func_ov003_021181a0(Unkov003_0211806cB *a1, s32 a2) {
    struct Unkov003_02122cd8 *p = data_ov003_02122cd8;
    s32 v1 = p->mUnk_58;
    s32 v2 = p->mUnk_5c;
    s32 v3 = p->mUnk_60;

    if (a2 != 0) {
        mUnk_1c++;
        if (mUnk_1c > mUnk_20) {
            mUnk_20 = data_020c20bc_inline(0x100);
            mUnk_1c = 0;
            mUnk_2a = data_020c20bc_inline(0x2001) - 0xaaa;
            mUnk_2c += data_020c20bc_inline(0x4001) - 0x2000;
        }
    } else {
        mUnk_2a = 0x38e;
        mUnk_2c = v2;
    }
    s32 v4 = a1->mUnk_e48;

    if (v4 & 0x10) {
        s16 v5 = mUnk_2c;
        s16 v6 = v5 - v2;

        if (v6 > 0xb6) {
            v2 += 0xb6;
            if (v4 & 0x20) {
                v3 += 36.408890f;
                if (v3 > 0x2000) {
                    v3 = 0x2000;
                }
            }
        } else if (v6 < -0xb6) {
            v2 -= 0xb6;
            if (v4 & 0x20) {
                v3 -= 36.408890f;
                if (v3 < -0x2000) {
                    v3 = -0x2000;
                }
            }
        } else {
            if (v4 & 0x20) {
                if ((float) v3 > 36.408890f) {
                    v3 -= 36.408890f;
                } else if ((float) v3 < -36.408890f) {
                    v3 += 36.408890f;
                } else {
                    v3 = 0;
                }
            }
            v2 = v5;
        }
    }
    if (v4 & 8) {
        s16 v7 = mUnk_2a;
        s32 v8 = v7 - v1;

        if ((float) v8 > 18.204445f) {
            v1 += 18.204445f;
        } else if ((float) v8 < -18.204445f) {
            v1 -= 18.204445f;
        } else {
            v1 = v7;
        }
    }
    p->mUnk_58 = v1;
    p->mUnk_5c = v2;
    p->mUnk_60 = v3;
}

struct Unkov003_02118410Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ CActor *mUnk_04;
    /* 08 */ s32 pad_08[1];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 pad_14[5];
    /* 28 */ u16 mUnk_28;
    /* 2a */ u8 pad_2a[0x6];
    /* 30 */ s32 mUnk_30;
};

struct Unkov003_02118410X {
    /* 00 */ s32 pad_00[1];
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x5];
    /* 0d */ u8 mUnk_0d;
};

s32 CSkyGamePlayerControl::func_ov003_02118410() {
    struct Unkov003_02118410X *v1;
    CActor *v2;
    s32 x;
    s32 y;
    s32 dx;
    s32 dy;

    v1 = (Unkov003_02118410X *) data_020aa19c.func_02001d9c();
    if (v1->mUnk_0d != 0) {
        v2 = mUnk_04;
        Unk020031ac pos __attribute__((aligned(4))) = *v2->func_v11();
        y = v1->mUnk_06 << 0xc;
        x = v1->mUnk_04 << 0xc;
        dx = x - pos.mUnk_00;
        dy = y - pos.mUnk_04;
        if ((dx < 0 ? -dx : dx) >= 0x8000 || (dy < 0 ? -dy : dy) >= 0x8000) {
            mUnk_0c = x;
            mUnk_10 = y;
            mUnk_28 = FX_Atan2Idx(dy, dx);
            return 1;
        }
        mUnk_0c = pos.mUnk_00;
        mUnk_10 = pos.mUnk_04;
        mUnk_30 = 0;
    }
    return 0;
}

struct Unkov003_021184d4Z;

struct Unkov003_021184d4Y {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unkov003_021184d4Z **mUnk_04;
    /* 08 */ s32 pad_08[8];
    /* 28 */ u16 mUnk_28;
};

s32 CSkyGamePlayerControl::func_ov003_021184d4() {
    u16 v1;

    v1 = data_020aa0f4.func_0200148c()->mUnk_04 & 0xf0;
    if (v1 != 0) {
        Unk020031ac pos = *((CActor *) mUnk_04)->func_v11();
        Unk020031ac to = *((CActor *) mUnk_04)->func_v11();
        if ((v1 & 0x10) != 0) {
            to.mUnk_00 += 0xa000;
        } else if ((v1 & 0x20) != 0) {
            to.mUnk_00 -= 0xa000;
        }
        if ((v1 & 0x80) != 0) {
            to.mUnk_04 += 0xa000;
        } else if ((v1 & 0x40) != 0) {
            to.mUnk_04 -= 0xa000;
        }
        mUnk_28 = FX_Atan2Idx(to.mUnk_04 - pos.mUnk_04, to.mUnk_00 - pos.mUnk_00);
        return 1;
    }
    return 0;
}

struct Unk02002190_13;

struct Unk020aa2d4_13;

struct Unkov003_02114138J;

struct Unkov003_02114138C;

struct Unkov003_02114138K;

struct Unkov003_02114138D;

struct Unkov003_02114138L;

struct Unkov003_02114138E;

struct Unkov003_02114138M;

struct Unkov003_02114138F;

struct Unkov003_02114138N;

struct Unkov003_02114138G;

struct Unkov003_02114138O;

struct Unkov003_02114138H;

struct Unkov003_0210bee0_2;

struct Unkov003_02109db8_2;

inline CSkyContext::~CSkyContext() {}

struct Unk020ab4a0_17;
