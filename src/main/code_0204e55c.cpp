#include "main/code_0204e55c.h"
#include "code_0206ac44.h"
#include "code_02076ecc.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02004398.h"
#include "main/code_02005e20.h"
#include "main/code_020064ac.h"
#include "main/code_02008470.h"
#include "main/code_02009000.h"
#include "main/code_0200ab40.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0204058c.h"
#include "main/code_02040e90.h"
#include "main/code_02040710.h"
#include "main/code_0204ccf0.h"
#include "main/code_0205ea50.h"
#include "main/code_02016d6c.h"
#include "main/code_0204f230.h"
#include "code_02094ec4.h"
#include "main/code_0200fbcc.h"
#include "code_0208cf44.h"
#include "main/code_02045bb4.h"
#include "main/code_02043bdc.h"
#include "main/code_020422a4.h"
#include "main/code_0204d88c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_0204b960.h"

u8 data_020b9960[64];

CCommuFieldUpperMap::~CCommuFieldUpperMap() {}

void CCommuFieldUpperMap::func_v6(s32 a1, s32 a2) {
    CFieldUpperMap::func_v6(a1, a2);
}

void CCommuFieldUpperMap::func_v7(s32 a1, s32 a2) {
    CFieldUpperMap::func_v7(a1, a2);
}

void CCommuFieldUpperMap::func_v8(s32 a1) {
    CFieldUpperMap::func_v8(a1);
}

struct Unk02016704 *func_0204e5d0(struct Unk02016704 *a0) {
    return a0;
}

void func_0204e5d4(struct Unk02016704 *a0) {}

void func_0204e5d8(struct Unk02016704 *a0, struct Unk02016704 *a1, struct Unk01ff8050B **a2) {
    a0->mUnk_04 = a1;
    a0->mUnk_08 = a2;
    a0->mUnk_00 = 0;
    a0->mUnk_50 = -1;
    a0->mUnk_54 = -1;
    ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016704(1, 0x36, 0, 0x1000115, -1, -1);
}

void func_0204e620(struct Unk0204e9e8Y *a0) {
    func_0204e9e8(a0);
    func_0204ec14(a0);
    func_0204ed38((struct Unk0204ed38 *) a0);
}

void func_0204e640(struct Unk0204e640 *a0) {
    func_02018320((struct Unk02018320 *) a0->mUnk_04);
}

void func_0204e650(struct Unk0204e650Z *a0, char *a1, s32 a2, s32 a3, s32 a4) {
    const char *v1;
    const char *v2;
    const char *v3;
    UnkStruct_020aa770 *v4;
    s32 v5;
    char v6[128];
    char v7[128];
    char v8[128];
    char v9[128];
    char v10[128];

    v4 = &data_020aa770;
    v1 = v4->func_0200918c(0x1000112, 8);
    v2 = "            ";
    v3 = a3 == 0 ? v4->func_0200918c(0x1000112, a2 + 5) : v4->func_0200918c(0x1000112, a2 + 2);
    switch (data_020bd32c.func_0205eb40()) {
        case 1:
        case 3:
            if (a3 == 0) {
                OS_SPrintf(a1, "%s%s%d%s%s%s", v1, " ", a4, " ", v3, "!");
            } else {
                if (a2 != 0) {
                    OS_SPrintf(v6, "%s%s%d%s%s%s%s", v1, " ", a4, " ", v3, v2, "!");
                } else {
                    OS_SPrintf(v6, "%s%s%d%s%s", v1, " ", a4, v2, "!");
                }
                a0->mUnk_60 =
                    NNSi_G2dFontGetStringWidth(func_02008fb8(&data_020aa750, 0x1000115), -1, (u8 *) v6, 0) - 32;
                OS_SPrintf(a1, "%s", v6);
            }
            break;
        case 2:
        case 4:
            if (a3 == 0) {
                OS_SPrintf(a1, "%s%s%d%s%s%s", v1, " ", a4, " ", v3, "!");
            } else {
                if (a2 != 0) {
                    OS_SPrintf(v7, "%s%s%d%s%s%s", v1, " ", a4, v2, v3, "!");
                    v5 = NNSi_G2dFontGetStringWidth(func_02008fb8(&data_020aa750, 0x1000115), -1, (u8 *) v7, 0);
                    OS_SPrintf(v8, "%s", v3);
                    a0->mUnk_60 =
                        v5 - 32 -
                        NNSi_G2dFontGetStringWidth(func_02008fb8(&data_020aa750, 0x1000115), -1, (u8 *) v8, 0);
                } else {
                    OS_SPrintf(v7, "%s%s%d%s%s", v1, " ", a4, v2, "!");
                    a0->mUnk_60 =
                        NNSi_G2dFontGetStringWidth(func_02008fb8(&data_020aa750, 0x1000115), -1, (u8 *) v7, 0) - 32;
                }
                OS_SPrintf(a1, "%s", v7);
            }
            break;
        case 5:
            if (a3 == 0) {
                OS_SPrintf(a1, "%s%d%s%s%s", v1, a4, " ", v3, "!");
            } else {
                if (a2 != 0) {
                    OS_SPrintf(v9, "%s%s%d%s%s%s", v1, " ", a4, v2, v3, "!");
                    v5 = NNSi_G2dFontGetStringWidth(func_02008fb8(&data_020aa750, 0x1000115), -1, (u8 *) v9, 0);
                    OS_SPrintf(v10, "%s", v3);
                    a0->mUnk_60 =
                        v5 - 32 -
                        NNSi_G2dFontGetStringWidth(func_02008fb8(&data_020aa750, 0x1000115), -1, (u8 *) v10, 0);
                } else {
                    OS_SPrintf(v9, "%s%s%d%s%s", v1, " ", a4, v2, "!");
                    a0->mUnk_60 =
                        NNSi_G2dFontGetStringWidth(func_02008fb8(&data_020aa750, 0x1000115), -1, (u8 *) v9, 0) - 32;
                }
                OS_SPrintf(a1, "%s", v9);
            }
            break;
    }
}

