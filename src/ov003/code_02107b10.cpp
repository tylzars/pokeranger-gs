#include "ov003/code_02107b10.h"
#include "code_02074f54.h"
#include "g3_util.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_0200ce30.h"
#include "main/code_02022580.h"
#include "main/code_02027504.h"
#include "main/code_0203e6e4.h"
#include "ov003/code_020d25ac.h"
#include "ov003/code_020ff7fc.h"
#include "ov003/code_021018e4.h"
#include "ov003/code_021062ac.h"
#include "main/code_0206149c.h"
#include "main/code_0205787c.h"
#include "main/code_02041f14.h"
#include "ov003/code_02102428.h"
#include "ov003/code_02114a34_ov003.h"
#include "ov003/code_02117324.h"
#include "main/code_0205ea50.h"
#include "main/code_0205d0e8.h"
#include "ov003/code_020f81fc.h"
#include "main/code_02025fc4.h"
#include "main/code_02059f14.h"
#include "ov003/code_0210cff4.h"
#include "ov003/code_02116654.h"
#include "ov003/code_02105720.h"
#include "main/code_02005e20.h"
#include "code_02094ec4.h"
#include "unk_virtuals.h"

typedef s32 (*FN)(...);
s32 func_0205a6a4(...);
s32 func_ov003_020f3e28(...);
s32 func_ov003_02117324(...);
s32 func_ov003_0210d978(...);

// non-matching: size, frame: 8 bytes larger (0x308 vs 0x300); 97 words differ (first +0x0)
void func_ov003_02107b10(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v11;
    s32 v10;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;

    v1 = a1;
    v2 = a0;
    ((s32(*)(...)) func_ov003_02114a94)((s32) a1 + 0x128c);
    func_0205a6a4(*(s32 *) ((u8 *) ((u8 *) &data_020bd31c)), 1, 0);
    func_0205a6a4(*(s32 *) ((u8 *) ((u8 *) &data_020bd31c)), 2, 0);
    func_ov003_020f3e28(*(s32 *) ((u8 *) ((u8 *) &data_ov003_0211e22c)));
    func_ov003_02117324(*(s32 *) ((u8 *) v1 + 0x23b0));
    ((s32(*)(...)) func_ov003_021173fc)(*(s32 *) ((u8 *) v1 + 0x23b0));
    v3 = v1;
    v4 = v3 + 0xe60;
    *(s32 *) ((u8 *) v3 + 0x224) = 0;
    v5 = v4 + 0x1d4;
    v6 = v4 + 0x1d4;
    ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v6) + 0x24))(
        v6, *(s32 *) ((u8 *) ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v5) + 0x2c))(v5)), -0x12000);
    *(s32 *) ((u8 *) v4 + 0x424) = -1;
    *(s32 *) ((u8 *) v1 + 0xe48) = (*(s32 *) ((u8 *) v1 + 0xe48) | 0x400) & ~0x2000;
    v7 = (s32) ((u8 *) &data_ov003_02126550);
    if (*(s32 *) ((u8 *) ((u8 *) &data_020b7ad8)) == 1) {
        v8 = v7 + 0x1c;
        v9 = 0;
        do {
            v10 = 0;
            if (*(s32 *) ((u8 *) v7 + 0x14) > 0) {
                v11 = v8;
                do {
                    v12 = ((s32(*)(...)) func_0205f25c)((s32) ((u8 *) &data_020bd37c), *(u16 *) ((u8 *) v11 + 4));
                    ((s32(*)(...)) func_0205da58)((s32) ((u8 *) &data_020bd32c), *(u16 *) ((u8 *) v12 + 0x2e), 1);
                    if (*(u8 *) ((u8 *) ((u8 *) &data_020b7ad8) + 0x31) == 6 &&
                        ((s32(*)(...)) func_0205dac4)((s32) ((u8 *) &data_020bd32c), *(u16 *) ((u8 *) v12 + 0x2e)) !=
                            6) {
                        ((s32(*)(...)) func_0205d4d0)((s32) ((u8 *) &data_020bd32c), 1);
                    }
                    ((s32(*)(...)) func_0205daf4)((s32) ((u8 *) &data_020bd32c), *(u16 *) ((u8 *) v12 + 0x2e),
                                                  *(u8 *) ((u8 *) ((u8 *) &data_020b7ad8) + 0x31), 0);
                    v10++;
                    v11 += 0x10;
                } while (v10 < *(s32 *) ((u8 *) v7 + 0x14));
            }
            v7 += 0x88;
            v13 = v9 + 1;
            v9 = v13;
            v8 += 0x88;
        } while (v13 < 0xa);
        ((s32(*)(...)) func_0205eaf0)((s32) ((u8 *) &data_020bd32c), *(u8 *) ((u8 *) ((u8 *) &data_020b7ad8) + 0x2c));
        ((s32(*)(...)) func_0205eaa0)((s32) ((u8 *) &data_020bd32c), *(s32 *) ((u8 *) ((u8 *) &data_020b7ad8) + 0x28));
        ((s32(*)(...)) func_0205db34)((s32) ((u8 *) &data_020bd32c), *(u8 *) ((u8 *) ((u8 *) &data_020b7ad8) + 0x32));
        if (*(s32 *) ((u8 *) v1 + 0x2250) == 0) {
            v14 = *(s32 *) ((u8 *) v1 + 0x2d4);
            ((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v14) + 0x1c))(v14);
            ((s32(*)(...)) func_0205db50)((s32) ((u8 *) &data_020bd32c), *(u16 *) ((u8 *) v14 + 0x9c4) & 0xff);
        }
    } else {
        ((s32(*)(...)) func_0205db34)((s32) ((u8 *) &data_020bd32c), 0);
        v15 = v7 + 0x1c;
        v16 = 0;
        do {
            v17 = 0;
            if (*(s32 *) ((u8 *) v7 + 0x14) > 0) {
                v18 = v15;
                do {
                    ((s32(*)(...)) func_0205daf4)(
                        (s32) ((u8 *) &data_020bd32c),
                        *(u16 *) ((u8 *) ((s32(*)(...)) func_0205f25c)((s32) ((u8 *) &data_020bd37c),
                                                                       *(u16 *) ((u8 *) v18 + 4)) +
                                  0x2e),
                        2, 0);
                    v17++;
                    v18 += 0x10;
                } while (v17 < *(s32 *) ((u8 *) v7 + 0x14));
            }
            v7 += 0x88;
            v19 = v16 + 1;
            v16 = v19;
            v15 += 0x88;
        } while (v19 < 0xa);
    }
    v20 = v1;
    v21 = v1;
    *(s32 *) ((u8 *) v20 + 0x2c8) = *(u8 *) ((u8 *) ((u8 *) &data_020b7ad8) + 0x2e);
    *(s32 *) ((u8 *) v20 + 0x2c4) = *(u8 *) ((u8 *) ((u8 *) &data_020b7ad8) + 0x2d);
    func_ov003_0210d978(v21 + 0x18, 0);
    ((s32(*)(...)) func_ov003_020f84e0)(((s32(*)(...)) func_ov003_02107e10)());
    v22 = v2;
    *(s32 *) ((u8 *) v22 + 4) = 0;
    *(s32 *) ((u8 *) v22 + 8) = 0;
}

