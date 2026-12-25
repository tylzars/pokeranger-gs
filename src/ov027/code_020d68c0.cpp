#include "types.h"
#include "code_020d0848.h"
#include "code_020d070c.h"
#include "mi_memory.h"
#include "ov027/code_020da458.h"

struct Unkov027_020d68c0 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x4];
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x8];
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ u8 pad_34[0x12c];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
};

s32 _Z13func_02001180i(...);
s32 _Z19func_ov027_020d9b4cv(...);
s32 _Znwm(...);
s32 _Z19func_ov027_020d74e8P18Unkov027_020d74e8Zi(...);

struct Unkov027_020d68c0 *func_ov027_020d68c0(struct Unkov027_020d68c0 *a0, s32 a1) {
    s32 v1;

    a0->mUnk_00 = a1;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0xd9;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_160 = 0;
    a0->mUnk_164 = 0;
    a0->mUnk_168 = 0;
    a0->mUnk_28 = _Z13func_02001180i(_Z19func_ov027_020d9b4cv());
    a0->mUnk_2c = _Znwm(0x30);
    a0->mUnk_30 = _Znwm(0x30);
    v1 = func_ov027_020d0c48();
    a0->mUnk_18 = _Z13func_02001180i((v1 << 1) - v1);
    a0->mUnk_1c = _Z13func_02001180i(0xf000);
    _Z19func_ov027_020d74e8P18Unkov027_020d74e8Zi(a0, 0);
    return a0;
}

struct Unkov027_020d6944_3 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x8];
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

struct Unk02009064_90 {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ struct Unk02009064_90 *mUnk_28;
    /* 2c */ struct Unk02009064_90 *mUnk_2c;
};

s32 _Z13func_020011b4Pv(...);
struct Unk02009064_90 *_Z13func_0200119cPv(...);

struct Unkov027_020d6944_3 *func_ov027_020d6944(struct Unkov027_020d6944_3 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_28;
    if (v1 != 0) {
        _Z13func_020011b4Pv(v1);
    }
    v2 = a0->mUnk_2c;
    if (v2 != 0) {
        _Z13func_0200119cPv(v2);
    }
    v3 = a0->mUnk_30;
    if (v3 != 0) {
        _Z13func_0200119cPv(v3);
    }
    v4 = a0->mUnk_1c;
    if (v4 != 0) {
        _Z13func_020011b4Pv(v4);
    }
    v5 = a0->mUnk_18;
    if (v5 != 0) {
        _Z13func_020011b4Pv(v5);
    }
    return a0;
}

struct Unkov027_020d69a4_2 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

void func_ov027_020d69a4(struct Unkov027_020d69a4_2 *a0, s32 a1) {
    a0->mUnk_04 = 1;
    a0->mUnk_08 = a1;
}

struct Unkov027_020d69b4_2 {
    /* 000 */ u8 pad_00[0x158];
    /* 158 */ s32 mUnk_158;
};

s32 func_ov027_020d69b4(struct Unkov027_020d69b4_2 *a0) {
    return a0->mUnk_158;
}

s32 func_ov027_020d69bc(struct Unkov027_020d74e8Z *a0) {
    return func_ov027_020d0c30();
}

struct Unkov027_020d7130_2 {
    /* 000 */ struct Unkov027_020df480 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x8];
    /* 028 */ s32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ struct Unkov027_020d7130B *mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 pad_39[0xd7];
    /* 110 */ u16 mUnk_110;
    /* 112 */ u8 pad_112[0xa];
    /* 11c */ u8 mUnk_11c;
    /* 11d */ u8 mUnk_11d;
    /* 11e */ u8 mUnk_11e;
    /* 11f */ u8 mUnk_11f;
    /* 120 */ s32 mUnk_120;
    /* 124 */ u8 pad_124[0x34];
    /* 158 */ s32 mUnk_158;
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ s32 mUnk_168;
};

void func_ov027_020d69c8(struct Unkov027_020d7130_2 *a0) {
    a0->mUnk_0c = 1;
}

struct Unkov027_020d69d4_2 {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
};

void func_ov027_020d69d4(struct Unkov027_020d69d4_2 *a0) {
    a0->mUnk_0c = 0;
}

