#include "unk_plain_types.h"
#include "ov027/code_020d68c0.h"
#include "types.h"
#include "code_020d0848.h"
#include "code_020d070c.h"
#include "mi_memory.h"
#include "ov027/code_020da458.h"
#include "main/code_02000b98.h"
#include "ov027/code_020d7130.h"
#include "ov027/code_020db65c_types.h"
#include "ov027/code_020da180_ov027.h"
#include "code_02085854.h"
#include "ov027/code_020d00c0_ov027.h"
#include "ov027/code_020d64b4.h"
#include "ov027/code_020d949c.h"
#include "code_02076ecc.h"
#include "code_02090988.h"
#include "code_020d0c84.h"
#include "ov027/code_020db65c.h"
#include "main/code_020620e8.h"

UnkStruct_ov027_020d68c0 *UnkStruct_ov027_020d68c0::func_ov027_020d68c0(s32 a1) {
    s32 v1;

    mUnk_00 = (CRangerNetScene *) a1;
    mUnk_04 = 0;
    mUnk_08 = 0xd9;
    mUnk_0c = 0;
    mUnk_10 = 0;
    mUnk_160 = 0;
    mUnk_164 = 0;
    mUnk_168 = 0;
    mUnk_28 = (s32) AllocArray(GetLinkWorkSize());
    mUnk_2c = (s32) operator new(0x30);
    mUnk_30 = (struct Unkov027_020d7130B *) operator new(0x30);
    v1 = func_ov027_020d0c48();
    mUnk_18 = (s32) AllocArray((v1 << 1) - v1);
    mUnk_1c = (s32) AllocArray(0xf000);
    func_ov027_020d74e8(0);
    return this;
}

UnkStruct_ov027_020d68c0 *UnkStruct_ov027_020d68c0::func_ov027_020d6944() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = mUnk_28;
    if (v1 != 0) {
        FreeArray((void *) v1);
    }
    v2 = mUnk_2c;
    if (v2 != 0) {
        FreeObject((void *) v2);
    }
    v3 = (s32) mUnk_30;
    if (v3 != 0) {
        FreeObject((void *) v3);
    }
    v4 = mUnk_1c;
    if (v4 != 0) {
        FreeArray((void *) v4);
    }
    v5 = mUnk_18;
    if (v5 != 0) {
        FreeArray((void *) v5);
    }
    return this;
}

void UnkStruct_ov027_020d68c0::func_ov027_020d69a4(s32 a1) {
    mUnk_04 = 1;
    mUnk_08 = a1;
}

s32 UnkStruct_ov027_020d68c0::func_ov027_020d69b4() {
    return mUnk_158;
}

s32 UnkStruct_ov027_020d68c0::func_ov027_020d69bc() {
    return func_ov027_020d0c30();
}

void UnkStruct_ov027_020d68c0::func_ov027_020d69c8() {
    mUnk_0c = 1;
}

void UnkStruct_ov027_020d68c0::func_ov027_020d69d4() {
    mUnk_0c = 0;
}

s32 UnkStruct_ov027_020d68c0::func_ov027_020d69e0() {
    s32 v2;

    if (mUnk_04 != 0) {
        mUnk_04 = 0;
        switch (mUnk_11c) {
            case 2:
            case 3:
            case 4:
                func_ov027_020d07e8();
                func_ov027_020d74e8(0x14);
                break;
            default:
                if (mUnk_38 != 0) {
                    EndWirelessLink();
                }
                func_ov027_020d74e8(0x12);
                break;
        }
        return mUnk_11c;
    }
    if (mUnk_38 != 0) {
        UpdateWirelessLink();
        if (IsLinkEnded() != 0) {
            mUnk_38 = 0;
        }
    }
    v2 = mUnk_11c;
    switch (v2) {
        case 0xe:
            func_ov027_020d6b70();
            break;
        case 0x10:
            func_ov027_020d6edc();
            break;
        case 0x11:
            func_ov027_020d7130();
            break;
        case 0x12:
            if (mUnk_38 == 0 || IsLinkEnded() != 0) {
                ((CRangerNetScene *) mUnk_00)->func_ov027_020db608(mUnk_08, 0);
                return 0xa;
            }
            break;
        case 2:
            func_ov027_020d76c8();
            break;
        case 3:
            func_ov027_020d7834();
            break;
        case 4:
            func_ov027_020d79bc();
            break;
        case 7:
            func_ov027_020d7b78();
            break;
        case 0x14:
            mUnk_00->func_ov027_020db608(mUnk_08, 0);
            return 0xa;
    }
    return mUnk_11c;
}