struct Unk020a4cdc {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 (*mUnk_20)(...);
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ u8 pad_38[0x8];
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ s32 (*mUnk_48)(...);
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ s32 (*mUnk_54)(...);
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x14];
    /* 70 */ s32 (*mUnk_70)(...);
    /* 74 */ s32 (*mUnk_74)(...);
    /* 78 */ u8 pad_78[0x4];
    /* 7c */ s32 (*mUnk_7c)(...);
    /* 80 */ s32 (*mUnk_80)(...);
    /* 84 */ s32 (*mUnk_84)(...);
    /* 88 */ s32 (*mUnk_88)(...);
};

s32 func_02043d20(...);

// non-matching: size
static inline BOOL h_(u64 f, u64 m) {
    return (f & m) != 0;
}
static inline BOOL k_(u64 f, u64 m) {
    u64 r = f & m;
    return r != 0;
}
static inline BOOL i_(u64 f, u64 m) {
    if (f & m) {
        return TRUE;
    }
    return FALSE;
}

void func_0204e9e8(struct Unk0204e9e8Y *a0) {
    UnkStruct_020422a4 *v1;
    s32 v2;
    s32 v3;
    struct Unk020b8838 *v4;
    s32 v7;
    s32 v5;
    s32 v6;
    Unk0204e9e8Z *v8;
    s32 v9;
    s32 v10;
    Unk0204e9e8Z *v12;
    s32 v13;
    s32 v14;

    v1 = (UnkStruct_020422a4 *) (a0->mUnk_08);
    v2 = v1->vfunc_74();
    if (func_02043d20(a0->mUnk_08, v2 & 0xff) == 4) {
        if ((a0->mUnk_00 & 0x80) != 0) {
            v3 = 1;
        } else {
            v3 = 0;
        }
        if (v3 == 0) {
            a0->mUnk_00 = a0->mUnk_00 | 0x81;
        }
        return;
    }
    v4 = &data_020b8838[v2];
    a0->mUnk_00 = a0->mUnk_00 & ~0x80;
    v7 = -1;
    v5 = 0;
    v6 = (*&v4->mUnk_04 & 0x1000000000000ULL) != 0;
    if (v6 == 0) {
        v8 = (Unk0204e9e8Z *) data_020bcf34.func_0204b8b8(data_020b874c.mUnk_20);
        v5 = v8->mUnk_0a - data_020b974c.mUnk_24;
        if (v5 <= 0) {
            v7 = 1;
            v5 = 0;
        } else {
            v9 = v8->mUnk_16;
            if (v8->mUnk_08 == 0) {
                v7 = v9 + 5;
            } else {
                v7 = v9 + 2;
            }
        }
    } else {
        v10 = (data_020b874c.mUnk_ec[0].mUnk_04 & 0x2000000000000ULL) != 0;
        if (v10 != 0) {
            if (a0->mUnk_0c != 0) {
                a0->mUnk_00 = (a0->mUnk_00 | 0x21) & ~0x52;
                a0->mUnk_0c = 0;
            }
        } else {
            v7 = 1;
        }
    }
    if (v7 == -1) {
        return;
    }
    if (v7 == a0->mUnk_50 && (v7 != a0->mUnk_50 || a0->mUnk_54 == v5)) {
        return;
    }
    a0->mUnk_00 = a0->mUnk_00 | 0x21;
    a0->mUnk_50 = v7;
    a0->mUnk_54 = v5;
    void *text = &data_020aa770;
    if (v7 == 1) {
        CopyString((void *) &a0->mUnk_0c,
                   (const void *) (s32) ((UnkStruct_020aa770 *) text)->func_0200918c(0x1000112, 1));
    } else {
        v12 = (Unk0204e9e8Z *) data_020bcf34.func_0204b8b8(data_020b874c.mUnk_20);
        func_0204e650((struct Unk0204e650Z *) a0, (char *) &a0->mUnk_0c, v12->mUnk_16, v12->mUnk_08, (u16) v5);
    }
    v13 = 1;
    if (v7 != 2 && v7 != 3 && v7 != 4) {
        v13 = 0;
    }
    v14 = a0->mUnk_00;
    if (v13 != 0) {
        a0->mUnk_00 = v14 | 0x40;
    } else {
        a0->mUnk_00 = v14 & ~0x40;
    }
}

