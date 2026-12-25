#include "ov027/code_020d7df8.h"
#include "code_020858dc.h"
#include "code_0208e290.h"
#include "code_020d1e18.h"
#include "code_020d1f44.h"
#include "code_020d37dc.h"
#include "code_020d4d18.h"
#include "code_020d5524.h"
#include "main/code_02000b98.h"
#include "main/code_02004774.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "ov027/code_020d0d58.h"
#include "ov027/code_020d1a14_ov027.h"
#include "ov027/code_020d7130.h"
#include "ov027/code_020da458.h"
#include "ov027/code_020db13c.h"
#include "ov027/code_020db65c_types.h"
#include "code_020d0848.h"
#include "code_020d070c.h"
#include "code_0208e190.h"
#include "code_0208cacc.h"
#include "code_020790cc.h"
#include "main/code_02067d74.h"
#include "code_020da4ec.h"
#include "ov027/code_020da180.h"
#include "code_020da500.h"

struct Unkov027_020d7df8 *func_ov027_020d7df8(struct Unkov027_020d7df8 *a0) {
    void *v1;
    void *v2;

    v1 = a0->mUnk_04;
    if (v1 != 0) {
        func_020011b4(v1);
        a0->mUnk_04 = 0;
    }
    v2 = a0->mUnk_08;
    if (v2 != 0) {
        func_020011b4(v2);
        a0->mUnk_08 = 0;
    }
    return a0;
}

struct Unkov027_020d7e38 {
    /* 00 */ struct Unk02062598 *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x1];
    /* 0e */ u16 mUnk_0e;
};

struct Unkov027_020eacbc_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

s32 func_ov027_020db608(...);

s32 data_ov027_020eaa1c[6] = {0x9c0, 0x9c1, 0x9c2, 0x9c3, 0x9c4, 0x9c5};
struct Unkov027_020d8940Y data_ov027_020eaa34[11] = {{1, {0x51, 0}}, {0x52, {0xa1, 0}}, {0xa2, {0xdf, 0}}, {0xe1, {0x11, 1}}, {0x121, {0x5e, 1}}, {0x15f, {0x9e, 1}}, {0x1a9, {0xdd, 1}}, {0, {0, 0}}, {0, {0, 0}}, {0, {0, 0}}, {0, {0, 0}}};

// non-matching: size: 64 bytes larger (0x1a0 vs 0x160); 36 words differ (first +0x98)
s32 func_ov027_020d7e38(struct Unkov027_020d7e38 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unkov027_020eacbc_2 *gp;

    v1 = a0->mUnk_0c;
    switch (v1) {
        case 0:
            a0->mUnk_0c = 1;
            ((s32(*)(...)) func_ov027_020d1600)();
            break;
        case 1:
            if (((s32(*)(...)) func_ov027_020d08a4)(a0->mUnk_08, func_ov027_020d7f98, a0->mUnk_04) == 0) {
                a0->mUnk_0c = 0x19;
            } else {
                a0->mUnk_0c = 3;
                a0->mUnk_0e = 0x1e;
            }
            break;
            gp = (struct Unkov027_020eacbc_2 *) &data_ov027_020eacbc;
        case 3:
            v2 = gp->mUnk_00;
            switch (v2) {
                case 1:
                case 2:
                    v3 = gp->mUnk_00;
                    a0->mUnk_0c = 4;
                    if ((u32) (v3 - 2) <= 1) {
                        func_ov027_020db608(a0->mUnk_00, 0xd7, 0);
                        a0->mUnk_0c = 0x19;
                    } else if (v3 == 5 || (a0->mUnk_0e = a0->mUnk_0e - 1) == 0) {
                        a0->mUnk_0c = 0x19;
                    }
                    break;
            }
            break;
        case 4:
            v3 = gp->mUnk_00;
            if ((u32) (v3 - 2) <= 1) {
                func_ov027_020db608(a0->mUnk_00, 0xd7, 0);
                a0->mUnk_0c = 0x19;
            } else if (v3 == 5 || (a0->mUnk_0e = a0->mUnk_0e - 1) == 0) {
                a0->mUnk_0c = 0x19;
            }
            break;
        case 0x19:
            ((s32(*)(...)) func_ov027_020d07e8)();
            a0->mUnk_0c = 0x18;
            break;
        case 0x18:
            v4 = gp->mUnk_00;
            if (v4 == 4 || v4 == 5 || v4 == 6) {
                ((s32(*)(...)) func_ov027_020d1654)();
                a0->mUnk_0c = 0x1a;
            }
            break;
        case 0x1a:
            return 0;
    }
    return 1;
}

