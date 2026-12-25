#include "ov003/code_020e062c.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_0201071c.h"
#include "main/code_02012314.h"
#include "main/code_02051c24.h"
#include "main/code_020528fc.h"
#include "main/code_02062d28.h"
#include "ov002/code_021125c8.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020d3f24.h"
#include "ov003/code_020da4c8.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e12f8.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020e4864.h"
#include "ov003/code_020e54e4.h"
#include "ov003/code_020ed44c.h"
#include "main/code_0205aab0.h"
#include "ov003/code_020f37b8.h"
#include "ov003/code_020ebd18.h"
#include "ov003/code_020ec980.h"


struct Unkov003_020e062cE {
    /* 000 */ u8 pad_00[0x190];
    /* 190 */ s32 mUnk_190;
    /* 194 */ u8 pad_194[0x29d];
    /* 431 */ u8 mUnk_431;
    /* 432 */ u8 mUnk_432;
    /* 433 */ u8 pad_433[0x3ed];
};

static inline BOOL func_ov003_020e062c_inline(struct Unkov003_020dd790 *a0) {
    return a0->mUnk_159 == 1;
}

struct Unkov003_020e0934 {
    /* 0000 */ u8 pad_00[0x33ac];
    /* 33ac */ struct Unkov003_020e0934B *mUnk_33ac;
};

struct Unkov003_020e0934B {
    /* 000 */ u8 pad_00[0x22];
    /* 022 */ u8 mUnk_22;
    /* 023 */ u8 pad_23[0xead];
    /* ed0 */ struct Unkov003_020e0934B *mUnk_ed0;
};

static inline BOOL func_ov003_020e062c_inline2(struct Unkov003_020ead48 *a0) {
    return a0->mUnk_ed9 == 0;
}

static inline BOOL func_ov003_020e062c_inline3(struct Unkov003_020ead48 *a0) {
    return a0->mUnk_ed9 == 4;
}

static inline void func_ov003_020e062c_inline4(struct Unkov003_020dd790 *a0, s32 a1) {
    struct Unkov003_020e062cE *v1;

    v1 = (struct Unkov003_020e062cE *) func_ov003_020e0518(a0);
    v1[a1].mUnk_190 = 0;
    v1[a1].mUnk_432 = 0;
}

static inline void func_ov003_020e062c_inline5(struct Unkov003_020dd790 *a0, s32 a1) {
    a0->mUnk_20[a0->mUnk_1f].mUnk_0d = 1;
    a0->mUnk_20[a0->mUnk_1f].mUnk_0b = a0->mUnk_20[a0->mUnk_1f].mUnk_0c;
    a0->mUnk_20[a0->mUnk_1f].mUnk_04 = a1;
    a0->mUnk_20[a0->mUnk_1f].mUnk_02 = a0->mUnk_20[a0->mUnk_1f].mUnk_04;
}