void UnkStruct_ov027_020d68c0::func_ov027_020d6b70() {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = mUnk_11e;
    switch (v1) {
        case 2:
            break;
        case 3:
            break;
        case 9:
            break;
        case 0:
            mUnk_04 = 0;
            if (mUnk_11d == 0x10) {
                mUnk_11e = 1;
                return;
            }
            mUnk_110 = 0x1e;
            mUnk_11e = 4;
            break;
        case 1:
            if (mUnk_38 == 0) {
                mUnk_110 = 0xa;
                mUnk_11e = 6;
                break;
            }
        case 4:
            mUnk_11e = 5;
            break;
        case 5:
            mUnk_110 = 0xa;
            mUnk_11e = 6;
            break;
        case 6:
            mUnk_110 = mUnk_110 - 1;
            if (mUnk_110 != 0) {
                return;
            }
            mUnk_11e = 7;
            mUnk_110 = 0x1c20;
            mUnk_11f = 1;
            func_ov027_020d7534();
            StartLinkParent();
            mUnk_38 = 1;
            break;
        case 7:
            v2 = mUnk_11f;
            switch (v2) {
                case 0:
                case 2:
                case 3:
                    break;
                case 1:
                    if (CountLinkPeers() != 0) {
                        mUnk_11f = 2;
                        StartLinkNoticeWait();
                        mUnk_110 = 0x1c20;
                        mUnk_11f = 4;
                        return;
                    }
                    mUnk_110 = mUnk_110 - 1;
                    if (mUnk_110 != 0) {
                        return;
                    }
                    mUnk_11f = 6;
                    mUnk_110 = 0x3c;
                    if (mUnk_38 == 0) {
                        return;
                    }
                    EndWirelessLink();
                    return;
                case 4:
                    mUnk_110 = mUnk_110 - 1;
                    if (mUnk_110 == 0 || IsLinkConnected() == 0) {
                        mUnk_11f = 7;
                        mUnk_110 = 0x3c;
                        if (mUnk_38 == 0) {
                            return;
                        }
                        EndWirelessLink();
                        return;
                    }
                    if (CountMembersWithNoticeByRole() == 0) {
                        return;
                    }
                    mUnk_110 = 0x1e;
                    mUnk_11f = 5;
                    return;
                case 5:
                    if (HasMemberWithNotice() != 0) {
                        v3 = mUnk_110;
                        if (v3 != 0) {
                            mUnk_110 = v3 - 1;
                            return;
                        }
                        if (CountMembersWithNoticeByRole() < 1) {
                            return;
                        }
                        mUnk_34 = 0;
                        DisconnectOtherLinkMembers(GetMacTailOfMemberWithNotice(0));
                        mUnk_11e = 8;
                        ((CRangerNetScene *) mUnk_00)->func_ov027_020db608(0xba, 0);
                        ((UnkStruct_ov027_020d68c0 *) this)->func_ov027_020d69c8();
                        return;
                    }
                    mUnk_11f = 7;
                    mUnk_110 = 0x3c;
                    if (mUnk_38 == 0) {
                        return;
                    }
                    EndWirelessLink();
                    return;
                case 6:
                    v4 = mUnk_110;
                    if (v4 != 0) {
                        mUnk_110 = v4 - 1;
                        return;
                    }
                    ((CRangerNetScene *) mUnk_00)->func_ov027_020db608(0xb8, 0);
                    mUnk_11e = 0xb;
                    return;
                case 7:
                    v5 = mUnk_110;
                    if (v5 != 0) {
                        mUnk_110 = v5 - 1;
                        return;
                    }
                    ((CRangerNetScene *) mUnk_00)->func_ov027_020db608(0xb9, 0);
                    mUnk_11e = 0xb;
                    return;
            }
            break;
        case 8:
            if (mUnk_0c != 0) {
                return;
            }
            MIi_CpuClear16(0, (void *) mUnk_2c, 4);
            StartLinkReceive(mUnk_2c);
            mUnk_11e = 0xa;
            break;
        case 0xa:
            func_ov027_020d74e8(0x10);
            break;
        case 0xb:
            mUnk_11e = 0xc;
            break;
        case 0xc:
            func_ov027_020d750c();
            break;
    }
}

