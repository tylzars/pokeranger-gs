#include "unk_plain_types.h"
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
#include "ov027/code_020db65c.h"
#include "code_020d1654.h"
#include "code_0208e2dc.h"

struct Unkov027_020d7df8 *func_ov027_020d7df8(Unkov027_020d7df8 *a0) {
    void *v1;
    void *v2;

    v1 = a0->mUnk_04;
    if (v1 != 0) {
        FreeArray(v1);
        a0->mUnk_04 = 0;
    }
    v2 = a0->mUnk_08;
    if (v2 != 0) {
        FreeArray(v2);
        a0->mUnk_08 = 0;
    }
    return a0;
}

s32 data_ov027_020eaa1c[6] = {0x9c0, 0x9c1, 0x9c2, 0x9c3, 0x9c4, 0x9c5};
struct UnkU16x2 data_ov027_020eaa34[11] = {{1, 0x51},      {0x52, 0xa1},   {0xa2, 0xdf},  {0xe1, 0x111},
                                                     {0x121, 0x15e}, {0x15f, 0x19e}, {0x1a9, 0x1dd}};

s32 UnkStruct_ov027_020d7db4::func_ov027_020d7e38() {
    switch (mUnk_0c) {
        case 0:
            mUnk_0c = 1;
            func_ov027_020d1600();
            break;
        case 1:
            if (func_ov027_020d08a4((u8 *) mUnk_08, (void (*)(s32)) func_ov027_020d7f98, (u32) mUnk_04) == 0) {
                mUnk_0c = 0x19;
            } else {
                mUnk_0c = 3;
                mUnk_0e = 0x1e;
            }
            break;
        case 3:
            if (data_ov027_020eacbc.mUnk_00 != 1 && data_ov027_020eacbc.mUnk_00 != 2) {
                break;
            }
            mUnk_0c = 4;
        case 4:
            if ((u32) (data_ov027_020eacbc.mUnk_00 - 2) <= 1) {
                ((CRangerNetScene *) mUnk_00)->func_ov027_020db608(0xd7, 0);
                mUnk_0c = 0x19;
            } else if (data_ov027_020eacbc.mUnk_00 == 5 || --mUnk_0e == 0) {
                mUnk_0c = 0x19;
            }
            break;
        case 0x19:
            func_ov027_020d07e8();
            mUnk_0c = 0x18;
            break;
        case 0x18:
            switch (data_ov027_020eacbc.mUnk_00) {
                case 4:
                case 5:
                case 6:
                    func_ov027_020d1654();
                    mUnk_0c = 0x1a;
                    break;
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

UnkStruct_ov027_020d801c *UnkStruct_ov027_020d801c::func_ov027_020d801c(CRangerNetScene *a1, void *a2) {
    mUnk_3b8 = a1;
    mUnk_3bc = a2;
    mUnk_3c0 = 0;
    mUnk_3c4 = 0xd9;
    mUnk_3c8 = 0;
    mUnk_3cc = 5;
    mUnk_3d0 = 0xd9;
    MI_CpuFill8(mUnk_3d4, 0, 0x33);
    func_ov027_020d8090();
    return this;
}

UnkStruct_ov027_020d801c *UnkStruct_ov027_020d801c::func_ov027_020d8068() {
    if (mUnk_00 != NULL) {
        FreeObject(mUnk_00);
        mUnk_00 = NULL;
    }
    return this;
}

void UnkStruct_ov027_020d801c::func_ov027_020d8090() {
    mUnk_00 = (Unkov027_020d8090Z *) func_020010ec(0x1e24, 4);
    memset(mUnk_00, 0, 0x1e24);
    mUnk_00->mUnk_1ac0 = 1;
    mUnk_00->mUnk_1ac4 = 0;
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
                    if (WM_Reset((WirelessMessageCallback) func_ov027_020d86c0) == 2) {
                        mUnk_3cc = 1;
                    } else {
                        if (WM_End((WirelessMessageCallback) func_ov027_020d86d4) != 2) {
                            data_ov027_020eacc4 = 1;
                        }
                        mUnk_3cc = 2;
                    }
                    break;
                case 1:
                    if (data_ov027_020eacc4 != 0) {
                        data_ov027_020eacc4 = 0;
                        if (WM_End((WirelessMessageCallback) func_ov027_020d86d4) != 2) {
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

s32 UnkStruct_ov027_020d801c::func_ov027_020d871c(Unkov027_020d8090Z *a1, s32 a2) {
    s32 v1;

    v1 = 0;
    if (a2 == 2) {
        v1 = mUnk_3b8->func_ov027_020db43c();
    }
    func_ov027_020d876c(data_ov027_020eaa1c[a2 + v1]);
    func_ov027_020d2048((u8 *) a1 + 4, 0xf);
    return 0;
}

s32 func_ov027_020de0ac(...);
s32 func_ov027_020de128(...);
s32 func_ov027_020de13c(...);

struct Unkov027_020d876cZ {
    /* 00 */ u8 mUnk_00[0x10];
};

typedef s32 (*FN)(...);

s32 UnkStruct_ov027_020d801c::func_ov027_020d876c(s32 a1) {
    s32 a0 = (s32) this;
    s32 v7;
    u8 sp2c[1032];

    MI_CpuFill8((void *) (a0 + 4), 0, 0x3a8);
    CBinaryFile sp14;
    data_020aa2d4->func_v0(&sp14, a1, 0, 1);
    memcpy((void *) (a0 + 4), (const void *) sp14.mUnk_0c, 0x3a8);
    struct Unkov027_020d876cZ sp4 = {0x24, 5, 0x79, 0x11, 3, 0x85, 0x29, 6, 0x63, 0x10, 0x10, 0x75, 2, 8, 0x34, 0xab};
    ((Rc4State *) sp2c)->Init((const u8 *) &sp4, 0x10);
    v7 = a0 + 4;
    ((Rc4State *) sp2c)->Crypt((u8 *) v7, 0x3a8, (u8 *) v7);
    return a0 + 4;
}

s32 UnkStruct_ov027_020d801c::func_ov027_020d8840(Unkov027_020d8090Z *a1) {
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

void UnkStruct_ov027_020d801c::func_ov027_020d8860(u8 *ba1, u8 *ba2) {
    s32 a1 = (s32) ba1;
    s32 a2 = (s32) ba2;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    s32 v7;
    struct Unkov027_020d8860Z sp0;

    v1 = (s32) func_020010ec(0x200, 4);
    MATHi_CRC16InitTableRev((u16 *) v1, 0xa001);
    v2 = (s32) MATH_CalcCRC16((const u16 *) v1, (const void *) a1, 0x50);
    if (v1 != 0) {
        func_02001124((void *) v1);
    }
    OS_GetMacAddress(&sp0);
    v3 = 0xd679;
    v4 = 0;
    sp0.mUnk_06 = sp0.mUnk_02;
    sp0.mUnk_02 = v2;
    do {
        v6 = v4;
        v4++;
        ((u16 *) &sp0)[v6] = v3 ^ ((u16 *) &sp0)[v6];
        v3 = ((u16 *) &sp0)[v6];
    } while (v4 < 4);
    v7 = (s32) func_020010ec(0x104, 4);
    InitRc4ByteState((Rc4ByteState *) v7, (u8 *) &sp0, 8);
    CryptRc4Bytes((void *) v7, (u8 *) (a1 + 0x50), 0x358, (u8 *) a2);
    if (v7 == 0) {
        return;
    }
    func_02001124((void *) v7);
}

void UnkStruct_ov027_020d801c::func_ov027_020d8940() {
    u16 *src;
    u8 *dst;
    u16 code;
    s32 i;
    s32 j;
    s8 *ch;

    MI_CpuFill8(mUnk_3d4, 0, 0x33);
    src = (u16 *) mUnk_3b4;
    if (!src) {
        return;
    }
    dst = mUnk_3d4;
    while (TRUE) {
        code = *src++;
        if (code == 0 || code == 0xffff) {
            break;
        }
        for (i = 0; i < 7; i++) {
            if (code >= ((u16 *) data_ov027_020eaa34)[i * 2] && code <= ((u16 *) data_ov027_020eaa34)[i * 2 + 1]) {
                break;
            }
        }
        if (i >= 7) {
            *dst++ = 0x20;
            continue;
        }
        code -= data_ov027_020eaa34[i].mUnk_00;
        ch = (s8 *) ((UnkStruct_020aa770 *) mUnk_3bc)->func_0200918c(0x1000041, i);
        for (j = 0; j < code; j++) {
            for (ch++; (*ch & 0xc0) == 0x80; ch++) {
            }
        }
        do {
            *dst++ = *ch;
        } while ((*++ch & 0xc0) == 0x80);
    }
    dst[0] = 0;
    dst[1] = 0;
    dst[2] = 0;
}

s32 ResetLinkOnError(void) {
    SetWirelessState(4);
    return RequestLinkReset();
}

s32 ReadMacAddressTail(u8 *a0) {
    volatile s32 b0;

    b0 = ReadMacTail(a0);
}

s32 ReadMacAddressHead(s32 a0) {
    volatile s16 b0;

    b0 = ReadMacHead((u8 *) a0);
    return b0;
}

s32 ResetLinkIfEndRequested(void) {
    struct WirelessLink *v1;

    if (DWCi_GetConnectionAID() == 0xc) {
        v1 = (WirelessLink *) (GetWirelessLink());
        if (v1->mResetRequested == 0) {
            RequestLinkReset();
            v1->mResetRequested = 1;
        }
        return 1;
    }
    return 0;
}

s32 data_ov027_020eacc4;
