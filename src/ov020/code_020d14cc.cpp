#include "ov020/code_020d14cc.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "ov020/code_020d11f0.h"
#include "main/code_02016d6c.h"
#include "main/code_02022000.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200148c.h"

s32 CNameEntryScene::func_ov020_020d14cc() {
    UnkStruct_020b617c *t = &data_020b617c;
    s32 a = mUnk_23a8;
    UnkStruct_020aa0f4 *p = data_020aa0f4.func_0200148c();

    if (p->func_ov016_020d0b0c_inline(1) && mUnk_23f0 == -1) {
        func_ov020_020d1918(mUnk_23a8 + 12);
    }
    if (p->func_ov016_020d0b0c_inline(0x40) || p->func_ov016_020d0b0c_inline2(0x40)) {
        if (mUnk_23a8 < 60) {
            if (mUnk_23a8 > 11) {
                mUnk_23a8 -= 12;
            }
        } else {
            switch (mUnk_23a8 + 12) {
                case 72:
                    mUnk_23a8 = 62;
                    break;
                case 73:
                    mUnk_23a8 = 60;
                    break;
                case 75:
                    mUnk_23a8 = 61;
                    break;
                case 76:
                    mUnk_23a8 = 54;
                    break;
            }
        }
    } else if (p->func_ov016_020d0b0c_inline(0x80) || p->func_ov016_020d0b0c_inline2(0x80)) {
        if (mUnk_23a8 < 48) {
            mUnk_23a8 += 12;
        } else if (mUnk_23a8 < 60) {
            mUnk_23a8 = 64;
        } else {
            switch (mUnk_23a8 + 12) {
                case 74:
                    mUnk_23a8 = 60;
                    break;
                case 72:
                    mUnk_23a8 = 61;
                    break;
                case 73:
                    mUnk_23a8 = 63;
                    break;
                case 75:
                    mUnk_23a8 = 64;
                    break;
            }
        }
    } else if (p->func_ov016_020d0b0c_inline(0x10) || p->func_ov016_020d0b0c_inline2(0x10)) {
        if (mUnk_23a8 < 60) {
            if (mUnk_23a8 % 12 < 11) {
                mUnk_23a8++;
            } else {
                switch (mUnk_23a8 + 12) {
                    case 23:
                        mUnk_23a8 = 62;
                        break;
                    case 47:
                        mUnk_23a8 = 60;
                        break;
                    case 59:
                        mUnk_23a8 = 61;
                        break;
                    case 71:
                        mUnk_23a8 = 63;
                        break;
                }
            }
        }
    } else if (p->func_ov016_020d0b0c_inline(0x20) || p->func_ov016_020d0b0c_inline2(0x20)) {
        if (mUnk_23a8 < 60) {
            if (mUnk_23a8 % 12 > 0) {
                mUnk_23a8--;
            }
        } else {
            switch (mUnk_23a8 + 12) {
                case 74:
                    mUnk_23a8 = 11;
                    break;
                case 72:
                    mUnk_23a8 = 35;
                    break;
                case 73:
                    mUnk_23a8 = 47;
                    break;
                case 75:
                    mUnk_23a8 = 59;
                    break;
            }
        }
    }
    if (a == mUnk_23a8) {
        return 0;
    }
    func_ov020_020d1878();
    t->func_0202208c(0xf2);
    return 1;
}

struct Unkov020_020d17f4 {
    /* 0000 */ u8 pad_00[0x14];
    /* 0014 */ u8 mUnk_14[0x2394];
    /* 23a8 */ s32 mUnk_23a8;
    /* 23ac */ u8 pad_23ac[0x44];
    /* 23f0 */ s32 mUnk_23f0;
};

s32 func_ov020_020d17f4(struct Unkov020_020d17f4 *a0) {
    s32 v1;
    s32 v2;

    data_020aa19c.func_02001d9c();
    v1 = a0->mUnk_23a8;
    v2 = func_0201692c((struct Unk020169a8Z *) a0->mUnk_14, 1);
    if (v2 >= 0xc && v2 < 0x4c) {
        if (a0->mUnk_23f0 == -1) {
            a0->mUnk_23a8 = v2 - 0xc;
            func_ov020_020d1918((struct Unkov020_020d1918_2 *) a0, v2);
        }
    }
    if (v1 == a0->mUnk_23a8) {
        return 0;
    }
    func_ov020_020d1878((struct Unkov020_020d1878Y *) a0);
    return 1;
}

struct Unkov020_020d1878Z {
    /* 00 */ s32 pad_00[1];
};

struct Unkov020_020d1878Y {
    /* 0000 */ s32 pad_00[5];
    /* 0014 */ struct Unkov020_020d1878Z mUnk_14;
    /* 0018 */ s32 pad_18[2276];
    /* 23a8 */ s32 mUnk_23a8;
};