void UnkStruct_ov027_020d68c0::func_ov027_020d6edc() {
    s32 v1;

    v1 = mUnk_11e;
    switch (v1) {
        case 2:
            break;
        case 3:
            break;
        case 6:
            break;
        case 7:
            break;
        case 0xd:
            break;
        case 0xe:
            break;
        case 0xf:
            break;
        case 0x10:
            break;
        case 0x11:
            break;
        case 0x12:
            break;
        case 0x13:
            break;
        case 0x16:
            break;
        case 0x18:
            break;
        case 0:
            mUnk_0c = 0;
            mUnk_160 = 0;
            mUnk_164 = 0;
            mUnk_168 = 0;
            if (HasMemberWithNotice() != 0) {
                if (IsLinkReceiveDone() != 0) {
                    mUnk_110 = 0x1e;
                    mUnk_11e = 1;
                }
            } else {
                mUnk_11e = 0x14;
            }
            break;
        case 1:
            mUnk_110 = mUnk_110 - 1;
            if (mUnk_110 == 0) {
                mUnk_11e = 4;
            }
            break;
        case 4:
            if (HasMemberWithNotice() == 0) {
                mUnk_11e = 0x14;
            } else {
                mUnk_11e = 5;
            }
            break;
        case 5:
            mUnk_11e = 8;
            SplitPeerId(GetMacTailOfMemberWithNotice(0), &mUnk_160, &mUnk_164);
            mUnk_168 = func_ov027_020d76a0((u16 *) (mUnk_2c + 0x18));
            ((CRangerNetScene *) mUnk_00)->func_ov027_020db608(0xc4, 0);
            ((UnkStruct_ov027_020d68c0 *) this)->func_ov027_020d69c8();
            mUnk_110 = 0xe10;
            break;
        case 0x14:
            if (mUnk_38 != 0) {
                EndWirelessLink();
            }
            mUnk_11e = 0x15;
            break;
        case 0x15:
            mUnk_11e = 0x17;
            break;
        case 0x17:
            mUnk_00->func_ov027_020db608(0xbf, 0);
            mUnk_11e = 0x19;
            break;
        case 8:
            if (HasMemberWithNotice() == 0) {
                mUnk_11e = 0x14;
                return;
            }
            if (mUnk_0c != 0) {
                return;
            }
            mUnk_11e = 9;
            mUnk_110 = 0xe10;
            ((CRangerNetScene *) mUnk_00)->func_ov027_020db608(0xc9, 0);
            ((UnkStruct_ov027_020d68c0 *) this)->func_ov027_020d69c8();
            break;
        case 9:
            if (HasMemberWithNotice() == 0) {
                mUnk_11e = 0x14;
                return;
            }
            if (mUnk_0c == 0) {
                mUnk_11e = 0xa;
            }
            break;
        case 0xa:
            func_ov027_020d74e8(0x11);
            break;
        case 0xb:
            if (mUnk_38 != 0) {
                EndWirelessLink();
            }
            mUnk_11e = 0xc;
            break;
        case 0xc:
        case 0x19:
            func_ov027_020d750c();
            break;
    }
}

