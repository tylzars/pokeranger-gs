#include "ov002/code_02108724.h"
#include "main/code_02000b98.h"
#include "main/code_0200910c.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_02018650.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02060010.h"
#include "main/code_0206149c.h"
#include "ov002/code_02106254.h"
#include "ov002/code_02107bb0.h"
#include "main/code_020096fc.h"
#include "code_020731b8.h"
#include "code_02073ec4.h"
#include "code_02073f6c.h"
#include "main/code_02009488.h"
#include "main/code_02041f14.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c43c.h"
#include "main/code_0205b768.h"
#include "main/code_02016d6c.h"

struct Unkov002_02108724Z {
    /* 0000 */ s32 pad_00[2];
    /* 0008 */ u8 mUnk_08[0x238c];
    /* 2394 */ s32 mUnk_2394;
    /* 2398 */ s32 mUnk_2398;
    /* 239c */ s32 mUnk_239c;
    /* 23a0 */ s32 mUnk_23a0;
};

struct Unkov002_02108724Y {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
};

struct Unkov002_02108724X {
    /* 00 */ u8 pad_00[0x32];
    /* 32 */ struct Unkov002_02108724Y mUnk_32[1];
};

struct Unkov002_02108724W {
    /* 00 */ struct Unkov002_02108724X *mUnk_00;
    /* 04 */ s32 mUnk_04;
};

extern struct Unkov002_02108724W data_020bd32c;
s32 func_02022664(...);

s32 func_ov002_02108724(struct Unkov002_02108724Z *a0) {
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;

    func_02017f4c((struct Unk02017f7cY *) a0->mUnk_08, 0x1000);
    if (a0->mUnk_2394 == 6) {
        if (a0->mUnk_239c == 0 && func_02022664(((u8 *) &data_020b61b0), 1) == 0) {
            v1 = a0->mUnk_2398;
            if (v1 >= 0) {
                func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, v1, 1);
            }
            a0->mUnk_239c = 1;
        }
        v2 = a0->mUnk_239c;
        if (v2 > 0 && v2 < 0x1e) {
            a0->mUnk_239c = v2 + 1;
        } else if (v2 == 0x1e) {
            if (a0->mUnk_2398 >= 0) {
                ((UnkStruct_020b617c *) ((u8 *) &data_020b617c))->func_0202208c(5);
                func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, a0->mUnk_2398, 2);
            }
            a0->mUnk_23a0 = a0->mUnk_23a0 | (1 << a0->mUnk_2398);
            v3 = data_020bd32c.mUnk_00->mUnk_32[data_020bd32c.mUnk_04].mUnk_00;
            if (v3 == 0x21) {
                v4 = a0->mUnk_23a0;
                if ((v4 & 0x1f) == 0x1f) {
                    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_08, 1, 5, 1);
                    func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, 5, 6);
                } else if ((v4 & 0xf) == 0xf) {
                    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_08, 1, 5, 1);
                    func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, 5, 5);
                } else if ((v4 & 7) == 7) {
                    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_08, 1, 5, 1);
                    func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, 5, 4);
                } else if ((v4 & 3) == 3) {
                    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_08, 1, 5, 1);
                    func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, 5, 3);
                } else {
                    func_02016d6c((struct Unk02016c84Y *) a0->mUnk_08, 1, 5, 0);
                }
            } else if (v3 > 0x21) {
                func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, 0, 2);
                func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, 1, 2);
                func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, 2, 2);
                func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, 3, 2);
                func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, 4, 2);
                func_02016c84((struct Unk02016c84Y *) a0->mUnk_08, 1, 5, 6);
            }
            a0->mUnk_239c = 0x1f;
        }
    }
    return -2;
}

void UnkStruct_021081e0::func_v8() {
    func_020182e8((u8 *) &mUnk_08);
}

void UnkStruct_021081e0::func_v9() {
    func_0201831c((s32) &mUnk_08);
}

void UnkStruct_021081e0::func_v10() {
    func_02018320((struct Unk02018320 *) &mUnk_08);
}

struct Unkov002_021089d0Z {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[0x38];
    /* 40 */ u8 mUnk_40[0x4];
};

extern u8 data_ov002_02124a90[];
extern u8 data_ov002_02124bac[];

struct Unkov002_021089d0Z *func_ov002_021089d0(struct Unkov002_021089d0Z *a0) {
    a0->mUnk_00 = data_ov002_02124a90;
    a0->mUnk_04 = 0;
    a0->mUnk_00 = data_ov002_02124bac;
    func_020601cc(a0->mUnk_08);
    func_02016094((s32) a0->mUnk_40);
    func_020601d4((s32 *) a0->mUnk_08, (void *) a0->mUnk_40);
    return a0;
}

