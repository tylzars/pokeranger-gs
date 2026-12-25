#include "ov003/code_020e4864.h"
#include "main/code_02000b98.h"
#include "main/code_02008470.h"
#include "main/code_0200910c.h"
#include "main/code_0200b4c0.h"
#include "main/code_02012314.h"
#include "main/code_02051c24.h"
#include "main/code_020528fc.h"
#include "main/code_02062d28.h"
#include "ov002/code_0211a728.h"
#include "ov003/code_020d00c0_ov003.h"
#include "ov003/code_020d0c58.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020d3254.h"
#include "ov003/code_020dd640.h"
#include "ov003/code_020deddc.h"
#include "ov003/code_020dfa94.h"
#include "ov003/code_020e062c.h"
#include "ov003/code_020e2908.h"
#include "ov003/code_020e8508.h"
#include "ov003/code_020d3f24.h"
#include "fixed_arctangent.h"
#include "main/code_02023f64.h"
#include "ov003/code_020e1c74.h"
#include "main/code_02022000.h"

struct Unkov003_020d52bc_25 {
    /* 00 */ u8 pad_00[0x24];
    /* 24 */ s32 mUnk_24;
};

struct Unkov003_021178d4_24 {
    /* 000 */ struct Unkov003_021178d4B *mUnk_00;
    /* 004 */ u8 pad_04[0x1d0];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
};

struct Unkov003_020d2a30_23 {
    /* 000 */ struct Unkov003_020fcd54 *mUnk_00;
    /* 004 */ u32 mUnk_04;
    /* 008 */ struct Unkov003_020d5c54 *mUnk_08;
    /* 00c */ u8 pad_0c[0x4];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x4];
    /* 028 */ u16 mUnk_28;
    /* 02a */ u8 mUnk_2a;
    /* 02b */ u8 mUnk_2b;
    /* 02c */ u8 mUnk_2c;
    /* 02d */ u8 mUnk_2d;
    /* 02e */ u8 mUnk_2e;
    /* 02f */ u8 mUnk_2f;
    /* 030 */ u8 mUnk_30;
    /* 031 */ u8 mUnk_31;
    /* 032 */ u8 mUnk_32;
    /* 033 */ u8 mUnk_33;
    /* 034 */ u8 mUnk_34;
    /* 035 */ u8 mUnk_35;
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 mUnk_38;
    /* 039 */ u8 mUnk_39;
    /* 03a */ u8 mUnk_3a;
    /* 03b */ u8 mUnk_3b;
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 pad_3e[0x6];
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 mUnk_4d;
    /* 04e */ u8 mUnk_4e;
    /* 04f */ u8 mUnk_4f;
    /* 050 */ struct Unkov003_020e0ebcB **mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ u16 mUnk_5c;
    /* 05e */ u8 pad_5e[0x2];
    /* 060 */ struct Unkov003_020d52bc_25 mUnk_60;
    /* 088 */ u8 mUnk_88;
    /* 089 */ u8 mUnk_89;
    /* 08a */ u8 pad_8a[0x22];
    /* 0ac */ u8 mUnk_ac;
    /* 0ad */ u8 pad_ad[0x3];
    /* 0b0 */ s32 mUnk_b0;
    /* 0b4 */ u16 mUnk_b4;
    /* 0b6 */ u16 mUnk_b6[4];
    /* 0be */ u16 mUnk_be;
    /* 0c0 */ u16 mUnk_c0;
    /* 0c2 */ u8 mUnk_c2;
    /* 0c3 */ u8 mUnk_c3;
    /* 0c4 */ u8 mUnk_c4;
    /* 0c5 */ u8 mUnk_c5;
    /* 0c6 */ u8 pad_c6[0x2c2];
    /* 388 */ struct Unkov003_021178d4_24 mUnk_388;
    /* 564 */ u8 mUnk_564[0x14];
    /* 578 */ s32 mUnk_578;
    /* 57c */ u8 pad_57c[0x1c];
    /* 598 */ s32 mUnk_598;
};

