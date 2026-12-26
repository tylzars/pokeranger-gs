#include "ov027/code_020da180_ov027.h"
#include "ov027/code_020d949c.h"
#include "ov027/code_020da458.h"
#include "ov027/code_020da180.h"

void func_ov027_020da180(s32 a0) {
    struct LinkMember *v1;
    s32 v2;
    s32 v3;

    v1 = func_ov027_020da634()->mUnk_00;
    v3 = 0;
    for (v2 = 0; v2 < 1; v2++, v1++) {
        if (v1->mMacAddressTail != 0 && a0 != v1->mMacAddressTail && v1->mConnected != 0) {
            v3 |= 1 << v1->mAid;
        }
    }
    if (v3 == 0) {
        return;
    }
    func_ov027_020daccc((u16) v3);
}

s32 func_ov027_020da1c8(void) {
    s32 v1;

    v1 = func_ov027_020da524();
    switch (v1) {
        case 1:
            return func_ov027_020d9ff8();
        case 2:
            return func_ov027_020da064();
        default:
            return 0;
    }
}

s32 func_ov027_020da1fc(void) {
    s32 v1;

    v1 = func_ov027_020da524();
    switch (v1) {
        case 1:
            return 0;
        case 2:
            return func_ov027_020da0b4();
        default:
            return 0;
    }
}

s32 func_ov027_020da230(s32 a0) {
    s32 v1;

    v1 = func_ov027_020da524();
    switch (v1) {
        case 1:
            return func_ov027_020da048(a0);
        case 2:
            return func_ov027_020da164(a0);
        default:
            return 0;
    }
}

s32 func_ov027_020da270(s32 a0) {
    return func_ov027_020da230(func_ov027_020da10c(a0));
}

struct Unkov027_020da658_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unkov027_020da9fc *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
};

void func_ov027_020da280(void *a0, s32 a1, s32 a2) {
    struct Unkov027_020da658_2 *v1;

    v1 = (Unkov027_020da658_2 *) (func_ov027_020da658());
    if (a2 > 0xf0) {
        return;
    }
    v1->mUnk_18 = 1;
    v1->mUnk_19 = 0;
    v1->mUnk_00 = (s32) a0;
    v1->mUnk_04 = (s32) a0;
    v1->mUnk_10 = a1;
    v1->mUnk_14 = a1;
    v1->mUnk_1a = 0x78;
    v1->mUnk_1b = 0;
    v1->mUnk_1c = a2;
}

void func_ov027_020da2d0(void) {
    struct LinkTransfer *v1;

    v1 = func_ov027_020da658();
    if (func_ov027_020da524() != 2) {
        return;
    }
    v1->mDirection = 2;
    v1->mState = 3;
    v1->mBuffer = 0;
    v1->mData = 0;
    v1->mSize = 0;
    v1->mUnk_14 = 0;
    v1->mTimer = 0x78;
    v1->mRepliesRemaining = 0;
    v1->mPacketType = 0xfd;
}

void func_ov027_020da324(s32 a0) {
    struct Unkov027_020da658_2 *v1;

    v1 = (Unkov027_020da658_2 *) (func_ov027_020da658());
    v1->mUnk_18 = 2;
    v1->mUnk_19 = 3;
    v1->mUnk_00 = a0;
    v1->mUnk_04 = a0;
    v1->mUnk_10 = 0x30;
    v1->mUnk_14 = 0;
    v1->mUnk_1a = 0x78;
    v1->mUnk_1b = 0;
    v1->mUnk_1c = 0xfe;
}

s32 func_ov027_020da370(void) {
    switch (func_ov027_020da524()) {
        case 1:
        case 2:
            switch (func_ov027_020da4dc()) {
                case 10:
                case 11:
                    if (func_ov027_020da658()->mState == 2) {
                        return 1;
                    }
                    break;
            }
            break;
    }
    return 0;
}

s32 func_ov027_020da3b0(void) {
    switch (func_ov027_020da524()) {
        case 1:
        case 2:
            switch (func_ov027_020da4dc()) {
                case 10:
                case 11:
                    if (func_ov027_020da658()->mState == 2) {
                        return 1;
                    }
                    break;
            }
            break;
    }
    return 0;
}

s32 func_ov027_020da3f0(void) {
    struct LinkMember *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (func_ov027_020da524() == 2) {
        v1 = func_ov027_020da634()->mUnk_00;
        v2 = 0;
        do {
            v3 = v1->mMacAddressTail;
            if (v3 != 0) {
                v4 = v1->mConnected;
                if (v4 != 0) {
                    return 1;
                }
            }
            v2++;
            v1++;
        } while (v2 < 1);
        return 0;
    }
    return func_ov027_020da5cc();
}

s32 func_ov027_020da440(void) {
    return func_ov027_020da1fc() != 0;
}
