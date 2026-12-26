#include "ov003/code_020eb170.h"
#include "code_02094ec4.h"
#include "ov003/code_020e12f8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0200e724.h"
#include "main/code_0200fbcc.h"
#include "main/code_0204e55c.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_021125c8.h"
#include "ov002/code_02112bc8.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020e9ebc.h"
#include "ov003/code_020edb9c.h"
#include "ov003/code_020f752c.h"
#include "main/code_02053858.h"
#include "ov003/code_020ead48.h"
#include "ov003/code_020ebd18.h"
#include "ov003/code_020f3408.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020f88bc.h"
#include "main/code_02011414.h"
#include "main/code_02056bc8.h"
#include "main/code_02003060.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020e91e8_ov003.h"
#include "main/code_02055f40.h"
#include "main/code_02012fe8.h"
#include "array_delete.h"
#include "unk_virtuals.h"

// non-matching: regs
s32 func_ov003_020eb170(struct Unkov003_020ea02c *a0) {
    s32 v5;
    s32 v4;
    UnkStruct_ov003_0211df3c *v1 = (UnkStruct_ov003_0211df3c *) data_ov003_0211e234;
    struct Unk02012f04B *v2 = data_ov003_0211e22c;
    struct Unk02056300 *v3 = (struct Unk02056300 *) a0->mUnk_f4;
    struct Unk02056c28 *v6;
    s32 v7;

    if (v3 == 0) {
        return 0;
    }
    if (v3->mUnk_0f != 0) {
        v4 = v3->mUnk_18c;
        for (v5 = 0; v5 < v4; v5++) {
            v3 = (struct Unk02056300 *) a0->mUnk_f4;
            v6 = v5 < v3->mUnk_18c ? &v3->mUnk_198[v5] : 0;
            s32 v8 = 0;
            if (v6->mUnk_1e6 != 0 && v6->mUnk_1e6 != 4) {
                v8 = 1;
            }
            if (v8 == 0 || func_02056c28(v6, 0) == 0) {
                continue;
            }
            if (v6->mUnk_242 != 7) {
                Unkov003_020e16d0V pos = *(Unkov003_020e16d0V *) &v6->mUnk_218;
                v7 = func_ov003_020f3c80(v2, (struct Unkov003_020eb170C *) &pos);
                if (v7 == 0) {
                    continue;
                }
                if (a0->mUnk_4f8->mUnk_09 != 0) {
                    v6->mUnk_270 = a0->mUnk_4f8->mUnk_09 + 1;
                } else {
                    ((CActorEffect *) v6)->func_v23(0);
                }
                for (s32 v9 = 0; v9 < 8; v9++) {
                    if ((v7 & (1 << v9)) != 0) {
                        if (pos.mUnk_08 <= 0x8000) {
                            func_ov003_020ec8dc((struct Unkov003_020ec8dc *) a0->mUnk_4ec->mUnk_33ac,
                                                (struct Unk020031ac *) &pos);
                        } else {
                            CCaptureActor *v10 = (CCaptureActor *) func_ov003_020f3408(v2, v9);
                            if (v10 != 0) {
                                struct Unk020031ac b04 = v10->func_1d4_inline();
                                func_ov003_020ec8dc((struct Unkov003_020ec8dc *) a0->mUnk_4ec->mUnk_33ac,
                                                    (struct Unk020031ac *) &b04);
                            }
                        }
                    }
                }
                if (a0->mUnk_4ec->mUnk_159 == 1) {
                    struct Unkov003_020eb170 b74;
                    struct Unkov003_020eb170B *v12;
                    u16 v13;

                    b74.mUnk_00 = a0->mUnk_4ec->mUnk_158;
                    b74.mUnk_01 = 0x8d;
                    v12 = &b74.mUnk_04;
                    v13 = a0->mUnk_02;
                    v12->mUnk_05 = v7;
                    v12->mUnk_00 = v13;
                    v12->mUnk_02 = a0->mUnk_04;
                    if (((CCaptureContext *) data_ov003_0211e224.mUnk_00)->func_ov003_020d40cc()) {
                        v12->mUnk_04 = a0->mUnk_15;
                    } else {
                        v12->mUnk_04 = (a0->mUnk_4ec->mUnk_1a & 4) != 0;
                    }
                    v1->func_v2((struct Unkov003_020e1c74 *) &b74, 1);
                }
                return 1;
            } else {
                struct Unkov003_020eb170D b64;
                struct Unk020031ac b24[8];

                b64 = *(struct Unkov003_020eb170D *) &v6->mUnk_208;
                v7 = func_ov003_020f3d04(v2, b24, &b64, func_02056c70(v6));
                if (v7 == 0) {
                    continue;
                }
                if (a0->mUnk_4f8->mUnk_09 != 0) {
                    v6->mUnk_270 = a0->mUnk_4f8->mUnk_09 + 1;
                } else {
                    ((CActorEffect *) v6)->func_v23(0);
                }
                for (s32 v11 = 0; v11 < 8; v11++) {
                    if ((v7 & (1 << v11)) != 0) {
                        func_ov003_020ec8dc((struct Unkov003_020ec8dc *) a0->mUnk_4ec->mUnk_33ac,
                                            (struct Unk020031ac *) b24);
                    }
                }
                if (a0->mUnk_4ec->mUnk_159 == 1) {
                    struct Unkov003_020eb170 b18;
                    struct Unkov003_020eb170B *v12;
                    u16 v13;

                    b18.mUnk_00 = a0->mUnk_4ec->mUnk_158;
                    b18.mUnk_01 = 0x8d;
                    v12 = &b18.mUnk_04;
                    v13 = a0->mUnk_02;
                    v12->mUnk_05 = v7;
                    v12->mUnk_00 = v13;
                    v12->mUnk_02 = a0->mUnk_04;
                    if (((CCaptureContext *) data_ov003_0211e224.mUnk_00)->func_ov003_020d40cc()) {
                        v12->mUnk_04 = a0->mUnk_15;
                    } else {
                        v12->mUnk_04 = (a0->mUnk_4ec->mUnk_1a & 4) != 0;
                    }
                    v1->func_v2((struct Unkov003_020e1c74 *) &b18, 1);
                }
                return 1;
            }
        }
    }
    return 0;
}

