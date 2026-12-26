#include "unk_plain_types.h"
#include "ov027/code_020e30fc.h"
#include "ov027/code_020e28a4.h"
#include "code_02076ecc.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "ov027/code_020de078.h"
#include "ov027/code_020e3550_ov027.h"
#include "ov027/code_020e7c50.h"
#include "string.h"
#include "ov027/code_020db65c_types.h"
#include "ov002/code_02108724.h"
#include "ov027/code_020e03e4.h"
#include "ov027/code_020e4220.h"
#include "main/code_02062d28.h"
#include "ov002/code_020d2f50.h"

void UnkStruct_ov027_020e3460::func_ov027_020e34d0() {
    mUnk_10 = 0;
}

s32 UnkStruct_ov027_020e3460::func_ov027_020e34dc() {
    return mUnk_10;
}

void UnkStruct_ov027_020e3460::func_ov027_020e34e4(s32 a1, s32 a2, s32 a3) {
    mUnk_14 = a3;
    mUnk_0c->func_02016d6c(0, 0x21, a1);
    mUnk_0c->func_02016c84(0, 0x21, 0xc);
    mUnk_0c->func_02016d6c(0, 0x22, a2);
    mUnk_0c->func_02016c84(0, 0x22, 0xe);
    mUnk_00 = 0;
}

const s32 data_ov027_020ea2ec[28] = {
    -240, 40,  -240, 72, -240, 104, -240, 136, 256, 40,  256, 72,  256, 104,
    256,  136, 16,   40, 16,   72,  16,   104, 16,  136, 16,  -24, 16,  192,
};

void UnkStruct_ov027_020e3460::func_ov027_020e3550() {
    mUnk_0c->func_02016d6c(0, 0x21, 0);
    mUnk_0c->func_02016c84(0, 0x21, 0xc);
    mUnk_0c->func_02016d6c(0, 0x22, 0);
    mUnk_0c->func_02016c84(0, 0x22, 0xe);
    mUnk_00 = 2;
    mUnk_08->func_ov027_020de098();
}

s32 UnkStruct_ov027_020e3460::func_ov027_020e35bc() {
    return mUnk_00 != 2;
}

s32 UnkStruct_ov027_020e3460::func_ov027_020e35d0() {
    return mUnk_0c->func_02016db0(0, 0x21);
}

s32 UnkStruct_ov027_020e3460::func_ov027_020e35e8() {
    return mUnk_0c->func_02016db0(0, 0x22);
}

void UnkStruct_ov027_020e3460::func_ov027_020e3600() {
    s32 v1;
    s32 v2;

    v1 = mUnk_00;
    if (v1 == 0) {
        return;
    }
    switch (v1) {
        case 1:
            v2 = mUnk_04;
            if (v2 < 0x1e) {
                mUnk_04 = v2 + 1;
                return;
            }
            mUnk_08->func_ov027_020db608(mUnk_14, 0);
            func_ov027_020e3550();
            break;
        case 2:
            break;
    }
}

s32 UnkStruct_ov027_020e3460::func_ov027_020e3654(s32 a1) {
    s32 v1;

    if (mUnk_00 != 0) {
        return 0;
    }
    v1 = 1;
    switch (a1) {
        case 0x21:
            mUnk_08->func_ov027_020de150(0xf1);
            mUnk_08->func_ov027_020db608(v1, 0);
            mUnk_0c->func_02016c84(0, 0x21, 0xd);
            mUnk_08->func_ov027_020de084(v1);
            mUnk_10 = mUnk_10 - 1;
            mUnk_00 = v1;
            mUnk_04 = 0;
            break;
        case 0x22:
            mUnk_08->func_ov027_020de150(0xf1);
            mUnk_08->func_ov027_020db608(v1, 0);
            mUnk_0c->func_02016c84(0, 0x22, 0xf);
            mUnk_08->func_ov027_020de084(0);
            mUnk_10 = mUnk_10 + 1;
            mUnk_00 = v1;
            mUnk_04 = 0;
            break;
        default:
            v1 = 0;
            break;
    }
    return v1;
}