struct Unkov003_0211e230_32 {
    /* 00 */ Unkov003_020dd790 *mUnk_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 pad_1d[0x3];
    /* 20 */ Unkov003_020e884c *mUnk_20;
};

struct Unkov003_02117438D_15 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk0208cfc4_49 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_49 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_49 *mUnk_0c;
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

struct Unk02013730_64 {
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

struct Unk02057ec8C_49 {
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
    /* 064 */ struct Unk0208cfc4_49 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_64 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_49 mUnk_148;
};

struct Unk02057ec8F_49 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_49 *mUnk_0c;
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

struct Unk02057ec8D_49 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_64 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_49 mUnk_148;
};

struct Unk02013d90_58 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov003_0211e224_27 {
    /* 00 */ struct Unkov003_020d2a30_23 *mUnk_00;
    /* 04 */ struct Unkov003_0211e228 *mUnk_04;
    /* 08 */ struct Unkov003_0211e22c *mUnk_08;
    /* 0c */ struct Unkov003_0211e230_32 *mUnk_0c;
    /* 10 */ struct Unkov003_0211df3c *mUnk_10;
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ struct Unkov003_0211aa30 *mUnk_20;
    /* 24 */ u8 pad_24[0x8];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u8 pad_3c[0x4];
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 mUnk_4a;
    /* 4b */ u8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 mUnk_4f;
    /* 50 */ u8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 mUnk_55;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 mUnk_59;
    /* 5a */ u8 mUnk_5a;
    /* 5b */ u8 mUnk_5b;
    /* 5c */ u16 mUnk_5c;
    /* 5e */ u8 pad_5e[0x2];
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ u8 mUnk_6c;
    /* 6d */ u8 mUnk_6d;
    /* 6e */ u8 mUnk_6e;
    /* 6f */ u8 pad_6f[0x39];
    /* a8 */ u8 mUnk_a8;
    /* a9 */ u8 mUnk_a9;
    /* aa */ u8 pad_aa[0x26];
    /* d0 */ s32 mUnk_d0;
    /* d4 */ u8 pad_d4[0x14];
    /* e8 */ s32 mUnk_e8;
};

s32 func_ov003_020e4aec(struct Unkov003_0211e230_32 *a0);

void func_ov003_020e4864(struct Unkov003_0211e230_32 *a0, s32 a1) {
    UnkStruct_020b617c *v1;
    struct Unkov003_020d2a30_23 *v2;
    u32 v3;
    Unkov003_020dd790 *v4;
    s32 v5;
    Unkov003_020e884c *v6;
    s32 v7;
    s32 v8;

    v1 = (&data_020b617c);
    a0->mUnk_10 = func_ov003_020e4d80((struct Unkov003_020e4d80Z **) a0);
    v2 = (*(struct Unkov003_0211e224_27 *) &data_ov003_0211e224).mUnk_00;
    for (v3 = 0; v3 < 4; v3++) {
        v4 = a0->mUnk_00[v3];
        if (v4) {
            v5 = v4->mUnk_159;
            if (v5 != 0) {
                ((CCapturePlayer *) v4)->func_v11(a1);
            }
        }
    }
    v6 = a0->mUnk_20;
    if (v6) {
        func_ov003_020e877c((struct Unkov003_020e877cX *) v6, a1);
        v7 = a0->mUnk_1a;
        if (v7 != 0) {
            a0->mUnk_1a = v7 - 1;
        }
        v8 = a0->mUnk_18;
        if (v8 != 0) {
            a0->mUnk_18 = v8 - 1;
        }
    }
    if (v2->mUnk_10 == 1) {
        func_ov003_020e4aec(a0);
    }
    if (func_ov003_020e4f10((struct Unkov003_020e4f10Z **) a0) == 0) {
        v1->func_0202215c();
    }
    if (func_ov003_020e4f88((struct Unkov003_020e4f88Z **) a0) != 0) {
        return;
    }
    v1->func_020220ac(0x152, 0);
}