void func_ov020_020d1878(struct Unkov020_020d1878Y *a0) {
    s32 v1;
    s32 v2;
    struct Unkov020_020d1878Z *v3;

    v1 = func_02017408((struct Unk02016c84Y *) &a0->mUnk_14, 0, a0->mUnk_23a8 + 0xc);
    func_0201734c((struct Unk02016c84Y *) &a0->mUnk_14, 0, 0x4d, v1,
                  func_020174a8((struct Unk02016c84Y *) &a0->mUnk_14, 0, a0->mUnk_23a8 + 0xc));
    v2 = a0->mUnk_23a8;
    if (v2 < 0x3c) {
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_14, 0, 0x4d, 0x11);
        return;
    }
    v3 = &a0->mUnk_14;
    if (v2 < 0x40) {
        func_02016c84((struct Unk02016c84Y *) v3, 0, 0x4d, 0x12);
        return;
    }
    func_02016c84((struct Unk02016c84Y *) v3, 0, 0x4d, 0x13);
}

struct Unk0208cfc4_27 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_27 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_27 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02013730_33 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ u16 mUnk_34;
    /* 36 */ u16 mUnk_36;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk02057ec8C_27 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x40];
    /* 060 */ s32 mUnk_60;
    /* 064 */ struct Unk0208cfc4_27 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_33 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8E_27 mUnk_148;
};

struct Unk02057ec8F_27 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_27 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 mUnk_20;
    /* 21 */ s8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ u16 mUnk_38;
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x49];
    /* 89 */ u8 mUnk_89;
    /* 8a */ u8 mUnk_8a;
    /* 8b */ u8 pad_8b[0x1];
};

struct Unk02057ec8D_27 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_33 mUnk_b0;
    /* 0f0 */ s32 mUnk_f0;
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x24];
    /* 120 */ s32 mUnk_120;
    /* 124 */ u16 mUnk_124;
    /* 126 */ u8 pad_126[0x2];
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x4];
    /* 144 */ s32 mUnk_144;
    /* 148 */ struct Unk02057ec8F_27 mUnk_148;
};

struct Unkov020_020d1918B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
};

struct Unkov020_020d1918C {
    /* 00 */ s32 mUnk_00[60];
};

struct Unkov020_020d1918_2 {
    /* 0000 */ u8 pad_00[0x14];
    /* 0014 */ u8 mUnk_14[0x2388];
    /* 239c */ s32 mUnk_239c;
    /* 23a0 */ s32 mUnk_23a0;
    /* 23a4 */ s32 mUnk_23a4;
    /* 23a8 */ u8 pad_23a8[0x4];
    /* 23ac */ s32 mUnk_23ac;
    /* 23b0 */ struct Unkov020_020d1918B mUnk_23b0[8];
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ struct Unkov020_020d1918C mUnk_23f8[1];
};