struct UnkS32x2 data_ov027_020eacbc;

extern u16 data_ov027_020ea9e8[];

u8 data_ov027_020ea9f4[12] = {0x82, 0xa9, 0x82, 0xab, 0x82, 0xad, 0x82, 0xaf, 0x82, 0xb1, 0, 0};
u8 data_ov027_020eaa00[25] = "chapter_archive_%02d.fsa";

void UnkStruct_ov027_020d68c0::func_ov027_020d7130() {
    s32 v1;
    s32 i;
    u32 v2;

    switch (mUnk_11e) {
        case 0:
            mUnk_110 = 0x1e;
            mUnk_11e = 1;
            mUnk_00->func_ov027_020db608(0xce, 0);
            ((UnkStruct_ov027_020d68c0 *) this)->func_ov027_020d69c8();
            break;
        case 1: {
            const u16 *v3;

            if (mUnk_0c != 0) {
                return;
            }
            MIi_CpuClear16(0, mUnk_30, 4);
            v2 = 0x457;
            v3 = data_ov027_020ea9e8;
            for (i = 0; v3[i] != 0; i++) {
                mUnk_30->mUnk_00[i] = v3[i];
            }
            for (i = 0; i < 8; i++) {
                mUnk_30->mUnk_18[7 - i] = v2 % 10 + 0xa2;
                v2 /= 10;
            }
            StartLinkSend(mUnk_30, 4, 1);
            mUnk_110 = 0xe10;
            mUnk_11e = 4;
            mUnk_00->func_ov027_020de0ac();
            mUnk_00->func_ov027_020db608(0xd0, 0);
            break;
        }
        case 4:
            if ((mUnk_00->func_ov027_020de128() & 0x80) != 0) {
                mUnk_11e = 0x16;
                return;
            }
            if (IsLinkSendDone() != 0) {
                mUnk_11e = 0xd;
                return;
            }
            mUnk_110--;
            if (mUnk_110 != 0 && HasMemberWithNotice() != 0) {
                return;
            }
            if (mUnk_38 != 0) {
                EndWirelessLink();
            }
            mUnk_11e = 0x14;
            break;
        case 0xd:
            if ((mUnk_00->func_ov027_020de128() & 0x80) != 0) {
                mUnk_11e = 0x16;
            } else {
                mUnk_11e = 0x10;
            }
            break;
        case 0x10:
            v1 = mUnk_00->func_ov027_020de128();
            if (v1 == 0) {
                return;
            }
            if (v1 == 2) {
                StartLinkSend(mUnk_30, 4, 2);
                mUnk_11e = 0x11;
                mUnk_110 = 0xe10;
            } else if ((v1 & 0x80) != 0) {
                mUnk_11e = 0x16;
            }
            break;
        case 0x11:
            if (IsLinkSendDone() != 0) {
                if (mUnk_38 != 0) {
                    EndWirelessLink();
                }
                mUnk_11e = 0x12;
                mUnk_00->func_ov027_020de13c();
                return;
            }
            mUnk_110--;
            if (mUnk_110 != 0) {
                return;
            }
            if (mUnk_38 != 0) {
                EndWirelessLink();
            }
            mUnk_11e = 0x14;
            break;
        case 0x12:
            v1 = mUnk_00->func_ov027_020de128();
            if (v1 == 0) {
                return;
            }
            if ((v1 & 0x80) != 0) {
                mUnk_11e = 0x16;
                return;
            }
            mUnk_00->func_ov027_020db608(0xd4, 0);
            mUnk_11e = 0xa;
            mUnk_110 = 0x1e;
            mUnk_11e = 0xb;
            break;
        case 0x14:
            mUnk_110 = 0x1e;
            mUnk_11e = 0x15;
            mUnk_00->func_ov027_020db608(0xd1, 0);
            break;
        case 0x16:
            mUnk_110 = 0x1e;
            mUnk_11e = 0x15;
            mUnk_00->func_ov027_020db608(0xd2, 0);
            break;
        case 0x15:
            mUnk_11e = 0x17;
            break;
        case 0x17:
            mUnk_11e = 0xc;
            break;
        case 0xb:
            mUnk_11e = 0x19;
            break;
        case 0xc:
            func_ov027_020d750c();
            break;
        case 0x19:
            func_ov027_020d750c();
            break;
        case 2:
        case 3:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xe:
        case 0xf:
        case 0x13:
        case 0x18:
            break;
    }
}

