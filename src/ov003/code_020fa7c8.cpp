#include "ov003/code_020fa7c8.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012314.h"
#include "main/code_02022000.h"
#include "main/code_02022580.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d4a24.h"
#include "ov002/code_02119a50.h"
#include "ov002/code_021125c8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020ec980.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020f8eac.h"
#include "main/code_0201c000.h"
#include "main/code_0205787c.h"
#include "main/code_0205f000.h"
#include "ov003/code_02107b10.h"
#include "main/code_02006cf8.h"
#include "main/code_020218b4.h"
#include "ov003/code_020f81fc.h"
#include "main/code_0205ea50.h"
#include "main/code_02059f14.h"
#include "main/code_0201d73c.h"
#include "main/code_0201c47c.h"
#include "main/code_02060010.h"
#include "ov003/code_02106bbc.h"
#include "ov003/code_020d55cc.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020fb4a8.h"
#include "main/code_0206149c.h"
#include "ov002/code_0211b408.h"
#include "ov003/code_020e1c74.h"
#include "ov003/code_020dd640.h"

struct Unk02012f04B *data_ov003_0211e22c;

u8 data_ov003_0211c424[8] = "Init";
u8 data_ov003_0211c42c[12] = "ProcMain";
u8 data_ov003_0211c47c[24] = {0x43, 0x61, 0x70, 0x74, 0x75, 0x72, 0x65, 0x52, 0x65, 0x73, 0x75, 0x6c,
                              0x74, 0x53, 0x74, 0x61, 0x74, 0x65, 0x2e, 0x63, 0x70, 0x70, 0,    0};

void CCaptureNormalState::func_v0(CCaptureContext *a1) {
    if (func_ov003_020d40cc(a1) != 0) {
        func_ov003_020ed230((Unkov003_020ed230 *) &data_ov003_0211e6a4);
    }
    mUnk_04 = 0;
}

void CCaptureNormalState::func_v1(Unkov003_020d2284 *a1, s32 a2) {
    s32 v[3];

    func_ov003_020fa820((CCaptureContext *) a1, a2, data_ov003_0211e234, v);
}

s32 CCaptureNormalState::func_ov003_020fa820(CCaptureContext *a1, s32 a2, Unkov003_0211df3c *a3, s32 *a4) {
    struct Unk02012f04B *v1 = data_ov003_0211e22c;
    struct Unkov003_020e4eccZ **v2 = (Unkov003_020e4eccZ **) data_ov003_0211e230;
    struct Unk02012f04 v3;

    switch (mUnk_04) {
        case 0:
            if (a1->mUnk_2b >= 1u) {
                if (func_ov003_020d40cc(a1) != 0) {
                    if (data_020b61b0.func_02022610(1) != 0) {
                        if (data_020b61b0.func_02022664(1) != 0) {
                            data_020b61b0.func_020224f0(0, 8, 0);
                            mUnk_04 = 1;
                            mUnk_06 = 0;
                        }
                    } else {
                        data_020b61b0.func_020224f0(0, 8, 0);
                        mUnk_04 = 1;
                        mUnk_06 = 0;
                    }
                } else if (a1->mUnk_2e != 0) {
                    data_020b61b0.func_020224f0(1, 2, 0);
                    data_020b61b0.func_020224f0(0, 2, 0);
                    mUnk_04 = 1;
                    mUnk_06 = 0;
                    mUnk_08 = 0;
                }
            }
            break;
        case 1:
            if (func_ov003_020d40cc(a1) != 0) {
                if (data_020b61b0.func_02022664(0) == 0) {
                    if (func_ov003_020d40cc(a1) == 0 && ((CCaptureContext *) a1)->func_ov003_020d40fc() != 0) {
                        ((CCaptureContext *) a1)->func_ov003_020d351c(data_020b797c.mUnk_13c);
                    }
                    func_ov003_020f3e94(v1, 1);
                    a1->mUnk_2b = 3;
                    mUnk_04 = 2;
                    mUnk_06 = 0;
                    a1->mUnk_2a = 1;
                }
            } else {
                if (data_020b61b0.func_02022664(0) == 0) {
                    if (func_ov003_020d40cc(a1) == 0 && ((CCaptureContext *) a1)->func_ov003_020d40fc() != 0) {
                        ((CCaptureContext *) a1)->func_ov003_020d351c(data_020b797c.mUnk_13c);
                    }
                    func_ov003_020f3e94(v1, 1);
                    a1->mUnk_2b = 3;
                    mUnk_04 = 2;
                    mUnk_06 = 0;
                    a1->mUnk_2a = 1;
                }
            }
            break;
        case 2:
            if (v1 != 0 && func_ov003_020f3b38(v1) == 0) {
                func_ov003_020e4a34((Unkov003_0211e230_32 *) v2);
            }
            break;
    }
    if (func_ov003_020d1634() != 0) {
        func_02012f04((Unk02012f04_2 *) &v3, (CActorManage *) v1);
        if ((void *) func_02012f54((Unk02012f04_2 *) &v3) == 0) {
            if ((a1->mUnk_2d & 1) == 0) {
                func_ov003_020d3d80((Unkov003_020d2a30 *) a1, 2);
                return 1;
            }
        } else if (func_ov003_020e4ecc(v2) != 0) {
            func_ov003_020d3d80((Unkov003_020d2a30 *) a1, 3);
            return 1;
        } else if (func_ov003_020d40cc(a1) == 0 && a1->mUnk_31 != 0 && (data_020b797c.mUnk_142 & 1) == 0) {
            func_ov003_020d3d80((Unkov003_020d2a30 *) a1, 6);
            return 1;
        } else if (func_ov003_020d40cc(a1) != 0 && func_ov003_020f3ef4(v1) != 0) {
            func_ov003_020d3d80((Unkov003_020d2a30 *) a1, 0xc);
        } else if (func_ov003_020d40cc(a1) != 0 && func_ov003_020f3fa0(v1) != 0) {
            func_ov003_020d3d80((Unkov003_020d2a30 *) a1, 0xc);
        }
    }
    return 0;
}