void func_0204ec14(Unk0204e9e8Y *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (((UnkStruct_02016094 *) a0->mUnk_04)->func_02017a6c(1) == 0) {
        v1 = ((UnkStruct_02016094 *) a0->mUnk_04)->func_02017408(1, 0x36);
        v2 = ((UnkStruct_02016094 *) a0->mUnk_04)->func_020174a8(1, 0x36);
        if (v1 == -0x100) {
            a0->mUnk_00 = a0->mUnk_00 & ~0x12;
            return;
        }
        v3 = (a0->mUnk_00 & 1) != 0;
        if (v3 == 1) {
            a0->mUnk_00 = a0->mUnk_00 | 4;
            ((UnkStruct_02016094 *) a0->mUnk_04)->func_020175b4(1, 0x36, -0x100, v2, 0x1e);
            return;
        }
        a0->mUnk_00 = a0->mUnk_00 & ~4;
        v4 = a0->mUnk_4c;
        if (v4 == 0) {
            return;
        }
        v5 = v4 - 1;
        a0->mUnk_4c = v5;
        if (v5 > 0) {
            return;
        }
        ((UnkStruct_02016094 *) a0->mUnk_04)->func_020175b4(1, 0x36, -0x100, v2, 0x1e);
        a0->mUnk_00 = a0->mUnk_00 | 0x25;
        return;
    }
    a0->mUnk_00 = a0->mUnk_00 | 4;
}

struct Unk0204ed38 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk02016900 *mUnk_04;
    /* 08 */ u8 pad_08[0x4];
    /* 0c */ u8 mUnk_0c[0x40];
    /* 4c */ s32 mUnk_4c;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ s32 mUnk_58;
    /* 5c */ u8 pad_5c[0x4];
    /* 60 */ s32 mUnk_60;
};

extern u8 data_020b9960[];