UnkStruct_ov027_020e3748::UnkStruct_ov027_020e3748() {
    mUnk_00 = 0;
    mUnk_04 = 0;
    mUnk_08 = 0xd9;
    mUnk_0c = 0;
}

UnkStruct_ov027_020e3748::~UnkStruct_ov027_020e3748() {}

void UnkStruct_ov027_020e3748::func_ov027_020e3768(CRangerNetScene *a1, UnkStruct_02016094 *a2) {
    mUnk_00 = a1;
    mUnk_04 = a2;
}

void UnkStruct_ov027_020e3748::func_ov027_020e3770(s32 a1, s32 a2) {
    mUnk_08 = a2;
    mUnk_0c = a1;
    if (a1 == 1) {
        (mUnk_04)->func_02016d6c(0, 4, 1);
        (mUnk_04)->func_02016d6c(0, 0x19, 0);
        return;
    }
    if (a1 == 2) {
        (mUnk_04)->func_02016d6c(0, 4, 0);
        (mUnk_04)->func_02016d6c(0, 0x19, 1);
        return;
    }
    if (a1 != 0) {
        return;
    }
    (mUnk_04)->func_02016d6c(0, 4, 0);
    (mUnk_04)->func_02016d6c(0, 0x19, 0);
}

void UnkStruct_ov027_020e3748::func_ov027_020e381c() {
    func_ov027_020e3770(0, 0xd9);
}

void UnkStruct_ov027_020e3748::func_ov027_020e3830() {
    (mUnk_04)->func_02016c84(0, 4, 0);
    (mUnk_04)->func_02016c84(0, 0x19, 0);
}

void UnkStruct_ov027_020e3748::func_ov027_020e3864() {
    (mUnk_04)->func_02016c84(0, 4, 1);
    (mUnk_04)->func_02016c84(0, 0x19, 1);
}

s32 UnkStruct_ov027_020e3748::func_ov027_020e3898(s32 a1) {
    if (func_ov027_020e393c() == 0) {
        return 0;
    }
    s32 v1 = 1;
    switch (a1) {
        case 0x19:
            mUnk_00->func_ov027_020de150(6);
            (mUnk_04)->func_02016c84(0, 0x19, v1);
            mUnk_00->func_ov027_020db608(mUnk_08, 0);
            break;
        case 4:
            mUnk_00->func_ov027_020de150(6);
            (mUnk_04)->func_02016c84(0, 4, v1);
            mUnk_00->func_ov027_020db608(mUnk_08, 0);
            break;
        default:
            v1 = 0;
            break;
    }
    return v1;
}

s32 UnkStruct_ov027_020e3748::func_ov027_020e393c() {
    if (mUnk_04->func_02016db0(0, 0x19) != 0 ||
        mUnk_04->func_02016db0(0, 4) != 0) {
        return 1;
    }
    return 0;
}

UnkStruct_ov027_020e3984::UnkStruct_ov027_020e3984() {
    mUnk_00 = 0;
    mUnk_04 = 0;
    mUnk_08 = 0;
    mUnk_0c = 0;
    mUnk_10 = 0;
    mUnk_14 = 0;
    mUnk_18 = 0;
    mUnk_1c = 0;
    mUnk_20 = 0xd9;
    mUnk_24.mUnk_00 = 0;
    mUnk_24.mUnk_04 = 0;
    mUnk_24.mUnk_08 = 0;
    mUnk_24.mUnk_0c = 0;
    mUnk_24.mUnk_10 = 0;
    mUnk_24.mUnk_14 = 0;
    mUnk_3c = 9;
    mUnk_40 = 0;
    mUnk_44 = 0;
    mUnk_48 = 0;
    mUnk_4c = 0;
    mUnk_50 = 0;
}