struct Unkov003_0211e228 *func_ov003_02107e10(void) {
    return data_ov003_0211e228;
}

s32 func_ov003_02112b74(...);

// non-matching: size, frame: 20 bytes smaller (0x1ac vs 0x1c0); 82 words differ (first +0x0)
void func_ov003_02107e20(s32 a0, s32 a1) {
    s32 v1;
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
    s32 v13;
    s32 v14;
    u8 sp10[8];
    u8 x1[64];

    v1 = *(s32 *) ((u8 *) a0 + 4);
    switch (v1) {
        case 1:
            break;
        default:
            return;
        case 0:
            ((s32(*)(...)) func_020266bc)((s32) ((u8 *) &data_020b6468), 5, -1);
            v2 = *(s32 *) ((u8 *) ((u8 *) &data_020bd31c));
            *(s32 *) ((u8 *) v2 + 0x1618) = 0;
            ((s32(*)(...)) func_0205a3a4)(v2, 1);
            ((s32(*)(...)) func_0205a828)(v2, 1);
            ((s32(*)(...)) func_0205a3a4)(*(s32 *) ((u8 *) ((u8 *) &data_020bd31c)), 2);
            *(s32 *) ((u8 *) a1 + 0x222c) = 0xf3;
            break;
        case 2:
            v3 = *(s32 *) ((u8 *) ((u8 *) &data_ov003_02122cd8) + 0x20) != 0;
            if (v3 != 0) {
                return;
            }
            ((s32(*)(...)) func_ov003_02101c00)(a1);
            if (*(s32 *) ((u8 *) a1 + 0x2250) == 0) {
                *(s32 *) ((u8 *) a1 + 0xe44) = 1;
            } else {
                *(s32 *) ((u8 *) a1 + 0xe44) = 5;
            }
            return;
    }
    v4 = *(s32 *) ((u8 *) a1 + 0x6b4);
    v5 = *(s32 *) ((u8 *) a1 + 0x6b8);
    v6 = *(s32 *) ((u8 *) a1 + 0x6bc);
    v7 = *(s32 *) ((u8 *) a1 + 0x2250);
    *(s32 *) ((u8 *) sp10) = *(s32 *) ((u8 *) a1 + 0x6b0);
    *(s32 *) ((u8 *) sp10 + 4) = v4;
    v8 = v5;
    v9 = v6;
    v10 = (s32) a1 + 0x1f4;
    if (v7 == 0) {
        *(s32 *) ((u8 *) sp10) = 0x80000;
        *(s32 *) ((u8 *) sp10 + 4) = 0x78000;
        func_ov003_02112b74(v10 + 0xc00, 1);
    } else {
        v11 = *(s32 *) ((u8 *) a1 + 0x6b4);
        v12 = *(s32 *) ((u8 *) a1 + 0x2330);
        *(s32 *) ((u8 *) sp10) = *(s32 *) ((u8 *) a1 + 0x6b0);
        *(s32 *) ((u8 *) sp10 + 4) = v11;
        v13 = v10 + 0xc00;
        if (v12 != 0) {
            func_ov003_02112b74(v13, 3);
        } else {
            func_ov003_02112b74(v13, 2);
        }
    }
    *(s32 *) ((u8 *) x1 + 8) = -0x3c;
    *(s32 *) ((u8 *) x1) = v8;
    *(s32 *) ((u8 *) x1 + 4) = v9;
    v14 = (s32) sp10;
    ((s32(*)(...)) func_ov003_0210cff4)((s32) a1 + 0x18, *(s32 *) ((u8 *) v14), *(s32 *) ((u8 *) v14 + 4), x1);
    ((s32(*)(...)) func_ov003_021009ec)((s32) ((u8 *) &data_ov003_02122cd8), 0x38e, 0x3c);
    *(s32 *) ((u8 *) a0 + 4) = 2;
}