void CCaptureNormalState::func_v4(Unkov003_020f953cY *a1) {}

void CCaptureNormalState::func_v3() {}

CCaptureWinState::CCaptureWinState() {}

void CCaptureWinState::func_v0(CCaptureContext *param_1) {
    CCaptureWinState *a0 = (CCaptureWinState *) this;
    CCaptureContext *a1 = (CCaptureContext *) param_1;
    if (!(Unkov003_0211e230 *) func_ov003_020d40cc(a1)) {
        data_020b617c.func_02021e1c();
        data_020b617c.func_02021d6c(0x137);
    }
    data_020b617c.func_020219b4(0x57);
    data_020b617c.func_02021b1c(0x56, 0);
    a1->func_v4();
    func_ov003_020f3e28((Unkov003_0211e22c_17 *) (data_ov003_0211e22c));
    a1->mUnk_2b = 4;
    func_ov003_020e4a34((Unkov003_0211e230_32 *) (data_ov003_0211e230));
    a0->mUnk_08 = 0;
}

void CCaptureWinState::func_v1(Unkov003_020d2284 *a1, s32 a2) {
    u8 b4[12];

    func_ov003_020fac58(a1, a2, data_ov003_0211e234, b4);
}

struct Unkov003_020fac58 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
};

s32 func_ov003_020fac58(Unkov003_020fac58 *a0, Unkov003_020d2a30 *a1) {
    s32 v1;
    s32 v2;

    if (a1->mUnk_4f == 0) {
        a0->mUnk_08++;
        if (a0->mUnk_08 == 0x96 && func_ov003_020d1634()) {
            func_ov003_020d3d80((Unkov003_020d2a30 *) a1, 9);
        }
    } else {
        a0->mUnk_08++;
        if (a0->mUnk_08 == 0x96 && func_ov003_020d1634()) {
            func_ov003_020d3d80((Unkov003_020d2a30 *) a1, 5);
        }
        if (a0->mUnk_08 == 0xa && (v2 = a1->mUnk_b0) != 0 && (data_020b797c.mUnk_142 & 1) == 0) {
            func_ov003_020d5860((Unkov003_020d5860 *) v2, data_ov003_0211e22c->mUnk_1c);
        }
        if (a0->mUnk_08 == 0x78) {
            data_020b617c.func_020219b4(0x57);
        }
    }
    return 0;
}

void CCaptureWinState::func_v3() {}

void CCaptureWinState::func_v4(Unkov003_020f953cY *a1) {}

CCaptureLoseState::CCaptureLoseState() {}

