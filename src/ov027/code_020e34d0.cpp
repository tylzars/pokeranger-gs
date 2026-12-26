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

extern const s32 data_ov027_020ea01c[];

extern const s32 data_ov027_020ea034[];
extern const s32 data_ov027_020ea064[];

void UnkStruct_ov027_020e3460::func_ov027_020e34d0() {
    struct Unkov027_020e34d0Z *a0 = (struct Unkov027_020e34d0Z *) this;
    a0->mUnk_10 = 0;
}

s32 UnkStruct_ov027_020e3460::func_ov027_020e34dc() {
    struct Unkov027_020e34dcZ *a0 = (struct Unkov027_020e34dcZ *) this;
    return a0->mUnk_10;
}

void UnkStruct_ov027_020e3460::func_ov027_020e34e4(s32 a1, s32 a2, s32 a3) {
    struct UnkS32x6 *a0 = (struct UnkS32x6 *) this;
    a0->mUnk_14 = a3;
    ((UnkStruct_02016094 *) a0->mUnk_0c)->func_02016d6c(0, 0x21, a1);
    ((UnkStruct_02016094 *) a0->mUnk_0c)->func_02016c84(0, 0x21, 0xc);
    ((UnkStruct_02016094 *) a0->mUnk_0c)->func_02016d6c(0, 0x22, a2);
    ((UnkStruct_02016094 *) a0->mUnk_0c)->func_02016c84(0, 0x22, 0xe);
    a0->mUnk_00 = 0;
}

const s32 data_ov027_020ea2ec[28] = {
    -240, 40,  -240, 72, -240, 104, -240, 136, 256, 40,  256, 72,  256, 104,
    256,  136, 16,   40, 16,   72,  16,   104, 16,  136, 16,  -24, 16,  192,
};

void UnkStruct_ov027_020e3460::func_ov027_020e3550() {
    UnkS32x6 *a0 = (UnkS32x6 *) this;
    ((UnkStruct_02016094 *) a0->mUnk_0c)->func_02016d6c(0, 0x21, 0);
    ((UnkStruct_02016094 *) a0->mUnk_0c)->func_02016c84(0, 0x21, 0xc);
    ((UnkStruct_02016094 *) a0->mUnk_0c)->func_02016d6c(0, 0x22, 0);
    ((UnkStruct_02016094 *) a0->mUnk_0c)->func_02016c84(0, 0x22, 0xe);
    a0->mUnk_00 = 2;
    ((CRangerNetScene *) a0->mUnk_08)->func_ov027_020de098();
}

s32 func_ov027_020e35bc(s32 *a0) {
    return *a0 != 2;
}

s32 func_ov027_020e35d0(UnkS32x6 *a0) {
    return ((UnkStruct_02016094 *) a0->mUnk_0c)->func_02016db0(0, 0x21);
}

s32 func_ov027_020e35e8(UnkS32x6 *a0) {
    return ((UnkStruct_02016094 *) a0->mUnk_0c)->func_02016db0(0, 0x22);
}

void UnkStruct_ov027_020e3460::func_ov027_020e3600() {
    Unkov027_020e348c *a0 = (Unkov027_020e348c *) this;
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_00;
    if (v1 == 0) {
        return;
    }
    switch (v1) {
        case 1:
            v2 = a0->mUnk_04;
            if (v2 < 0x1e) {
                a0->mUnk_04 = v2 + 1;
                return;
            }
            ((CRangerNetScene *) a0->mUnk_08)->func_ov027_020db608(a0->mUnk_14, 0);
            ((UnkStruct_ov027_020e3460 *) a0)->func_ov027_020e3550();
            break;
        case 2:
            break;
    }
}