void func_ov003_020e4948(struct Unkov003_0211e230_32 *a0) {
    u32 v1;
    Unkov003_020dd790 *v2;
    s32 v3;
    Unkov003_020e884c *v4;

    for (v1 = 0; v1 < 4; v1++) {
        v2 = a0->mUnk_00[v1];
        if (v2) {
            v3 = v2->mUnk_159;
            if (v3 != 0) {
                func_ov003_020df1a8(v2);
            }
        }
    }
    v4 = a0->mUnk_20;
    if (!v4) {
        return;
    }
    func_ov003_020e884c(v4);
}

struct Unkov003_020e498cB {
    /* 000 */ u8 pad_00[0x158];
    /* 158 */ u8 mUnk_158;
    /* 159 */ u8 mUnk_159;
};

void func_ov003_020e498c(struct Unkov003_020e498cB **a0, struct Unkov003_020e498cY *a1, s32 a2) {
    s32 v1;
    struct Unkov003_020e498cB *v4;
    s32 v3;
    s32 v2;
    s32 v5;

    v1 = a1->mUnk_01;
    v2 = a1->mUnk_00;
    v3 = 0;
    while (TRUE) {
        v4 = a0[v3];
        if (v4) {
            v5 = v4->mUnk_159;
            if (v5 != 0 && v2 == v4->mUnk_158) {
                break;
            }
        }
        v3++;
        if (v3 >= 4) {
            v4 = 0;
            break;
        }
    }
    if (!v4) {
        return;
    }
    ((CCapturePlayer *) v4)->func_ov003_020e3874(v1, (union Unkov003_020e3874 *) &a1->mUnk_04);
}

void func_ov003_020e49e8(struct Unkov003_020e49e8Z **a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    struct Unkov003_020e49e8Z *v2;
    s32 v3;

    for (v1 = 0; v1 < 4; v1++) {
        v2 = a0[v1];
        if (v2) {
            v3 = v2->mUnk_159;
            if (v3 != 0) {
                func_ov003_020df7d4((struct Unkov003_020df7d4Y *) v2, a1, a2, a3);
            }
        }
    }
}

void func_ov003_020e4a34(struct Unkov003_0211e230_32 *a0) {
    s32 v1;
    Unkov003_020dd790 *v2;

    for (v1 = 0; v1 < 4; v1++) {
        v2 = a0->mUnk_00[v1];
        if (v2) {
            func_ov003_020dfd44((CCapturePlayer *) v2);
        }
    }
}

void func_ov003_020e4a60(s32 *a0) {
    s32 v1;
    struct Unkov003_020dfd7cZ *v2;

    for (v1 = 0; v1 < 4; v1++) {
        v2 = (struct Unkov003_020dfd7cZ *) a0[v1];
        if (v2 != 0) {
            ((CCapturePlayer *) v2)->func_ov003_020dfd7c();
        }
    }
}

void func_ov003_020e4a8c(s32 *a0) {
    s32 v1;

    v1 = (s32) func_ov003_020d40cc((CCaptureContext *) (*(s32 *) &data_ov003_0211e224));
    if (v1 == 0 || (v1 = *a0) == 0) {
        return;
    }
    ((CCapturePlayer *) v1)->func_ov003_020dfdb4();
}

void func_ov003_020e4abc(s32 *a0) {
    s32 v1;

    v1 = (s32) func_ov003_020d40cc((CCaptureContext *) (*(s32 *) &data_ov003_0211e224));
    if (v1 == 0 || (v1 = *a0) == 0) {
        return;
    }
    func_ov003_020dfdec((CCapturePlayer *) v1);
}

struct Unkov003_020e4cb0 {
    /* 00 */ struct Unkov003_020e4cb0B *mUnk_00[8];
    /* 20 */ s32 mUnk_20;
};

struct Unkov003_020e4cb0B {
    /* 000 */ u8 pad_00[0x159];
    /* 159 */ u8 mUnk_159;
};