void CCaptureLoseState::func_v0(CCaptureContext *a1) {
    s32 *v1;

    a1->mUnk_2b = 4;
    v1 = (s32 *) data_ov003_0211e230;
    if (v1 != 0) {
        func_ov003_020e4a60(v1);
    }
    mUnk_10 = 0;
    mUnk_0c = 0;
}

void CCaptureLoseState::func_v1(Unkov003_020d2284 *a1, s32 a2) {
    u8 b4[12];

    func_ov003_020fada0(a1, a2, data_ov003_0211e234, b4);
}

struct Unkov003_020fada0 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

s32 func_ov003_020fada0(Unkov003_020fada0 *a0, s32 a1, s32 a2, UnkStruct_ov003_0211df3c *a3, Unkov003_020e1c74 *a4) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_0c;
    switch (v1) {
        case 0:
            v2 = a0->mUnk_10 + 1;
            a0->mUnk_10 = v2;
            if (v2 == 0x96) {
                a0->mUnk_10 = 0;
                a0->mUnk_0c = 1;
            }
            break;
        case 1:
            v3 = a0->mUnk_10 + 1;
            a0->mUnk_10 = v3;
            if (v3 == 0x48) {
                a4->mUnk_01 = 0xc8;
                a3->func_v2(a4, 1);
                return 1;
            }
            if (v3 == 0xa) {
                data_020b61b0.func_02022538(0, 0x3c, 2);
                data_020b61b0.func_02022538(1, 0x3c, 2);
            }
            break;
    }
    return 0;
}

void CCaptureLoseState::func_v4(Unkov003_020f953cY *a1) {
    func_020091b0(&data_020aa770, 0x10000e9);
}

void CCaptureLoseState::func_v3() {}

CCaptureRunawayState::CCaptureRunawayState() {}

void CCaptureRunawayState::func_v0(CCaptureContext *a1) {
    s32 *v1;

    a1->mUnk_2b = 4;
    v1 = (s32 *) data_ov003_0211e230;
    if (v1 != 0) {
        func_ov003_020e4a60(v1);
    }
    mUnk_08 = 0;
}

void CCaptureRunawayState::func_v1(Unkov003_020d2284 *a1, s32 a2) {
    u8 b4[12];

    func_ov003_020faee8(a1, a2, data_ov003_0211e234, b4);
}

s32 func_ov003_020faee8(Unkov003_020fac58 *a0, s32 a1, s32 a2, UnkStruct_ov003_0211df3c *a3, Unkov003_020e1c74 *a4) {
    s32 v1;

    v1 = a0->mUnk_08 + 1;
    a0->mUnk_08 = v1;
    if (v1 == 0x3c) {
        a4->mUnk_01 = 0xc8;
        a3->func_v2(a4, 1);
        return 1;
    }
    if (v1 == 0x1e) {
        data_020b61b0.func_02022538(0, 0x1e, 1);
        data_020b61b0.func_02022538(1, 0x1e, 1);
    }
    return 0;
}

void CCaptureRunawayState::func_v4(Unkov003_020f953cY *a1) {}

void CCaptureRunawayState::func_v3() {}

CCaptureRewardState::CCaptureRewardState() {}

void CCaptureRewardState::func_v0(CCaptureContext *a1) {
    CCaptureRewardState *a0 = (CCaptureRewardState *) this;
    a0->mUnk_0c = 0;
    a0->mUnk_08 = 0;
    data_020b617c.func_02021d6c(0x58);
    data_020b617c.func_02021b1c(0x58, 0);
}

void CCaptureRewardState::func_v1(Unkov003_020d2284 *a1, s32 a2) {
    u8 b4[12];

    func_ov003_020fafd8(a1, a2, data_ov003_0211e234, b4);
}

struct Unkov003_020fafd8 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
};

s32 func_ov003_020fafd8(Unkov003_020fafd8 *a0, Unkov003_020d2a30 *a1) {
    s32 v1;

    v1 = a0->mUnk_0c;
    switch (v1) {
        case 0:
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            a0->mUnk_0c = 1;
            break;
        case 1:
            if (func_02022664((Unk02022610 *) (&data_020b61b0), 0) == 0) {
                func_ov003_020d3d80((Unkov003_020d2a30 *) a1, 7);
                return 1;
            }
            break;
        case 2:
            break;
    }
    return 0;
}

void CCaptureRewardState::func_v4(Unkov003_020f953cY *a1) {}