void func_ov027_020d7f98(s32 a0) {
    switch (a0) {
        case 0:
            data_ov027_020eacbc.mUnk_00 = 1;
            break;
        case 1:
            data_ov027_020eacbc.mUnk_00 = 2;
            break;
        case 2:
            data_ov027_020eacbc.mUnk_00 = 3;
            break;
        case 3:
            if (data_ov027_020eacbc.mUnk_00 == 3) {
                data_ov027_020eacbc.mUnk_00 = 4;
            } else {
                data_ov027_020eacbc.mUnk_00 = 6;
            }
            break;
        case 4:
            data_ov027_020eacbc.mUnk_00 = 5;
            break;
    }
}

UnkStruct_ov027_020d801c *func_ov027_020d801c(UnkStruct_ov027_020d801c *a0, UnkStruct_020dae58 *a1, void *a2) {
    a0->mUnk_3b8 = a1;
    a0->mUnk_3bc = a2;
    a0->mUnk_3c0 = 0;
    a0->mUnk_3c4 = 0xd9;
    a0->mUnk_3c8 = 0;
    a0->mUnk_3cc = 5;
    a0->mUnk_3d0 = 0xd9;
    MI_CpuFill8(a0->mUnk_3d4, 0, 0x33);
    func_ov027_020d8090(a0);
    return a0;
}

UnkStruct_ov027_020d801c *func_ov027_020d8068(UnkStruct_ov027_020d801c *a0) {
    if (a0->mUnk_00 != NULL) {
        func_0200119c(a0->mUnk_00);
        a0->mUnk_00 = NULL;
    }
    return a0;
}

void func_ov027_020d8090(UnkStruct_ov027_020d801c *a0) {
    a0->mUnk_00 = (struct Unkov027_020d8090Z *) func_020010ec(0x1e24, 4);
    func_0208e2dc(a0->mUnk_00, 0, 0x1e24);
    a0->mUnk_00->mUnk_1ac0 = 1;
    a0->mUnk_00->mUnk_1ac4 = 0;
}

void UnkStruct_ov027_020d801c::func_ov027_020d80dc(s32 a1) {
    mUnk_00->mUnk_1ac4 = 1;
    mUnk_3ac = a1;
    mUnk_3c0 = 0;
    mUnk_3c8 = 0;
}

void UnkStruct_ov027_020d801c::func_ov027_020d8100(s32 a1) {
    mUnk_3c0 = 1;
    mUnk_3c4 = a1;
}