s32 func_ov002_02108a1c(s32 a0) {
    func_020161dc(a0 + 0x40);
    func_020601d0(a0 + 8);
    return a0;
}

s32 func_ov002_02108a3c(s32 a0) {
    func_020161dc(a0 + 0x40);
    func_020601d0(a0 + 8);
    func_0200119c((void *) a0);
    return a0;
}

void UnkStruct_021089d0::func_v2() {}

void UnkStruct_021089d0::func_v3() {
    func_020601dc(mUnk_08);
}

void UnkStruct_021089d0::func_v4() {
    func_0201620c((struct Unk0201620cY *) &mUnk_40, 1, 0);
    func_0206038c((struct Unk0206038cZ *) mUnk_08);
}

s32 UnkStruct_021089d0::func_v5() {
    func_02060444((struct Unk020601d4 *) mUnk_08);
}

void UnkStruct_021089d0::func_v6() {
    func_02017d5c((struct Unk02017d5cU *) &mUnk_40);
}

s32 UnkStruct_021089d0::func_v7() {
    func_02017f4c((struct Unk02017f7cY *) &mUnk_40, 0x1000);
    return -2;
}

void UnkStruct_021089d0::func_v8() {
    func_020182e8((u8 *) &mUnk_40);
}

void UnkStruct_021089d0::func_v9() {
    func_0201831c((s32) &mUnk_40);
}

void UnkStruct_021089d0::func_v10() {
    func_02018320((struct Unk02018320 *) &mUnk_40);
}

struct Unkov002_02108b04Z {
    /* 00 */ void *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[0x4];
};

extern u8 data_ov002_02124c0c[];

struct Unkov002_02108b04Z *func_ov002_02108b04(struct Unkov002_02108b04Z *a0) {
    a0->mUnk_00 = data_ov002_02124a90;
    a0->mUnk_04 = 0;
    a0->mUnk_00 = data_ov002_02124c0c;
    func_02016094((s32) a0->mUnk_08);
    return a0;
}

s32 func_ov002_02108b3c(s32 a0) {
    func_020161dc(a0 + 8);
    return a0;
}

s32 func_ov002_02108b54(s32 a0) {
    func_020161dc(a0 + 8);
    func_0200119c((void *) a0);
    return a0;
}

void UnkStruct_02108b04::func_v2() {}

struct Unkov002_02108b78Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

// non-matching: size, frame: 16 bytes smaller (0x1a0 vs 0x1b0); 33 words differ (first +0xcc)
void func_ov002_02108b78(void) {
    u8 sp1c[32];
    struct Unkov002_02108b78Z sp0;

    ((s32(*)(...)) func_02009e34)(sp1c);
    ((s32(*)(...)) GXS_SetGraphicsMode)(0);
    ((s32(*)(...)) GX_SetBankForSubBG)(0x80);
    ((s32(*)(...)) func_02073f6c)(0x100);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & 0xffcfffef) | 0x10;
    ((s32(*)(...)) func_02009e64)(sp1c, 4);
    sp0.mUnk_0c = 1;
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 0;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 5);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_10 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 1;
    sp0.mUnk_0c = 1;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 6);
    sp0.mUnk_00 = 0;
    sp0.mUnk_08 = 0;
    sp0.mUnk_0c = 0;
    sp0.mUnk_04 = 2;
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 2;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_02009e64)(sp1c, 7);
    sp0.mUnk_14 = 0;
    sp0.mUnk_18 = 0;
    sp0.mUnk_00 = 2;
    sp0.mUnk_04 = 2;
    sp0.mUnk_08 = 3;
    sp0.mUnk_0c = 1;
    sp0.mUnk_10 = 0;
    ((s32(*)(...)) func_02009e6c)(sp1c, &sp0);
    ((s32(*)(...)) func_020094f8)(4, 0);
    ((s32(*)(...)) func_020094f8)(5, 1);
    ((s32(*)(...)) func_020094f8)(6, 2);
    ((s32(*)(...)) func_020094f8)(7, 3);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1b00;
    ((s32(*)(...)) func_02009e60)(sp1c);
}