void CCaptureRewardState::func_v3() {}

CCaptureResultState::CCaptureResultState() {}

struct Unk020b7b38_3 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ u8 mUnk_0c[0x14];
    /* 020 */ s32 mUnk_20;
    /* 024 */ struct Unk0200bb78B *mUnk_24;
    /* 028 */ struct Unk020b7c7c mUnk_28;
    /* 07c */ u8 pad_7c[0x28];
    /* 0a4 */ u8 mUnk_a4[0x80];
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s16 mUnk_12c;
    /* 12e */ u8 mUnk_12e;
    /* 12f */ u8 mUnk_12f;
    /* 130 */ u8 mUnk_130;
    /* 131 */ u8 pad_131[0x1];
    /* 132 */ u16 mUnk_132;
};

struct Unkov003_020d37d0 {
    /* 000 */ class CCaptureContext *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ struct Unkov003_0211e524 *mUnk_08;
    /* 00c */ u8 pad_0c[0xa0];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0x1f];
    /* 0cc */ struct Unk020b7b38_3 mUnk_cc;
    /* 200 */ s32 mUnk_200;
};

struct Unkov003_020fb09c {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 pad_05[0x1];
    /* 006 */ u16 mUnk_06;
    /* 008 */ struct Unkov003_020de054 *mUnk_08;
    /* 00c */ u8 pad_0c[0x104];
    /* 110 */ COBJText *mUnk_110;
};

struct Unk02002190_7;

struct Unk020aa2d4_7;

extern u8 data_ov003_0211c424[];
extern u8 data_ov003_0211c47c[];

void CCaptureResultState::func_v0(CCaptureContext *p1) {
    struct Unkov003_020fb09c *a0 = (Unkov003_020fb09c *) this;
    struct Unkov003_020d37d0 *a1 = (Unkov003_020d37d0 *) p1;
    s32 v1;
    Unkov003_0211e230 *v2;
    struct Unkov003_020de054 *v3;
    COBJText *v4;

    ((CCaptureContext *) a1)->func_v4();
    func_ov003_020f84e0((Unkov003_0211e228 *) (data_ov003_0211e228));
    ((CBinaryFileLoadManage *) ((*(Unk020aa2d4_7 **) &data_020aa2d4)))
        ->func_02002960(1, data_ov003_0211c47c, 0x72, data_ov003_0211c424);
    func_ov003_020d37d0((Unkov003_020d37d0Z *) a1);
    func_ov003_020d5c00(a1->mUnk_08, 2);
    v1 = 0;
    v2 = (data_ov003_0211e230);
    while (TRUE) {
        v3 = (Unkov003_020de054 *) (v2->mUnk_00[v1]);
        if (!v3 || v3->mUnk_159 != 1) {
            v1++;
            if (v1 < 4) {
                continue;
            }
            v3 = 0;
            break;
        }
        break;
    }
    a0->mUnk_08 = v3;
    func_ov003_020e2fa4((Unkov003_020de054 *) v3);
    if (a1->mUnk_ac != 0) {
        func_0205f40c(((u8 *) &data_020bd444));
        func_0205f41c(((u8 *) &data_020bd444), 0x9b5);
    }
    v4 = new COBJText;
    a0->mUnk_110 = v4;
    v4->func_v2(1);
    a0->mUnk_04 = 0;
    a0->mUnk_06 = 0;
}

void CCaptureResultState::func_v4(Unkov003_020f953cY *a1) {
    func_02006d98((Unk02006d08_4 *) mUnk_110);
    if (mUnk_110) {
        delete mUnk_110;
        mUnk_110 = 0;
    }
    func_0200abfc((s32) &mUnk_10);
    func_0200ac0c((s32) &mUnk_10);
}

void CCaptureResultState::func_v1(Unkov003_020d2284 *a1, s32 a2) {
    u8 b4[12];

    func_ov003_020fb218((Unkov003_020fb218_2 *) this, (Unkov003_020d2284 *) a1, a2,
                        (Unkov003_0211df3c *) data_ov003_0211e234, (Unkov003_020fb218B *) b4);
}

struct Unkov003_020fb218_2 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 pad_05[0x1];
    /* 006 */ u16 mUnk_06;
    /* 008 */ struct Unkov003_020fb218C_2 *mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unkov003_020fb4a8 mUnk_10;
    /* 011 */ u8 pad_11[0x1b];
    /* 02c */ u8 mUnk_2c[0x1c];
    /* 048 */ u8 mUnk_48[0x1c];
    /* 064 */ u8 mUnk_64[0x24];
    /* 088 */ struct Unkov003_020fb4a8 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov003_020fb218E_2 **mUnk_110;
};