s32 func_ov003_020e4aec(struct Unkov003_0211e230_32 *a0) {
    CCapturePlayer **v1;
    CCapturePlayer *v2;
    CCapturePlayer *v3;
    struct Unkov003_0211df3c *v4;
    s32 v5;
    s32 v6;
    s32 j;
    s32 v7;
    s32 v8;
    s32 v10;
    s32 v9;
    s32 i;

    v1 = (CCapturePlayer **) a0;
    if (func_ov003_020d1634() == 0) {
        return 0;
    }
    v5 = 0;
    v6 = 0;
    for (i = 0; i < 4; i++) {
        v2 = v1[i];
        if (v2 == 0 || v2->mUnk_159 == 0) {
            continue;
        }
        if (v5 != 0 && v6 != 0) {
            break;
        }
        if (v5 != 0) {
            if ((v5 & (1 << i)) == 0 && (v3 = v2->mUnk_160) != 0) {
                v7 = v3->mUnk_158;
                v8 = i;
                v6 = (u8) ((1 << v7) | (1 << i));
            }
        } else if ((v3 = v2->mUnk_160) != 0) {
            v9 = v3->mUnk_158;
            v10 = i;
            v5 = (u8) ((1 << i) | (1 << v9));
        }
    }
    for (j = 0; j < 4; j++) {
        v2 = v1[j];
        if (v2 == 0 || v2->mUnk_159 == 0) {
            continue;
        }
        if (v5 != 0) {
            if ((v5 & (1 << j)) != 0) {
                continue;
            }
            v3 = ((CCapturePlayer *) v2)->func_ov003_020e0be4(v5);
            if (v3 != 0) {
                s32 t = v3->mUnk_158;

                v6 = (u8) ((1 << t) | (1 << j));
                if (j < t) {
                    v8 = j;
                    v7 = t;
                } else {
                    v7 = j;
                    v8 = t;
                }
            }
        } else {
            v3 = ((CCapturePlayer *) v2)->func_ov003_020e0be4(0);
            if (v3 != 0) {
                s32 t = v3->mUnk_158;

                v5 = (u8) ((1 << j) | (1 << t));
                if (j < t) {
                    v10 = j;
                    v9 = t;
                } else {
                    v9 = j;
                    v10 = t;
                }
            }
        }
    }
    if (v5 != 0) {
        v4 = data_ov003_0211e234;
        v4->mUnk_05 = 0xca;
        v4->mUnk_04 = v5 | (v6 << 4);
        v4->mUnk_06 = v1[v10]->mUnk_1c | (v1[v9]->mUnk_1c << 3);
        if (v6 != 0) {
            v4->mUnk_07 = v1[v8]->mUnk_1c | (v1[v7]->mUnk_1c << 3);
        }
        return 1;
    }
    return 0;
}

// non-matching: size
static inline struct Unkov003_020e4cb0B *R6find(struct Unkov003_020e4cb0 *a0) {
    s32 v1;
    struct Unkov003_020e4cb0B *v2;
    for (v1 = 0; v1 < 4; v1++) {
        v2 = a0->mUnk_00[v1];
        if (v2 && v2->mUnk_159 == 1) {
            return v2;
        }
    }
    return 0;
}
void func_ov003_020e4cb0(struct Unkov003_020e4cb0 *a0) {
    func_ov003_020e8aa0((struct Unkov003_020e8aa0 *) a0->mUnk_20);
    func_ov003_020e25d4((struct Unkov003_020e25d4 *) R6find(a0));
}