UnkStruct_ov027_020e3984::~UnkStruct_ov027_020e3984() {
    ((Unkov027_020dfe50 *) &mUnk_24)->func_ov027_020e4a28();
}

void UnkStruct_ov027_020e3984::func_ov027_020e3a00(CRangerNetScene *a1, UnkStruct_02016094 *a2, UnkStruct_020aa770 *a3, s32 a4) {
    s32 v1;

    mUnk_00 = a1;
    mUnk_04 = a2;
    mUnk_08 = a3;
    mUnk_0c = a4;
    mUnk_10 = a4 + 5;
    mUnk_14 = a4 + 0xa;
    mUnk_18 = a4 + 0xe;
    mUnk_1c = a4 + 0x12;
    mUnk_20 = a4 + 0xd9;
    v1 = a4 % 2 == 0 ? 0 : 4;
    func_ov027_020e41d4(a4 + v1, 1);
    ((UnkStruct_ov027_020e3984 *) this)->func_ov027_020e4220(a4 + v1, 1);
    while (mUnk_24.mUnk_04 != 0) {
        func_ov027_020e4984(&mUnk_24, 1, Unkov027_020e3a00E());
    }
    mUnk_3c = 9;
    mUnk_40 = 0;
}

static inline Unkov027_020e3ac0 &func_ov027_020e3ac0_inline(Unkov027_020e4984 *a0) {
    Unkov027_020dfe50 *v1 = (Unkov027_020dfe50 *) a0;

    return ((Unkov027_020e3ac0 *) v1->mUnk_08.func_ov027_020dec64_inline(v1->mUnk_00 / 0x33u))[v1->mUnk_00 % 0x33u];
}

void UnkStruct_ov027_020e3984::func_ov027_020e3ac0() {
    s32 v1;

    v1 = mUnk_40;
    if (v1 == 0) {
        mUnk_3c = 9;
        if (mUnk_24.mUnk_04 == 0) {
            return;
        }
        if (mUnk_50 != 0) {
            return;
        }
        Unkov027_020e3ac0 item = func_ov027_020e3ac0_inline(&mUnk_24);
        func_ov027_020e4984(&mUnk_24, 1, Unkov027_020e3a00E());
        mUnk_3c = item.mUnk_00;
        mUnk_40 = item.mUnk_04;
        mUnk_44 = item.mUnk_08;
        mUnk_48 = item.mUnk_0c;
        mUnk_4c = item.mUnk_10;
        func_ov027_020e4100();
        return;
    }
    mUnk_40 = v1 - 1;
}

s32 UnkStruct_ov027_020e3984::func_ov027_020e3bd8() {
    return mUnk_50;
}

void UnkStruct_ov027_020e3984::func_ov027_020e3be0() {
    mUnk_50 = 0;
}

s32 UnkStruct_ov027_020e3984::func_ov027_020e3bec() {
    return mUnk_20;
}

s32 UnkStruct_ov027_020e3984::func_ov027_020e3bf4() {
    return mUnk_0c;
}