s32 func_ov003_020e062c(struct Unkov003_020dd790 *a0, s32 a1) {
    s32 i;
    s32 v2;
    s32 v4;
    struct Unk02012f04B *v1;
    s32 v5;
    u8 *v6;
    struct Unkov003_020ead48 *v7;
    struct Unkov003_020e062cE *v8;

    v1 = data_ov003_0211e22c_inline();
    if (func_ov003_020e062c_inline(a0)) {
        for (i = 0; i < a0->mUnk_1e; i++) {
            v2 = 0x1000;
            if (i != a0->mUnk_1f && a0->mUnk_20[i].mUnk_02 != 0) {
                v6 = (u8 *) a0->mUnk_44c8;
                if ((v6[0x2d] & 1) == 0 || v6[0xc5] == 0) {
                    a0->mUnk_20[i].mUnk_02--;
                    if (a0->mUnk_20[i].mUnk_02 == 0) {
                        a0->mUnk_20[i].mUnk_0d = 0;
                    }
                }
                v2 = ((a0->mUnk_20[i].mUnk_04 - a0->mUnk_20[i].mUnk_02) << 12) / a0->mUnk_20[i].mUnk_04;
            }
            v4 = a0->mUnk_20[i].mUnk_0d;
            v8 = &((struct Unkov003_020e062cE *) func_ov003_020e0518(a0))[i];
            v8->mUnk_190 = v2;
            v8->mUnk_432 = v4;
            v5 = func_ov003_020f3da0(v1, a0->mUnk_20[i].mUnk_0a);
            ((struct Unkov003_020e062cE *) func_ov003_020e0518(a0))[i].mUnk_431 = v5;
        }
    }
    if (func_ov003_020e062c_inline(a0)) {
        func_ov003_020ed870((struct Unkov003_020ed91c *) func_ov003_020e0518(a0), a1);
    }
    func_ov003_020ebd18((struct Unkov003_020ebd18U *) a0->mUnk_33ac, a1);
    if (a0->mUnk_272c != 0) {
        return 0;
    }
    v7 = a0->mUnk_33ac;
    if (!func_ov003_020e062c_inline2(v7)) {
        if (!func_ov003_020e062c_inline3(v7)) {
            func_ov003_020eca68(v7);
            if (func_ov003_020ecadc(a0->mUnk_33ac) != 0 &&
                func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0->mUnk_44c8) != 0) {
                a0->mUnk_20[a0->mUnk_1f].mUnk_0b = 0;
            }
            if (func_ov003_020f3b38(v1) == 0) {
                func_ov003_020ec8a8((struct Unkov003_020ec8a8Z *) a0->mUnk_33ac);
                a0->mUnk_1f = -1;
            }
        } else {
            if (a0->mUnk_159 == 1) {
                a0->mUnk_20[a0->mUnk_1f].mUnk_0b = v7->mUnk_ed0->mUnk_12;
                if (a0->mUnk_20[a0->mUnk_1f].mUnk_0b != 0) {
                    a0->mUnk_20[a0->mUnk_1f].mUnk_04 = a0->mUnk_20[a0->mUnk_1f].mUnk_06;
                    a0->mUnk_20[a0->mUnk_1f].mUnk_02 = a0->mUnk_20[a0->mUnk_1f].mUnk_04;
                    func_ov003_020e062c_inline4(a0, a0->mUnk_1f);
                } else {
                    if (func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0->mUnk_44c8) == 0) {
                        func_ov003_020e062c_inline5(a0, a0->mUnk_20[a0->mUnk_1f].mUnk_06 + 900);
                        a0->mUnk_33ac->mUnk_ed0->mUnk_12 = a0->mUnk_33ac->mUnk_ed0->mUnk_13;
                    }
                    func_ov003_020e062c_inline4(a0, a0->mUnk_1f);
                }
            }
            func_ov003_020ec714((struct Unkov003_020ec714Z *) a0->mUnk_33ac);
            a0->mUnk_1f = -1;
        }
    }
    return 0;
}