void UnkStruct_ov027_020d68c0::func_ov027_020d74e8(s32 a1) {
    mUnk_11d = mUnk_11c;
    mUnk_11c = a1;
    mUnk_11e = 0;
    mUnk_110 = 0;
    mUnk_112 = 0;
}

void UnkStruct_ov027_020d68c0::func_ov027_020d750c() {
    ((UnkStruct_ov027_020d68c0 *) this)->func_ov027_020d74e8(8);
}

s32 UnkStruct_ov027_020d68c0::func_ov027_020d751c() {
    return mUnk_160;
}

s32 UnkStruct_ov027_020d68c0::func_ov027_020d7524() {
    return mUnk_164;
}

s32 UnkStruct_ov027_020d68c0::func_ov027_020d752c() {
    return mUnk_168;
}

s32 func_ov027_020de0ac(...);
s32 func_ov027_020de128(...);
s32 func_ov027_020de13c(...);

struct Unkov027_020d7534V {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 *mUnk_04;
    /* 08 */ void *mUnk_08;
};

extern const struct Unkov027_020d7534V data_ov027_020e9fcc;
const struct Unkov027_020d7534V data_ov027_020e9fcc = {1376534, 0, 0};
extern u8 data_ov027_020ea9f4[];

void UnkStruct_ov027_020d68c0::func_ov027_020d7534() {
    u16 digits[10] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
    u32 low;
    u32 high;
    s32 i;

    u8 *name = data_ov027_020ea9f4;
    func_ov027_020d7658(0x458, (s32 *) &low, (s32 *) &high);
    for (i = 3; i >= 0; i--) {
        digits[i] = low % 10 + 0xa2;
        low /= 10;
    }
    digits[4] = 0xf1;
    for (i = 3; i >= 0; i--) {
        digits[i + 5] = high % 10 + 0xa2;
        high /= 10;
    }
    struct Unkov027_020d7534V params = data_ov027_020e9fcc;
    params.mUnk_04 = digits;
    params.mUnk_08 = name;
    InitWirelessLink((struct LinkParams *) &params, (void *) mUnk_28);
}

void func_ov027_020d7658(u32 a0, s32 *a1, s32 *a2) {
    u32 v1;

    v1 = a0 / 0x2710;
    *a1 = a0 % 0x2710;
    *a2 = v1 % 0x2710;
}

s32 UnkStruct_ov027_020d68c0::func_ov027_020d76a0(u16 *a1) {
    s32 v1;
    u32 v2;

    v1 = 0;
    while (TRUE) {
        v2 = *a1;
        a1++;
        if (v2 < 0x30) {
            break;
        }
        if (v2 <= 0x39) {
            v1 = v1 * 0xa + (v2 - 0x30);
            continue;
        }
        return v1;
    }
    return v1;
}