s32 func_ov027_020e3654(Unkov027_020e348c *a0, s32 a1) {
    s32 v1;

    if (a0->mUnk_00 != 0) {
        return 0;
    }
    v1 = 1;
    switch (a1) {
        case 0x21:
            ((CRangerNetScene *) a0->mUnk_08)->func_ov027_020de150(0xf1);
            ((CRangerNetScene *) a0->mUnk_08)->func_ov027_020db608(v1, 0);
            ((UnkStruct_02016094 *) a0->mUnk_0c)->func_02016c84(0, 0x21, 0xd);
            ((CRangerNetScene *) a0->mUnk_08)->func_ov027_020de084(v1);
            a0->mUnk_10 = a0->mUnk_10 - 1;
            a0->mUnk_00 = v1;
            a0->mUnk_04 = 0;
            break;
        case 0x22:
            ((CRangerNetScene *) a0->mUnk_08)->func_ov027_020de150(0xf1);
            ((CRangerNetScene *) a0->mUnk_08)->func_ov027_020db608(v1, 0);
            ((UnkStruct_02016094 *) a0->mUnk_0c)->func_02016c84(0, 0x22, 0xf);
            ((CRangerNetScene *) a0->mUnk_08)->func_ov027_020de084(0);
            a0->mUnk_10 = a0->mUnk_10 + 1;
            a0->mUnk_00 = v1;
            a0->mUnk_04 = 0;
            break;
        default:
            v1 = 0;
            break;
    }
    return v1;
}

struct Unkov027_020e3748 *func_ov027_020e3748(Unkov027_020e3748 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0xd9;
    a0->mUnk_0c = 0;
    return a0;
}

void func_ov027_020e3764(void *a0) {}

void func_ov027_020e3768(Unkov027_020e3768Z *a0, void *a1, s32 a2) {
    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2;
}

void UnkStruct_ov027_020e3748::func_ov027_020e3770(s32 a1, s32 a2) {
    Unkov027_020e3748 *a0 = (Unkov027_020e3748 *) this;
    a0->mUnk_08 = a2;
    a0->mUnk_0c = a1;
    if (a1 == 1) {
        (a0->mUnk_04)->func_02016d6c(0, 4, 1);
        (a0->mUnk_04)->func_02016d6c(0, 0x19, 0);
        return;
    }
    if (a1 == 2) {
        (a0->mUnk_04)->func_02016d6c(0, 4, 0);
        (a0->mUnk_04)->func_02016d6c(0, 0x19, 1);
        return;
    }
    if (a1 != 0) {
        return;
    }
    (a0->mUnk_04)->func_02016d6c(0, 4, 0);
    (a0->mUnk_04)->func_02016d6c(0, 0x19, 0);
}

void UnkStruct_ov027_020e3748::func_ov027_020e381c() {
    func_ov027_020e3770(0, 0xd9);
}

void UnkStruct_ov027_020e3748::func_ov027_020e3830() {
    Unkov027_020e3748 *a0 = (Unkov027_020e3748 *) this;
    (a0->mUnk_04)->func_02016c84(0, 4, 0);
    (a0->mUnk_04)->func_02016c84(0, 0x19, 0);
}

void UnkStruct_ov027_020e3748::func_ov027_020e3864() {
    Unkov027_020e3748 *a0 = (Unkov027_020e3748 *) this;
    (a0->mUnk_04)->func_02016c84(0, 4, 1);
    (a0->mUnk_04)->func_02016c84(0, 0x19, 1);
}

s32 func_ov027_020e3898(Unkov027_020e3748 *a0, s32 a1) {
    if (func_ov027_020e393c(a0) == 0) {
        return 0;
    }
    s32 v1 = 1;
    switch (a1) {
        case 0x19:
            ((CRangerNetScene *) a0->mUnk_00)->func_ov027_020de150(6);
            (a0->mUnk_04)->func_02016c84(0, 0x19, v1);
            ((CRangerNetScene *) a0->mUnk_00)->func_ov027_020db608(a0->mUnk_08, 0);
            break;
        case 4:
            ((CRangerNetScene *) a0->mUnk_00)->func_ov027_020de150(6);
            (a0->mUnk_04)->func_02016c84(0, 4, v1);
            ((CRangerNetScene *) a0->mUnk_00)->func_ov027_020db608(a0->mUnk_08, 0);
            break;
        default:
            v1 = 0;
            break;
    }
    return v1;
}