void UnkStruct_02107af8::func_v5() {}

void UnkStruct_02107af8::func_v3() {}

void func_ov003_02107fe8(void) {}

struct Unk020a1e78_9 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ s32 (*mUnk_28)(...);
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ s32 (*mUnk_38)(...);
    /* 3c */ s32 (*mUnk_3c)(...);
    /* 40 */ s32 (*mUnk_40)(...);
    /* 44 */ s32 (*mUnk_44)(...);
    /* 48 */ u8 pad_48[0x4];
    /* 4c */ s32 (*mUnk_4c)(...);
    /* 50 */ s32 (*mUnk_50)(...);
    /* 54 */ u8 pad_54[0x4];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ s32 (*mUnk_5c)(...);
    /* 60 */ s32 (*mUnk_60)(...);
    /* 64 */ s32 (*mUnk_64)(...);
    /* 68 */ s32 (*mUnk_68)(...);
    /* 6c */ s32 (*mUnk_6c)(...);
    /* 70 */ u8 pad_70[0x8];
    /* 78 */ s32 (*mUnk_78)(...);
    /* 7c */ u8 pad_7c[0x10];
    /* 8c */ s32 (*mUnk_8c)(...);
    /* 90 */ s32 (*mUnk_90)(...);
    /* 94 */ u8 pad_94[0xc];
    /* a0 */ struct Unk0206e778 *mUnk_a0;
    /* a4 */ struct Unk0206e778 *mUnk_a4;
    /* a8 */ s32 mUnk_a8;
    /* ac */ struct Unk020c5ccc *mUnk_ac;
    /* b0 */ struct Unk020c4664 *mUnk_b0;
    /* b4 */ struct Unk020c4664 *mUnk_b4;
    /* b8 */ s32 mUnk_b8;
    /* bc */ s32 mUnk_bc;
    /* c0 */ s32 mUnk_c0;
    /* c4 */ s32 mUnk_c4;
    /* c8 */ s32 mUnk_c8;
    /* cc */ struct Unk020c4664 *mUnk_cc;
    /* d0 */ u8 pad_d0[0x4];
    /* d4 */ s32 (*mUnk_d4)(...);
};

struct Unkov003_02107fec {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk020a1e78_9 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ void *mUnk_14;
    /* 18 */ s32 mUnk_18;
};

extern struct Unk020a1e78_9 data_020a29a4;
extern u8 data_ov003_0211cde4[];
extern u8 data_ov003_0211cfc8[];
extern struct Unk020a1e78_9 data_ov003_0211cffc;
extern u8 data_ov003_0211dcbc[];

void func_ov003_02107fec(struct Unkov003_02107fec *a0) {
    a0->mUnk_00 = data_ov003_0211cde4;
    a0->mUnk_04 = &data_020a29a4;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_00 = data_ov003_0211cfc8;
    a0->mUnk_04 = &data_ov003_0211cffc;
    a0->mUnk_14 = data_ov003_0211dcbc;
    a0->mUnk_18 = 0;
}

struct Unkov002_0210b5bc_19 {
    /* 000 */ void *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x100];
    /* 114 */ s32 mUnk_114;
    /* 118 */ u8 pad_118[0x4];
    /* 11c */ s32 mUnk_11c;
    /* 120 */ s32 mUnk_120;
    /* 124 */ s32 mUnk_124;
    /* 128 */ s32 mUnk_128;
    /* 12c */ s32 mUnk_12c;
    /* 130 */ s32 mUnk_130;
};

struct Unk0208cfc4_20 {
    /* 00 */ u8 mUnk_00[32];
};

struct Unk02057ec8E_20 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8C_20 *mUnk_0c;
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

struct Unk02013730_25 {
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

struct Unk02057ec8C_20 {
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
    /* 064 */ struct Unk0208cfc4_20 mUnk_64;
    /* 084 */ u8 pad_84[0x2c];
    /* 0b0 */ struct Unk02013730_25 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8E_20 mUnk_148;
};

struct Unk02057ec8F_20 {
    /* 00 */ u8 mUnk_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk02057ec8D_20 *mUnk_0c;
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

struct Unk02057ec8D_20 {
    /* 000 */ struct Unk020a1e78 *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x90];
    /* 0b0 */ struct Unk02013730_25 mUnk_b0;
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
    /* 148 */ struct Unk02057ec8F_20 mUnk_148;
};

struct Unkov003_020e3874F_19 {
    /* 000 */ u8 pad_00[0x14];
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u8 pad_1c[0x6c];
    /* 088 */ struct Unk02058a20_22 *mUnk_88;
    /* 08c */ u8 pad_8c[0x84];
    /* 110 */ struct Unkov002_0210b5bc_19 mUnk_110;
    /* 244 */ u8 pad_244[0x4];
    /* 248 */ struct Unkov002_0210b698 *mUnk_248;
    /* 24c */ u8 pad_24c[0x8];
    /* 254 */ s32 mUnk_254;
    /* 258 */ u8 pad_258[0x4];
    /* 25c */ struct Unk02057ec8C_20 mUnk_25c;
    /* 430 */ struct Unk02057ec8D_20 mUnk_430;
    /* 604 */ s32 mUnk_604;
    /* 608 */ u8 pad_608[0x4];
    /* 60c */ u8 mUnk_60c;
    /* 60d */ u8 mUnk_60d;
    /* 60e */ u8 pad_60e[0x2];
    /* 610 */ s32 mUnk_610;
    /* 614 */ s32 mUnk_614;
    /* 618 */ s32 mUnk_618;
    /* 61c */ s32 mUnk_61c;
    /* 620 */ s32 mUnk_620;
    /* 624 */ s32 mUnk_624;
    /* 628 */ s32 mUnk_628;
    /* 62c */ s32 mUnk_62c;
    /* 630 */ u8 mUnk_630;
    /* 631 */ u8 mUnk_631;
    /* 632 */ u8 pad_632[0x2];
    /* 634 */ s32 mUnk_634;
    /* 638 */ s32 mUnk_638;
    /* 63c */ s32 mUnk_63c;
};

struct Unk02057ec8_20 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_25 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk02057ec8B_20 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ struct Unk02013730_25 mUnk_10;
    /* 50 */ u8 pad_50[0x8];
    /* 58 */ u8 mUnk_58[0x4];
};