s32 UnkStruct_ov027_020e3984::func_ov027_020e3bfc() {
    if (mUnk_04->func_02017408(0, mUnk_0c) == 0x10 &&
        mUnk_04->func_020174a8(0, mUnk_0c) == 0x88) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_ov027_020e3984::func_ov027_020e3c40() {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = (mUnk_04)->func_02017408(0, mUnk_0c);
    v2 = (mUnk_04)->func_020174a8(0, mUnk_0c);
    v3 = 0xf;
    switch (v1) {
        case 0xf0:
            switch (v2) {
                case 0x28:
                    v3 = 0;
                    break;
                case 0x68:
                    v3 = 2;
                    break;
                case 0x88:
                    v3 = 3;
                    break;
                case 0x48:
                    v3 = 1;
                    break;
            }
            break;
        case 0x100:
            switch (v2) {
                case 0x28:
                    v3 = 4;
                    break;
                case 0x68:
                    v3 = 6;
                    break;
                case 0x88:
                    v3 = 7;
                    break;
                case 0x48:
                    v3 = 5;
                    break;
            }
            break;
        case 0x10:
            switch (v2) {
                case -0x18:
                    v3 = 0xc;
                    break;
                case 0x28:
                    v3 = 8;
                    break;
                case 0x48:
                    v3 = 9;
                    break;
                case 0x68:
                    v3 = 0xa;
                    break;
                case 0x88:
                    v3 = 0xb;
                    break;
                case 0xc0:
                    v3 = 0xd;
                    break;
            }
            break;
    }
    return v3;
}

s32 UnkStruct_ov027_020e3984::func_ov027_020e3d68() {
    return mUnk_04->func_02016cd0(0, mUnk_0c) == 0;
}

s32 UnkStruct_ov027_020e3984::func_ov027_020e3d90() {
    return mUnk_04->func_02016cd0(0, mUnk_0c) == 1;
}

void UnkStruct_ov027_020e3984::func_ov027_020e3db8(s32 a1) {
    (mUnk_04)->func_02016c84(0, mUnk_0c, a1 != 0);
}

struct Unkov027_020e3de0Y {
    /* 00 */ struct UnkS32x3 mUnk_00;
};


enum Unk020e3de0Kind { UNK020E3DE0_KIND_0 };

void UnkStruct_ov027_020e3984::func_ov027_020e3de0(s32 a1, s32 a2, s32 a3) {
    struct Unkov027_020e3de0Y sp8;

    sp8.mUnk_00.mUnk_08 = a3;
    sp8.mUnk_00.mUnk_00 = a1;
    sp8.mUnk_00.mUnk_04 = a2;
    enum Unk020e3de0Kind v1 = UNK020E3DE0_KIND_0;
    s32 v2 = v1;

    func_ov027_020e40a4(v2, 1, *&sp8.mUnk_00);
}

void UnkStruct_ov027_020e3984::func_ov027_020e3e24() {
    struct Unkov027_020e3de0Y sp8;

    sp8.mUnk_00.mUnk_00 = 0;
    sp8.mUnk_00.mUnk_04 = 0;
    sp8.mUnk_00.mUnk_08 = 0;
    func_ov027_020e40a4(1, 0, *&sp8.mUnk_00);
}

void UnkStruct_ov027_020e3984::func_ov027_020e3e6c(s32 a1) {
    struct Unkov027_020e3de0Y sp8;

    sp8.mUnk_00.mUnk_00 = 0;
    sp8.mUnk_00.mUnk_04 = 0;
    sp8.mUnk_00.mUnk_08 = 0;
    func_ov027_020e40a4(2, a1, *&sp8.mUnk_00);
}

void UnkStruct_ov027_020e3984::func_ov027_020e3eb8(s32 a1) {
    struct Unkov027_020e3de0Y sp8;

    sp8.mUnk_00.mUnk_04 = 0;
    sp8.mUnk_00.mUnk_08 = 0;
    sp8.mUnk_00.mUnk_00 = a1;
    func_ov027_020e40a4(3, 1, *&sp8.mUnk_00);
}

void UnkStruct_ov027_020e3984::func_ov027_020e3f00(s32 a1, s32 a2) {
    struct Unkov027_020e3de0Y sp8;

    sp8.mUnk_00.mUnk_08 = 0;
    sp8.mUnk_00.mUnk_04 = a2;
    sp8.mUnk_00.mUnk_00 = a1;
    func_ov027_020e40a4(4, 0, *&sp8.mUnk_00);
    func_ov027_020e40a4(5, a2, *&sp8.mUnk_00);
}

void UnkStruct_ov027_020e3984::func_ov027_020e3f70() {
    func_ov027_020e3fb0(0);
}

void UnkStruct_ov027_020e3984::func_ov027_020e3f80() {
    func_ov027_020e3fb0(2);
}

void UnkStruct_ov027_020e3984::func_ov027_020e3f90() {
    func_ov027_020e3fb0(1);
}

void UnkStruct_ov027_020e3984::func_ov027_020e3fa0() {
    func_ov027_020e3fb0(3);
}

void UnkStruct_ov027_020e3984::func_ov027_020e3fb0(s32 a1) {
    struct Unkov027_020e3de0Y sp8;

    sp8.mUnk_00.mUnk_04 = 0;
    sp8.mUnk_00.mUnk_08 = 0;
    sp8.mUnk_00.mUnk_00 = a1;
    func_ov027_020e40a4(6, 0, *&sp8.mUnk_00);
}

void UnkStruct_ov027_020e3984::func_ov027_020e3ff8(s32 a1) {
    struct Unkov027_020e3de0Y sp8;

    sp8.mUnk_00.mUnk_04 = 0;
    sp8.mUnk_00.mUnk_08 = 0;
    sp8.mUnk_00.mUnk_00 = a1;
    func_ov027_020e40a4(7, 0, *&sp8.mUnk_00);
}

void UnkStruct_ov027_020e3984::func_ov027_020e4040() {
    ((UnkStruct_ov027_020e3984 *) this)->func_ov027_020e42c0(0);
    mUnk_04->func_02016d6c(0, mUnk_0c, 0);
    mUnk_04->func_02016d6c(0, mUnk_14, 0);
    mUnk_04->func_02016d6c(0, mUnk_18, 0);
    mUnk_04->func_02016d6c(0, mUnk_1c, 0);
}

struct Unkov027_020e40a4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ UnkS32x3 mUnk_08;
};