struct Unkov003_020de9c0_4 {
    /* 0000 */ struct Unkov003_020e3874B *mUnk_00;
    /* 0004 */ u8 pad_04[0x17];
    /* 001b */ u8 mUnk_1b;
    /* 001c */ u8 mUnk_1c;
    /* 001d */ u8 mUnk_1d;
    /* 001e */ u8 pad_1e[0x1];
    /* 001f */ s8 mUnk_1f;
    /* 0020 */ u8 pad_20[0x6c];
    /* 008c */ u8 mUnk_8c;
    /* 008d */ u8 pad_8d[0x1];
    /* 008e */ u16 mUnk_8e;
    /* 0090 */ u16 mUnk_90;
    /* 0092 */ u16 mUnk_92;
    /* 0094 */ u16 mUnk_94;
    /* 0096 */ u16 mUnk_96;
    /* 0098 */ u8 pad_98[0x48];
    /* 00e0 */ s32 mUnk_e0;
    /* 00e4 */ u8 pad_e4[0x5];
    /* 00e9 */ u8 mUnk_e9;
    /* 00ea */ u8 pad_ea[0x4a];
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ s32 mUnk_140;
    /* 0144 */ u8 pad_144[0xc];
    /* 0150 */ u8 mUnk_150[0x8];
    /* 0158 */ u8 mUnk_158;
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 mUnk_15a;
    /* 015b */ u8 mUnk_15b;
    /* 015c */ u8 pad_15c[0x1];
    /* 015d */ u8 mUnk_15d;
    /* 015e */ u8 pad_15e[0x2];
    /* 0160 */ struct Unkov003_020de9c0_4 *mUnk_160;
    /* 0164 */ struct Unkov003_02117438D_15 mUnk_164[1];
    /* 016c */ u8 mUnk_16c;
    /* 016d */ u8 pad_16d[0x3];
    /* 0170 */ struct Unkov003_020de9c0F *mUnk_170;
    /* 0174 */ u8 pad_174[0x4];
    /* 0178 */ s32 mUnk_178;
    /* 017c */ u8 pad_17c[0x3c];
    /* 01b8 */ u8 mUnk_1b8;
    /* 01b9 */ u8 pad_1b9[0x1];
    /* 01ba */ u16 mUnk_1ba;
    /* 01bc */ u8 pad_1bc[0x4];
    /* 01c0 */ s32 mUnk_1c0;
    /* 01c4 */ u8 pad_1c4[0xc];
    /* 01d0 */ struct Unkov003_020de9c0F **mUnk_1d0;
    /* 01d4 */ u8 mUnk_1d4[0x1c];
    /* 01f0 */ u8 mUnk_1f0;
    /* 01f1 */ u8 pad_1f1[0x4b];
    /* 023c */ u8 mUnk_23c;
    /* 023d */ u8 mUnk_23d;
    /* 023e */ u8 pad_23e[0x24fa];
    /* 2738 */ s32 mUnk_2738;
    /* 273c */ u8 mUnk_273c[0xc58];
    /* 3394 */ s32 mUnk_3394;
    /* 3398 */ u8 pad_3398[0x10];
    /* 33a8 */ s32 mUnk_33a8;
    /* 33ac */ struct Unkov003_020ead48 *mUnk_33ac;
    /* 33b0 */ struct Unkov003_020e3874C *mUnk_33b0;
    /* 33b4 */ struct Unk02010668 *mUnk_33b4;
    /* 33b8 */ u8 pad_33b8[0x4];
    /* 33bc */ struct Unkov003_020de9c0G *mUnk_33bc;
    /* 33c0 */ u8 pad_33c0[0x1d0];
    /* 3590 */ struct Unkov003_020e3874G *mUnk_3590;
    /* 3594 */ u8 pad_3594[0x124];
    /* 36b8 */ s32 mUnk_36b8;
    /* 36bc */ u8 pad_36bc[0x4];
    /* 36c0 */ s32 mUnk_36c0;
    /* 36c4 */ u8 pad_36c4[0xa0];
    /* 3764 */ struct Unkov003_020e3610C *mUnk_3764;
    /* 3768 */ u8 pad_3768[0x3a4];
    /* 3b0c */ struct Unkov003_020e3874H *mUnk_3b0c;
    /* 3b10 */ u8 pad_3b10[0x9ac];
    /* 44bc */ struct Unk020b617c *mUnk_44bc;
    /* 44c0 */ struct Unkov003_020e4cf4_2 *mUnk_44c0;
    /* 44c4 */ u8 pad_44c4[0x4];
    /* 44c8 */ struct Unkov003_020de9c0E *mUnk_44c8;
};