struct Unkov003_020eb4f4T {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_020eb4f4S {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

// non-matching: size, frame
static inline s32 dec_b4f4(Unkov003_020ea56cV *a0) {
    if (a0->mUnk_12 != 0) {
        a0->mUnk_12--;
    }
    return a0->mUnk_12 == 0;
}
struct V_b4f4 {
    s32 a, b;
};
struct Quad_b4f4 {
    struct V_b4f4 xy;
    struct V_b4f4 zw;
};
static inline void set_xy_b4f4(struct Unkov003_020eb4f4T *d, s32 x, s32 y) {
    d->mUnk_04 = y;
    d->mUnk_00 = x;
}
s32 func_ov003_020eb4f4(Unkov003_020ea56cV *a0) {
    Unk02012f04B *v1;
    CCapturePokemon *v2;
    s32 v3;
    Unkov003_020f8084X *v5;
    CPokemonSkill *v6;
    s32 v7;
    s32 v9;
    s32 v8;
    UnkStruct_02053858 *v11;
    s32 v13;
    s32 v14;
    CCaptureActor *v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    u8 sp8[8];

    if (((CCapturePlayer *) a0->mUnk_4ec)->mUnk_159 != 1) {
        return 0;
    }
    v1 = data_ov003_0211e22c;
    if (a0->mUnk_14 != 0) {
        return 0;
    }
    if (a0->mUnk_26 >= 4) {
        return 0;
    }
    func_02012f04((struct Unk02012f04_2 *) sp8, (CActorManage *) v1);
    for (v2 = (CCapturePokemon *) func_02012f54((struct Unk02012f04_2 *) sp8); v2;
         v2 = (CCapturePokemon *) func_02012f54((struct Unk02012f04_2 *) sp8)) {
        v3 = 0;
        do {
            v5 = (Unkov003_020f8084X *) v2->mUnk_2c38;
            if (!v5) {
                v6 = 0;
            } else {
                v6 = (CPokemonSkill *) v5->mUnk_18[v3];
            }
            if (v6) {
                v7 = v6->mUnk_0f;
                if (v7 != 0) {
                    v8 = v6->mUnk_18c;
                    for (v9 = 0; v9 < v8; v9++) {
                        if (v9 < v6->mUnk_18c) {
                            v11 = &v6->mUnk_198[v9];
                        } else {
                            v11 = 0;
                        }
                        if (v11->func_02053858_inline() && func_02056c28((struct Unk02056c28 *) v11, 0) != 0) {
                            if (v11->mUnk_242 != 7) {
                                Unkov003_020e16d0V pos = *(Unkov003_020e16d0V *) &v11->mUnk_218;
                                if (pos.mUnk_08 != 0) {
                                    v15 = &a0->mUnk_f8;
                                    if (v15->func_v22(&pos) != 0) {
                                        a0->mUnk_14 = 0x1e;
                                        return dec_b4f4(a0);
                                    }
                                }
                            } else {
                                struct Unkov003_020eb4f4S sp1c;
                                struct Unkov003_020eb4f4T sp10;
                                *(struct Quad_b4f4 *) &sp1c = *(struct Quad_b4f4 *) &v11->mUnk_208;
                                v20 = func_02056c70((struct Unk02056c28 *) v11);
                                set_xy_b4f4(&sp10, a0->mUnk_f8.mUnk_1d4, a0->mUnk_f8.mUnk_1d8);
                                sp10.mUnk_08 = a0->mUnk_f8.mUnk_1dc + v20;
                                if (func_02003be4((void *) &sp1c, (struct Unk02003a90_2 *) &sp10) != 0) {
                                    a0->mUnk_14 = 0x1e;
                                    return dec_b4f4(a0);
                                }
                            }
                        }
                    }
                }
            }
            v24 = v3 + 1;
            v3 = v24;
        } while (v24 < 6);
    }
    return 0;
}

void func_ov003_020eb748(struct Unkov003_020eaf6cY *a0) {
    struct Unkov003_020eaf6cZ **v1;

    func_ov003_020eaf6c((struct Unkov003_020ea56cV *) a0);
    if (a0->mUnk_23 != 0) {
        v1 = a0->mUnk_f4;
        (*v1)->mUnk_24(v1);
    }
    if (func_ov003_020d40cc((CCaptureContext *) data_ov003_0211e224.mUnk_00) != 0) {
        func_ov003_020eafa0((struct Unkov003_020ea56cV *) a0);
        return;
    }
    a0->mUnk_26 = 0;
    a0->mUnk_12 = 1;
}

u8 func_ov003_020eb7a8(struct Unkov003_020ea02c *a0, s32 a1) {
    switch (a1) {
        case 0:
            return a0->mUnk_4f8->mUnk_06;
    }
    return 0;
}

Unkov003_020eb7c4::Unkov003_020eb7c4() {
    mUnk_eb4 = 0;
    mUnk_ec8 = 0;
    mUnk_ec4 = 0;
    mUnk_ecc = 0;
    mUnk_ed0 = 0;
    mUnk_ec0 = 0;
    mUnk_ed4 = 0;
    mUnk_ed5 = 0;
}

Unkov003_020eb7c4::~Unkov003_020eb7c4() {
    func_ov003_020ebad8(this);
}

s32 func_ov003_020e9c10(...);

void func_ov003_020eb850(Unkov003_020eb7c4 *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;

    a0->mUnk_eb8 = &data_ov003_0211e4dc;
    a0->mUnk_ed4 = a1;
    a0->mUnk_eb4 = a2;
    a0->mUnk_ec8 = new Unkov003_020ea56cV[a0->mUnk_ed4];
    a0->mUnk_ecc = new CCapturePokemonSkill[a0->mUnk_ed4];
    a0->mUnk_ebc = new CActor[a0->mUnk_ed4];
    for (v1 = 0; v1 < a0->mUnk_ed4; v1++) {
        func_ov003_020e9e30(&a0->mUnk_ec8[v1], a0->mUnk_eb4, &a0->mUnk_ecc[v1]);
    }
    if (a3 != 0) {
        a0->mUnk_ec4 = new CActor;
    }
    a0->mUnk_ed0 = 0;
    a0->mUnk_ec0 = 0;
    a0->mUnk_ed5 = 0;
    a0->mUnk_ed8 = 0;
    a0->mUnk_ed6 = -1;
    a0->mUnk_ed9 = 0;
    a0->mUnk_eda = 0;
    a0->mUnk_ed7 = 0;
}

void func_ov003_020ebad8(Unkov003_020eb7c4 *a0) {
    s32 v1;
    CActor *v2;
    Unkov003_020ea56cV *v3;
    CPokemonSkill *v4;
    CActor *v5;

    for (v1 = 0; v1 < a0->mUnk_ed4; v1++) {
        func_ov003_020e9ebc(&a0->mUnk_ec8[v1]);
    }
    v2 = a0->mUnk_ebc;
    if (v2 != 0) {
        delete[] v2;
        a0->mUnk_ebc = 0;
    }
    v3 = a0->mUnk_ec8;
    if (v3 != 0) {
        delete[] v3;
        a0->mUnk_ec8 = 0;
    }
    v4 = a0->mUnk_ecc;
    if (v4 != 0) {
        delete[] v4;
        a0->mUnk_ecc = 0;
    }
    v5 = a0->mUnk_ec4;
    if (v5) {
        delete v5;
        a0->mUnk_ec4 = 0;
    }
    a0->mUnk_ed0 = 0;
    a0->mUnk_ec0 = 0;
    a0->mUnk_ed4 = 0;
    a0->mUnk_ed6 = -1;
}

s32 func_ov003_020ebbd0(Unkov003_020eb7c4 *a0) {
    s32 v2;
    s32 v3;
    s32 v4;
    CActor *v7;
    CActor *v8;
    CActor *v9;

    if (a0->mUnk_ed8 != 0) {
        return 1;
    }
    if ((s32) func_0200e61c((Unkov003_0211e4dc *) a0->mUnk_eb8, 0x18df, 0xff, 0x45) == 0) {
        return 0;
    }
    v2 = (s32) func_0200e61c((Unkov003_0211e4dc *) a0->mUnk_eb8, 0x18dc, 1, 0x45);
    if (v2 == 0) {
        return 0;
    }
    v3 = (s32) func_0200e61c((Unkov003_0211e4dc *) a0->mUnk_eb8, 0x18d9, 0xff, 0x45);
    if (v3 == 0) {
        return 0;
    }
    for (v4 = 0; v4 < 8; v4++) {
        func_02010668((void *) &a0->mUnk_14[v4], (void *) v3, 0);
        a0->mUnk_14[v4].mUnk_128 = 1;
        a0->mUnk_14[v4].mUnk_130 = 0x841;
    }
    v7 = a0->mUnk_ec4;
    if (v7) {
        func_02010668((void *) v7, (void *) v2, 0);
        v8 = a0->mUnk_ec4;
        v8->func_v5(1, 0);
        a0->mUnk_ec4->mUnk_12c = -0x100;
        a0->mUnk_ec4->mUnk_148.mUnk_8a = 0xb;
        a0->mUnk_ec4->mUnk_13c = 0x10;
        v9 = a0->mUnk_ec4;
        v9->func_v9(-0x80000, -0x80000);
    }
    a0->mUnk_ed8 = 1;
    return 1;
}