s32 func_ov027_020e393c(Unkov027_020e3748 *a0) {
    if (a0->mUnk_04->func_02016db0(0, 0x19) != 0 ||
        a0->mUnk_04->func_02016db0(0, 4) != 0) {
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
    mUnk_24 = 0;
    mUnk_28 = 0;
    mUnk_2c = 0;
    mUnk_30 = 0;
    mUnk_34 = 0;
    mUnk_38 = 0;
    mUnk_3c = 9;
    mUnk_40 = 0;
    mUnk_44 = 0;
    mUnk_48 = 0;
    mUnk_4c = 0;
    mUnk_50 = 0;
}

UnkStruct_ov027_020e3984::~UnkStruct_ov027_020e3984() {
    func_ov027_020e4a28((Unkov027_020dfe50 *) &mUnk_24);
}

struct Unk02062598_3;

struct Unkov027_020e3a00_4 {
    /* 00 */ struct Unk02062598_3 *mUnk_00;
    /* 04 */ UnkStruct_02016094 *mUnk_04;
    /* 08 */ class UnkStruct_020b617c *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct Unkov027_020e4984 mUnk_24;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
};

void func_ov027_020e3a00(Unkov027_020e3a00_4 *a0, Unk02062598_3 *a1, UnkStruct_02016094 *a2, UnkStruct_020b617c *a3, s32 a4) {
    s32 v1;

    a0->mUnk_00 = a1;
    a0->mUnk_04 = a2;
    a0->mUnk_08 = a3;
    a0->mUnk_0c = a4;
    a0->mUnk_10 = a4 + 5;
    a0->mUnk_14 = a4 + 0xa;
    a0->mUnk_18 = a4 + 0xe;
    a0->mUnk_1c = a4 + 0x12;
    a0->mUnk_20 = a4 + 0xd9;
    v1 = a4 % 2 == 0 ? 0 : 4;
    func_ov027_020e41d4(a0, a4 + v1, 1);
    func_ov027_020e4220((Unkov027_020e3a00 *) a0, a4 + v1, 1);
    while (a0->mUnk_24.mUnk_04 != 0) {
        func_ov027_020e4984(&a0->mUnk_24, 1, Unkov027_020e3a00E());
    }
    a0->mUnk_3c = 9;
    a0->mUnk_40 = 0;
}

static inline Unkov027_020e3ac0 &func_ov027_020e3ac0_inline(Unkov027_020e4984 *a0) {
    Unkov027_020dfe50 *v1 = (Unkov027_020dfe50 *) a0;

    return ((Unkov027_020e3ac0 *) v1->mUnk_08.func_ov027_020dec64_inline(v1->mUnk_00 / 0x33u))[v1->mUnk_00 % 0x33u];
}

void func_ov027_020e3ac0(Unkov027_020e3a00_4 *a0) {
    s32 v1;

    v1 = a0->mUnk_40;
    if (v1 == 0) {
        a0->mUnk_3c = 9;
        if (a0->mUnk_24.mUnk_04 == 0) {
            return;
        }
        if (a0->mUnk_50 != 0) {
            return;
        }
        Unkov027_020e3ac0 item = func_ov027_020e3ac0_inline(&a0->mUnk_24);
        func_ov027_020e4984(&a0->mUnk_24, 1, Unkov027_020e3a00E());
        a0->mUnk_3c = item.mUnk_00;
        a0->mUnk_40 = item.mUnk_04;
        a0->mUnk_44 = item.mUnk_08;
        a0->mUnk_48 = item.mUnk_0c;
        a0->mUnk_4c = item.mUnk_10;
        func_ov027_020e4100(a0);
        return;
    }
    a0->mUnk_40 = v1 - 1;
}

s32 func_ov027_020e3bd8(Unkov027_020e3bd8 *a0) {
    return a0->mUnk_50;
}

void func_ov027_020e3be0(Unkov027_020e3be0 *a0) {
    a0->mUnk_50 = 0;
}

s32 UnkStruct_ov027_020e3984::func_ov027_020e3bec() {
    return mUnk_20;
}

s32 func_ov027_020e3bf4(Unkov027_020e3bf4 *a0) {
    return a0->mUnk_0c;
}

s32 func_ov027_020e3bfc(Unkov027_020e3bfc *a0) {
    if (((UnkStruct_02016094 *) a0->mUnk_04)->func_02017408(0, a0->mUnk_0c) == 0x10 &&
        ((UnkStruct_02016094 *) a0->mUnk_04)->func_020174a8(0, a0->mUnk_0c) == 0x88) {
        return 1;
    }
    return 0;
}

s32 func_ov027_020e3c40(Unkov027_020e3a00_4 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = (a0->mUnk_04)->func_02017408(0, a0->mUnk_0c);
    v2 = (a0->mUnk_04)->func_020174a8(0, a0->mUnk_0c);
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

s32 func_ov027_020e3d68(Unkov027_020e3becZ *a0) {
    return a0->mUnk_04->func_02016cd0(0, a0->mUnk_0c) == 0;
}

s32 func_ov027_020e3d90(Unkov027_020e3becZ *a0) {
    return a0->mUnk_04->func_02016cd0(0, a0->mUnk_0c) == 1;
}

void func_ov027_020e3db8(Unkov027_020e3becZ *a0, s32 a1) {
    (a0->mUnk_04)->func_02016c84(0, a0->mUnk_0c, a1 != 0);
}

struct Unkov027_020e3de0Y {
    /* 00 */ struct UnkS32x3 mUnk_00;
};

void func_ov027_020e40a4(s32 a0, s32 a1, s32 a2, struct UnkS32x3 a3);

enum Unk020e3de0Kind { UNK020E3DE0_KIND_0 };

void func_ov027_020e3de0(void *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov027_020e3de0Y sp8;

    sp8.mUnk_00.mUnk_08 = a3;
    sp8.mUnk_00.mUnk_00 = a1;
    sp8.mUnk_00.mUnk_04 = a2;
    enum Unk020e3de0Kind v1 = UNK020E3DE0_KIND_0;
    s32 v2 = v1;

    func_ov027_020e40a4((s32) a0, v2, 1, *&sp8.mUnk_00);
}

void func_ov027_020e3e24(void *a0) {
    struct Unkov027_020e3de0Y sp8;

    sp8.mUnk_00.mUnk_00 = 0;
    sp8.mUnk_00.mUnk_04 = 0;
    sp8.mUnk_00.mUnk_08 = 0;
    func_ov027_020e40a4((s32) a0, 1, 0, *&sp8.mUnk_00);
}

void func_ov027_020e3e6c(void *a0, s32 a1) {
    struct Unkov027_020e3de0Y sp8;

    sp8.mUnk_00.mUnk_00 = 0;
    sp8.mUnk_00.mUnk_04 = 0;
    sp8.mUnk_00.mUnk_08 = 0;
    func_ov027_020e40a4((s32) a0, 2, a1, *&sp8.mUnk_00);
}

void func_ov027_020e3eb8(void *a0, s32 a1) {
    struct Unkov027_020e3de0Y sp8;

    sp8.mUnk_00.mUnk_04 = 0;
    sp8.mUnk_00.mUnk_08 = 0;
    sp8.mUnk_00.mUnk_00 = a1;
    func_ov027_020e40a4((s32) a0, 3, 1, *&sp8.mUnk_00);
}

void func_ov027_020e3f00(void *a0, s32 a1, s32 a2) {
    struct Unkov027_020e3de0Y sp8;

    sp8.mUnk_00.mUnk_08 = 0;
    sp8.mUnk_00.mUnk_04 = a2;
    sp8.mUnk_00.mUnk_00 = a1;
    func_ov027_020e40a4((s32) a0, 4, 0, *&sp8.mUnk_00);
    func_ov027_020e40a4((s32) a0, 5, a2, *&sp8.mUnk_00);
}

void func_ov027_020e3f70(void *a0) {
    func_ov027_020e3fb0(a0, 0);
}

void func_ov027_020e3f80(Unkov027_020e7710Z *a0) {
    func_ov027_020e3fb0(a0, 2);
}

void func_ov027_020e3f90(void *a0) {
    func_ov027_020e3fb0(a0, 1);
}

void func_ov027_020e3fa0(Unkov027_020e6e70Z *a0) {
    func_ov027_020e3fb0(a0, 3);
}

void func_ov027_020e3fb0(void *a0, s32 a1) {
    struct Unkov027_020e3de0Y sp8;

    sp8.mUnk_00.mUnk_04 = 0;
    sp8.mUnk_00.mUnk_08 = 0;
    sp8.mUnk_00.mUnk_00 = a1;
    func_ov027_020e40a4((s32) a0, 6, 0, *&sp8.mUnk_00);
}

void func_ov027_020e3ff8(void *a0, s32 a1) {
    struct Unkov027_020e3de0Y sp8;

    sp8.mUnk_00.mUnk_04 = 0;
    sp8.mUnk_00.mUnk_08 = 0;
    sp8.mUnk_00.mUnk_00 = a1;
    func_ov027_020e40a4((s32) a0, 7, 0, *&sp8.mUnk_00);
}

void func_ov027_020e4040(Unkov027_020e42c0Z *a0) {
    ((UnkStruct_ov027_020e3984 *) a0)->func_ov027_020e42c0(0);
    ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016d6c(0, a0->mUnk_0c, 0);
    ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016d6c(0, a0->mUnk_14, 0);
    ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016d6c(0, a0->mUnk_18, 0);
    ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016d6c(0, a0->mUnk_1c, 0);
}

struct Unkov027_020e40a4Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ UnkS32x3 mUnk_08;
};

struct Unkov027_020e40a4E {};

// non-matching: sched
void func_ov027_020e40a4(s32 a0, s32 a1, s32 a2, struct UnkS32x3 a3) {
    const Unkov027_020e40a4E &tag = Unkov027_020e40a4E();
    struct Unkov027_020e40a4Z sp4;

    sp4.mUnk_08 = a3;
    sp4.mUnk_00 = a1;
    sp4.mUnk_04 = a2;
    ((void (*)(...)) func_ov027_020e4408)(a0 + 0x24, &sp4, tag);
}

void func_ov027_020e4100(Unkov027_020e3a00_4 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_3c;
    switch (v1) {
        case 2:
            break;
        case 0:
            ((UnkStruct_ov027_020e3984 *) a0)->func_ov027_020e42c0(a0->mUnk_44);
            a0->mUnk_20 = a0->mUnk_48;
            func_ov027_020e4350((Unkov027_020e3a00 *) a0, a0->mUnk_4c);
            break;
        case 1:
            a0->mUnk_50 = 1;
            break;
        case 3:
            v2 = a0->mUnk_44;
            func_ov027_020e41d4(a0, v2, 1);
            func_ov027_020e4220((Unkov027_020e3a00 *) a0, v2, 1);
            break;
        case 4:
            func_ov027_020e41d4(a0, a0->mUnk_44, a0->mUnk_48);
            break;
        case 5:
            func_ov027_020e4220((Unkov027_020e3a00 *) a0, a0->mUnk_44, a0->mUnk_48);
            break;
        case 6:
            (a0->mUnk_04)->func_02016c84(0, a0->mUnk_0c, a0->mUnk_44);
            break;
        case 7:
            ((CRangerNetScene *) a0->mUnk_00)->func_ov027_020db608(a0->mUnk_44, 0);
            break;
    }
}

extern const s32 data_ov027_020ea2ec[];

void func_ov027_020e41d4(Unkov027_020e3a00_4 *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = data_ov027_020ea2ec[(a1 << 1) + 1] + 5;
    (a0->mUnk_04)->func_020175b4(0, a0->mUnk_10, data_ov027_020ea2ec[a1 << 1] + 8, v1, a2);
}