void func_ov020_020d1918(struct Unkov020_020d1918_2 *a0, s32 a1) {
    UnkStruct_020b617c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = ((UnkStruct_020b617c *) &data_020b617c);
    if (a1 < 0x48) {
        v2 = a0->mUnk_23f8[a0->mUnk_23ac].mUnk_00[a1 - 0xc];
        if (v2 == 0xa) {
            return;
        }
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, a1, v2 + 1);
        a0->mUnk_23f0 = a1;
        a0->mUnk_23f4 = 4;
        v3 = a0->mUnk_23a0;
        v4 = a1 - 0xb;
        if (v3 >= a0->mUnk_239c) {
            a0->mUnk_23a0 = v3 - 1;
        }
        func_ov020_020d1fe4((struct Unkov020_020d1fe4_2 *) a0, a0->mUnk_23a0, a0->mUnk_23ac, v4);
        a0->mUnk_23a4 = a0->mUnk_23a0;
        v5 = a0->mUnk_23a0;
        if (v5 >= a0->mUnk_239c) {
            return;
        }
        a0->mUnk_23a0 = v5 + 1;
        ((CNameEntryScene *) a0)->func_ov020_020d2100();
        v1->func_0202208c(0xe6);
        return;
    }
    if (a1 == 0x48 && func_02016cd0((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x48) != 0x16) {
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, a1, 0xc);
        a0->mUnk_23f0 = a1;
        a0->mUnk_23f4 = 4;
        v6 = func_ov020_020d1c00((s32) a0, (s32) 0);
        if (v6 == 0) {
            return;
        }
        v7 = a0->mUnk_23a4;
        func_ov020_020d1fe4((struct Unkov020_020d1fe4_2 *) a0, v7, a0->mUnk_23b0[v7].mUnk_00, v6);
        v1->func_0202208c(0xe6);
        return;
    }
    if (a1 == 0x49 && func_02016cd0((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x49) != 0x16) {
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, a1, 0xc);
        a0->mUnk_23f0 = a1;
        a0->mUnk_23f4 = 4;
        v8 = func_ov020_020d1c00((s32) a0, (s32) 1);
        if (v8 == 0) {
            return;
        }
        v9 = a0->mUnk_23a4;
        func_ov020_020d1fe4((struct Unkov020_020d1fe4_2 *) a0, v9, a0->mUnk_23b0[v9].mUnk_00, v8);
        v1->func_0202208c(0xe6);
        return;
    }
    if (a1 == 0x4a) {
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, a1, 0xe);
        a0->mUnk_23f0 = a1;
        a0->mUnk_23f4 = 4;
        v10 = a0->mUnk_23a0;
        if (v10 > 0) {
            a0->mUnk_23a0 = v10 - 1;
            ((CNameEntryScene *) a0)->func_ov020_020d2100();
            v1->func_0202208c(0xe7);
        }
        func_ov020_020d1fe4((struct Unkov020_020d1fe4_2 *) a0, a0->mUnk_23a0, -1, -1);
        a0->mUnk_23a4 = -1;
        return;
    }
    if (a1 != 0x4b) {
        return;
    }
    func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, a1, 0x10);
    a0->mUnk_23f0 = a1;
    a0->mUnk_23f4 = 4;
    v11 = a0->mUnk_23a0;
    if (v11 >= a0->mUnk_239c) {
        a0->mUnk_23a0 = v11 - 1;
    }
    func_ov020_020d1fe4((struct Unkov020_020d1fe4_2 *) a0, a0->mUnk_23a0, a0->mUnk_23ac, 0);
    a0->mUnk_23a4 = a0->mUnk_23a0;
    v12 = a0->mUnk_23a0;
    if (v12 >= a0->mUnk_239c) {
        return;
    }
    a0->mUnk_23a0 = v12 + 1;
    ((CNameEntryScene *) a0)->func_ov020_020d2100();
    v1->func_0202208c(0xe6);
}

struct Unkov020_020d1c00A {
    s32 mUnk_00[61];
};

struct Unkov020_020d1c00B {
    s32 mUnk_00[26];
};

s32 func_ov020_020d1c00(s32 a0, s32 a1) {
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unkov020_020d1c00A sp68 = {0,  0, 61, 66, 71, 0,  76, 0,  0,  0,  0,  0, 0,  0, 62, 67, 72, 0,  77, 0,  0,
                                      0,  0, 0,  0,  0,  63, 68, 73, 0,  78, 0,  0, 0,  0, 0,  0,  0,  64, 69, 74, 0,
                                      79, 0, 0,  0,  0,  0,  0,  0,  65, 70, 75, 0, 80, 0, 0,  0,  0,  0,  0};
    struct Unkov020_020d1c00B sp0 = {0,  2,  14, 26, 38, 50, 3,  15, 27, 39, 51, 4,  16,
                                     28, 40, 52, 6,  18, 30, 42, 54, 6,  18, 30, 42, 54};

    v5 = ((CNameEntryScene *) a0)->mUnk_23a4;
    if (v5 == -1) {
        return 0;
    }
    if (((CNameEntryScene *) a0)->mUnk_23b0[v5].mUnk_00 > 1) {
        return 0;
    }
    v6 = ((CNameEntryScene *) a0)->mUnk_23b0[v5].mUnk_04;
    if (v6 > 0x3c) {
        if (a1 == 0 && v6 > 0x50) {
            return v6 - 5;
        }
        if (a1 == 1 && v6 > 0x4b && v6 < 0x51) {
            return v6 + 5;
        }
        if (a1 == 1 && v6 > 0x50) {
            return sp0.mUnk_00[v6 - 0x3c];
        }
        if (a1 == 0) {
            return sp0.mUnk_00[v6 - 0x3c];
        }
    } else {
        v7 = sp68.mUnk_00[v6];
        if (a1 == 0) {
            return v7;
        }
        if (v7 > 0x4b) {
            return v7 + 5;
        }
    }
    return 0;
}

void CNameEntryScene::func_ov020_020d1d4c() {
    mUnk_14.func_02016c84(0, 8, 5);
    mUnk_14.func_02016c84(0, 9, 5);
    mUnk_14.func_02016c84(0, 0xa, 5);
    mUnk_14.func_02016c84(0, 0xb, 5);
    mUnk_14.func_02016c84(0, mUnk_23ac + 8, 4);
}

struct Unkov020_020d1dc4B {
    /* 00 */ s32 mUnk_00[60];
};