s32 UnkStruct_ov027_020d801c::func_ov027_020d8110() {
    struct Unkov027_020d8090Z *v1;
    s32 v2;

    v1 = mUnk_00;
    if (v1 == NULL) {
        func_ov027_020d8694(0xd9);
        return 0;
    }
    if (mUnk_3c0 != 0) {
        mUnk_3c0 = 0;
        mUnk_00->mUnk_1ac4 = 0xe;
    }
    func_ov027_020d39d8();
    switch (mUnk_00->mUnk_1ac4) {
        case 0:
            break;
        case 1:
            func_ov027_020d871c(v1, mUnk_3ac);
            mUnk_00->mUnk_1ac4 = 2;
            mUnk_3b0 = 0x1c20;
            break;
        case 2:
            if (func_ov027_020d503c(0) != 0) {
                func_ov027_020d1eb8(mUnk_04);
                if (func_ov027_020d8840(v1) > 0) {
                    mUnk_3b4 = func_ov027_020d1484(1);
                    mUnk_00->mUnk_1ac4 = 4;
                    mUnk_3b0 = 0x1c20;
                    func_ov027_020d8940();
                    mUnk_3b8->func_ov027_020db608(0xba, 0);
                    func_ov027_020d86e8();
                    break;
                }
            }
            mUnk_3b0--;
            if (mUnk_3b0 <= 0) {
                mUnk_00->mUnk_1ac4 = 0xa;
            }
            break;
        case 4:
            mUnk_3b0--;
            if (func_ov027_020d503c(0) != 0) {
                func_ov027_020d1eb8(mUnk_04);
                if (func_ov027_020d8840(v1) > 0) {
                    if (mUnk_3c8 == 0) {
                        mUnk_3b4 = func_ov027_020d1484(1);
                        mUnk_00->mUnk_1ac4 = 4;
                        mUnk_00->mUnk_1ac4 = 3;
                        mUnk_3b8->func_ov027_020db608(0xc9, 0);
                        func_ov027_020d86e8();
                    }
                    break;
                }
            }
            mUnk_00->mUnk_1ac4 = 0xb;
            break;
        case 3:
            if (func_ov027_020d503c(0) != 0) {
                func_ov027_020d1eb8(mUnk_04);
                if (func_ov027_020d8840(v1) > 0) {
                    if (mUnk_3c8 == 0) {
                        func_ov027_020d5634(0xab);
                        v1->mUnk_1abc = 1;
                        mUnk_00->mUnk_1ac4 = 5;
                        mUnk_3b8->func_ov027_020de0ac();
                        mUnk_3b8->func_ov027_020db608(0xce, 0);
                        func_ov027_020d86e8();
                    }
                    break;
                }
            }
            mUnk_00->mUnk_1ac4 = 0xb;
            break;
        case 5:
            if (mUnk_3b8->func_ov027_020de128() & 0x80) {
                mUnk_00->mUnk_1ac4 = 0xd;
                func_ov027_020d20f4();
            } else if (func_ov027_020d503c(0) != 0 && mUnk_3c8 == 0) {
                func_ov027_020d8860(mUnk_04, v1->mUnk_1ac8);
                func_ov027_020d2084(v1->mUnk_1ac8, 0x358);
                mUnk_00->mUnk_1ac4 = 6;
                mUnk_3b0 = 0x1c20;
                mUnk_3b8->func_ov027_020db608(0xd0, 0);
            }
            break;
        case 6:
            if (func_ov027_020d503c(0) != 0) {
                v2 = mUnk_3b8->func_ov027_020de128();
                if (v2 == 2) {
                    func_ov027_020d5634(0x93);
                    mUnk_00->mUnk_1ac4 = 7;
                } else if (v2 & 0x80) {
                    mUnk_00->mUnk_1ac4 = 0xd;
                    func_ov027_020d20f4();
                }
            }
            break;
        case 7:
            if (func_ov027_020d8840(v1) == 0) {
                mUnk_00->mUnk_1ac4 = 0xc;
            } else if (func_ov027_020d56a0(0x93) == 1) {
                mUnk_00->mUnk_1ac4 = 8;
                mUnk_3b8->func_ov027_020de13c();
            }
            break;
        case 8:
            v2 = mUnk_3b8->func_ov027_020de128();
            if (v2 != 0) {
                if (v2 & 0x80) {
                    mUnk_00->mUnk_1ac4 = 0xd;
                    func_ov027_020d20f4();
                } else {
                    mUnk_00->mUnk_1ac4 = 9;
                    func_ov027_020d20f4();
                }
            }
            break;
        case 9:
            func_ov027_020d8694(0xd4);
            break;
        case 0xa:
            func_ov027_020d20f4();
            func_ov027_020d8694(0xb8);
            break;
        case 0xb:
            func_ov027_020d20f4();
            func_ov027_020d8694(0xbf);
            break;
        case 0xc:
            func_ov027_020d20f4();
            func_ov027_020d8694(0xd1);
            break;
        case 0xd:
            func_ov027_020d20f4();
            func_ov027_020d8694(0xd2);
            break;
        case 0xe:
            func_ov027_020d20f4();
            func_ov027_020d8694(mUnk_3c4);
            break;
        case 0x10:
            switch (mUnk_3cc) {
                case 0:
                    if (WM_Reset((WMCallback) func_ov027_020d86c0) == 2) {
                        mUnk_3cc = 1;
                    } else {
                        if (WM_End((WMCallback) func_ov027_020d86d4) != 2) {
                            data_ov027_020eacc4 = 1;
                        }
                        mUnk_3cc = 2;
                    }
                    break;
                case 1:
                    if (data_ov027_020eacc4 != 0) {
                        data_ov027_020eacc4 = 0;
                        if (WM_End((WMCallback) func_ov027_020d86d4) != 2) {
                            data_ov027_020eacc4 = 1;
                        }
                        mUnk_3cc = 2;
                    }
                    break;
                case 2:
                    if (data_ov027_020eacc4 != 0) {
                        mUnk_3cc = 3;
                    }
                    break;
                case 3:
                    mUnk_3b8->func_ov027_020db608(mUnk_3d0, 0);
                    return 0;
            }
            break;
        case 0x11:
            break;
    }
    return 1;
}

void UnkStruct_ov027_020d801c::func_ov027_020d8694(s32 a1) {
    mUnk_00->mUnk_1ac4 = 0x10;
    mUnk_3cc = 0;
    mUnk_3d0 = a1;
    data_ov027_020eacc4 = 0;
}