void UnkStruct_ov027_020d68c0::func_ov027_020d76c8() {
    s32 v2;

    switch (mUnk_11e) {
        case 0:
            data_ov027_020eacbc.mUnk_04 = 0;
            mUnk_11e = 1;
            mUnk_04 = 0;
            mUnk_10 = 0;
            return;
        case 1:
            if (func_ov027_020d08a4((u8 *) mUnk_1c, func_ov027_020d7cfc, mUnk_18) == 0) {
                func_ov027_020d7d80(0);
                return;
            }
            mUnk_11e = 3;
            mUnk_110 = 0x1c20;
            return;
        case 3:
            if (func_ov027_020d0c74() == 0) {
                return;
            }
            mUnk_11e = 4;
        case 4:
            v2 = data_ov027_020eacbc.mUnk_04;
            if (v2 == 2 || v2 == 4) {
                if (func_ov027_020d0c50() == 0) {
                    return;
                }
                ((UnkStruct_ov027_020d68c0 *) this)->func_ov027_020d74e8(3);
                return;
            }
            if (v2 != 5) {
                mUnk_110 = mUnk_110 - 1;
                if (mUnk_110 != 0) {
                    return;
                }
            }
            func_ov027_020d7d80(0);
            return;
        case 0xb:
            mUnk_11e = 0xc;
            return;
        case 0xc:
            mUnk_11e = 0x19;
            func_ov027_020d07e8();
            return;
        case 0x14:
            ((UnkStruct_ov027_020d68c0 *) this)->func_ov027_020d74e8(8);
            return;
        case 0x19:
            return;
    }
}

extern u8 data_ov027_020eaa00[];

void UnkStruct_ov027_020d68c0::func_ov027_020d7834() {
    const char *chapter = (const char *) func_ov027_020d0c50();
    char name[100];
    s32 i;

    switch (mUnk_11e) {
        case 0:
            mUnk_11e = 4;
            break;
        case 3:
            mUnk_11e = 4;
            break;
        case 4:
            mUnk_158 = -1;
            for (i = 0; i < 0xc; i++) {
                OS_SPrintf(name, (const char *) data_ov027_020eaa00, i + 1);
                if (strcmp(name, chapter) == 0) {
                    mUnk_158 = i;
                    break;
                }
            }
            for (s32 j = 0; j < 0xc; j++) {
                mUnk_128[j] = -1;
            }
            if (mUnk_158 < 0) {
                mUnk_158 = 0xb;
            }
            mUnk_128[mUnk_158] = 1;
            mUnk_00->func_ov027_020db608(0x52, 0);
            mUnk_00->func_ov027_020db608(1, 1);
            mUnk_11e = 5;
            break;
        case 5:
            mUnk_11e = 0xa;
            break;
        case 0xa:
            mUnk_00->func_ov027_020db608(0x61, 0);
            ((UnkStruct_ov027_020d68c0 *) this)->func_ov027_020d74e8(4);
            break;
        case 0x14:
            ((UnkStruct_ov027_020d68c0 *) this)->func_ov027_020d74e8(8);
            break;
        case 0x19:
            break;
    }
}

void UnkStruct_ov027_020d68c0::func_ov027_020d79bc() {
    if (mUnk_14 != 0) {
        mUnk_14--;
    }
    switch (mUnk_11e) {
        case 0:
            mUnk_14 = 0x1c20;
            mUnk_11e = 4;
            mUnk_120 = 0;
            mUnk_110 = 0xf;
            break;
        case 3:
            mUnk_11e = 4;
            break;
        case 4:
            if (func_ov027_020d0c00() == func_ov027_020d0c18() && data_ov027_020eacbc.mUnk_04 == 3) {
                mUnk_11e = 0xb;
                func_ov027_020d07e8();
                break;
            }
            if (data_ov027_020eacbc.mUnk_04 == 5 || mUnk_14 == 0) {
                func_ov027_020d7d80(1);
                break;
            }
            if (mUnk_10 != 0) {
                if (((UnkStruct_ov027_020d68c0 *) this)->func_ov027_020d69bc() <= 1) {
                    break;
                }
                mUnk_00->func_ov027_020db608(0x73, 0);
                mUnk_10 = 0;
            } else {
                if (((UnkStruct_ov027_020d68c0 *) this)->func_ov027_020d69bc() > 1) {
                    break;
                }
                mUnk_00->func_ov027_020db608(0x74, 0);
                mUnk_10 = 1;
            }
            break;
        case 0xb: {
            s32 state = data_ov027_020eacbc.mUnk_04;
            if (state == 4 || state == 6) {
                func_ov027_020d0c84((void *) mUnk_1c, (void *) mUnk_1c);
                mUnk_00->func_ov027_020db608(0x62, 0);
                ((UnkStruct_ov027_020d68c0 *) this)->func_ov027_020d74e8(7);
            }
            break;
        }
        case 0xc:
            break;
        case 0x14:
            ((UnkStruct_ov027_020d68c0 *) this)->func_ov027_020d74e8(8);
            break;
        case 0x19:
            break;
    }
}

