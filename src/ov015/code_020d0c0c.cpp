#include "ov015/code_020d0c0c.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "main/code_0204ccf0.h"
#include "main/code_0205ea50.h"
#include "main/code_02060010.h"
#include "ov015/code_020d145c.h"
#include "main/code_0205b768.h"
#include "main/code_0200148c.h"

void UnkStruct_ov015_020d00c0::func_v12() {
    func_02017d5c((struct Unk02017d5cU *) &mUnk_18);
    func_02009094(&data_020aa770);
}

struct Unkov015_020d0c28Z {
    /* 0000 */ s32 pad_00[4];
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 mUnk_18[0x2388];
    /* 23a0 */ s32 mUnk_23a0[63];
    /* 249c */ s32 mUnk_249c;
    /* 24a0 */ s32 pad_24a0[3];
    /* 24ac */ s32 mUnk_24ac;
    /* 24b0 */ s32 mUnk_24b0;
};

struct Unkov015_020d0c28Y {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
};

extern u8 data_020bd32c[];
s32 func_02022664(...);
s32 func_ov015_020d0fc8(...);
s32 func_ov015_020d13dc(...);
s32 func_ov015_020d13b0(...);
s32 func_ov015_020d0f8c(...);
s32 func_0202208c(...);
s32 func_02022538(...);
s32 func_0205c4b0(...);

// non-matching: regs, sched: 8 words differ (first +0x2a0)
s32 func_ov015_020d0c28(struct Unkov015_020d0c28Z *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = ((u8 *) &data_020b617c);
    if (a0->mUnk_10 == -1) {
        if (func_02022664(((u8 *) &data_020b61b0), 0) != 0) {
            ((s32(*)(...)) func_02017f4c)(a0->mUnk_18, 0x1000);
            return -2;
        }
        a0->mUnk_10 = 0;
        ((s32(*)(...)) func_02017c64)(a0->mUnk_18, 1);
    }
    if (a0->mUnk_24b0 == 1) {
        func_ov015_020d0fc8(a0);
        a0->mUnk_24b0 = 0;
        return -2;
    }
    ((s32(*)(...)) func_02017f4c)(a0->mUnk_18, 0x1000);
    ((s32(*)(...)) func_ov015_020d1144)(a0);
    v2 = a0->mUnk_24ac;
    if (v2 == 0) {
        v3 = a0->mUnk_23a0[((s32(*)(...)) func_02017cc0)(a0->mUnk_18)];
        if (a0->mUnk_249c != v3) {
            func_ov015_020d13b0(a0, v3);
            return -2;
        }
    } else if (v2 == 1) {
        func_ov015_020d13dc(a0);
    }
    if (a0->mUnk_10 == 0) {
        if (((s32(*)(...)) func_02017a6c)(a0->mUnk_18, 0) == 1) {
            return -2;
        }
        v4 = ((s32(*)(...)) func_0201692c)(a0->mUnk_18, 1);
        switch (v4) {
            case 0:
                if (a0->mUnk_14 != 0) {
                    a0->mUnk_14 = 0;
                    func_ov015_020d0f8c(a0);
                    return -2;
                }
                break;
            case 1:
                if (a0->mUnk_14 != 1) {
                    a0->mUnk_14 = 1;
                    func_ov015_020d0f8c(a0);
                    return -2;
                }
                break;
            case 2:
                if (a0->mUnk_14 != 2) {
                    a0->mUnk_14 = 2;
                    func_ov015_020d0f8c(a0);
                    return -2;
                }
                break;
            case 3:
                func_0202208c(v1, 0xe7);
                ((s32(*)(...)) func_02016c84)(a0->mUnk_18, 0, 3, 1);
                func_02022538(((u8 *) &data_020b61b0), 0, 0x1e, 1);
                func_02022538(((u8 *) &data_020b61b0), 1, 0x1e, 1);
                a0->mUnk_10 = 5;
                ((s32(*)(...)) func_02017c64)(a0->mUnk_18, 0);
                return -2;
        }
        v5 = data_020aa0f4.func_0200148c()->mUnk_06;
        if ((u16) (v5 & 2) != 0) {
            func_0202208c(v1, 0xe7);
            ((s32(*)(...)) func_02016c84)(a0->mUnk_18, 0, 3, 1);
            func_02022538(((u8 *) &data_020b61b0), 0, 0x1e, 1);
            func_02022538(((u8 *) &data_020b61b0), 1, 0x1e, 1);
            a0->mUnk_10 = 5;
            ((s32(*)(...)) func_02017c64)(a0->mUnk_18, 0);
            return -2;
        }
        if ((u16) (v5 & 0x200) != 0) {
            v6 = a0->mUnk_14;
            v7 = v6 == 0 ? 2 : v6 - 1;
            a0->mUnk_14 = v7;
            func_ov015_020d0f8c(a0);
            return -2;
        }
        if ((u16) (v5 & 0x100) != 0) {
            v8 = a0->mUnk_14;
            v9 = v8 == 2 ? 0 : v8 + 1;
            a0->mUnk_14 = v9;
            func_ov015_020d0f8c(a0);
            return -2;
        }
    }
    if (a0->mUnk_10 == 5 && func_02022664(((u8 *) &data_020b61b0), 0) == 0) {
        func_0205c4b0(data_020bd32c, 0, 4);
        return 0x14;
    }
    return -2;
}