struct Unk020114d4_23 {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u8 pad_20[0x1];
    /* 21 */ u8 mUnk_21;
    /* 22 */ u16 mUnk_22;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0xe];
    /* 3a */ u16 mUnk_3a;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x40];
    /* 80 */ u8 mUnk_80;
    /* 81 */ u8 pad_81[0x2];
    /* 83 */ u8 mUnk_83;
    /* 84 */ u16 mUnk_84;
    /* 86 */ u8 pad_86[0x2];
};

struct Unk02056300_20 {
    /* 000 */ struct Unkov002_020fb5a0B *mUnk_00;
    /* 004 */ u8 pad_04[0xb];
    /* 00f */ u8 mUnk_0f;
    /* 010 */ u8 pad_10[0x54];
    /* 064 */ s32 mUnk_64;
    /* 068 */ s32 mUnk_68;
    /* 06c */ u8 pad_6c[0x6c];
    /* 0d8 */ struct Unk02059f14 *mUnk_d8;
    /* 0dc */ u8 pad_dc[0xb0];
    /* 18c */ s32 mUnk_18c;
    /* 190 */ u8 pad_190[0x8];
    /* 198 */ struct Unk02056c28 *mUnk_198;
};

struct Unkov002_020ec5d8_20 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unkov002_020ec2b4_20 {
    /* 000 */ struct Unkov002_020ec5d8_20 mUnk_00[4];
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ s32 mUnk_28;
    /* 02c */ u8 pad_2c[0x8];
    /* 034 */ struct Unk02058a20_21 *mUnk_34;
    /* 038 */ u8 pad_38[0xc8];
    /* 100 */ s32 mUnk_100;
    /* 104 */ s32 mUnk_104;
    /* 108 */ struct Unk020b617c_19 *mUnk_108;
    /* 10c */ struct Unk020b617c_19 *mUnk_10c;
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
};

struct Unk02058a20G_19 {
    /* 00 */ struct Unk02058a20R *mUnk_00;
    /* 04 */ u8 pad_04[0x1d0];
};

struct Unkov002_020e98a4_20 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov002_020ec880B_20 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov002_020ec880B_20 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk020126e4C_21 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
};

struct Unk020126e4_21 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unk0200925c *mUnk_04;
    /* 08 */ struct Unk020b617c_19 *mUnk_08;
    /* 0c */ struct Unk020b617c_19 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 pad_18[0xc];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ u8 pad_30[0x28];
    /* 58 */ struct Unk020126e4C_21 mUnk_58[1];
};

struct Unk02013d90_24 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unk02052a1c_25 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_25 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_25 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20K *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[4];
    /* 1f0 */ s32 mUnk_1f0[4];
    /* 200 */ s32 mUnk_200[4];
    /* 210 */ struct Unkov002_020f6cf8 *mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0xcc];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ s32 mUnk_350;
    /* 354 */ u8 pad_354[0x8];
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 pad_364[0xc];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20L *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unkov003_020f1e6c_26 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x9];
};

struct Unk0204f508_26 {
    /* 000 */ struct Unk0204f75c *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ struct Unk02059f14B *mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u16 mUnk_14;
    /* 016 */ u16 mUnk_16;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ struct Unkov002_02117438 *mUnk_1c;
    /* 020 */ u8 mUnk_20[0x16];
    /* 036 */ u8 mUnk_36;
    /* 037 */ u8 mUnk_37;
    /* 038 */ u8 pad_38[0x4];
    /* 03c */ u16 mUnk_3c;
    /* 03e */ u8 mUnk_3e;
    /* 03f */ u8 mUnk_3f;
    /* 040 */ u8 mUnk_40;
    /* 041 */ u8 mUnk_41;
    /* 042 */ u8 pad_42[0x2];
    /* 044 */ u16 mUnk_44;
    /* 046 */ u16 mUnk_46;
    /* 048 */ u8 mUnk_48;
    /* 049 */ u8 pad_49[0x3];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0x4];
    /* 054 */ s32 mUnk_54;
    /* 058 */ u8 pad_58[0x4];
    /* 05c */ s32 mUnk_5c;
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0xa];
    /* 06c */ struct Unkov003_020f1a0c *mUnk_6c;
    /* 070 */ struct Unkov003_020f26f4C *mUnk_70;
    /* 074 */ u8 pad_74[0x8];
    /* 07c */ struct Unkov003_020f1e6c_26 mUnk_7c[1];
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ s32 mUnk_88;
    /* 08c */ u8 pad_8c[0x2c];
    /* 0b8 */ s32 mUnk_b8;
    /* 0bc */ u8 mUnk_bc[0x4];
    /* 0c0 */ struct Unk020108b8 **mUnk_c0;
    /* 0c4 */ u8 pad_c4[0x1c];
    /* 0e0 */ u8 mUnk_e0[0x4];
    /* 0e4 */ struct Unkov003_020f26f4D *mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x78];
    /* 160 */ s32 *mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x4];
    /* 16c */ s32 mUnk_16c;
    /* 170 */ s32 mUnk_170;
    /* 174 */ u8 pad_174[0x60];
};

