#include "types.h"
#include "code_020d0848.h"
#include "code_020d070c.h"
#include "mi_memory.h"
#include "ov027/code_020da458.h"
#include "ov027/code_020d68c0.h"
#include "main/code_02000b98.h"
#include "ov027/code_020d7130.h"
#include "ov027/code_020db65c_types.h"
#include "ov027/code_020da180_ov027.h"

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
    mUnk_28 = (s32) func_02001180(func_ov027_020d9b4c());
    mUnk_2c = (s32) operator new(0x30);
    mUnk_30 = (struct Unkov027_020d7130B *) operator new(0x30);
    v1 = func_ov027_020d0c48();
    mUnk_18 = (s32) func_02001180((v1 << 1) - v1);
    mUnk_1c = (s32) func_02001180(0xf000);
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
        func_020011b4((void *) v1);
    }
    v2 = mUnk_2c;
    if (v2 != 0) {
        func_0200119c((void *) v2);
    }
    v3 = (s32) mUnk_30;
    if (v3 != 0) {
        func_0200119c((void *) v3);
    }
    v4 = mUnk_1c;
    if (v4 != 0) {
        func_020011b4((void *) v4);
    }
    v5 = mUnk_18;
    if (v5 != 0) {
        func_020011b4((void *) v5);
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

s32 func_ov027_020db608(...);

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
                    func_ov027_020da458();
                }
                func_ov027_020d74e8(0x12);
                break;
        }
        return mUnk_11c;
    }
    if (mUnk_38 != 0) {
        func_ov027_020d9f7c();
        if (func_ov027_020da4b4() != 0) {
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
            if (mUnk_38 == 0 || func_ov027_020da4b4() != 0) {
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
            func_ov027_020db608(mUnk_00, mUnk_08, 0);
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
            func_ov027_020d9fe0();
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
                    if (func_ov027_020da1c8() != 0) {
                        mUnk_11f = 2;
                        func_ov027_020da2d0();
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
                    func_ov027_020da458();
                    return;
                case 4:
                    mUnk_110 = mUnk_110 - 1;
                    if (mUnk_110 == 0 || func_ov027_020da3f0() == 0) {
                        mUnk_11f = 7;
                        mUnk_110 = 0x3c;
                        if (mUnk_38 == 0) {
                            return;
                        }
                        func_ov027_020da458();
                        return;
                    }
                    if (func_ov027_020da1fc() == 0) {
                        return;
                    }
                    mUnk_110 = 0x1e;
                    mUnk_11f = 5;
                    return;
                case 5:
                    if (func_ov027_020da440() != 0) {
                        v3 = mUnk_110;
                        if (v3 != 0) {
                            mUnk_110 = v3 - 1;
                            return;
                        }
                        if (func_ov027_020da1fc() < 1) {
                            return;
                        }
                        mUnk_34 = 0;
                        func_ov027_020da180(func_ov027_020da270(0));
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
                    func_ov027_020da458();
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
            func_ov027_020da324(mUnk_2c);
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
            if (func_ov027_020da440() != 0) {
                if (func_ov027_020da3b0() != 0) {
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
            if (func_ov027_020da440() == 0) {
                mUnk_11e = 0x14;
            } else {
                mUnk_11e = 5;
            }
            break;
        case 5:
            mUnk_11e = 8;
            func_ov027_020da76c(func_ov027_020da270(0), &mUnk_160, &mUnk_164);
            mUnk_168 = func_ov027_020d76a0((u16 *) (mUnk_2c + 0x18));
            ((CRangerNetScene *) mUnk_00)->func_ov027_020db608(0xc4, 0);
            ((UnkStruct_ov027_020d68c0 *) this)->func_ov027_020d69c8();
            mUnk_110 = 0xe10;
            break;
        case 0x14:
            if (mUnk_38 != 0) {
                func_ov027_020da458();
            }
            mUnk_11e = 0x15;
            break;
        case 0x15:
            mUnk_11e = 0x17;
            break;
        case 0x17:
            func_ov027_020db608(mUnk_00, 0xbf, 0);
            mUnk_11e = 0x19;
            break;
        case 8:
            if (func_ov027_020da440() == 0) {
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
            if (func_ov027_020da440() == 0) {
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
                func_ov027_020da458();
            }
            mUnk_11e = 0xc;
            break;
        case 0xc:
        case 0x19:
            func_ov027_020d750c();
            break;
    }
}