struct Unkov003_020e4cf4_2 {
    /* 00 */ struct Unkov003_020de9c0_4 *mUnk_00[6];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ struct Unkov003_020e88ec *mUnk_20;
};

void func_ov003_020e4cf4(struct Unkov003_020e4cf4_2 *a0, s32 a1) {
    s32 v1;
    struct Unkov003_020de9c0_4 *v2;

    func_ov003_020e8c3c((s32) a0->mUnk_20, (s32) a1);
    v1 = 0;
    while (TRUE) {
        v2 = a0->mUnk_00[v1];
        if (!v2 || v2->mUnk_159 != 1) {
            v1++;
            if (v1 < 4) {
                continue;
            }
            v2 = 0;
            break;
        }
        break;
    }
    func_ov003_020dfa94((CCapturePlayer *) v2);
    a0->mUnk_18 = 0x46;
    a0->mUnk_1a = 0x154;
}

s32 func_ov003_020e4d48(struct Unkov003_020e4d48Z *a0, s32 a1) {
    return func_ov003_020e8eb8((struct Unkov003_020e8eb8_2 *) a0->mUnk_20, (struct Unkov003_020e8eb8B *) a1);
}

s32 func_ov003_020e4d58(struct Unkov003_020e4d58Z *a0) {
    return a0->mUnk_1a == 0;
}

s32 func_ov003_020e4d6c(struct Unkov003_020e4d6c *a0) {
    return a0->mUnk_18 == 0;
}

s32 func_ov003_020e4d80(struct Unkov003_020e4d80Z **a0) {
    s32 v1;
    s32 v2;
    struct Unkov003_020e4d80Z *v3;
    s32 v4;

    v1 = 0;
    v2 = 0;
    do {
        v3 = a0[v2];
        v2++;
        if (v3) {
            v4 = v3->mUnk_159;
            if (v4 != 0) {
                v1++;
            }
        }
    } while (v2 < 4);
    return v1;
}

s32 func_ov003_020e4db0(struct Unkov003_0211e230_32 *a0) {
    s32 v7;
    u32 v6;
    u16 v5;
    Unkov003_020dd790 *v4;
    s32 v2;
    s32 v1;
    s32 sp0[4];

    v1 = 0;
    v2 = 0;
    for (; v2 < 4; v2++) {
        v4 = a0->mUnk_00[v2];
        if (v4 && (v4->mUnk_94 & 1) != 0) {
            sp0[v1] = v2;
            v1++;
        }
    }
    if (v1 == 0) {
        return -1;
    }
    v7 = MATH_Rand16_i(&data_020c20bc, v1);
    return sp0[v7];
}

s32 func_ov003_020e4e3c(struct Unkov003_0211e230_32 *a0) {
    s32 v2;
    Unkov003_020dd790 *v4;
    u16 v5;
    u32 v6;
    s32 v7;
    s32 sp0[4];

    s32 v1 = 0;
    v2 = 0;
    for (; v2 < 4; v2++) {
        v4 = a0->mUnk_00[v2];
        if (v4 && func_ov003_020e0934((struct Unkov003_020e0934 *) v4) != 0) {
            sp0[v1] = v2;
            v1++;
        }
    }
    if (v1 == 0) {
        return -1;
    }
    v7 = MATH_Rand16_i(&data_020c20bc, v1);
    return sp0[v7];
}

s32 func_ov003_020e4ecc(struct Unkov003_020e4eccZ **a0) {
    s32 v1;
    struct Unkov003_020e4eccZ *v2;
    s32 v3;

    for (v1 = 0; v1 < 4; v1++) {
        v2 = a0[v1];
        if (v2) {
            v3 = v2->mUnk_159;
            if (v3 != 0 && func_ov003_020e2acc((struct Unkov003_020e2accY *) v2) == 0) {
                return 1;
            }
        }
    }
    return 0;
}