struct Unk0204f2c4_26 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unk0204f508_26 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_25 mUnk_1f8;
};

struct Unk020b617c_19 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20M *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ struct Unk020126e4_21 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4_20 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90_24 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ struct Unk020114d4_23 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_26 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ struct Unkov002_020ec880B_20 mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ struct Unkov002_020ec880B_20 mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214B *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_19 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ struct Unkov002_020ec2b4_20 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20N *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ struct Unk02056300_20 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20O *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ struct Unkov003_020e3874F_19 mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8_20 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B_20 mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20F *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ struct Unk02058a20G_19 mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

struct Unkov003_02122cd8_3 {
    /* 000 */ u8 pad_00[0x1c];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x28];
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ u8 pad_64[0xa0];
    /* 104 */ struct Unkov003_02103f30 *mUnk_104;
    /* 108 */ u8 pad_108[0xc];
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
};

struct Unkov003_02118014 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov003_0210a16c_3 *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x10];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ u8 pad_28[0x2];
    /* 2a */ u16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
};

struct Unkov003_0210803c {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ struct Unkov003_02118014 mUnk_14;
};

struct Unkov003_02110478_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov023_020d5ca0_4 {
    /* 000 */ u8 mUnk_00[0x10];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 mUnk_20[0x2c];
    /* 04c */ s32 mUnk_4c;
    /* 050 */ u8 pad_50[0xc0];
    /* 110 */ s32 mUnk_110;
    /* 114 */ s32 mUnk_114;
    /* 118 */ s32 mUnk_118;
    /* 11c */ s32 mUnk_11c;
};

struct Unk0204f71cB_4 {
    /* 000 */ struct Unk0204f71cC *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x2];
    /* 00a */ u8 mUnk_0a;
    /* 00b */ u8 pad_0b[0x19];
    /* 024 */ u8 mUnk_24[0x14];
    /* 038 */ struct Unkov023_020d5ca0_4 mUnk_38;
    /* 158 */ u8 pad_158[0x7c];
};

struct Unk0204f71c_4 {
    /* 00 */ s32 *mUnk_00;
    /* 04 */ struct Unk0204f71cB_4 mUnk_04;
};

struct Unk02072638_4 {
    /* 00 */ struct Unkov003_021007a8 *mUnk_00;
    /* 04 */ struct Unkov003_0210e190C **mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210acc8B_2 {
    /* 000 */ struct Unkov003_0210acc8C *mUnk_00;
    /* 004 */ u8 pad_04[0x2];
    /* 006 */ u16 mUnk_06;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ struct Unk02072638_4 mUnk_1c;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ u8 pad_40[0x4];
    /* 044 */ s32 mUnk_44;
    /* 048 */ struct Unkov003_02112308B *mUnk_48;
    /* 04c */ s32 mUnk_4c;
    /* 050 */ s32 mUnk_50;
    /* 054 */ u8 pad_54[0xc];
    /* 060 */ struct Unkov003_0210cbb4 *mUnk_60;
    /* 064 */ struct Unk0204f71c_4 mUnk_64;
    /* 23c */ u8 pad_23c[0x1c];
};

struct Unkov003_0210acc8_2 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ struct Unkov003_0210acc8B_2 mUnk_04;
    /* 25c */ u8 pad_25c[0x4];
    /* 260 */ s32 mUnk_260;
    /* 264 */ u8 pad_264[0x1dc];
    /* 440 */ s32 mUnk_440;
    /* 444 */ s32 mUnk_444;
    /* 448 */ s32 mUnk_448;
    /* 44c */ s32 mUnk_44c;
    /* 450 */ s32 mUnk_450;
    /* 454 */ s32 mUnk_454;
    /* 458 */ s32 mUnk_458;
    /* 45c */ s32 mUnk_45c;
    /* 460 */ struct Unkov003_0210c22cE *mUnk_460;
    /* 464 */ s32 mUnk_464;
    /* 468 */ u8 pad_468[0x1c];
    /* 484 */ s32 mUnk_484;
    /* 488 */ u8 pad_488[0x34];
    /* 4bc */ s32 mUnk_4bc;
    /* 4c0 */ u8 pad_4c0[0x18];
    /* 4d8 */ s32 mUnk_4d8;
};

struct Unkov003_0210dfd4D_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
};

struct Unkov003_0210dfd4_3 {
    /* 000 */ u8 mUnk_00[0x18];
    /* 018 */ struct Unkov003_0210dfd4D_3 mUnk_18;
    /* 030 */ u8 pad_30[0x124];
    /* 154 */ s32 mUnk_154;
    /* 158 */ s32 mUnk_158;
    /* 15c */ s32 mUnk_15c;
    /* 160 */ s32 mUnk_160;
    /* 164 */ u8 pad_164[0x2c];
    /* 190 */ s32 mUnk_190;
    /* 194 */ s32 mUnk_194;
    /* 198 */ s32 mUnk_198;
    /* 19c */ s32 mUnk_19c;
};