s32 _Z19func_ov027_020d9f7cv(...);
s32 func_ov027_020da4b4(...);
s32 func_ov027_020d6b70(...);
s32 func_ov027_020d6edc(...);
s32 _Z19func_ov027_020d7130P17Unkov027_020d69c8(...);
s32 _ZN18UnkStruct_020dae5819func_ov027_020db608Eii(...);
s32 _Z19func_ov027_020d76c8P18Unkov027_020d74e8Z(...);
s32 _Z19func_ov027_020d7834P18Unkov027_020d7834Z(...);
s32 _Z19func_ov027_020d79bcP17Unkov027_020d69c8(...);
s32 _Z19func_ov027_020d7b78P17Unkov027_020d69c8(...);

// non-matching: size: 12 bytes smaller (0x184 vs 0x190); 28 words differ (first +0x8)
s32 func_ov027_020d69e0(struct Unkov027_020d7130_2 *a0) {
    s32 v1;
    s32 v2;

    if (a0->mUnk_04 != 0) {
        a0->mUnk_04 = 0;
        v1 = a0->mUnk_11c;
        if (v1 == 2 || v1 == 3 || v1 == 4) {
            func_ov027_020d07e8();
            _Z19func_ov027_020d74e8P18Unkov027_020d74e8Zi(a0, 0x14);
        } else {
            if (a0->mUnk_38 != 0) {
                _Z19func_ov027_020d74e8P18Unkov027_020d74e8Zi(a0, 0x12);
            }
        }
        return a0->mUnk_11c;
    }
    if (a0->mUnk_38 != 0) {
        _Z19func_ov027_020d9f7cv();
        if (func_ov027_020da4b4() != 0) {
            a0->mUnk_38 = 0;
        }
    }
    v2 = a0->mUnk_11c;
    switch (v2) {
        case 0xe:
            func_ov027_020d6b70(a0);
            break;
        case 0x10:
            func_ov027_020d6edc(a0);
            break;
        case 0x11:
            _Z19func_ov027_020d7130P17Unkov027_020d69c8(a0);
            break;
        case 0x12:
            if (a0->mUnk_38 == 0 || func_ov027_020da4b4() != 0) {
                _ZN18UnkStruct_020dae5819func_ov027_020db608Eii(a0->mUnk_00, a0->mUnk_08, 0);
                return 0xa;
            }
            break;
        case 2:
            _Z19func_ov027_020d76c8P18Unkov027_020d74e8Z(a0);
            break;
        case 3:
            _Z19func_ov027_020d7834P18Unkov027_020d7834Z(a0);
            break;
        case 4:
            _Z19func_ov027_020d79bcP17Unkov027_020d69c8(a0);
            break;
        case 7:
            _Z19func_ov027_020d7b78P17Unkov027_020d69c8(a0);
            break;
        case 0x14:
            _ZN18UnkStruct_020dae5819func_ov027_020db608Eii(a0->mUnk_00, a0->mUnk_08, 0);
            return 0xa;
    }
    return a0->mUnk_11c;
}

s32 _Z19func_ov027_020d7534P18Unkov027_020d7534Z(...);
s32 _Z19func_ov027_020d9fe0v(...);
s32 _Z19func_ov027_020da1c8v(...);
s32 _Z19func_ov027_020da2d0v(...);
s32 _Z19func_ov027_020da3f0v(...);
s32 _Z19func_ov027_020da1fcv(...);
s32 _Z19func_ov027_020da440v(...);
s32 _Z19func_ov027_020da180i(...);
s32 _Z19func_ov027_020da270i(...);
s32 _Z19func_ov027_020da324i(...);
s32 _Z19func_ov027_020d750cP18Unkov027_020d74e8Z(...);