s32 func_ov003_020e4f10(struct Unkov003_020e4f10Z **a0) {
    struct Unkov003_020e4f10Z *v4;
    s32 v3;
    struct Unkov003_020e4f10Z *v2;
    s32 v1;

    v1 = 0;
    while (TRUE) {
        v2 = a0[v1];
        if (!v2 || v2->mUnk_159 != 1) {
            v1++;
            if (v1 < 4) {
                continue;
            }
            v2 = 0;
            break;
        }
        break;
    }
    if (v2) {
        v3 = 0;
        while (TRUE) {
            v4 = a0[v3];
            if (!v4 || v4->mUnk_159 != 1) {
                v3++;
                if (v3 < 4) {
                    continue;
                }
                v4 = 0;
                break;
            }
            break;
        }
        if ((v4->mUnk_94 & 1) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_ov003_020e4f88(struct Unkov003_020e4f88Z **a0) {
    struct Unkov003_020e4f88Z *v4;
    s32 v3;
    struct Unkov003_020e4f88Z *v2;
    s32 v1;

    v1 = 0;
    while (TRUE) {
        v2 = a0[v1];
        if (!v2 || v2->mUnk_159 != 1) {
            v1++;
            if (v1 < 4) {
                continue;
            }
            v2 = 0;
            break;
        }
        break;
    }
    if (v2) {
        v3 = 0;
        while (TRUE) {
            v4 = a0[v3];
            if (!v4 || v4->mUnk_159 != 1) {
                v3++;
                if (v3 < 4) {
                    continue;
                }
                v4 = 0;
                break;
            }
            break;
        }
        if ((v4->mUnk_94 & 2) != 0) {
            return 1;
        }
    }
    return 0;
}

s32 func_ov003_020e5000(struct Unkov003_020e5000Z a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a0.mUnk_04;
    v2 = a0.mUnk_00;
    v3 = a0.mUnk_08 - v2 >> 2;
    v4 = a0.mUnk_14 - v1 >> 2;
    v5 = a0.mUnk_0c - v1 >> 2;
    v6 = a0.mUnk_10 - v2 >> 2;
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

// non-matching: frame, regs, order
s32 func_ov003_020e509c(struct Unk02013d90_58 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a0.mUnk_08;
    v2 = a0.mUnk_00;
    v3 = a0.mUnk_18;
    v4 = a0.mUnk_0c;
    v5 = a0.mUnk_04;
    v6 = a0.mUnk_14;
    v7 = a0.mUnk_1c;
    if (v2 >= v1) {
        if ((v2 < a0.mUnk_10 && v2 < v3)) {
            return 0;
        }
        if ((v1 > a0.mUnk_10 && v1 > v3)) {
            return 0;
        }
    } else if ((v1 < a0.mUnk_10 && v1 < v3) || ((v8 = a0.mUnk_00) > a0.mUnk_10 && v8 > v3)) {
        return 0;
    }
    if (v5 >= v4) {
        if ((v5 < v6 && v5 < v7) || (v4 > v6 && v4 > v7)) {
            return 0;
        }
    } else if ((v4 < v6 && v4 < v7) || (v5 > v6 && v5 > v7)) {
        return 0;
    }
    return 1;
}

s32 func_ov003_020e5194(struct Sg5_ a0, struct Sg5_ a1) {
    if (((s32(*)(struct Sg5_, struct Sg5_)) func_ov003_020e509c)(a0, a1) == 0) {
        return 0;
    }
    s32 v = ((s32(*)(struct Sg5_, struct Pt5_)) func_ov003_020e5000)(a0, a1.a);
    if ((s8) (v * ((s32(*)(struct Sg5_, struct Pt5_)) func_ov003_020e5000)(a0, a1.b)) > 0) {
        return 0;
    }
    s32 w = ((s32(*)(struct Sg5_, struct Pt5_)) func_ov003_020e5000)(a1, a0.a);
    return (s8) (w * ((s32(*)(struct Sg5_, struct Pt5_)) func_ov003_020e5000)(a1, a0.b)) <= 0;
}

CCaptureStylerLine::CCaptureStylerLine() {
    mUnk_49 = 0;
    mUnk_4c = 0;
    mUnk_50 = 0x400000;
    mUnk_54 = 0x7fff;
    mUnk_58 = 0;
    mUnk_60 = 0;
    CDrawable::mUnk_04 = 0x60000000;
}

CCaptureStylerLine::~CCaptureStylerLine() {
    func_v3();
}

struct Unk0205256c {
    /* 00 */ struct Unk0205256cB *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0xc];
    /* 34 */ s32 mUnk_34;
    /* 38 */ u8 pad_38[0x10];
    /* 48 */ u8 mUnk_48;
    /* 49 */ u8 pad_49[0xb];
    /* 54 */ u16 mUnk_54;
};

struct Unk0205256cB {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 (*mUnk_0c)(...);
};

void func_ov003_020e5388(struct Unk0205256c *a0, s32 a1) {
    ((CLineBase *) a0)->func_v3();
    ((CLineBase *) a0)->CLineBase::func_v2(a1);
    a0->mUnk_48 = 0;
    a0->mUnk_34 = -1;
    a0->mUnk_54 = 0x7fff;
}

void CCaptureStylerLine::func_v3() {
    mUnk_44 = 0;
    CLineBase::func_v3();
}

void CCapturePlayer::func_ov003_020e53e0(struct Unk02010668 *a1) {
    ((CCaptureStylerLine *) this)->mUnk_5c = a1;
}

void func_ov003_020e53e8(struct Unkov003_020e53e8Z *a0, s32 a1) {
    a0->mUnk_58 = a1;
}

void CCaptureStylerLine::func_v4(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    u32 v3;
    u32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v12;

    v1 = CLineBase::mUnk_0c;
    CLineBase::func_v4(a1, a2);
    v2 = CLineBase::mUnk_08;
    if (v2 < 2) {
        return;
    }
    v3 = v2 - 2 + CLineBase::mUnk_0c;
    v4 = CLineBase::mUnk_04;
    v5 = (s32) CLineBase::mUnk_18;
    if (v3 >= v4) {
        v3 -= v4;
    }
    v6 = (s32) CLineBase::mUnk_20;
    *(s32 *) ((u8 *) v6 + (v3 << 4)) = *(s32 *) ((u8 *) v5 + (v3 << 3));
    v7 = (s32) & ((struct Sg5_ *) v6)[v3];
    *(s32 *) ((u8 *) v7 + 4) = *(s32 *) ((u8 *) v5 + (v3 << 3) + 4);
    ((struct Sg5_ *) v7)->b.x = a1;
    ((struct Sg5_ *) v7)->b.y = a2;
    v8 =
        FX_Atan2Idx(a2 - ((struct Sg5_ *) v7)->a.y, ((struct Sg5_ *) v7)->b.x - ((struct Sg5_ *) v6)[v3].a.x) >> 4 << 1;
    v9 = FX_SinCosTable_[v8];
    v10 = (s32) CLineBase::mUnk_24;
    *(s32 *) ((u8 *) v10 + (v3 << 3)) = v9;
    *(s32 *) ((u8 *) v10 + (v3 << 3) + 4) = (*(s16 *) ((u8 *) FX_SinCosTable_ + (v8 + 1 << 1)));
    v12 = CLineBase::mUnk_0c;
    if (v1 != v12) {
        v9 = *(s32 *) &mUnk_60;
        if (v9 != 0) {
            ((struct Unkov003_020e54b8 *) v9)->mUnk_60 = 0;
            mUnk_60 = 0;
        }
    }
}

void CCaptureStylerLine::func_v6() {
    struct Unkov003_020e54b8 *v1;

    CLineBase::func_v6();
    mUnk_48 = 0;
    mUnk_4a = 0;
    v1 = mUnk_60;
    if (v1) {
        v1->mUnk_60 = 0;
        mUnk_60 = 0;
    }
}