struct Unkov003_0210dfd4B_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0210a16c_3 {
    /* 000 */ struct Unkov003_0210a16cB *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x8];
    /* 010 */ s32 mUnk_10;
    /* 014 */ s32 mUnk_14;
    /* 018 */ u8 pad_18[0x4];
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u8 pad_20[0x4];
    /* 024 */ s32 mUnk_24;
    /* 028 */ u8 pad_28[0x4];
    /* 02c */ s32 mUnk_2c;
    /* 030 */ u8 pad_30[0x12];
    /* 042 */ u16 mUnk_42;
    /* 044 */ u8 pad_44[0x64];
    /* 0a8 */ s32 mUnk_a8;
    /* 0ac */ s32 mUnk_ac;
    /* 0b0 */ u8 mUnk_b0[0x44];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 mUnk_f8;
    /* 0fc */ u8 pad_fc[0x34];
    /* 130 */ s32 mUnk_130;
    /* 134 */ u8 pad_134[0x8];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ u8 pad_140[0x20];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6c];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ struct Unkov003_021007a8 *mUnk_1d8;
    /* 1dc */ struct Unkov003_0210dfd4B_3 mUnk_1dc;
    /* 1e8 */ s32 mUnk_1e8;
    /* 1ec */ s32 mUnk_1ec;
    /* 1f0 */ s32 mUnk_1f0;
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x14];
    /* 20c */ s32 mUnk_20c;
    /* 210 */ u8 pad_210[0x4];
    /* 214 */ s32 mUnk_214;
    /* 218 */ s32 mUnk_218;
    /* 21c */ s32 mUnk_21c;
    /* 220 */ s32 mUnk_220;
    /* 224 */ struct Unkov003_0211e4dc *mUnk_224;
    /* 228 */ s32 mUnk_228;
    /* 22c */ s32 mUnk_22c;
    /* 230 */ s32 mUnk_230;
    /* 234 */ u8 pad_234[0x24];
    /* 258 */ struct Unkov003_0210acc8_2 mUnk_258;
    /* 734 */ u8 pad_734[0xc];
    /* 740 */ struct Unkov003_02110478_2 mUnk_740;
    /* 74c */ s32 mUnk_74c;
    /* 750 */ s32 mUnk_750;
    /* 754 */ s32 mUnk_754;
    /* 758 */ s32 mUnk_758;
    /* 75c */ s32 mUnk_75c;
    /* 760 */ s32 mUnk_760;
    /* 764 */ s32 mUnk_764;
    /* 768 */ s32 mUnk_768;
    /* 76c */ s32 mUnk_76c;
    /* 770 */ u8 pad_770[0x18];
    /* 788 */ s32 mUnk_788;
    /* 78c */ s32 mUnk_78c;
    /* 790 */ s32 mUnk_790;
    /* 794 */ s32 mUnk_794;
    /* 798 */ s32 mUnk_798;
    /* 79c */ s32 mUnk_79c;
    /* 7a0 */ u8 mUnk_7a0[0xf0];
    /* 890 */ s32 mUnk_890;
    /* 894 */ s32 mUnk_894;
    /* 898 */ s32 mUnk_898;
    /* 89c */ s32 mUnk_89c;
    /* 8a0 */ s32 mUnk_8a0;
    /* 8a4 */ s32 mUnk_8a4;
    /* 8a8 */ s32 mUnk_8a8;
    /* 8ac */ s32 mUnk_8ac;
    /* 8b0 */ s32 mUnk_8b0;
    /* 8b4 */ struct Unkov003_0210c22cD *mUnk_8b4;
    /* 8b8 */ u8 pad_8b8[0x10e];
    /* 9c6 */ u16 mUnk_9c6;
    /* 9c8 */ u8 pad_9c8[0x20];
    /* 9e8 */ s32 mUnk_9e8;
    /* 9ec */ s32 mUnk_9ec;
    /* 9f0 */ s32 mUnk_9f0;
    /* 9f4 */ s32 mUnk_9f4;
    /* 9f8 */ s16 mUnk_9f8;
    /* 9fa */ s16 mUnk_9fa;
    /* 9fc */ s16 mUnk_9fc;
    /* 9fe */ s16 mUnk_9fe;
    /* a00 */ u8 pad_a00[0x4];
    /* a04 */ s32 mUnk_a04;
    /* a08 */ s32 mUnk_a08;
    /* a0c */ s32 mUnk_a0c;
    /* a10 */ s32 mUnk_a10;
    /* a14 */ s32 mUnk_a14;
    /* a18 */ s32 mUnk_a18;
    /* a1c */ s32 mUnk_a1c;
    /* a20 */ s32 mUnk_a20;
    /* a24 */ s32 mUnk_a24;
    /* a28 */ s32 mUnk_a28;
    /* a2c */ s32 mUnk_a2c;
    /* a30 */ struct Unkov003_0210fd6cC *mUnk_a30;
    /* a34 */ u8 pad_a34[0xe0];
    /* b14 */ s32 mUnk_b14;
    /* b18 */ s32 mUnk_b18;
    /* b1c */ s32 mUnk_b1c;
    /* b20 */ s32 mUnk_b20;
    /* b24 */ s32 mUnk_b24;
    /* b28 */ s32 mUnk_b28;
    /* b2c */ s32 mUnk_b2c;
    /* b30 */ s32 mUnk_b30;
    /* b34 */ s32 mUnk_b34;
    /* b38 */ u16 mUnk_b38;
    /* b3a */ u16 mUnk_b3a;
    /* b3c */ struct Unkov003_0210dfd4_3 mUnk_b3c;
};