struct Unkov002_02117438_7 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x8];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mUnk_0e;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u16 mUnk_14;
    /* 16 */ u16 mUnk_16;
    /* 18 */ u8 pad_18[0x1];
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 pad_1b[0x1];
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u8 mUnk_22;
    /* 23 */ s8 mUnk_23;
    /* 24 */ s8 mUnk_24;
    /* 25 */ s8 mUnk_25;
    /* 26 */ s16 mUnk_26;
    /* 28 */ s16 mUnk_28;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 mUnk_32;
    /* 33 */ u8 mUnk_33;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 mUnk_3e;
    /* 3f */ u8 mUnk_3f;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u8 pad_42[0x2];
    /* 44 */ u16 mUnk_44;
    /* 46 */ u8 pad_46[0x4];
    /* 4a */ s8 mUnk_4a;
    /* 4b */ s8 mUnk_4b;
    /* 4c */ u8 mUnk_4c;
    /* 4d */ u8 mUnk_4d;
    /* 4e */ u8 mUnk_4e;
    /* 4f */ u8 pad_4f[0x4];
    /* 53 */ u8 mUnk_53;
};

struct Unkov002_02108d28 {
    /* 0000 */ u8 pad_00[0x2390];
    /* 2390 */ s32 mUnk_2390;
    /* 2394 */ u8 pad_2394[0x44];
    /* 23d8 */ s32 mUnk_23d8;
    /* 23dc */ s32 mUnk_23dc[7];
    /* 23f8 */ s32 mUnk_23f8[7];
    /* 2414 */ s32 mUnk_2414[7];
    /* 2430 */ s32 mUnk_2430[7];
    /* 244c */ s32 mUnk_244c[7];
    /* 2468 */ s32 mUnk_2468;
    /* 246c */ s32 mUnk_246c;
    /* 2470 */ s32 mUnk_2470;
    /* 2474 */ s32 mUnk_2474;
    /* 2478 */ s32 mUnk_2478;
    /* 247c */ s32 mUnk_247c;
};

struct Unk0205f2b4_2 {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x2];
    /* 06 */ u16 mUnk_06;
    /* 08 */ u8 pad_08[0x1];
    /* 09 */ s8 mUnk_09;
    /* 0a */ s8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ s8 mUnk_0e;
    /* 0f */ s8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 pad_16[0x1];
    /* 17 */ s8 mUnk_17;
    /* 18 */ s8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
};

// non-matching: size: 4 bytes smaller (0x180 vs 0x184); 40 words differ (first +0x8)
void func_ov002_02108d28(struct Unkov002_02108d28 *a0) {
    s32 v1;
    s32 *v2;
    s32 v3;
    s32 v4;
    struct Unkov002_02117438_7 *v5;
    s32 v6;
    struct Unk0205f2b4_2 *v7;

    v1 = 0;
    a0->mUnk_23d8 = v1;
    v2 = &a0->mUnk_23d8;
    v3 = 0xfff;
    do {
        v4 = ((s32(*)(...)) func_0205cc5c)((&data_020bd32c), v1, -1);
        a0->mUnk_23dc[v1] = v4;
        if (v4 >= 0) {
            v5 = ((struct Unkov002_02117438_7 * (*) (...)) func_0205f25c)(((u8 *) &data_020bd37c), v4);
            a0->mUnk_23f8[v1] = v5->mUnk_3c;
            a0->mUnk_2414[v1] = v5->mUnk_30;
            a0->mUnk_2430[v1] = v5->mUnk_31;
            if (((u32(*)(...)) func_0205ccf0)((&data_020bd32c), v1, -1) != 0x58010fff &&
                (0xfff & (((u32(*)(...)) func_0205ccf0)((&data_020bd32c), v1, -1) >> 0x10)) != 0x801 &&
                (v3 & (((u32(*)(...)) func_0205ccf0)((&data_020bd32c), v1, -1) >> 0x10)) != 0x803) {
                a0->mUnk_244c[v1] = 0;
            } else {
                a0->mUnk_244c[v1] = 1;
            }
        } else {
            break;
        }
        v1++;
        *v2 = *v2 + 1;
    } while (v1 < 7);
    v6 = ((s32(*)(...)) func_0205c418)((&data_020bd32c), 0);
    a0->mUnk_2468 = v6;
    v7 = ((struct Unk0205f2b4_2 * (*) (...)) func_0205f2b4)(((u8 *) &data_020bd3a4), v6);
    a0->mUnk_246c = v7->mUnk_02;
    a0->mUnk_2470 = v7->mUnk_06;
    a0->mUnk_2474 = v7->mUnk_13;
    a0->mUnk_2478 = v7->mUnk_14;
    a0->mUnk_247c = v7->mUnk_15;
    a0->mUnk_2390 = 0;
}
