#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "card_common.h"
#include "card_rom_backup_access.h"
#include "code_02076e84.h"
#include "code_02083370.h"
#include "code_020833d8.h"
#include "code_02083a6c.h"
#include "code_02083a80.h"
#include "code_02083aa8.h"
#include "code_02083c0c.h"
#include "main/code_02000b98.h"
#include "main/code_02003060.h"
#include "main/code_02004774.h"
#include "main/code_02005188.h"
#include "main/code_02274d3c_types.h"
#include "main/code_020620e8.h"

struct Unk02003a90_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unk02003ca0_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk02003ca0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

u8 data_020bd330[40];
u8 data_020bd35c[4];

s32 func_02003ca0(struct Unk02003ca0_2 *a0, s32 a1, s32 a2, struct Unk02003a90_3 *a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s64 v6;
    struct Unk02003ca0Z sp0;

    v1 = a3->mUnk_08 + a2;
    func_02003a90((struct Unk02003a90 *) &sp0, (struct Unk02003a90B *) a1, (struct Vec3 *) a3);
    v2 = sp0.mUnk_00 - a3->mUnk_00;
    v3 = sp0.mUnk_04 - a3->mUnk_04;
    if (v1 < func_02003228(v2) || v1 < func_02003228(v3) ||
        (s32) (((s64) v1 * v1 + 0x800) >> 12) <
            (s32) (((s64) v2 * v3 + 0x800) >> 12) + (s32) (((s64) v3 * v3 + 0x800) >> 12)) {
        return 0;
    }
    v4 = a3->mUnk_08;
    v5 = (s32) ((((s64) v4 << 0xc) / (s64) v1));
    v6 = (s64) v3 * v5;
    a0->mUnk_00 = a3->mUnk_00 + (s32) (((s64) v2 * v5 + 0x800) >> 12);
    a0->mUnk_04 = a3->mUnk_04 + (s32) ((v6 + 0x800) >> 12);
    return 1;
}

s32 func_02003dd8(struct Unk02003dd8 *a0, struct Unk02003dd8 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_04;
    v3 = a0->mUnk_08 - v1;
    v4 = a1->mUnk_04 - v2;
    v5 = a0->mUnk_0c - v2;
    v6 = a1->mUnk_00 - v1;
    v7 = (s32) (((s64) v3 * v4 + 0x800) >> 12) - (s32) (((s64) v5 * v6 + 0x800) >> 12);
    v8 = 0;
    if (v7 < 0) {
        return v8 - 1;
    }
    if (v7 > 0) {
        v8 = 1;
    }
    return (s8) v8;
}

s32 func_02003e50(struct Unk02003dd8 *a0, struct Unk02003dd8 *a1, struct Unk02003e50 *a2) {
    s32 v14;
    s32 v13;
    s32 v12;
    s32 v11;
    s32 v10;
    s32 v8;
    s32 v5;
    s32 v9;
    s32 v7;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = func_02003dd8(a0, a1);
    if ((s8) (v1 * func_02003dd8(a0, (struct Unk02003dd8 *) (&a1->mUnk_08))) > 0) {
        return 0;
    }
    v2 = func_02003dd8(a1, a0);
    if ((s8) (v2 * func_02003dd8(a1, (struct Unk02003dd8 *) (&a0->mUnk_08))) > 0) {
        return 0;
    }
    if (a2) {
        v3 = a1->mUnk_00;
        v4 = a1->mUnk_04;
        v5 = a1->mUnk_0c;
        v5 -= v4;
        v7 = a1->mUnk_08 - v3;
        v8 = a0->mUnk_04 - v4;
        v9 = a0->mUnk_08 - v3;
        v10 = a0->mUnk_0c - v4;
        v11 = func_02003228((s32) (((s64) v5 * (a0->mUnk_00 - v3) + 0x800) >> 12) -
                            (s32) (((s64) v7 * v8 + 0x800) >> 12));
        v12 = v11 + func_02003228((s32) (((s64) v5 * v9 + 0x800) >> 12) - (s32) (((s64) v7 * v10 + 0x800) >> 12));
        if (v12 == 0) {
            a2->mUnk_00 = a0->mUnk_00;
            a2->mUnk_04 = a0->mUnk_04;
        } else {
            v13 = a0->mUnk_00;
            v14 = a0->mUnk_0c - a0->mUnk_04;
            a2->mUnk_00 = v13 + (s32) (((s64) (a0->mUnk_08 - v13) * (s32) (((s64) v11 << 0xc) / v12) + 0x800) >> 12);
            a2->mUnk_04 = a0->mUnk_04 + (s32) (((s64) v14 * (s32) (((s64) v11 << 0xc) / v12) + 0x800) >> 12);
        }
    }
    return 1;
}