// non-matching: size: 12 bytes larger (0x378 vs 0x36c); 31 words differ (first +0x88)
void func_ov027_020d6b70(struct Unkov027_020d7130_2 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_11e;
    switch (v1) {
        case 2:
            break;
        case 3:
            break;
        case 9:
            break;
        case 0:
            a0->mUnk_04 = 0;
            if (a0->mUnk_11d == 0x10) {
                a0->mUnk_11e = 1;
                return;
            }
            a0->mUnk_110 = 0x1e;
            a0->mUnk_11e = 4;
            break;
        case 1:
            if (a0->mUnk_38 == 0) {
                a0->mUnk_110 = 0xa;
                a0->mUnk_11e = 6;
                return;
            }
            a0->mUnk_11e = 5;
            break;
        case 4:
            a0->mUnk_11e = 5;
            break;
        case 5:
            a0->mUnk_110 = 0xa;
            a0->mUnk_11e = 6;
            break;
        case 6:
            a0->mUnk_110 = a0->mUnk_110 - 1;
            if (a0->mUnk_110 != 0) {
                return;
            }
            a0->mUnk_11e = 7;
            a0->mUnk_110 = 0x1c20;
            a0->mUnk_11f = 1;
            _Z19func_ov027_020d7534P18Unkov027_020d7534Z(a0);
            _Z19func_ov027_020d9fe0v();
            a0->mUnk_38 = 1;
            break;
        case 7:
            v2 = a0->mUnk_11f;
            switch (v2) {
                default:
                    return;
                case 0:
                    return;
                case 2:
                    return;
                case 3:
                    return;
                case 1:
                    if (_Z19func_ov027_020da1c8v() != 0) {
                        a0->mUnk_11f = 2;
                        _Z19func_ov027_020da2d0v();
                        a0->mUnk_110 = 0x1c20;
                        a0->mUnk_11f = 4;
                        return;
                    }
                    a0->mUnk_110 = a0->mUnk_110 - 1;
                    if (a0->mUnk_110 != 0) {
                        return;
                    }
                    a0->mUnk_11f = 6;
                    a0->mUnk_110 = 0x3c;
                    if (a0->mUnk_38 == 0) {
                        return;
                    }
                    ((s32(*)(...)) func_ov027_020da458)();
                    return;
                case 4:
                    a0->mUnk_110 = a0->mUnk_110 - 1;
                    if (a0->mUnk_110 == 0 || _Z19func_ov027_020da3f0v() == 0) {
                        a0->mUnk_11f = 7;
                        a0->mUnk_110 = 0x3c;
                        if (a0->mUnk_38 == 0) {
                            return;
                        }
                        ((s32(*)(...)) func_ov027_020da458)();
                        return;
                    }
                    if (_Z19func_ov027_020da1fcv() == 0) {
                        return;
                    }
                    a0->mUnk_110 = 0x1e;
                    a0->mUnk_11f = 5;
                    return;
                case 5:
                    if (_Z19func_ov027_020da440v() != 0) {
                        v3 = a0->mUnk_110;
                        if (v3 != 0) {
                            a0->mUnk_110 = v3 - 1;
                            return;
                        }
                        if (_Z19func_ov027_020da1fcv() < 1) {
                            return;
                        }
                        a0->mUnk_34 = 0;
                        _Z19func_ov027_020da180i(_Z19func_ov027_020da270i(0));
                        a0->mUnk_11e = 8;
                        ((s32(*)(...)) _ZN18UnkStruct_020dae5819func_ov027_020db608Eii)(a0->mUnk_00, 0xba, 0);
                        ((s32(*)(...)) func_ov027_020d69c8)(a0);
                        return;
                    }
                    a0->mUnk_11f = 7;
                    a0->mUnk_110 = 0x3c;
                    if (a0->mUnk_38 == 0) {
                        return;
                    }
                    ((s32(*)(...)) func_ov027_020da458)();
                    return;
                case 6:
                    v4 = a0->mUnk_110;
                    if (v4 != 0) {
                        a0->mUnk_110 = v4 - 1;
                        return;
                    }
                    ((s32(*)(...)) _ZN18UnkStruct_020dae5819func_ov027_020db608Eii)(a0->mUnk_00, 0xb8, 0);
                    a0->mUnk_11e = 0xb;
                    return;
                case 7:
                    v5 = a0->mUnk_110;
                    if (v5 != 0) {
                        a0->mUnk_110 = v5 - 1;
                        return;
                    }
                    ((s32(*)(...)) _ZN18UnkStruct_020dae5819func_ov027_020db608Eii)(a0->mUnk_00, 0xb9, 0);
                    a0->mUnk_11e = 0xb;
                    return;
            }
            break;
        case 8:
            if (a0->mUnk_0c != 0) {
                return;
            }
            ((s32(*)(...)) MIi_CpuClear16)(0, a0->mUnk_2c, 4);
            _Z19func_ov027_020da324i(a0->mUnk_2c);
            a0->mUnk_11e = 0xa;
            break;
        case 0xa:
            ((s32(*)(...)) _Z19func_ov027_020d74e8P18Unkov027_020d74e8Zi)(a0, 0x10);
            break;
        case 0xb:
            a0->mUnk_11e = 0xc;
            break;
        case 0xc:
            _Z19func_ov027_020d750cP18Unkov027_020d74e8Z(a0);
            break;
    }
}

