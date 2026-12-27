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
#include "main/code_02005188.h"

UnkStruct_ov027_020d7db4::~UnkStruct_ov027_020d7db4() {
    if (mUnk_04 != 0) {
        delete[] mUnk_04;
        mUnk_04 = 0;
    }
    if (mUnk_08 != 0) {
        delete[] mUnk_08;
        mUnk_08 = 0;
    }
}

s32 data_ov027_020eaa1c[6] = {0x9c0, 0x9c1, 0x9c2, 0x9c3, 0x9c4, 0x9c5};
struct UnkU16x2 data_ov027_020eaa34[11] = {{1, 0x51},      {0x52, 0xa1},   {0xa2, 0xdf},  {0xe1, 0x111},
                                           {0x121, 0x15e}, {0x15f, 0x19e}, {0x1a9, 0x1dd}};

s32 UnkStruct_ov027_020d7db4::func_ov027_020d7e38() {
    switch (mUnk_0c) {
        case 0:
            mUnk_0c = 1;
            StartWvr();
            break;
        case 1:
            if (StartBeaconDownload(mUnk_08, func_ov027_020d7f98, (u32) mUnk_04) == 0) {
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
                mUnk_00->func_ov027_020db608(0xd7, 0);
                mUnk_0c = 0x19;
            } else if (data_ov027_020eacbc.mUnk_00 == 5 || --mUnk_0e == 0) {
                mUnk_0c = 0x19;
            }
            break;
        case 0x19:
            StopBeaconDownload();
            mUnk_0c = 0x18;
            break;
        case 0x18:
            switch (data_ov027_020eacbc.mUnk_00) {
                case 4:
                case 5:
                case 6:
                    TerminateWvr();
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

UnkStruct_ov027_020d801c::UnkStruct_ov027_020d801c(CRangerNetScene *a1, UnkStruct_020aa770 *a2) {
    mUnk_3b8 = a1;
    mUnk_3bc = a2;
    mUnk_3c0 = 0;
    mUnk_3c4 = 0xd9;
    mUnk_3c8 = 0;
    mUnk_3cc = 5;
    mUnk_3d0 = 0xd9;
    MI_CpuFill8(mUnk_3d4, 0, 0x33);
    func_ov027_020d8090();
}

UnkStruct_ov027_020d801c::~UnkStruct_ov027_020d801c() {
    if (mUnk_00 != NULL) {
        delete mUnk_00;
        mUnk_00 = NULL;
    }
}

void UnkStruct_ov027_020d801c::func_ov027_020d8090() {
    mUnk_00 = (Unkov027_020d8090Z *) AllocMemory(0x1e24, 4);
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
    UpdateCommunication();
    switch (mUnk_00->mUnk_1ac4) {
        case 0:
            break;
        case 1:
            func_ov027_020d871c(v1, mUnk_3ac);
            mUnk_00->mUnk_1ac4 = 2;
            mUnk_3b0 = 0x1c20;
            break;
        case 2:
            if (IsAidConnected(0) != 0) {
                SetLinkBeaconData(mUnk_04);
                if (func_ov027_020d8840(v1) > 0) {
                    mUnk_3b4 = GetPlayerData(1);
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
            if (IsAidConnected(0) != 0) {
                SetLinkBeaconData(mUnk_04);
                if (func_ov027_020d8840(v1) > 0) {
                    if (mUnk_3c8 == 0) {
                        mUnk_3b4 = GetPlayerData(1);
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
            if (IsAidConnected(0) != 0) {
                SetLinkBeaconData(mUnk_04);
                if (func_ov027_020d8840(v1) > 0) {
                    if (mUnk_3c8 == 0) {
                        RequestSync(0xab);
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
            if (mUnk_3b8->func_ov027_020de128() & BACKUP_RESULT_ERROR) {
                mUnk_00->mUnk_1ac4 = 0xd;
                EndShare();
            } else if (IsAidConnected(0) != 0 && mUnk_3c8 == 0) {
                func_ov027_020d8860(mUnk_04, v1->mUnk_1ac8);
                SendShareData(v1->mUnk_1ac8, 0x358);
                mUnk_00->mUnk_1ac4 = 6;
                mUnk_3b0 = 0x1c20;
                mUnk_3b8->func_ov027_020db608(0xd0, 0);
            }
            break;
        case 6:
            if (IsAidConnected(0) != 0) {
                v2 = mUnk_3b8->func_ov027_020de128();
                if (v2 == BACKUP_RESULT_PAUSED) {
                    RequestSync(0x93);
                    mUnk_00->mUnk_1ac4 = 7;
                } else if (v2 & BACKUP_RESULT_ERROR) {
                    mUnk_00->mUnk_1ac4 = 0xd;
                    EndShare();
                }
            }
            break;
        case 7:
            if (func_ov027_020d8840(v1) == 0) {
                mUnk_00->mUnk_1ac4 = 0xc;
            } else if (IsSyncValueReached(0x93) == 1) {
                mUnk_00->mUnk_1ac4 = 8;
                mUnk_3b8->func_ov027_020de13c();
            }
            break;
        case 8:
            v2 = mUnk_3b8->func_ov027_020de128();
            if (v2 != 0) {
                if (v2 & BACKUP_RESULT_ERROR) {
                    mUnk_00->mUnk_1ac4 = 0xd;
                    EndShare();
                } else {
                    mUnk_00->mUnk_1ac4 = 9;
                    EndShare();
                }
            }
            break;
        case 9:
            func_ov027_020d8694(0xd4);
            break;
        case 0xa:
            EndShare();
            func_ov027_020d8694(0xb8);
            break;
        case 0xb:
            EndShare();
            func_ov027_020d8694(0xbf);
            break;
        case 0xc:
            EndShare();
            func_ov027_020d8694(0xd1);
            break;
        case 0xd:
            EndShare();
            func_ov027_020d8694(0xd2);
            break;
        case 0xe:
            EndShare();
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
    return mUnk_3d4;
}

s32 UnkStruct_ov027_020d801c::func_ov027_020d8708() {
    return (u16) mUnk_3b4->mNumber;
}

s32 UnkStruct_ov027_020d801c::func_ov027_020d871c(Unkov027_020d8090Z *a1, s32 a2) {
    s32 v1;

    v1 = 0;
    if (a2 == 2) {
        v1 = mUnk_3b8->func_ov027_020db43c();
    }
    func_ov027_020d876c(data_ov027_020eaa1c[a2 + v1]);
    StartShare((u8 *) a1 + 4, 0xf);
    return 0;
}

struct Unkov027_020d876cZ {
    /* 00 */ u8 mUnk_00[0x10];
};

u8 *UnkStruct_ov027_020d801c::func_ov027_020d876c(s32 a1) {
    u8 *v7;
    Rc4State sp2c;

    MI_CpuFill8(mUnk_04, 0, 0x3a8);
    CBinaryFile sp14;
    gBinaryFileLoadManage->Load(&sp14, a1, 0, 1);
    memcpy(mUnk_04, sp14.mUnk_0c, 0x3a8);
    struct Unkov027_020d876cZ sp4 = {0x24, 5, 0x79, 0x11, 3, 0x85, 0x29, 6, 0x63, 0x10, 0x10, 0x75, 2, 8, 0x34, 0xab};
    sp2c.Init((const u8 *) &sp4, 0x10);
    v7 = mUnk_04;
    sp2c.Crypt(v7, 0x3a8, v7);
    return mUnk_04;
}

s32 UnkStruct_ov027_020d801c::func_ov027_020d8840(Unkov027_020d8090Z *a1) {
    s32 v1;

    v1 = 0;
    if (GetPlayerData(1) != 0) {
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

void UnkStruct_ov027_020d801c::func_ov027_020d8860(u8 *a1, u8 *a2) {
    u16 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    void *v7;
    struct Unkov027_020d8860Z sp0;

    v1 = (u16 *) AllocMemory(0x200, 4);
    MATHi_CRC16InitTableRev(v1, 0xa001);
    v2 = MATH_CalcCRC16(v1, a1, 0x50);
    if (v1 != 0) {
        FreeMemory(v1);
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
    v7 = AllocMemory(0x104, 4);
    InitRc4ByteState((Rc4ByteState *) v7, (u8 *) &sp0, 8);
    CryptRc4Bytes(v7, a1 + 0x50, 0x358, a2);
    if (v7 == 0) {
        return;
    }
    FreeMemory(v7);
}

void UnkStruct_ov027_020d801c::func_ov027_020d8940() {
    u16 *src;
    char *dst;
    u16 code;
    s32 i;
    s32 j;
    const s8 *ch;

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
        ch = (const s8 *) mUnk_3bc->func_0200918c(0x1000041, i);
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

s32 ReadMacAddressHead(u8 *a0) {
    volatile s16 b0;

    b0 = ReadMacHead(a0);
    return b0;
}

s32 ResetLinkIfEndRequested(void) {
    struct WirelessLink *v1;

    if (DWCi_GetConnectionAID() == 0xc) {
        v1 = (GetWirelessLink());
        if (v1->mResetRequested == 0) {
            RequestLinkReset();
            v1->mResetRequested = 1;
        }
        return 1;
    }
    return 0;
}

s32 data_ov027_020eacc4;