struct Unkov003_0210803cB {
    /* 0000 */ u8 pad_00[0x18];
    /* 0018 */ struct Unkov003_0210a16c_3 mUnk_18;
    /* 0cf4 */ u8 pad_cf4[0x1538];
    /* 222c */ s32 mUnk_222c;
};

struct Unkov003_02107494_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 mUnk_08[0x8];
};

struct Unkov003_02126550_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unkov003_02107494_2 mUnk_1c;
    /* 2c */ u8 pad_2c[0x5c];
};

void func_ov003_0210803c(struct Unkov003_0210803c *a0, struct Unkov003_0210803cB *a1) {
    struct Unk020b617c_19 *v1;

    ((UnkStruct_02107fec *) &a0->mUnk_14)
        ->func_ov003_02118014((struct Unkov003_0210a16c *) &a1->mUnk_18,
                              (struct Unkov003_02122cd8 *) ((struct Unkov003_02122cd8_3 *) &data_ov003_02122cd8));
    v1 = ((struct Unk020b617c_19 *) &data_020b617c);
    if (a1->mUnk_18.mUnk_258.mUnk_04.mUnk_50 > 0) {
        if (a1->mUnk_222c == 0xf3) {
            ((UnkStruct_020b617c *) v1)->func_020219e4(0x1d);
            ((UnkStruct_020b617c *) v1)->func_02021b1c(0x1c, 0);
        }
        func_ov003_0211671c((struct Unkov003_0211671c *) ((struct Unkov003_02126550_2 *) &data_ov003_02126550));
    }
    a0->mUnk_08 = 0x1ff0;
    ((UnkStruct_020b617c *) v1)->func_02021c8c();
    ((UnkStruct_020b617c *) v1)->func_02021d6c(0x1a9);
    ((UnkStruct_020b617c *) v1)->func_02021e8c();
    a0->mUnk_10 = 0;
}

struct Unkov003_021080e0Z {
    /* 00 */ s32 pad_00[4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ FN *mUnk_14;
};

struct Unkov003_021080e0Y {
    /* 0000 */ s32 pad_00[177];
    /* 02c4 */ s32 mUnk_2c4;
    /* 02c8 */ s32 pad_2c8[735];
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ s32 pad_e48[1122];
    /* 1fd0 */ u8 mUnk_1fd0[0x25c];
    /* 222c */ s32 mUnk_222c;
};

extern u8 data_ov003_0211d00c[];

// non-matching: size: 40 bytes larger (0xc0 vs 0x98); 13 words differ (first +0x60)
void func_ov003_021080e0(struct Unkov003_021080e0Z *a0, struct Unkov003_021080e0Y *a1) {
    s32 v1;
    FN **v2;

    v1 = a0->mUnk_10;
    switch (v1) {
        case 0:
            a1->mUnk_222c = 0xfff;
            a0->mUnk_10 = 1;
            if (a1->mUnk_2c4 <= 0) {
                ((s32(*)(...)) func_ov003_0210576c)(a1->mUnk_1fd0, data_ov003_0211d00c);
                a0->mUnk_10 = 2;
            }
            break;
        case 1:
            if (a1->mUnk_2c4 <= 0) {
                ((s32(*)(...)) func_ov003_0210576c)(a1->mUnk_1fd0, data_ov003_0211d00c);
                a0->mUnk_10 = 2;
            }
            break;
        case 2:
            break;
    }
    if (((s32(*)(...)) func_ov003_02105838)(a1->mUnk_1fd0) == 2) {
        a1->mUnk_e44 = 6;
    }
    v2 = &a0->mUnk_14;
    ((UnkVirtuals *) v2)->func_v0(a1);
}

void UnkStruct_02107fec::func_v5() {}

void UnkStruct_02107fec::func_v3() {
    func_0200ce9c(&data_020ab4a0, (struct Unk0200cef8 *) (UnkStruct_020a29a4 *) this);
}

s32 UnkStruct_02107fec::func_v2(s32 a1, struct Unk020291bcB *a2) {
    G3i_OrthoW_(0, 0xc0000, 0, 0x100000, -0x1000, 0x1000, 0x18000, 1, 0);
    *(volatile s32 *) 0x400044c = 0;
    *(volatile s32 *) 0x4000440 = 1;
    return 0;
}

void UnkStruct_02107fec::func_v3(s32 (***a1)(...), s32 a2, s32 a3) {}

UnkStruct_02107fec::~UnkStruct_02107fec() {}

extern u8 data_ov003_0211d03c[];

void func_ov003_02108258(void **a0) {
    *a0 = data_ov003_0211d03c;
}

void UnkStruct_02108258::func_v0(UnkStruct_0211dda0 *a1) {
    ((struct Unkov003_02108268 *) a1)->mUnk_e48 = ((struct Unkov003_02108268 *) a1)->mUnk_e48 & ~1;
}

void UnkStruct_02108258::func_v1(struct Unkov003_021062b0X *a1, s32 a2) {
    s32 v1;

    if (data_020b61b0.func_02022664(0) != 0) {
        return;
    }
    v1 = ((struct Unkov003_02101ba4 *) a1)->mUnk_e50;
    if (v1 < 0) {
        v1 = 0x39;
    }
    func_ov003_02101ba4(((struct Unkov003_02101ba4 *) a1));
    if (((struct Unkov003_02101ba4 *) a1)->mUnk_e4c < 0) {
        ((struct Unkov003_02101ba4 *) a1)->mUnk_e4c = v1;
    }
}

void UnkStruct_02108258::func_v5() {}

void UnkStruct_02108258::func_v3() {}

void func_ov003_021082c4(void) {}

struct Unk020064ac_4 {
    /* 00 */ struct Unk020a2098 *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
};

extern u8 data_ov003_0211d07c[];

void **func_ov003_021082c8(void **a0) {
    *a0 = data_ov003_0211d07c;
    ((struct Unk020064ac_4 * (*) (...)) func_020064ac)(a0 + 44);
    ((s32(*)(...)) func_02094fd8)(a0 + 64, 2, 0x78, func_0200ab40, func_0200ab6c);
    ((s32(*)(...)) func_02094fd8)(a0 + 124, 2, 0x88, func_0200b248, func_0200b294);
    func_0200a82c(a0 + 192);
    return a0;
}

void UnkStruct_021082c8::func_v0(UnkStruct_0211dda0 *a1) {
    func_ov003_02101ce0(a1);
    MIi_CpuClear16(0, (void *) ((s32) this + 0x364), 0x600);
    *(s32 *) ((u8 *) this + 0x360) = 0;
    *(s32 *) ((u8 *) this + 0x968) = 0;
    *(s32 *) ((u8 *) this + 0x964) = 0;
    *(s32 *) ((u8 *) this + 0x96c) = 0;
    *(s32 *) ((u8 *) this + 0x970) = 0;
    func_ov003_02108424(this);
    *(s32 *) ((u8 *) a1 + 0xe48) &= ~1;
    func_ov003_02108ee0();
    *(s32 *) ((u8 *) a1 + 0x23b4) = *(s32 *) ((u8 *) this + 0x10);
    func_ov003_021019e8(a1, 0x100010e);
    *(s32 *) ((u8 *) this + 0xfc) = 0;
    *(s32 *) ((u8 *) this + 0x974) = (*(s32 *) ((u8 *) this + 0xc) << 4) + 0x20 >> 1;
    *(s32 *) ((u8 *) this + 0x358) = 0x38000;
    *(s32 *) ((u8 *) this + 0x35c) = 0xf000;
    func_ov003_02101e2c((struct Unkov003_02101e2c *) ((s32) a1 + 0xcfc), 0, 0x18, 0xc, 0x10000);
    G3X_SetClearColor(0, 1, 0x7fff, 0x3f, 0);
    *(s32 *) ((u8 *) this + 4) = 0;
}

struct Unkov003_02108344 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ u8 pad_14[0x9c];
    /* 0b0 */ struct Unkov003_02108424B *mUnk_b0;
    /* 0b4 */ u8 pad_b4[0x48];
    /* 0fc */ s32 mUnk_fc;
    /* 100 */ u8 mUnk_100[0x1c];
    /* 11c */ u8 mUnk_11c[0x1c];
    /* 138 */ u8 mUnk_138[0x1c];
    /* 154 */ u8 mUnk_154[0x24];
    /* 178 */ u8 mUnk_178[0x1c];
    /* 194 */ u8 mUnk_194[0x1c];
    /* 1b0 */ u8 mUnk_1b0[0x1c];
    /* 1cc */ u8 mUnk_1cc[0x134];
    /* 300 */ s32 mUnk_300;
    /* 304 */ u8 mUnk_304[0x1c];
    /* 320 */ u8 mUnk_320[0x1c];
    /* 33c */ u8 mUnk_33c[0x1c];
    /* 358 */ s32 mUnk_358;
    /* 35c */ s32 mUnk_35c;
    /* 360 */ s32 mUnk_360;
    /* 364 */ u8 mUnk_364[0x600];
    /* 964 */ s32 mUnk_964;
    /* 968 */ s32 mUnk_968;
    /* 96c */ s32 mUnk_96c;
    /* 970 */ s32 mUnk_970;
    /* 974 */ s32 mUnk_974;
};