void func_ov027_020d86c0(void) {
    data_ov027_020eacc4 = 1;
}

void func_ov027_020d86d4(void) {
    data_ov027_020eacc4 = 1;
}

void UnkStruct_ov027_020d801c::func_ov027_020d86e8() {
    mUnk_3c8 = 1;
}

void UnkStruct_ov027_020d801c::func_ov027_020d86f4() {
    mUnk_3c8 = 0;
}

char *UnkStruct_ov027_020d801c::func_ov027_020d8700() {
    return (char *) mUnk_3d4;
}

s32 UnkStruct_ov027_020d801c::func_ov027_020d8708() {
    return (u16) mUnk_3b4->mUnk_10;
}

s32 UnkStruct_ov027_020d801c::func_ov027_020d871c(struct Unkov027_020d8090Z *a1, s32 a2) {
    s32 v1;

    v1 = 0;
    if (a2 == 2) {
        v1 = mUnk_3b8->func_ov027_020db43c();
    }
    func_ov027_020d876c(data_ov027_020eaa1c[a2 + v1]);
    func_ov027_020d2048((u8 *) a1 + 4, 0xf);
    return 0;
}

struct Unkov027_020d8110 {
    /* 000 */ struct Unkov027_020d8110B *mUnk_00;
    /* 004 */ u8 mUnk_04[0x3a8];
    /* 3ac */ s32 mUnk_3ac;
    /* 3b0 */ s32 mUnk_3b0;
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ struct Unk02062598 *mUnk_3b8;
    /* 3bc */ u8 pad_3bc[0x4];
    /* 3c0 */ struct Unkov027_020d8110C *mUnk_3c0;
    /* 3c4 */ s32 mUnk_3c4;
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
};

struct Unkov027_020d8110C {
    /* 000 */ u8 pad_00[0xabc];
    /* abc */ s32 mUnk_abc;
    /* ac0 */ u8 pad_ac0[0x4];
    /* ac4 */ s32 mUnk_ac4;
};

struct Unkov027_020d8110B {
    /* 0000 */ u8 pad_00[0x1000];
    /* 1000 */ struct Unkov027_020d8110C mUnk_1000;
    /* 1ac8 */ u8 mUnk_1ac8[0x4];
};

s32 func_ov027_020de0ac(...);
s32 func_ov027_020d8860(...);
s32 func_ov027_020de128(...);
s32 func_ov027_020de13c(...);

struct Unkov027_020d876cZ {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unkov027_020d876cY {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
};

struct Unkov027_020d876cX {
    /* 00 */ s32 pad_00[3];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 pad_10[2];
};

typedef s32 (*FN)(...);
extern struct Unkov027_020d876cY data_ov027_020e9fd8;
s32 func_02067d74(...);
s32 func_02067e9c(...);

// non-matching: size, frame: 4 bytes larger (0xd8 vs 0xd4); 25 words differ (first +0x0)
s32 func_ov027_020d876c(s32 a0, s32 a1) {
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    struct Unkov027_020d876cZ *v3;
    struct Unkov027_020d876cY *v2;
    FN **v1;
    struct Unkov027_020d876cZ sp4;
    struct Unkov027_020d876cX sp14;
    u8 sp2c[1032];

    ((s32(*)(...)) MI_CpuFill8)(a0 + 4, 0, 0x3a8);
    ((s32(*)(...)) func_020020a4)(&sp14);
    v1 = (*(FN ***) &data_020aa2d4);
    (*(*v1))(v1, &sp14, a1, 0, 1);
    ((s32(*)(...)) memcpy)(a0 + 4, sp14.mUnk_0c, 0x3a8);
    v2 = &data_ov027_020e9fd8;
    v3 = &sp4;
    for (v4 = 8; v4 != 0; v4--) {
        v5 = v2->mUnk_00;
        v6 = v2->mUnk_01;
        v2++;
        v3->mUnk_00 = v5;
        v3->mUnk_01 = v6;
        v3++;
    }
    func_02067d74(sp2c, &sp4, 0x10);
    v7 = a0 + 4;
    func_02067e9c(sp2c, v7, 0x3a8, v7);
    ((s32(*)(...)) func_020020d0)(&sp14);
    return a0 + 4;
}

s32 UnkStruct_ov027_020d801c::func_ov027_020d8840(struct Unkov027_020d8090Z *a1) {
    s32 v1;

    v1 = 0;
    if (func_ov027_020d1484(1) != 0) {
        v1++;
    }
    return v1;
}

struct Unkov027_020d8860Z {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mUnk_06;
};

void func_ov027_020d8860(s32 a0, s32 a1, s32 a2) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    struct Unkov027_020d8860Z sp0;