struct Unkov020_020d1dc4 {
    /* 0000 */ u8 pad_00[0x14];
    /* 0014 */ u8 mUnk_14[0x2398];
    /* 23ac */ s32 mUnk_23ac;
    /* 23b0 */ u8 pad_23b0[0x48];
    /* 23f8 */ struct Unkov020_020d1dc4B mUnk_23f8[1];
};

void func_ov020_020d1dc4(struct Unkov020_020d1dc4 *a0) {
    UnkStruct_020aa770 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = &data_020aa770;
    func_02016878((struct Unk02016750 *) a0->mUnk_14, 0, 0x4f, 0);
    for (v2 = 0; v2 < 0x3c; v2++) {
        v3 = (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000ff, a0->mUnk_23ac + 8);
        v4 = func_02017408((struct Unk02016c84Y *) a0->mUnk_14, 0, v2 + 0xc);
        func_020167ac((struct Unk020167ac *) a0->mUnk_14, 0, 0x4f, (void *) v3, v4 + 1,
                      func_020174a8((struct Unk02016c84Y *) a0->mUnk_14, 0, v2 + 0xc) - 0x25, 1, v2 + 1, 1);
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, v2 + 0xc, a0->mUnk_23f8[a0->mUnk_23ac].mUnk_00[v2]);
    }
    if (a0->mUnk_23ac < 2) {
        v5 = (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000ff, 6);
        v6 = func_02017408((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x48);
        func_02016750((struct Unk02016750 *) a0->mUnk_14, 0, 0x4f, (void *) v5, v6 - 5,
                      func_020174a8((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x48) - 0x25, 1, 0, 0);
        v7 = (s32) func_0200918c((void *) v1, (struct Unk02026704Y *) 0x10000ff, 7);
        v8 = func_02017408((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x49);
        func_02016750((struct Unk02016750 *) a0->mUnk_14, 0, 0x4f, (void *) v7, v8 - 5,
                      func_020174a8((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x49) - 0x25, 1, 0, 0);
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x48, 0xb);
        func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x49, 0xb);
        return;
    }
    func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x48, 0x16);
    func_02016c84((struct Unk02016c84Y *) a0->mUnk_14, 0, 0x49, 0x16);
}

struct Unkov020_020d1fe4B {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov020_020d1fe4C {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov020_020d1fe4_2 {
    /* 0000 */ u8 pad_00[0x14];
    /* 0014 */ struct Unkov020_020d1fe4B mUnk_14;
    /* 0015 */ u8 pad_15[0x239b];
    /* 23b0 */ struct Unkov020_020d1fe4C mUnk_23b0[1];
};

void func_ov020_020d1fe4(struct Unkov020_020d1fe4_2 *a0, s32 a1, s32 a2, s32 a3) {
    struct Unkov020_020d1fe4B *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    void *gp;

    gp = &data_020aa770;

    a0->mUnk_23b0[a1].mUnk_00 = a2;
    a0->mUnk_23b0[a1].mUnk_04 = a3;
    v1 = &a0->mUnk_14;
    v2 = a1 + 1;
    if (a3 <= 0) {
        func_020168ac((struct Unk02016750 *) &a0->mUnk_14, 0, 0x4e, 0,
                      func_02017408((struct Unk02016c84Y *) v1, 0, v2) - 0x55, 0, 0x10, 0x10);
        return;
    }
    func_020168ac((struct Unk02016750 *) &a0->mUnk_14, 0, 0x4e, 0,
                  func_02017408((struct Unk02016c84Y *) v1, 0, v2) - 0x55, 0, 0x10, 0x10);
    v3 = (s32) func_0200918c((void *) gp, (struct Unk02026704Y *) 0x10000ff, a2 + 8);
    v4 = func_02017408((struct Unk02016c84Y *) &a0->mUnk_14, 0, a1 + 1);
    func_020167ac((struct Unk020167ac *) &a0->mUnk_14, 0, 0x4e, (void *) v3, v4 - 0x4f,
                  func_020174a8((struct Unk02016c84Y *) &a0->mUnk_14, 0, a1 + 1) - 0xd, 1, a3, 1);
}

void CNameEntryScene::func_ov020_020d2100() {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov020_020d2100Z *v4;

    v1 = mUnk_239c;
    for (v2 = 0; v2 < v1; v2++) {
        func_02016c84((struct Unk02016c84Y *) &mUnk_14, 0, v2 + 1, 2);
        v1 = mUnk_239c;
    }
    v3 = mUnk_23a0;
    v4 = (struct Unkov020_020d2100Z *) &mUnk_14;
    if (v1 == v3) {
        func_02016c84((struct Unk02016c84Y *) v4, 0, v3, 3);
        return;
    }
    func_02016c84((struct Unk02016c84Y *) v4, 0, v3 + 1, 3);
}
