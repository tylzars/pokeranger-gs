#include "main/code_0202068c.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_0203e6e4.h"
#include "main/code_0205b768.h"
#include "unk_virtuals.h"

void UnkStruct_0201fd68::func_0202068c() {
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = func_0205c3a4(&data_020bd32c, 0xb);
    v2 = func_0205c3a4(&data_020bd32c, 0x11);
    v3 = func_0205c3a4(&data_020bd32c, 0xf);
    v4 = func_0205c3a4(&data_020bd32c, 0x10);
    v5 = func_0205c3a4(&data_020bd32c, 0x12);
    v6 = func_0205c3a4(&data_020bd32c, 0x13);
    v7 = func_0205c3a4(&data_020bd32c, 0x1e);
    v8 = mUnk_3474;
    if (v8 == -1) {
        return;
    }
    if (v8 < 2) {
        if ((v3 == 0 || v3 == 1 || v3 == 5) && (v1 & 1) != 0) {
            return;
        }
    } else if (v8 < 4) {
        if (v3 <= 1 && (v1 & 2) != 0) {
            return;
        }
    } else if (v8 < 6) {
        if (v3 <= 1 && (v1 & 4) != 0) {
            return;
        }
    } else if (v8 < 8) {
        if (v3 <= 1 && (v1 & 8) != 0) {
            return;
        }
    } else if (v8 < 0xa) {
        if (v3 == 3 && v4 == 7 && (v2 & 1) != 0) {
            return;
        }
    } else if (v8 < 0xc) {
        if ((v3 == 0 || v3 == 2) && (v2 & 2) != 0) {
            return;
        }
    } else if (v8 < 0xe) {
        if ((v3 == 0 || v3 == 4) && (v2 & 0x10) != 0) {
            return;
        }
    } else if (v8 < 0x10) {
        if ((v3 == 0 || v3 == 4) && (v2 & 8) != 0) {
            return;
        }
    } else if (v8 < 0x12) {
        if ((v3 == 0 || v3 == 4) && (v2 & 4) != 0) {
            return;
        }
    } else if (v8 < 0x14) {
        if ((v3 == 0 || v3 == 4) && (v2 & 0x20) != 0) {
            return;
        }
    } else if (v8 < 0x16) {
        if (v3 == 0 && (v5 & 1) != 0) {
            return;
        }
    } else if (v8 < 0x18) {
        if (v3 == 0 && (v5 & 2) != 0) {
            return;
        }
    } else if (v8 < 0x1a) {
        if (v3 == 0 && (v5 & 4) != 0) {
            return;
        }
    } else if (v8 < 0x1c) {
        if (v3 == 0 && (v5 & 8) != 0) {
            return;
        }
    } else if (v8 < 0x1e) {
        if (v3 == 0 && (v5 & 0x10) != 0) {
            return;
        }
    } else if (v8 < 0x20) {
        if (v3 == 0 && (v5 & 0x20) != 0) {
            return;
        }
    } else if (v8 < 0x22) {
        if (v3 == 0 && (v5 & 0x40) != 0) {
            return;
        }
    } else if (v8 < 0x24) {
        if (v3 == 0 && (v5 & 0x80) != 0) {
            return;
        }
    } else if (v8 < 0x26) {
        if (v3 == 0 && (v6 & 1) != 0) {
            return;
        }
    } else if (v8 < 0x28) {
        if (v3 == 0 && (v6 & 2) != 0) {
            return;
        }
    } else if (v8 < 0x2a) {
        if (v3 == 0 && (v6 & 4) != 0) {
            return;
        }
    } else if (v8 < 0x2c) {
        if (v3 == 0 && (v6 & 8) != 0) {
            return;
        }
    } else if (v8 < 0x2e) {
        if (v3 == 0 && (v6 & 0x10) != 0) {
            return;
        }
    } else if (v8 < 0x30) {
        if (v3 == 0 && (v6 & 0x20) != 0) {
            return;
        }
    } else if (v8 < 0x32) {
        if (v3 == 0 && (v6 & 0x40) != 0) {
            return;
        }
    } else if (v8 < 0x34) {
        if (v3 == 0 && (v7 & 1) != 0) {
            return;
        }
    } else if (v8 < 0x36) {
        if (v3 == 0 && (v7 & 2) != 0) {
            return;
        }
    } else if (v8 < 0x38) {
        if (v3 == 0 && (v7 & 4) != 0) {
            return;
        }
    } else if (v8 < 0x3a) {
        if (v3 == 0 && (v7 & 8) != 0) {
            return;
        }
    } else if (v8 < 0x3c) {
        if (v3 == 0 && (v7 & 0x10) != 0) {
            return;
        }
    } else if (v8 < 0x3e && v3 == 0 && (v7 & 0x20) != 0) {
        return;
    }
    mUnk_3474 = -1;
}

void UnkStruct_0201fd68::func_02020aa8() {
    data_020b6d20.func_0203eac0();
}