    v1 = ((s32(*)(...)) func_020010ec)(0x200, 4);
    ((s32(*)(...)) MATHi_CRC16InitTableRev)(v1, 0xa001);
    v2 = ((s32(*)(...)) MATH_CalcCRC16)(v1, a1, 0x50);
    if (v1 != 0) {
        ((s32(*)(...)) func_02001124)(v1);
    }
    ((s32(*)(...)) OS_GetMacAddress)(&sp0);
    v3 = 0xd679;
    v4 = 0;
    sp0.mUnk_06 = sp0.mUnk_02;
    sp0.mUnk_02 = v2;
    do {
        v6 = v4 << 1;
        v4++;
        *(u16 *) ((u8 *) (&sp0) + v6) = v3 ^ *(u16 *) ((u8 *) (&sp0) + v6);
        v3 = *(u16 *) ((u8 *) (&sp0) + v6);
    } while (v4 < 4);
    v7 = ((s32(*)(...)) func_020010ec)(0x104, 4);
    ((s32(*)(...)) func_02067e0c)(v7, &sp0, 8);
    ((s32(*)(...)) func_02068078)(v7, a1 + 0x50, 0x358, a2);
    if (v7 == 0) {
        return;
    }
    ((s32(*)(...)) func_02001124)(v7);
}

// non-matching: regs, order: 47 words differ (first +0x28)
void UnkStruct_ov027_020d801c::func_ov027_020d8940() {
    u16 *v1;
    u8 *v2;
    u32 v3;
    s32 v4;
    s32 v5;
    u16 v6;
    s8 *v7;
    s32 v8;
    s32 v9;

    MI_CpuFill8(mUnk_3d4, 0, 0x33);
    v1 = (u16 *) mUnk_3b4;
    if (!v1) {
        return;
    }
    v2 = mUnk_3d4;
l11:;
    while (TRUE) {
        v3 = *v1;
        v1++;
        if (v3 != 0 && v3 != 0xffff) {
            for (v4 = 0; v4 < 7; v4++) {
                v5 = v4 * 2 << 1;
                if (v3 >= (u32) * (u16 *) ((u8 *) data_ov027_020eaa34 + v5) &&
                    v3 <= (u32) * (u16 *) ((u8 *) data_ov027_020eaa34 + v5 + 2)) {
                    if (v4 >= 7) {
                        break;
                    }
                    v6 = v3 - data_ov027_020eaa34[v4].mUnk_00;
                    v7 = (s8 *) func_0200918c(mUnk_3bc, (struct Unk02026704Y *) 0x1000041, v4);
                    v8 = 0;
                    if (v6 > 0) {
                        do {
                            for (v7++; (*v7 & 0xc0) == 0x80; v7++) {
                            }
                            v8++;
                        } while (v8 < v6);
                        goto l60;
                    }
                l60:;
                    while (TRUE) {
                        *v2 = *v7;
                        v2++;
                        v7++;
                        v9 = *v7;
                        switch (v9 & 0xc0) {
                            default:
                                goto l11;
                            case 0x80:
                                continue;
                        }
                    }
                    goto l11;
                }
            }
            *v2 = 0x20;
            v2++;
            continue;
        }
        break;
    }
    *v2 = 0;
    *(u8 *) ((u8 *) v2 + 1) = 0;
    *(u8 *) ((u8 *) v2 + 2) = 0;
}

struct Unkov027_020eacdc_2 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x6];
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u8 pad_34[0x4];
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u32 mUnk_44;
};

s32 func_ov027_020d8a60(void) {
    func_ov027_020da4ec(4);
    return func_ov027_020dae00();
}

s32 func_ov027_020d8a74(u8 *a0) {
    volatile s32 b0;

    b0 = func_ov027_020da6f8(a0);
}

s32 func_ov027_020d8a84(s32 a0) {
    volatile s16 b0;

    b0 = func_ov027_020da734((u8 *) a0);
    return b0;
}

s32 func_ov027_020d8a98(void) {
    struct Unkov027_020eacdc_2 *v1;

    if (DWCi_GetConnectionAID() == 0xc) {
        v1 = (Unkov027_020eacdc_2 *) (func_ov027_020da4d0());
        if (v1->mUnk_1c == 0) {
            func_ov027_020dae00();
            v1->mUnk_1c = 1;
        }
        return 1;
    }
    return 0;
}
