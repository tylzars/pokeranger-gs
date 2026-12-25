#include "code_020897c0.h"
#include "code_0208ba38.h"
#include "code_02087184.h"

void func_020897c0(s32 a0) {
    s32 v1;
    s32 v2;

    v1 = *(s32 *) ((u8 *) data_020c9a60 + 0x18);
    if (v1 == 0) {
        *(s32 *) ((u8 *) data_020c9a60 + 0x18) = a0;
    } else {
        for (v2 = *(s32 *) ((u8 *) v1 + 0x4bc); v2 != 0; v2 = *(s32 *) ((u8 *) v2 + 0x4bc)) {
            v1 = v2;
        }
        *(s32 *) ((u8 *) v1 + 0x4bc) = a0;
    }
    *(s32 *) ((u8 *) a0 + 0x4bc) = 0;
}

void func_02089804(void) {
    *(s32 *) ((u8 *) data_020c9a60 + 0x18) = 0;
    *(s32 *) ((u8 *) data_020c9a60 + 0x1c) = 0;
    *(u8 *) ((u8 *) data_020c9a60 + 0x24) = 1;
    *(s32 *) ((u8 *) data_020c9a60 + 0x14) = 0;
    func_02089830();
}

void func_02089830(void) {
    *(u8 *) ((u8 *) data_020c9a60 + 0x25) = 0;
    *(u8 *) ((u8 *) data_020c9a60 + 0x26) = 0;
    *(u8 *) ((u8 *) data_020c9a60 + 0x27) = 0;
    *(u8 *) ((u8 *) data_020c9a60 + 0x28) = 0;
    *(u8 *) ((u8 *) data_020c9a60 + 0x29) = 0;
}

struct Unk020c9a60 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ struct Unk020897c0 *mUnk_18;
    /* 1c */ struct Unk020897c0 *mUnk_1c;
    /* 20 */ void *mUnk_20;
    /* 24 */ u8 mUnk_24;
    /* 25 */ u8 mUnk_25;
    /* 26 */ u8 mUnk_26;
    /* 27 */ u8 mUnk_27;
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 mUnk_29;
    /* 2a */ u8 pad_2a[0x16];
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 mUnk_44;
    /* 45 */ u8 mUnk_45;
    /* 46 */ u8 mUnk_46;
    /* 47 */ u8 mUnk_47;
    /* 48 */ u16 mUnk_48;
    /* 4a */ u8 mUnk_4a;
    /* 4b */ u8 pad_4b[0x1];
    /* 4c */ u16 mUnk_4c;
    /* 4e */ u16 mUnk_4e;
};

s32 func_020899d4();
s32 func_02089b68();
s32 func_020898e0();

// non-matching: order: 18 words differ (first +0x24)
void func_02089854(s32 a0, s32 a1, s32 a2) {
    s32 v1;

    while (TRUE) {
        v1 = (*(struct Unk020c9a60 *) &data_020c9a60).mUnk_24;
        switch (v1) {
            case 0:
            case 1:
                break;
            case 6:
            default:
                continue;
            case 2:
                ((s32(*)()) func_02089980)();
                continue;
            case 3:
                func_020899d4(a0, a1, a2);
                return;
            case 4:
                ((s32(*)()) func_02089b38)();
                continue;
            case 5:
                func_02089b68(a0, a1, a2);
                return;
        }
        if (func_020898e0() == 0) {
            break;
        }
    }
}

struct Unk02089b68 {
    /* 00 */ u8 pad_00[0x16];
};

struct Unk020897c0 {
    /* 000 */ u8 pad_00[0x358];
    /* 358 */ u8 mUnk_358;
    /* 359 */ u8 pad_359[0x1];
    /* 35a */ u16 mUnk_35a;
    /* 35c */ u16 mUnk_35c;
    /* 35e */ struct Unk02089b68 mUnk_35e[15];
    /* 4a8 */ u8 mUnk_4a8[8];
    /* 4b0 */ u16 mUnk_4b0;
    /* 4b2 */ u8 pad_4b2[0x1];
    /* 4b3 */ u8 mUnk_4b3;
    /* 4b4 */ u8 mUnk_4b4;
    /* 4b5 */ u8 mUnk_4b5;
    /* 4b6 */ u8 pad_4b6[0x2];
    /* 4b8 */ s32 mUnk_4b8;
    /* 4bc */ struct Unk020897c0 *mUnk_4bc;
};

extern u8 data_020c9aa0[];

// non-matching: size: 4 bytes larger (0xa4 vs 0xa0); 7 words differ (first +0x5c)
s32 func_020898e0(void) {
    struct Unk020897c0 *v1 __attribute__((aligned(4)));
    s32 v2;
    struct Unk020897c0 *v3;

    v1 = (*(struct Unk020c9a60 *) &data_020c9a60).mUnk_18;
    if (!v1) {
        v2 = ((s32(*)()) func_0208ba38)();
        ((s32(*)()) WM_SetGameInfo)(0, data_020c9aa0, 0x70, v2, ((s32(*)()) func_0208ba4c)(), 8);
        return 0;
    }
    v3 = (*(struct Unk020c9a60 *) &data_020c9a60).mUnk_1c;
    if (v3) {
        v1 = v3->mUnk_4bc;
    }
    if (!v3 || !v1) {
        v1 = (*(struct Unk020c9a60 *) &data_020c9a60).mUnk_18;
    }
    (*(struct Unk020c9a60 *) &data_020c9a60).mUnk_1c = v1;
    ((s32(*)()) func_02089830)();
    (*(struct Unk020c9a60 *) &data_020c9a60).mUnk_26 = (*(struct Unk020c9a60 *) &data_020c9a60).mUnk_1c->mUnk_4b4;
    (*(struct Unk020c9a60 *) &data_020c9a60).mUnk_24 = 2;
    return 1;
}

void func_02089980(void) {
    s32 v1;

    if (*(u8 *) ((u8 *) data_020c9a60 + 0x24) != 2) {
        return;
    }
    v1 = *(s32 *) ((u8 *) data_020c9a60 + 0x1c);
    if (*(u8 *) ((u8 *) v1 + 0x4b2) == 0) {
        *(u8 *) ((u8 *) data_020c9a60 + 0x28) = 9;
        *(s32 *) ((u8 *) data_020c9a60 + 0x20) = v1;
    } else {
        *(u8 *) ((u8 *) data_020c9a60 + 0x28) = 4;
        *(s32 *) ((u8 *) data_020c9a60 + 0x20) = v1 + 0x220;
    }
    *(u8 *) ((u8 *) data_020c9a60 + 0x24) = 3;
}

void func_02089b38(void) {
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) data_020c9a60 + 0x1c) + 0x4b0) = 1;
    *(u8 *) ((u8 *) data_020c9a60 + 0x26) = *(u8 *) ((u8 *) *(s32 *) ((u8 *) data_020c9a60 + 0x1c) + 0x4b4);
    *(u8 *) ((u8 *) data_020c9a60 + 0x24) = 5;
}