struct Unkov027_020e40a4E {};

// non-matching: sched
void UnkStruct_ov027_020e3984::func_ov027_020e40a4(s32 a1, s32 a2, struct UnkS32x3 a3) {
    const Unkov027_020e40a4E &tag = Unkov027_020e40a4E();
    struct Unkov027_020e40a4Z sp4;

    sp4.mUnk_08 = a3;
    sp4.mUnk_00 = a1;
    sp4.mUnk_04 = a2;
    ((void (*)(...)) func_ov027_020e4408)(&mUnk_24, &sp4, tag);
}

void UnkStruct_ov027_020e3984::func_ov027_020e4100() {
    s32 v1;
    s32 v2;

    v1 = mUnk_3c;
    switch (v1) {
        case 2:
            break;
        case 0:
            ((UnkStruct_ov027_020e3984 *) this)->func_ov027_020e42c0(mUnk_44);
            mUnk_20 = mUnk_48;
            ((UnkStruct_ov027_020e3984 *) this)->func_ov027_020e4350(mUnk_4c);
            break;
        case 1:
            mUnk_50 = 1;
            break;
        case 3:
            v2 = mUnk_44;
            func_ov027_020e41d4(v2, 1);
            ((UnkStruct_ov027_020e3984 *) this)->func_ov027_020e4220(v2, 1);
            break;
        case 4:
            func_ov027_020e41d4(mUnk_44, mUnk_48);
            break;
        case 5:
            ((UnkStruct_ov027_020e3984 *) this)->func_ov027_020e4220(mUnk_44, mUnk_48);
            break;
        case 6:
            (mUnk_04)->func_02016c84(0, mUnk_0c, mUnk_44);
            break;
        case 7:
            mUnk_00->func_ov027_020db608(mUnk_44, 0);
            break;
    }
}

extern const s32 data_ov027_020ea2ec[];

void UnkStruct_ov027_020e3984::func_ov027_020e41d4(s32 a1, s32 a2) {
    s32 v1;

    v1 = data_ov027_020ea2ec[(a1 << 1) + 1] + 5;
    (mUnk_04)->func_020175b4(0, mUnk_10, data_ov027_020ea2ec[a1 << 1] + 8, v1, a2);
}