s32 func_ov003_020e0934(struct Unkov003_020e0934 *a0) {
    struct Unkov003_020e0934B *v1;
    s32 v3;

    v1 = a0->mUnk_33ac;
    if (v1 && (v1 = v1->mUnk_ed0)) {
        v3 = 0;
        if (v1->mUnk_22 >= 3 && v1->mUnk_22 < 4) {
            v3 = 1;
        }
        if (v3 != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_ov003_020e0978(struct Unkov003_020e0978Y *a0) {
    struct Unkov003_020e0978Z *v1;

    v1 = a0->mUnk_33ac;
    return v1 ? v1->mUnk_ed0 : 0;
}

struct Unkov003_020e0990_2 {
    /* 0000 */ u8 pad_00[0xe8];
    /* 00e8 */ u8 mUnk_e8;
    /* 00e9 */ u8 pad_e9[0x32c3];
    /* 33ac */ struct Unkov003_020e0990B *mUnk_33ac;
};

struct Unkov003_020e0990B {
    /* 000 */ u8 pad_00[0xed0];
    /* ed0 */ struct Unkov003_020e0990C *mUnk_ed0;
};

struct Unkov003_020e0990C {
    /* 000 */ u8 pad_00[0x4f8];
    /* 4f8 */ struct Unkov003_020e0990D *mUnk_4f8;
};

struct Unkov003_020e0990D {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u8 mUnk_06;
};

struct Unkov003_020e0990Z {
    /* 00 */ u8 pad_00[0x3e];
    /* 3e */ u8 mUnk_3e;
};

struct Unkov003_020e0990Y {
    /* 000 */ s32 pad_00[147];
    /* 24c */ struct Unkov003_020e0990Z *mUnk_24c;
};

s32 func_ov003_020e0990(struct Unkov003_020e0990_2 *a0) {
    struct Unkov003_020e0990Y *v4;
    struct Unkov003_020e0990B *v1;
    s32 v3;
    struct Unkov003_020e0990C *v2;
    struct Unk02012f04 v6;

    v1 = a0->mUnk_33ac;
    if (v1) {
        v2 = v1->mUnk_ed0;
        if (v2) {
            v3 = v2->mUnk_4f8->mUnk_06;
            func_02012f04((struct Unk02012f04_2 *) &v6, (struct Unk02012f04B_2 *) data_ov003_0211e22c);
            v4 = (struct Unkov003_020e0990Y *) (void *) func_02012f54((struct Unk02012f04_2 *) &v6);
            if (v4) {
                do {
                    if (func_ov003_020edb24(v3, v4->mUnk_24c->mUnk_3e) >= 2) {
                        a0->mUnk_e8 = 1;
                        return 1;
                    }
                    v4 = (struct Unkov003_020e0990Y *) (void *) func_02012f54((struct Unk02012f04_2 *) &v6);
                } while (v4);
            }
        }
    }
    return 0;
}

s32 func_ov003_020e0a24(struct Unkov003_020e0a24Z *a0) {
    struct Unkov003_020daa18 *v1;

    v1 = a0->mUnk_33b0;
    if (v1 == 0) {
        return 0;
    }
    return func_ov003_020daa18(v1);
}

s32 func_ov003_020e0a44(struct Unkov003_020e0a44 *a0, s32 a1) {
    s32 v1;

    v1 = a0->mUnk_33b0;
    if (v1 != 0) {
        func_ov003_020da4c8((struct Unkov003_020da348 *) v1, a1);
    }
    return 1;
}

void func_ov003_020e0a64(UnkStruct_020dcb58 *a0) {
    if (a0->mUnk_33b0 == 0) {
        return;
    }
    if (func_ov003_020d1188((struct Unkov003_020d1188 *) data_ov003_0211e234, a0->mUnk_158) == 0) {
        return;
    }
    func_ov003_020dab38((struct Unkov003_020dab38 *) a0->mUnk_33b0);
}

s32 func_ov003_020e0aa8(struct Unkov003_020dd790 *a0) {
    s32 v1;

    if (func_ov003_020f3b38(data_ov003_0211e22c) == 0) {
        return 0;
    }
    if (((UnkStruct_ov003_0211aa30 *) data_ov003_0211e224.mUnk_00)->mUnk_10 != 1) {
        return 0;
    }
    if (a0->mUnk_44c8->mUnk_2a == 0) {
        return 0;
    }
    v1 = func_0205aab0((struct Unk020b617c_33 *) a0->mUnk_44bc, (struct Unk0205aab0 *) &a0->mUnk_134, 0);
    if (v1 == 1) {
        if (func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0->mUnk_44c8) != 0) {
            func_0205add8((struct Unk020b617c_33 *) a0->mUnk_44bc, 1);
            func_ov003_020e2d90((struct Unkov003_020e2d90 *) a0, 0x172);
            func_ov003_020d3fe8(a0->mUnk_44c8);
        }
        return 1;
    }
    if (v1 != -1) {
        return 0;
    }
    func_ov003_020e2d90((struct Unkov003_020e2d90 *) a0, 0x16e);
    return 1;
}

s32 func_ov003_020e0b88(UnkStruct_0211d910 *a0) {
    if (a0->mUnk_138 < 0xc0 && a0->mUnk_140 >= 0xc0) {
        return 1;
    }
    return 0;
}

s32 UnkStruct_020dcb58::func_ov003_020e0bac() {
    return mUnk_138 < 0xc0;
}

s32 func_ov003_020e0bc0(struct Unkov003_020e0bc0Z *a0) {
    if (a0->mUnk_138 >= 0xc0 && a0->mUnk_140 < 0xc0) {
        return 1;
    }
    return 0;
}

UnkStruct_020dcb58 *func_ov003_020e0be4(UnkStruct_020dcb58 *a0, s32 a1) {
    s32 v1;
    UnkStruct_020dcb58 *v3;
    s32 v4;
    s32 v5;
    struct Unkov003_020de9c0 v6;

    if (a0->mUnk_96 != 1) {
        return 0;
    }
    func_02052954((struct Unk02052954B *) &a0->mUnk_170, (struct Unk02052954_2 *) &v6);
    v1 = 0;
    do {
        v3 = (UnkStruct_020dcb58 *) a0->mUnk_44c0->mUnk_00[v1];
        if (v3 && v3 != a0) {
            v4 = v3->mUnk_158;
            if ((a1 & (1 << v4)) == 0) {
                v5 = v3->mUnk_170.mUnk_48;
                if (v5 == 0 && func_ov003_020e5e70((struct Unkov003_020e5e70 *) &v3->mUnk_170,
                                                   (struct Unk02052954_2 *) &v6) != 0) {
                    return v3;
                }
            }
        }
        v1++;
    } while (v1 < 4);
    return 0;
}

s32 func_ov003_020e0c80(struct Unkov003_020e0c80Y *a0) {
    struct Unkov003_020e0c80Z *v1;

    v1 = a0->mUnk_44c8;
    if (!v1) {
        return 0;
    }
    if (a0->mUnk_159 == 1) {
        if (v1->mUnk_2a == 0) {
            return 0;
        }
        if (func_ov003_020e4d6c(a0->mUnk_44c0) == 0) {
            return 0;
        }
    }
    return func_ov003_020d39bc((struct Unkov003_020d39bc *) a0->mUnk_44c8);
}

s32 func_ov003_020e0cdc(struct Unkov003_020dd790 *a0) {
    u8 v2;
    struct Unkov003_020e0cdc *v1 = &data_ov003_0211e234->mUnk_08[a0->mUnk_158];

    if (func_ov003_020e0c80((struct Unkov003_020e0c80Y *) a0) == 0) {
        return 0;
    }
    v2 = (v1->mUnk_02 >> 3) & 7;
    if (a0->mUnk_159 != 1) {
        if ((v1->mUnk_01 & 7) != 1) {
            return 0;
        }
        if (a0->mUnk_1c == v2) {
            return 0;
        }
    } else if (func_ov003_020e0b88((UnkStruct_0211d910 *) a0) == 0) {
        return 0;
    }
    if (a0->mUnk_159 == 1) {
        a0->mUnk_1c++;
        if (a0->mUnk_1c == 8) {
            a0->mUnk_1c = 1;
        }
    } else {
        a0->mUnk_1c = v2;
    }
    func_ov003_020df9b0((struct Unkov003_020de158_4 *) a0, a0->mUnk_134, a0->mUnk_138);
    return 1;
}

s32 UnkStruct_020dcb58::func_ov003_020e0dac() {
    s32 v1;
    struct Unkov003_0211df3c *v2;
    s32 v3;

    v1 = 0;
    v2 = data_ov003_0211e234;
    if (func_ov003_020e0bac() == 0) {
        v1 = 1;
    }
    if (v1 == 0 && mUnk_159 != 1 && (v3 = v2->mUnk_08[mUnk_158].mUnk_01 & 7) != 1 && v3 != 2 && v3 != 3) {
        v1 = 1;
    }
    if (v1 == 0 && func_ov003_020e0c80((struct Unkov003_020e0c80Y *) this) == 0) {
        v1 = 1;
    }
    if (v1 == 1) {
        if (mUnk_96 == 2) {
            mUnk_96 = 3;
            func_ov003_020dfa94((struct Unkov003_020de9c0_3 *) this);
        }
        return 1;
    }
    return 0;
}

s32 UnkStruct_020dcb58::func_ov003_020e0e54() {
    u32 v1;
    u32 v2;

    if (func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) mUnk_44c8) != 0) {
        v1 = mUnk_170.mUnk_48;
        if (v1 < 2) {
            v2 = mUnk_14;
            if (v1 < v2) {
                return 1;
            }
        }
    } else {
        if (func_ov003_020e4d58((struct Unkov003_020e4d58Z *) mUnk_44c0) == 0) {
            return 0;
        }
        if ((u32) mUnk_170.mUnk_48 < 1) {
            return 1;
        }
    }
    return 0;
}