struct Unk0201fd68D_3 {
    /* 000 */ u8 pad_00[0x2dc];
    /* 2dc */ s32 mUnk_2dc;
    /* 2e0 */ s32 mUnk_2e0;
    /* 2e4 */ s32 mUnk_2e4;
    /* 2e8 */ u8 pad_2e8[0x180];
    /* 468 */ s32 mUnk_468;
    /* 46c */ s32 mUnk_46c;
    /* 470 */ s32 mUnk_470;
    /* 474 */ s32 mUnk_474;
    /* 478 */ s32 mUnk_478;
    /* 47c */ u8 pad_47c[0x4];
    /* 480 */ s32 mUnk_480;
    /* 484 */ s32 mUnk_484;
    /* 488 */ s16 mUnk_488;
    /* 48a */ s16 mUnk_48a;
    /* 48c */ s32 mUnk_48c;
    /* 490 */ s32 mUnk_490;
    /* 494 */ s32 mUnk_494;
    /* 498 */ s32 mUnk_498;
    /* 49c */ s32 mUnk_49c;
    /* 4a0 */ s32 mUnk_4a0;
    /* 4a4 */ u8 pad_4a4[0x44];
    /* 4e8 */ struct Unk0201fd68L *mUnk_4e8;
    /* 4ec */ u8 pad_4ec[0x10];
    /* 4fc */ struct Unk0201fd68I *mUnk_4fc;
    /* 500 */ s32 mUnk_500;
    /* 504 */ u8 pad_504[0x8];
    /* 50c */ struct Unk0201fd68N **mUnk_50c;
    /* 510 */ u8 pad_510[0xc];
    /* 51c */ struct Unk0201fd68O **mUnk_51c;
    /* 520 */ u8 pad_520[0x14];
    /* 534 */ s32 mUnk_534;
    /* 538 */ s32 mUnk_538;
    /* 53c */ s16 mUnk_53c;
    /* 53e */ s16 mUnk_53e;
    /* 540 */ s32 mUnk_540;
    /* 544 */ s32 mUnk_544;
};

struct Unk020812acB_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
};

struct Unk0201fd68F_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk0201fd68G_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk0201fd68C_3 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ u8 pad_04[0x100c];
    /* 1010 */ struct Unk0201fd68F_2 mUnk_1010;
    /* 1011 */ u8 pad_1011[0x3];
    /* 1014 */ struct Unk0201fd68G_2 mUnk_1014;
    /* 1015 */ u8 pad_1015[0xaf];
};

struct Unk0201fd68_3 {
    /* 0000 */ u8 pad_00[0x1c];
    /* 001c */ struct Unk020812acB_3 mUnk_1c;
    /* 0028 */ u8 pad_28[0x1120];
    /* 1148 */ struct Unk0201fd68B *mUnk_1148;
    /* 114c */ u32 mUnk_114c;
    /* 1150 */ u32 mUnk_1150;
    /* 1154 */ struct Unk0201fd68C_3 mUnk_1154[1];
    /* 2218 */ u8 pad_2218[0xde8];
    /* 3000 */ struct Unk0201fd68D_3 mUnk_3000;
};

struct Unk0201fd68I {
    /* 00 */ struct Unk0201fd68M *mUnk_00;
    /* 04 */ u8 pad_04[0x20];
    /* 24 */ s32 mUnk_24;
};

struct Unk0201fd68M {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unk0201fd68N {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unk0201fd68O {
    /* 00 */ u8 pad_00[0x18];
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
};

s32 func_02020d10(...);
s32 func_02020d30(...);
s32 func_02020aa8(...);

// non-matching: size: 4 bytes smaller (0xb0 vs 0xb4); 4 words differ (first +0x24)
void func_02020abc(struct Unk0201fd68_3 *a0) {
    struct Unk0201fd68I *v1;
    struct Unk0201fd68I *v2;
    struct Unk0201fd68N **v3;
    struct Unk0201fd68O **v4;

    a0->mUnk_3000.mUnk_500 = a0->mUnk_3000.mUnk_534 = 0;
    v1 = a0->mUnk_3000.mUnk_4fc;
    ((UnkVirtuals *) v1)->func_v5(1, 0);
    func_02020d10(a0, 0);
    func_02020d30(a0, 0);
    v2 = a0->mUnk_3000.mUnk_4fc;
    ((UnkVirtuals *) v2)->func_v7();
    v3 = a0->mUnk_3000.mUnk_50c;
    ((UnkVirtuals *) v3)->func_v7();
    v4 = a0->mUnk_3000.mUnk_51c;
    ((UnkVirtuals *) v4)->func_v7();
    a0->mUnk_3000.mUnk_544 = 0;
    a0->mUnk_3000.mUnk_484 = 1;
    a0->mUnk_3000.mUnk_470 = 4;
    a0->mUnk_3000.mUnk_474 = -1;
    func_02020aa8(a0);
}

void UnkStruct_0201fd68::func_02020b70() {
    mUnk_3540 = 1;
}

struct Unk0203f0f0_2 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
};

struct Unk020b6d20_2 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ s32 mUnk_04;
    /* 008 */ u8 pad_08[0x4];
    /* 00c */ struct Unk0203f0f0_2 mUnk_0c[383];
    /* c04 */ u8 pad_c04[0x4];
    /* c08 */ u32 mUnk_c08;
    /* c0c */ s32 mUnk_c0c;
    /* c10 */ u8 pad_c10[0x4];
    /* c14 */ u16 mUnk_c14;
    /* c16 */ u8 pad_c16[0xe];
    /* c24 */ s32 mUnk_c24;
};

struct Unk02020b80_2 {
    /* 0000 */ u8 pad_00[0x3470];
    /* 3470 */ s32 mUnk_3470;
    /* 3474 */ u8 pad_3474[0x74];
    /* 34e8 */ struct Unk02020b80C *mUnk_34e8;
};

struct Unk02020b80C {
    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ s32 (*mUnk_1c)(...);
};

void func_02020b80(struct Unk02020b80_2 *a0) {
    struct Unk02020b80C **v1;

    v1 = &a0->mUnk_34e8;
    ((UnkVirtuals *) v1)->func_v7();
    if (a0->mUnk_3470 == 0) {
        return;
    }
    func_0203ed2c((struct Unk0200cef8 *) ((struct Unk020b6d20_2 *) &data_020b6d20));
}

s32 UnkStruct_0201fd68::func_02020bbc() {
    return mUnk_3474;
}

s32 UnkStruct_0201fd68::func_02020bc8() {
    return mUnk_3478;
}