void UnkStruct_ov015_020d00c0::func_v3() {
    func_020182e8((u8 *) &mUnk_18);
}

void UnkStruct_ov015_020d00c0::func_v5() {}

void UnkStruct_ov015_020d00c0::func_v7(s32 a1) {
    func_02018320((struct Unk02018320 *) &mUnk_18);
}

void UnkStruct_ov015_020d00c0::func_ov015_020d0f8c() {
    s32 v1;

    for (v1 = 0; v1 < 0x10; v1++) {
        func_02016900((struct Unk02016900 *) &mUnk_18, 0, v1);
    }
    mUnk_24b0 = 1;
}

struct Unkov015_020d0fc8Z {
    /* 0000 */ s32 pad_00[5];
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ u8 mUnk_18[0x2478];
    /* 2490 */ s32 mUnk_2490;
};

s32 func_ov015_020d1198(...);
s32 func_ov015_020d102c(...);

// non-matching: size: 4 bytes larger (0x68 vs 0x64); 7 words differ (first +0x28)
void func_ov015_020d0fc8(struct Unkov015_020d0fc8Z *a0) {
    u8 *g617c = ((u8 *) &data_020b617c);
    s32 v1 __attribute__((aligned(4)));

    func_ov015_020d1198(a0, a0->mUnk_14);
    ((s32(*)(...)) func_02017c1c)(a0->mUnk_18, a0->mUnk_2490);
    for (v1 = 0; v1 < 7; v1++) {
        func_ov015_020d102c(a0, v1, v1);
    }
    ((s32(*)(...)) func_ov015_020d145c)(a0, a0->mUnk_14);
    ((s32(*)(...)) func_0202208c)(g617c, 0xf1);
}

struct Unkov015_020d102cZ {
    /* 0000 */ s32 pad_00[6];
    /* 0018 */ u8 mUnk_18[0x2388];
    /* 23a0 */ s32 mUnk_23a0[60];
    /* 2490 */ s32 mUnk_2490;
};

// non-matching: size, frame: 4 bytes smaller (0x114 vs 0x118); 15 words differ (first +0x0)
void func_ov015_020d102c(struct Unkov015_020d102cZ *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = a0->mUnk_23a0[a2];
    ((s32(*)(...)) func_020168ac)(a0->mUnk_18, 0, 0xe, 0, 0, a1 << 4, 0xb0, 0x10);
    ((s32(*)(...)) func_02016900)(a0->mUnk_18, 0, a1);
    if (a0->mUnk_2490 > a1) {
        if (((s32(*)(...)) func_0205c3ec)(((u8 *) &data_020bd32c), v1, 0) == 6) {
            ((s32(*)(...)) func_02016900)(a0->mUnk_18, 0, a1 + 0x10);
        } else {
            ((s32(*)(...)) func_02016900)(a0->mUnk_18, 0, a1);
        }
        ((s32(*)(...)) func_02016750)(a0->mUnk_18, 0, 0xe,
                                      ((s32(*)(...)) func_0200918c)(&data_020aa770, 0x1000103, v1 + 1), 4,
                                      (a1 << 4) + 1, 1, 0, 0);
        return;
    }
    ((s32(*)(...)) func_02016900)(a0->mUnk_18, 0, a1);
}

void func_ov015_020d1144(UnkStruct_ov015_020d00c0 *a0) {
    struct Unk02017ca0 *v1;
    s32 v2;

    while (TRUE) {
        v1 = (struct Unk02017ca0 *) func_02017ca0((struct Unk02017ca0Z *) &a0->mUnk_18);
        if (v1) {
            a0->func_ov015_020d102c(v1->mUnk_00, v1->mUnk_04);
            v1->mUnk_00 = -1;
            v1->mUnk_04 = -1;
            continue;
        }
        break;
    }
    v2 = ((UnkStruct_ov015_020d00c0 *) &a0->mUnk_18)->func_02017ce0();
    if (v2 < 0) {
        return;
    }
    func_02016900((struct Unk02016900 *) &a0->mUnk_18, 0, v2);
}