struct Unkov003_02108424B {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ s32 (*mUnk_08)(...);
};

s32 func_02006544(...);

// non-matching: order: 4 words differ (first +0xf4)
void func_ov003_02108424(struct Unkov003_02108344 *a0) {
    struct Unkov003_02108424B **v1;

    func_02006544(&a0->mUnk_b0, 3, 5, 1);
    v1 = &a0->mUnk_b0;
    ((UnkVirtuals *) v1)->func_v2(1);
    ((s32(*)(...)) func_02006818)(&a0->mUnk_b0, 0, 0xd, 0x14, 0xb, 2, 0x1a, -1, 0, 0xc, 0x1000115, 0);
    a0->mUnk_300 = 3;
    ((s32(*)(...)) func_0200a8b8)(&a0->mUnk_300, a0->mUnk_304, 0x2519, 0);
    ((s32(*)(...)) func_0200a8b8)(&a0->mUnk_300, a0->mUnk_33c, 0x251a, 0);
    ((s32(*)(...)) func_0200a8b8)(&a0->mUnk_300, a0->mUnk_320, 0x251b, 0);
    ((s32(*)(...)) func_0200b0dc)(a0->mUnk_154, 0xa02);
    ((s32(*)(...)) func_0200b0dc)(a0->mUnk_138, 0xa01);
    ((s32(*)(...)) func_0200b0dc)(a0->mUnk_100, 0xa03);
    ((s32(*)(...)) func_0200b0dc)(a0->mUnk_11c, 0xa04);
    ((s32(*)(...)) func_0200b0dc)(a0->mUnk_1cc, 0x252d);
    ((s32(*)(...)) func_0200b0dc)(a0->mUnk_1b0, 0x252e);
    ((s32(*)(...)) func_0200b0dc)(a0->mUnk_178, 0x252f);
    ((s32(*)(...)) func_0200b0dc)(a0->mUnk_194, 0x2530);
}