struct Unkov003_020fb218C_2 {
    /* 00 */ u8 pad_00[0xf0];
    /* f0 */ s32 mUnk_f0;
    /* f4 */ s32 mUnk_f4;
};

struct Unkov003_020fb218E_2;

extern u8 data_ov003_0211c42c[];

s32 func_ov003_020fb218(Unkov003_020fb218_2 *a0, Unkov003_020d2284 *a1, s32 a2, Unkov003_0211df3c *a3,
                        Unkov003_020fb218B *a4) {
    s32 v1;
    u32 v2;
    struct Unkov003_020fb218C_2 *v3;
    s32 v4;
    struct Unkov003_020fb218E_2 **v5;

    v1 = a0->mUnk_04;
    switch (v1) {
        case 0:
            if (a1->mUnk_08->mUnk_10 == 0) {
                v2 = a0->mUnk_06;
                if (v2 < 0xa) {
                    a0->mUnk_06 = v2 + 1;
                } else if (func_ov003_020d4110((Unkov003_020d2284 *) a1) != 0) {
                    v3 = a0->mUnk_08;
                    if (v3->mUnk_f4 == 0) {
                        v3->mUnk_f0 = 1;
                    } else {
                        v4 = a1->mUnk_89;
                        if (v4 > 0) {
                            data_020b617c.func_0202208c(0x16f);
                            a1->mUnk_88 = 1;
                            func_0205a3a4((Unk0205a3a4Z *) data_020bd31c, 2);
                            func_0200b0dc(a0->mUnk_48, 0xa55);
                            func_0200b0dc(a0->mUnk_64, 0xa56);
                            func_0200b0dc(&a0->mUnk_10, 0xa57);
                            func_0200b0dc(a0->mUnk_2c, 0xa58);
                            func_0200b29c((Unk0200b29cZ *) &a0->mUnk_88);
                            a0->mUnk_04 = 1;
                            a0->mUnk_06 = 0;
                        } else {
                            func_ov003_020fb5f8((Unkov003_020fb218 *) a0, (CCaptureContext *) a1);
                        }
                    }
                }
            }
            break;
        case 1:
            a0->mUnk_06 = a0->mUnk_06 + 1;
            if (a0->mUnk_06 == 0xa) {
                func_0201c65c(&data_020b4da4, 1, 0, 1);
                ((CBinaryFileLoadManage *) ((*(Unk020aa2d4_7 **) &data_020aa2d4)))
                    ->func_02002960(1, (void *) (&data_ov003_0211c47c), 0xdd, (void *) data_ov003_0211c42c);
                func_0201df04((UnkStruct_020b4da4 *) &data_020b4da4, 0, a1->mUnk_89);
                func_0201cccc((void *) &data_020b4da4, (Unk02026704Y *) 0x10000e9, 0x27, 0, 1, 0, 0, 0, 0);
                func_ov003_020fb4a8((Unkov003_020fb218 *) a0);
                func_ov003_020d41c8((Unkov003_020d41c8Z *) a1, 2);
                a0->mUnk_04 = 2;
            }
            break;
        case 2:
            if (func_0201ceac((Unk0201ceacY *) &data_020b4da4) == 0) {
                func_0201cec8((Unk02006d08 *) &data_020b4da4);
                func_ov003_020fb5f8((Unkov003_020fb218 *) a0, (CCaptureContext *) a1);
            }
            break;
        case 3:
            if (func_02022664((Unk02022610 *) (&data_020b61b0), 0) == 0) {
                a4->mUnk_01 = 0xc8;
                ((UnkStruct_ov003_0211df3c *) a3)->func_v2((Unkov003_020e1c74 *) a4, 1);
                return 1;
            }
            break;
    }
    if (a0->mUnk_04 >= 2) {
        a0->mUnk_0c = func_ov003_020d41dc((Unkov003_020d41c8Z *) a1);
        func_0200b2c0((Unk0200b2c0_2 *) &a0->mUnk_88);
        v5 = a0->mUnk_110;
        ((COBJText *) v5)->func_v9(0);
    }
    return 0;
}
