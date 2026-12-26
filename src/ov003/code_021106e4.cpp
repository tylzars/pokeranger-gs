#include "ov003/code_021106e4.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02012314.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "ov003/code_0210aa8c.h"
#include "main/code_02023108.h"
#include "ov003/code_0210046c.h"
#include "main/code_02025778.h"
#include "ov003/code_02109db8.h"
#include "unk_virtuals.h"
#include "ov003/code_021113a4.h"
#include "ov003/code_02111cf8.h"
#include "ov003/code_02103d64.h"
#include "main/code_02023f64.h"
#include "main/code_02025fc4.h"
#include "ov003/code_021018e4.h"
#include "main/code_0205167c.h"
#include "ov003/code_020feb94.h"

struct Unkov003_021106e4Z {
    /* 000 */ s32 pad_00[76];
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 pad_134[40];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ s32 mUnk_1e0;
    /* 1e4 */ s32 mUnk_1e4;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[344];
    /* 74c */ s32 mUnk_74c;
    /* 750 */ s32 mUnk_750;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mUnk_758;
    /* 75c */ s32 pad_75c[1];
    /* 760 */ s32 mUnk_760;
    /* 764 */ s32 mUnk_764;
    /* 768 */ s32 mUnk_768;
    /* 76c */ s32 pad_76c[329];
    /* c90 */ s32 mUnk_c90;
    /* c94 */ u8 mUnk_c94[0x4];
};