void UnkStruct_ov027_020d68c0::func_ov027_020d7b78() {
    switch (mUnk_11e) {
        case 0:
            mUnk_110 = 0x78;
            mUnk_11e = 0xd;
            mUnk_15c = 0;
            break;
        case 0xd:
            mUnk_110--;
            if (mUnk_110 != 0) {
                break;
            }
            for (; mUnk_15c < 7; mUnk_15c++) {
                struct Unk020628b4 *list = (struct Unk020628b4 *) &data_020bd52c;
                if (func_02062c5c((s32) list, mUnk_15c, (void *) mUnk_1c) != 0) {
                    func_020629b8(list);
                    mUnk_11e = 0x10;
                    break;
                }
            }
            if (mUnk_15c >= 7) {
                mUnk_11e = 0x19;
            }
            break;
        case 0x10: {
            s32 result = data_020bd52c.func_020629c8(mUnk_15c);
            if (result == 0) {
                break;
            }
            if (result != 1) {
                mUnk_11e = 0x13;
                break;
            }
            mUnk_15c++;
            mUnk_11e = 0xd;
            mUnk_110 = 1;
            break;
        }
        case 0x19:
            mUnk_00->func_ov027_020db608(mUnk_158 + 0x63, 0);
            ((UnkStruct_ov027_020d68c0 *) this)->func_ov027_020d74e8(8);
            break;
        case 0x14:
            ((UnkStruct_ov027_020d68c0 *) this)->func_ov027_020d74e8(8);
            break;
        case 0x13:
            mUnk_00->func_ov027_020db608(0x72, 0);
            break;
    }
}

void func_ov027_020d7cfc(s32 a0) {
    switch (a0) {
        case 0:
            data_ov027_020eacbc.mUnk_04 = 1;
            break;
        case 1:
            data_ov027_020eacbc.mUnk_04 = 2;
            break;
        case 2:
            data_ov027_020eacbc.mUnk_04 = 3;
            break;
        case 3:
            if (data_ov027_020eacbc.mUnk_04 == 3) {
                data_ov027_020eacbc.mUnk_04 = 4;
            } else {
                data_ov027_020eacbc.mUnk_04 = 6;
            }
            break;
        case 4:
            data_ov027_020eacbc.mUnk_04 = 5;
            break;
    }
}

void UnkStruct_ov027_020d68c0::func_ov027_020d7d80(s32 a1) {
    func_ov027_020d07e8();
    mUnk_11e = 0x14;
    mUnk_00->func_ov027_020db608(a1 != 0 ? 0x71 : 0x70, 0);
}

struct Unkov027_020d7db4 *func_ov027_020d7db4(struct Unkov027_020d7db4 *a0, s32 a1) {
    s32 v1;

    a0->mUnk_00 = a1;
    v1 = func_ov027_020d0c48();
    a0->mUnk_04 = AllocArray((v1 << 1) - v1);
    a0->mUnk_08 = AllocArray(0xf000);
    a0->mUnk_0c = 0;
    data_ov027_020eacbc.mUnk_00 = 0;
    return a0;
}