void func_ov003_020e0ebc(struct Unkov003_020dd790 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov003_020de9c0 v4;

    (*a0->mUnk_44c8->mUnk_50)->mUnk_34(a0->mUnk_44c8->mUnk_50);
    v1 = a0->mUnk_150 >> 0xc;
    v2 = a0->mUnk_154 >> 0xc;
    if (!func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0->mUnk_44c8)) {
        if (a0->mUnk_160 != 0) {
            a0->mUnk_8e = 0;
            return;
        }
        v3 = a0->mUnk_138 << 0xc;
        v4.mUnk_00 = a0->mUnk_134 << 0xc;
        v4.mUnk_04 = v3;
        if (func_ov003_020e5ff8((struct Unkov003_020e5dec_8 *) &a0->mUnk_170, (struct Unkov003_020de9c0 *) &v4) == 0) {
            if (a0->mUnk_170.mUnk_48 == 0 && a0->mUnk_159 != 1 && a0->mUnk_3764.mUnk_0c != 4) {
                ((UnkStruct_020103f4 *) &a0->mUnk_3764)->func_v5(4, 1);
            }
            a0->mUnk_8e = 0;
            return;
        }
    }
    if (v1 * v1 + v2 * v2 < 7) {
        if (((UnkStruct_020dcb58 *) a0)->func_ov003_020e0e54() == 0) {
            return;
        }
        if (a0->mUnk_8e == 0x14) {
            func_ov003_020e2d90((struct Unkov003_020e2d90 *) a0, 0x152);
            func_ov003_020e12f8(a0);
        }
        a0->mUnk_8e++;
        if (func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0->mUnk_44c8)) {
            if (a0->mUnk_170.mUnk_48 == 0 && a0->mUnk_8e == 0x64 - a0->mUnk_12 * 0x14) {
                a0->mUnk_8e = 0;
                a0->mUnk_170.mUnk_48 = 1;
                a0->mUnk_170.mUnk_4a = 0;
                func_ov003_020e2e08((struct Unkov003_020e2e08 *) a0, 0x218);
                func_02010668(&a0->mUnk_3590, a0->mUnk_33b4, 0);
                func_02010938((struct Unk02010938_2 *) &a0->mUnk_3590);
                ((UnkStruct_020103f4 *) &a0->mUnk_3590)->func_v5(1, 1);
                a0->mUnk_36b8 = 1;
                a0->mUnk_36c0 = 0x846;
                ((UnkStruct_020103f4 *) &a0->mUnk_3764)->func_v5(2, 1);
                ((UnkStruct_020103f4 *) &a0->mUnk_3eb4)->func_v5(4, 1);
                a0->mUnk_44b9 = 1;
                a0->mUnk_44ba = 0;
                func_ov003_020e2dcc((struct Unkov003_020de158_7 *) a0, 0x140);
            }
            if (a0->mUnk_170.mUnk_48 == 1 && a0->mUnk_8e == 0x78 - a0->mUnk_12 * 0x14) {
                a0->mUnk_8e = 0;
                a0->mUnk_170.mUnk_48 = 2;
                a0->mUnk_170.mUnk_4a = 0;
                func_ov003_020e2e08((struct Unkov003_020e2e08 *) a0, 0x218);
                func_02010668(&a0->mUnk_3590, a0->mUnk_33b4, 0);
                func_02010938((struct Unk02010938_2 *) &a0->mUnk_3590);
                ((UnkStruct_020103f4 *) &a0->mUnk_3590)->func_v5(1, 1);
                a0->mUnk_36b8 = 1;
                a0->mUnk_36c0 = 0x846;
                ((UnkStruct_020103f4 *) &a0->mUnk_3764)->func_v5(2, 1);
                ((UnkStruct_020103f4 *) &a0->mUnk_3eb4)->func_v5(4, 1);
                a0->mUnk_44b9 = 1;
                a0->mUnk_44ba = 0;
                func_ov003_020e2dcc((struct Unkov003_020de158_7 *) a0, 0x140);
            }
        } else if (a0->mUnk_170.mUnk_48 == 0) {
            v3 = a0->mUnk_12;
            if (a0->mUnk_159 != 1 && a0->mUnk_8e == 5) {
                ((UnkStruct_020103f4 *) &a0->mUnk_3764)->func_v5(8, 1);
            }
            if (a0->mUnk_159 == 1 && a0->mUnk_8e == v3) {
                a0->mUnk_8e = 0;
                a0->mUnk_170.mUnk_48 = 1;
                a0->mUnk_170.mUnk_4a = 0;
                func_ov003_020e2e08((struct Unkov003_020e2e08 *) a0, 0x218);
                func_ov003_020df904((struct Unkov003_020df904 *) a0, 1);
            }
        }
    } else {
        if (a0->mUnk_170.mUnk_48 == 0 && !func_ov003_020d40cc((UnkStruct_ov003_0211aa30 *) a0->mUnk_44c8) &&
            a0->mUnk_159 != 1 && a0->mUnk_3764.mUnk_0c == 8) {
            ((UnkStruct_020103f4 *) &a0->mUnk_3764)->func_v5(4, 1);
        }
        a0->mUnk_8e = 0;
    }
}