void func_0204ed38(struct Unk0204ed38 *a0) {
    s32 v1 __attribute__((aligned(4)));
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk02016900 *v9;
    s32 v10;
    s32 v12;

    v1 = a0->mUnk_00;
    v2 = (v1 & 1) != 0;
    if (v2 == 1) {
        v3 = (v1 & 2) != 0;
        if (v3 == 0) {
            v4 = (v1 & 0x20) != 0;
            if (v4 != 0) {
                a0->mUnk_4c = 0;
                v5 = (s32) a0->mUnk_0c;
            } else {
                v6 = (v1 & 0x80) != 0;
                if (v6 != 0) {
                    a0->mUnk_4c = 0;
                    v5 = (s32) data_020b9960;
                } else {
                    v5 = (s32) data_020aa770.func_0200918c(0x1000112, a0->mUnk_58);
                    a0->mUnk_4c = 0xb4;
                }
            }
            func_0204ef24(a0, v5);
            a0->mUnk_00 |= 6;
            v7 = ((UnkStruct_02016094 *) a0->mUnk_04)->func_020174a8(1, 0x36);
            ((UnkStruct_02016094 *) a0->mUnk_04)->func_0201734c(1, 0x36, 0x100, v7);
            ((UnkStruct_02016094 *) a0->mUnk_04)->func_020175b4(1, 0x36, 8, v7, 0x1e);
        }
    }
    v8 = (a0->mUnk_00 & 0x10) != 0;
    v9 = a0->mUnk_04;
    if (v8 != 0) {
        v10 = ((UnkStruct_02016094 *) v9)->func_02017408(1, 0x36);
        v10 = a0->mUnk_60 + v10;
        v12 = func_0201716c((struct Unk0201716cY *) a0->mUnk_04, 1, 0x3a);
        func_020170d4((struct Unk020170d4Y *) a0->mUnk_04, 1, 0x3a, v10, v12);
        ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016fb8(1, 0x3a, 1);
        ((UnkStruct_02016094 *) a0->mUnk_04)->func_0201734c(1, 0x39, v10, v12);
        ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016d6c(1, 0x39, 1);
        return;
    }
    ((UnkStruct_02016094 *) v9)->func_02016fb8(1, 0x3a, 0);
    ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016d6c(1, 0x39, 0);
}

void func_0204ef0c(struct Unk0204ef0c *a0, s32 a1) {
    a0->mUnk_58 = a1;
    a0->mUnk_00 = (a0->mUnk_00 & ~0x20) | 1;
}

void func_0204ef24(struct Unk0204ed38 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_00 & ~1;
    a0->mUnk_00 = v1;
    v2 = (v1 & 0x20) != 0;
    if (v2 != 0) {
        v3 = a0->mUnk_00 | 8;
        a0->mUnk_00 = v3;
        v4 = (v3 & 0x40) != 0;
        if (v4 != 0) {
            a0->mUnk_00 = a0->mUnk_00 | 0x10;
        }
    }
    ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016878(1, 0x36, 0);
    ((UnkStruct_02016094 *) a0->mUnk_04)->func_02016750(1, 0x36, (void *) a1, 0, 1, 1, 0, 0);
}

UnkStruct_020bd2ac::UnkStruct_020bd2ac() {}

UnkStruct_020bd2ac::~UnkStruct_020bd2ac() {}

struct Unk0204efdc *UnkStruct_020bd2ac::func_0204efcc(s32 a1) {
    mUnk_00 = a1;
    return ((struct Unk0204efdc *) this);
}

s32 UnkStruct_020bd2ac::func_0204efd4() {
    return mUnk_00;
}

void UnkStruct_020bd2ac::func_0204efdc(s32 a1) {
    mUnk_08 = a1;
}

s32 UnkStruct_020bd2ac::func_0204efe4() {
    return mUnk_08;
}

void UnkStruct_020bd2ac::func_0204efec(s32 a1) {
    mUnk_04 = a1;
}

s32 UnkStruct_020bd2ac::func_0204eff4() {
    return mUnk_04;
}

CActorIcon::CActorIcon() {
    for (s32 i = 0; i < 2; i++) {
        mUnk_04[i].func_v7();
    }
    mUnk_3ac = 0;
    mUnk_3b4 = -1;
    mUnk_3b0 = 0;
    mUnk_3b8 = 0;
    mUnk_3bc = 0;
    mUnk_3c0 = 0;
    mUnk_3c4 = 0;
    mUnk_3c8 = 0;
    mUnk_3cc = 0;
    mUnk_3d0 = 0;
    mUnk_3d4 = 0;
}

CActorIcon::~CActorIcon() {
    func_0204f340();
}

UnkStruct_020bd2ac data_020bd2ac;