struct Unkov015_020d1198Z {
    /* 00 */ s32 pad_00[1];
};

struct Unkov015_020d1198Y {
    /* 0000 */ struct Unkov015_020d1198Z mUnk_00[6];
    /* 0018 */ u8 mUnk_18[0x2478];
    /* 2490 */ s32 mUnk_2490;
    /* 2494 */ s32 mUnk_2494;
    /* 2498 */ s32 mUnk_2498;
};

// non-matching: regs, sched: 40 words differ (first +0x44)
void func_ov015_020d1198(struct Unkov015_020d1198Y *a0, s32 a1) {
    s32 v1 __attribute__((aligned(4)));
    struct Unkov015_020d1198Z *v2;
    s32 *v4;
    s32 *v5;
    s32 v6;
    s32 *v8;
    s32 v7;
    s32 *v10;
    s32 v9;
    s32 v11;
    s32 *v13;
    s32 v12;

    v1 = 0;
    a0->mUnk_2490 = v1;
    a0->mUnk_2494 = v1;
    a0->mUnk_2498 = v1;
    do {
        v2 = &a0->mUnk_00[v1];
        *(s32 *) ((u8 *) v2 + 0x23a0) = -1;
        v1++;
    } while (v1 < 0x3c);
    ((s32(*)(...)) func_02017c94)(a0->mUnk_18);
    s32 v3 = 0;
    v4 = &a0->mUnk_2498;
    v5 = &a0->mUnk_2494;
    do {
        v6 = ((s32(*)(...)) func_0205c3ec)(((u8 *) &data_020bd32c), v3, 0);
        if (v6 > 1 && v6 < 6) {
            *v5 = *v5 + 1;
        } else if (v6 == 6) {
            *v4 = *v4 + 1;
        }
        v3++;
    } while (v3 < 0x3c);
    switch (a1) {
        case 0:
            v7 = 0;
            v8 = &a0->mUnk_2490;
            do {
                if (((s32(*)(...)) func_0205c3ec)(((u8 *) &data_020bd32c), v7, 0) > 1) {
                    *(s32 *) ((u8 *) a0 + (a0->mUnk_2490 * 0x4) + 0x23a0) = v7;
                    *v8 = *v8 + 1;
                }
                v7++;
            } while (v7 < 0x3c);
            break;
        case 1:
            v9 = 0;
            v10 = &a0->mUnk_2490;
            do {
                v11 = ((s32(*)(...)) func_0205c3ec)(((u8 *) &data_020bd32c), v9, 0);
                if (v11 > 1 && v11 < 6) {
                    *(s32 *) ((u8 *) a0 + (a0->mUnk_2490 * 0x4) + 0x23a0) = v9;
                    *v10 = *v10 + 1;
                }
                v9++;
            } while (v9 < 0x3c);
            break;
        case 2:
            v12 = 0;
            v13 = &a0->mUnk_2490;
            do {
                if (((s32(*)(...)) func_0205c3ec)(((u8 *) &data_020bd32c), v12, 0) == 6) {
                    *(s32 *) ((u8 *) a0 + (a0->mUnk_2490 << 2) + 0x23a0) = v12;
                    *v13 = *v13 + 1;
                }
                v12++;
            } while (v12 < 0x3c);
            break;
    }
}

void UnkStruct_ov015_020d00c0::func_ov015_020d1380(s32 a1) {
    mUnk_249c = a1;
    func_ov015_020d16e4(this);
    if (mUnk_249c < 0) {
        return;
    }
    func_ov015_020d1800();
}

void UnkStruct_ov015_020d00c0::func_ov015_020d13b0(s32 a1) {
    mUnk_249c = a1;
    func_ov015_020d16e4(this);
    if (mUnk_249c >= 0) {
        mUnk_24ac = 1;
    }
}

void UnkStruct_ov015_020d00c0::func_ov015_020d13dc() {
    s32 v1;

    v1 = func_0205f3e4(mUnk_249c)->mUnk_0c << 2;
    mUnk_18.func_02019218(1, mUnk_24a8, v1 + 0xd96, v1 + 0xd95, v1 + 0xd97, v1 + 0xd98, 1);
    func_ov015_020d1800();
    mUnk_24ac = 0;
}