s32 _Z19func_ov027_020da3b0v(...);
s32 _Z19func_ov027_020d76a0PvPt(...);

// non-matching: size: 20 bytes smaller (0x240 vs 0x254); 27 words differ (first +0x9c)
void func_ov027_020d6edc(struct Unkov027_020d7130_2 *a0) {
    s32 v1;

    v1 = a0->mUnk_11e;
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
            a0->mUnk_0c = 0;
            a0->mUnk_160 = 0;
            a0->mUnk_164 = 0;
            a0->mUnk_168 = 0;
            if (_Z19func_ov027_020da440v() == 0) {
                a0->mUnk_11e = 0x14;
                return;
            }
            if (_Z19func_ov027_020da3b0v() == 0) {
                return;
            }
            a0->mUnk_110 = 0x1e;
            a0->mUnk_11e = 1;
            break;
        case 1:
            a0->mUnk_110 = a0->mUnk_110 - 1;
            if (a0->mUnk_110 == 0) {
                a0->mUnk_11e = 4;
            }
            break;
        case 4:
            if (_Z19func_ov027_020da440v() == 0) {
                a0->mUnk_11e = 0x14;
            } else {
                a0->mUnk_11e = 5;
            }
            break;
        case 5:
            a0->mUnk_11e = 8;
            func_ov027_020da76c(_Z19func_ov027_020da270i(0), &a0->mUnk_160, &a0->mUnk_164);
            a0->mUnk_168 = _Z19func_ov027_020d76a0PvPt(a0, a0->mUnk_2c + 0x18);
            _ZN18UnkStruct_020dae5819func_ov027_020db608Eii(a0->mUnk_00, 0xc4, 0);
            func_ov027_020d69c8(a0);
            a0->mUnk_110 = 0xe10;
            break;
        case 0x14:
            if (a0->mUnk_38 != 0) {
                a0->mUnk_11e = 0x15;
            }
            break;
        case 0x15:
            a0->mUnk_11e = 0x17;
            break;
        case 0x17:
            _ZN18UnkStruct_020dae5819func_ov027_020db608Eii(a0->mUnk_00, 0xbf, 0);
            a0->mUnk_11e = 0x19;
            break;
        case 8:
            if (_Z19func_ov027_020da440v() == 0) {
                a0->mUnk_11e = 0x14;
                return;
            }
            if (a0->mUnk_0c != 0) {
                return;
            }
            a0->mUnk_11e = 9;
            a0->mUnk_110 = 0xe10;
            _ZN18UnkStruct_020dae5819func_ov027_020db608Eii(a0->mUnk_00, 0xc9, 0);
            func_ov027_020d69c8(a0);
            break;
        case 9:
            if (_Z19func_ov027_020da440v() == 0) {
                a0->mUnk_11e = 0x14;
                return;
            }
            if (a0->mUnk_0c == 0) {
                a0->mUnk_11e = 0xa;
            }
            break;
        case 0xa:
            _Z19func_ov027_020d74e8P18Unkov027_020d74e8Zi(a0, 0x11);
            break;
        case 0xb:
            if (a0->mUnk_38 != 0) {
                a0->mUnk_11e = 0xc;
            }
            break;
        case 0xc:
        case 0x19:
            _Z19func_ov027_020d750cP18Unkov027_020d74e8Z(a0);
            break;
    }
}