struct Unkov003_021106e4Y {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov003_021106e4X {
    /* 00 */ s16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

void func_ov003_021106e4(Unkov003_021106e4Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    void *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 sp10;
    s32 spc;
    struct Unkov003_021106e4Y sp4;

    v1 = a0->mUnk_768 + 1;
    a0->mUnk_768 = v1;
    v2 = a0->mUnk_764;
    if (v1 >= v2) {
        a0->mUnk_768 = v2;
        a0->mUnk_1e8 = a0->mUnk_1e8 | 0x42000000;
    } else {
        v3 = a0->mUnk_74c;
        a0->mUnk_1dc = v3 + v1 * (a0->mUnk_758 - v3) / v2;
        v4 = a0->mUnk_754;
        a0->mUnk_1e4 = v4 + a0->mUnk_768 * (a0->mUnk_760 - v4) / a0->mUnk_764;
        v5 = a0->mUnk_750 +
             (((Unkov003_021106e4X *) &FX_SinCosTable_)[(u16) ((a0->mUnk_768 << 0xf) / a0->mUnk_764 + 0x4000) >> 4]
                  .mUnk_00
              << 6);
        a0->mUnk_1e0 = v5;
        if (v5 < -0x20000) {
            if (a0->mUnk_c90 < 0) {
                a0->mUnk_c90 = data_020b6468.func_02023648(0xf7);
            }
            a0->mUnk_1e8 = a0->mUnk_1e8 & 0x7dffff7f;
            a0->mUnk_130 =
                (func_ov003_02100968((Unkov003_02100394 *) a0->mUnk_1d8, (Unk0207178c *) &a0->mUnk_1dc) >> 0xc) - 0x400;
        }
    }
    v6 = a0->mUnk_c90;
    if (v6 < 0) {
        return;
    }
    v7 = &data_020b6468;
    if (((UnkStruct_020287f4 *) v7)->func_02025e78(0xf7, v6) == 0) {
        func_ov003_021007a8((Unkov003_021007a8 *) a0->mUnk_1d8, (Unk0207178c *) a0->mUnk_c94, (s32 *) &sp10,
                            (s32 *) &spc);
        v8 = spc << 0xc;
        sp4.mUnk_00 = sp10 << 0xc;
        sp4.mUnk_04 = v8;
        ((UnkStruct_020287f4 *) v7)->func_02025dfc(0xf7, a0->mUnk_c90, (void *) &sp4);
        v9 = ((CSkyActor *) a0)->func_ov003_0210a634((Unk0207178c *) a0->mUnk_c94);
        func_02025ea8((UnkStruct_020287f4 *) v7, 0xf7, a0->mUnk_c90, v9, v9);
        v10 = ((CSkyEnemyObject *) a0)->func_ov003_0210a658((Unkov003_0210a658Y *) a0->mUnk_c94);
        if (v10 < 0) {
            v11 = 0xc00 - (v10 >> 0xc);
            v12 = -v10;
            if (v12 >= 0xa646e) {
                v13 = 1;
            } else {
                v14 = v12 * -0x1e;
                v13 = v14 / 0xa646e + 0x1f;
            }
        } else {
            v11 = 0xb00 - (v10 >> 0xc);
            v15 = v10 + 0xfff6646e;
            if (v15 < 0) {
                v13 = 0x1f;
            } else if (v15 >= 0xc0000) {
                v13 = 1;
            } else {
                v16 = v15 * -0x1e;
                v13 = v16 / 0xc0000 + 0x1f;
            }
        }
        if (v9 > 0x4000 || v9 <= 0) {
            v13 = 0;
        }
        func_02025e44((UnkStruct_020287f4 *) v7, 0xf7, a0->mUnk_c90, (u16) v13);
        ((UnkStruct_020287f4 *) v7)->func_02025e2c(0xf7, a0->mUnk_c90, v11 + 0xa);
        return;
    }
    a0->mUnk_c90 = -1;
    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x80;
    a0->mUnk_1d4 = 0xd;
}

void func_ov003_0211099c(Unkov003_0211099c *a0) {
    struct Unkov003_021106e4Y *v1;
    s32 v2;
    struct Unkov003_021106e4Y sp0;

    a0->mUnk_c90 = data_020b6468.func_02023648(0xf3);
    v1 = (Unkov003_021106e4Y *) (((CSkyEnemyObject *) a0)->func_v11());
    v2 = v1->mUnk_00;
    sp0.mUnk_04 = v1->mUnk_04 + 0x18000;
    sp0.mUnk_00 = v2;
    data_020b6468.func_02025dfc(0xf3, a0->mUnk_c90, (void *) &sp0);
    ((UnkStruct_020287f4 *) &data_020b6468)
        ->func_02025e2c(0xf3, a0->mUnk_c90, ((CSkyEnemyObject *) a0)->func_v21() + 0xa);
    a0->mUnk_790 = 0;
    a0->mUnk_1e8 = a0->mUnk_1e8 & ~0x20000000;
    a0->mUnk_1d4 = 0x10;
}

void func_ov003_02110a3c(Unkov003_0210a16c *a0) {
    ((UnkStruct_020287f4 *) &data_020b6468)
        ->func_02025e2c(0xf3, a0->mUnk_b3c.mUnk_154, ((CSkyEnemyObject *) a0)->func_v21() + 0xa);
    a0->mUnk_790 += 1;
    if (a0->mUnk_790 == 0xf) {
        data_020b617c.func_0202208c(0x1c4);
        return;
    }
    if (a0->mUnk_790 == 0x1e) {
        a0->mUnk_1e8 = a0->mUnk_1e8 & ~0x40000000;
        return;
    }
    if (a0->mUnk_790 < 0x3c) {
        return;
    }
    a0->mUnk_790 = 0;
    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x20000000;
    a0->mUnk_1d4 = 1;
}

struct Unkov003_02110ad4Z {
    /* 000 */ s32 pad_00[61];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 pad_f8[60];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[518];
    /* a04 */ s32 mUnk_a04;
    /* a08 */ s32 mUnk_a08;
    /* a0c */ s32 mUnk_a0c;
    /* a10 */ s32 mUnk_a10;
    /* a14 */ s32 mUnk_a14;
    /* a18 */ s32 mUnk_a18;
    /* a1c */ s32 mUnk_a1c;
};

void func_ov003_02110ad4(Unkov003_02110ad4Z *a0) {
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;

    if ((a0->mUnk_1e8 & 0x100000) == 0) {
        return;
    }
    a0->mUnk_a08 = a0->mUnk_a08 + 1;
    v1 = a0->mUnk_1e8;
    v2 = a0->mUnk_a0c;
    if ((v1 & 0x40000) != 0) {
        if (a0->mUnk_a08 >= v2) {
            if ((v1 & 0x80000) != 0) {
                *(u32 *) &a0->mUnk_1e8 &= ~0x20000;
                a0->mUnk_a08 = 0;
                if (a0->mUnk_a14 == 0x8000) {
                    a0->mUnk_a0c = a0->mUnk_a1c;
                    a0->mUnk_a10 = 0x8000;
                    a0->mUnk_a14 = 0x10000;
                } else {
                    a0->mUnk_a0c = a0->mUnk_a18;
                    a0->mUnk_a10 = 0;
                    a0->mUnk_a14 = 0x8000;
                    a0->mUnk_1e8 = a0->mUnk_1e8 | 0x20000;
                }
            } else {
                a0->mUnk_a08 = v2;
            }
        }
        v4 = a0->mUnk_a10;
        v5 = FX_SinCosTable_[((u16) (v4 + a0->mUnk_a08 * (a0->mUnk_a14 - v4) / a0->mUnk_a0c) >> 4 << 1) + 1] - 0x1000;
        v6 = a0->mUnk_a04;
        a0->mUnk_f4 = -(s32) (((s64) v5 * v6 + 0x800) >> 12);
        return;
    }
    if (a0->mUnk_a08 >= v2) {
        a0->mUnk_a08 = v2;
    }
    v7 = a0->mUnk_a10;
    v8 = a0->mUnk_a14 - v7;
    v9 = a0->mUnk_a08 << 0xc;
    v10 = (s32) (((s64) v8 * v9 + 0x800) >> 12);
    v11 = a0->mUnk_a0c << 0xc;
    a0->mUnk_f4 = v7 + (s32) ((((s64) v10 << 0xc) / (s64) v11));
}

void func_ov003_02110c40(Unkov003_0210a16c *a0, s32 a1, s32 a2, s32 a3) {
    a0->mUnk_1e8 = (a0->mUnk_1e8 | 0x1c0000) & ~0x20000;
    a0->mUnk_a04 = a1 >> 1;
    a0->mUnk_a08 = 0;
    a0->mUnk_a18 = a2;
    a0->mUnk_a1c = a3 - a2;
    a0->mUnk_a0c = a0->mUnk_a18;
    a0->mUnk_a10 = 0;
    a0->mUnk_a14 = 0x8000;
}

void func_ov003_02110c84(Unkov003_0210a16c *a0) {
    a0->mUnk_1e8 = (a0->mUnk_1e8 | 0x1c0000) & ~0x20000;
    a0->mUnk_a08 = 0;
    a0->mUnk_a0c = a0->mUnk_a18;
    a0->mUnk_a10 = 0;
    a0->mUnk_a14 = 0x8000;
}

void func_ov003_02110cb4(Unkov003_0210a16c *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    a0->mUnk_1e8 = (a0->mUnk_1e8 & ~0x80000) | 0x140000;
    a0->mUnk_a04 = a1 >> 1;
    a0->mUnk_a08 = 0;
    a0->mUnk_a0c = a2;
    a0->mUnk_a10 = a3;
    a0->mUnk_a14 = a4;
}

void func_ov003_02110ce8(Unkov003_0210a16c *a0, s32 a1, s32 a2) {
    a0->mUnk_1e8 = (a0->mUnk_1e8 & ~0xc0000) | 0x100000;
    a0->mUnk_a08 = 0;
    a0->mUnk_a0c = a2;
    a0->mUnk_a10 = a0->mUnk_f4 + a0->mUnk_f8;
    a0->mUnk_a14 = a1;
}

void func_ov003_02110d1c(Unkov003_0210a16c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_a24 != 0) {
        v1 = a0->mUnk_a20 + 1;
        a0->mUnk_a20 = v1;
        v2 = a0->mUnk_a24;
        if (v1 >= v2) {
            a0->mUnk_a24 = 0;
            a0->mUnk_20c = (u16) a0->mUnk_a2c;
            return;
        }
        v3 = a0->mUnk_a28 * (v2 - v1) + a0->mUnk_a2c * v1;
        v4 = v3 < 0 ? -(-v3 / v2) : v3 / v2;
        a0->mUnk_20c = (u16) v4;
        return;
    }
    func_ov003_02110e2c(a0);
}

void func_ov003_02110dac(Unkov003_0210a16c *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    a0->mUnk_a20 = 0;
    if (a2 == 0) {
        a0->mUnk_20c = (u16) a1;
        return;
    }
    a0->mUnk_a24 = a2;
    a0->mUnk_a28 = (u16) a0->mUnk_20c;
    v1 = a1 < 0 ? -a1 : a1;
    a0->mUnk_a2c = a1;
    if (v1 > 0x8000) {
        v2 = a0->mUnk_a28;
        if (v2 > 0x8000) {
            a0->mUnk_a28 = v2 - 0x10000;
        }
        return;
    }
    v3 = a1 - a0->mUnk_a28;
    if (v3 < 0) {
        v3 = -v3;
    }
    if (v3 > 0x8000) {
        a0->mUnk_a28 = a0->mUnk_a28 - 0x10000;
    }
}

void func_ov003_02110e2c(Unkov003_0210a16c *a0) {
    s32 v10;
    u32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    u32 v3;
    s32 v2;
    s32 v1;

    if ((a0->mUnk_1e8 & 0x4000000) == 0) {
        return;
    }
    v1 = a0->mUnk_78c;
    if (v1 != 0) {
        v2 = v1 - 1;
        a0->mUnk_78c = v2;
        if (v2 != 0) {
            return;
        }
        if (MATH_Rand16_i(&data_020c20bc, 2) != 0) {
            a0->mUnk_788 = -1;
            return;
        }
        a0->mUnk_788 = 1;
        return;
    }
    v4 = a0->mUnk_788;
    if (v4 < 0) {
        v4 = -v4;
    }
    v5 = v4 + 1;
    if (v5 >= 0xf0) {
        v7 = 0;
        a0->mUnk_78c = MATH_Rand16_i(&data_020c20bc, 0xf0);
    } else if (v5 <= 0x78) {
        v6 = v5 * 0xe38;
        v7 = v6 / 0x78;
    } else {
        v8 = (0xf0 - v5) * 0xe38;
        v7 = v8 / 0x78;
    }
    v10 = v4 + 1;
    if (a0->mUnk_788 >= 0) {
        a0->mUnk_788 = v10;
    } else {
        a0->mUnk_788 = -v10;
        v7 = (u16) -v7;
    }
    a0->mUnk_20c = v7;
}

struct Unkov003_02110f5cZ;

struct Unkov003_02110f5cY {
    /* 000 */ struct Unkov003_02110f5cZ *mUnk_00;
    /* 004 */ s32 pad_04[75];
    /* 130 */ s32 mUnk_130;
    /* 134 */ s32 pad_134[2];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 pad_140[39];
    /* 1dc */ u8 mUnk_1dc[0xc];
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 pad_1ec[16];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 pad_230[10];
    /* 258 */ u8 mUnk_258[0x544];
    /* 79c */ s32 mUnk_79c;
};

void func_ov003_02110f5c(Unkov003_02110f5cY *a0) {
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unkov003_021106e4Y *v9;
    s32 v10;
    s32 v11;
    u16 v12;
    s32 v13;
    struct Unkov003_021106e4Y sp8;
    struct Unkov003_021106e4Y sp0;

    a0->mUnk_22c = ((CSkyActor *) a0)->func_ov003_0210a67c((Unkov003_0210a67cY *) a0->mUnk_1dc);
    if ((a0->mUnk_1e8 & 0x2000000) == 0) {
        return;
    }
    a0->mUnk_79c = ((CSkyEnemyObject *) a0)->func_ov003_0210a658((Unkov003_0210a658Y *) a0->mUnk_1dc);
    if (data_ov003_02123148->mUnk_2250 == 0) {
        v2 = a0->mUnk_79c >> 0xc;
        if (a0->mUnk_79c < 0) {
            a0->mUnk_130 = 0xc00 - v2;
            v3 = a0->mUnk_79c;
            if (v3 < 0) {
                v3 = -v3;
            }
            if (v3 >= 0xa646e) {
                a0->mUnk_13c = 0;
            } else {
                v4 = v3 * -0x1f;
                a0->mUnk_13c = v4 / 0xa646e + 0x1f;
            }
        } else {
            a0->mUnk_130 = 0xb00 - v2;
            v5 = a0->mUnk_79c;
            if (v5 < 0) {
                v5 = -v5;
            }
            v6 = v5 - 0x2ee000;
            if (v6 >= 0x2ee000) {
                a0->mUnk_13c = 0;
            } else if (v6 <= 0) {
                a0->mUnk_13c = 0x1f;
            } else {
                v7 = v6 * -0x1f;
                a0->mUnk_13c = v7 / 0x2ee000 + 0x1f;
            }
        }
        v8 = a0->mUnk_1e8;
        if ((v8 & 0x8000) != 0 && (v8 & 0x4000) != 0) {
            ((CSkyActor *) a0)->func_ov003_0210a704();
            v9 = (Unkov003_021106e4Y *) (((CSkyEnemyObject *) a0)->func_v11());
            v10 = v9->mUnk_04;
            sp8.mUnk_00 = v9->mUnk_00;
            sp8.mUnk_04 = v10;
            data_020b6468.func_02025d04(0xfb, &sp8, 0);
            data_020b6468.func_02025d04(0xfc, &sp8, 0);
            data_020b6468.func_02025d04(0xfa, &sp8, 0);
            v11 = ((CSkyActor *) a0)->func_ov003_0210a634((Unk0207178c *) a0->mUnk_1dc);
            sp0.mUnk_00 = v11;
            sp0.mUnk_04 = v11;
            data_020b6468.func_02025ef8(0xfb, (Unk0202bd34B *) &sp0, 0);
            data_020b6468.func_02025ef8(0xfc, (Unk0202bd34B *) &sp0, 0);
            data_020b6468.func_02025ef8(0xfa, (Unk0202bd34B *) &sp0, 0);
            v12 = a0->mUnk_13c;
            data_020b6468.func_02025fc4(0xfb, v12, 0);
            data_020b6468.func_02025fc4(0xfc, v12, 0);
            data_020b6468.func_02025fc4(0xfa, v12, 0);
            v13 = ((CSkyEnemyObject *) a0)->func_v21();
            data_020b6468.func_020260d0(0xfb, v13 + 1, 0);
            data_020b6468.func_020260d0(0xfc, v13 + 1, 0);
            data_020b6468.func_020260d0(0xfa, v13 + 1, 0);
        }
    } else {
        a0->mUnk_130 = 0xc00 - (a0->mUnk_79c >> 0xc);
    }
    ((CSkyActorIcon *) a0->mUnk_258)->func_ov003_0210b3c4(((CSkyEnemyObject *) a0)->func_v21() + 1);
}

void CSkyEnemyObject::func_v3() {
    s32 v1;
    CSkyActor *v2;

    v1 = mUnk_1e8;
    if ((v1 & 0x40001000) != 0) {
        return;
    }
    if ((v1 & 0x80000000) != 0) {
        ((CSkyActorIcon *) &mUnk_258)->func_ov003_0210b358();
    }
    CSkyActor::func_v3();
    if ((mUnk_1e8 & 0x80) == 0) {
        return;
    }
    v2 = &mUnk_a30;
    v2->func_v3();
}

void func_ov003_02111268(CSkyEnemyObject *a0, s32 a1) {
    s16 *v1;

    if ((a0->mUnk_1e8 & 0x80000000) != 0) {
        return;
    }
    v1 = (s16 *) func_020126e4((Unk02012214 *) &a0->mUnk_20, 0);
    if (v1 != 0) {
        ((CSkyActorIcon *) &a0->mUnk_258)->func_ov003_0210abf0(v1[0] << 4, 0, v1[2] - v1[1] << 4);
    }
    a0->mUnk_1e8 |= 0x80000000;
    ((CSkyActorIcon *) &a0->mUnk_258)->func_ov003_0210ac68(a1);
}

void func_ov003_021112d4(Unkov003_0210a16c *a0) {
    if ((a0->mUnk_1e8 & 0x80000000) == 0) {
        return;
    }
    *(u32 *) &a0->mUnk_1e8 = *(u32 *) &a0->mUnk_1e8 & -0x80000001;
    ((CSkyActorIcon *) &a0->mUnk_258)->func_ov003_0210acc8();
}

void CSkyEnemyObject::func_ov003_021112fc(Unkov003_0210414cZ *a1, s32 a2, s32 a3) {
    Unk020031ac b;

    b.mUnk_00 = 0;
    b.mUnk_04 = 0;
    s16 *c = (s16 *) func_020126e4((Unk02012214 *) &mUnk_20, a2);

    if (c) {
        b.mUnk_00 = c[0] << 4;
        b.mUnk_04 = c[1] << 4;
    }
    Unk020031ac d;

    func_ov003_0210a74c((Unkov003_0210a74cY *) this, (Unkov003_0210a74cX *) &b, (Unkov003_0210a74cX *) &d);
    func_ov003_02111e4c((CSkyShotObjectManage *) data_ov003_02123148->mUnk_e5c, d, *(Unk020031ac *) a1,
                        ((CSkyActor *) this)->func_ov003_0210a67c((Unkov003_0210a67cY *) &mUnk_1dc), a3);
}