CBackupBase::CBackupBase() {
    mUnk_04 = 0;
    mUnk_0c = 0;
    mUnk_08 = -3;
}

CBackupBase::~CBackupBase() {
    func_v3();
}

s32 CBackupBase::func_v2() {
    s32 v1;

    if (data_020aa6e0.x == 0) {
        return 0;
    }
    if (mUnk_04 == 0) {
        CARD_Init();
        v1 = OS_GetLockID();
        mUnk_08 = v1;
        if (v1 == -3) {
            return 0;
        }
        mUnk_04 = 1;
    }
    if (func_02004148() != 0) {
        return 1;
    }
    func_v3();
    return 0;
}

s32 CBackupBase::func_v3() {
    if (mUnk_04 != 0) {
        func_02076e84((u16) mUnk_08);
        mUnk_04 = 0;
        mUnk_08 = -3;
    }
    return 1;
}

s32 CBackupBase::func_02004148() {
    s32 v1;
    s32 v2;
    s32 v3;
    u8 b20[4];

    v1 = 0;
    func_020833d8((u16) mUnk_08);
    v2 = (func_02083a6c() & 0xff) == 1;
    if (v2 != 0) {
        v1 = CARDi_RequestStreamCommand(0, b20, 1, 0, 0, 0, 6, 1, 0);
    } else {
        v3 = (func_02083a6c() & 0xff) == 2;
        if (v3 != 0) {
            v1 = CARDi_RequestStreamCommand(0, b20, 1, 0, 0, 0, 6, 1, 0);
        }
    }
    mUnk_0c = CARD_GetResultCode();
    CARD_UnlockBackup((u16) mUnk_08);
    return v1;
}

s32 func_02004228(struct Unk020b6208 *a0) {
    s32 v1;
    s32 v2;

    v1 = OS_GetLockID();
    data_020aa6e0.x = 0;
    if (v1 == -3) {
        return 0;
    }
    CARD_Init();
    func_020833d8((u16) v1);
    func_02083abc(0x1202);
    v2 = CARD_GetResultCode();
    CARD_UnlockBackup((u16) v1);
    if (v2 == 0) {
        data_020aa6e0.y = func_02083aa8();
        data_020aa6e0.z = CARD_GetBackupTotalSize();
        data_020aa6e0.x = 1;
    }
    func_02076e84((u16) v1);
    return data_020aa6e0.x;
}

void *func_020042c0(void) {
    return data_020bd35c;
}

struct Unk0205ec58 *func_020042cc(void) {
    return data_020bd358.mUnk_00;
}

void *func_020042dc(void) {
    return data_020bd330;
}

struct Unkov026_020df464 *func_020042e8(void) {
    return (struct Unkov026_020df464 *) data_020bd32c.mUnk_00;
}

struct Unk020628b4 *func_020042f8(void) {
    return &data_020bd52c;
}

UnkStruct_02004304::UnkStruct_02004304(s32 a1) {
    mUnk_58 = 0;
    mUnk_68 = 0;
    mUnk_6c = 0;
    mUnk_5c = 0;
    mUnk_60 = 0;
    mUnk_70 = 0;
    mUnk_74 = 0;
    mUnk_6a = 9;
    if (a1 != 0) {
        mUnk_00 = &mUnk_04;
    } else {
        mUnk_00 = &mUnk_1c;
    }
}

UnkStruct_02004304::~UnkStruct_02004304() {
    if (mUnk_5c != 0) {
        func_02001124(mUnk_5c);
        mUnk_5c = 0;
    }
}
