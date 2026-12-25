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
#include "main/code_0205c43c.h"
#include "main/code_02019218.h"

struct Unk02022610;
s32 func_02022664(struct Unk02022610 *a0, s32 a1);

void UnkStruct_ov015_020d00c0::func_v12() {
    func_02017d5c((struct Unk02017d5cU_2 *) &mUnk_18);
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
s32 func_0202208c(...);

s32 func_ov015_020d0c28(struct Unkov015_020d0c28Z *a0) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v8;

    v1 = ((u8 *) &data_020b617c);
    if (a0->mUnk_10 == -1) {
        if (func_02022664((struct Unk02022610 *) ((u8 *) &data_020b61b0), 0) != 0) {
            func_02017f4c((struct Unk02017f7cY *) a0->mUnk_18, 0x1000);
            return -2;
        }
        a0->mUnk_10 = 0;
        func_02017c64((struct Unk02017c64Y *) a0->mUnk_18, 1);
    }
    if (a0->mUnk_24b0 == 1) {
        func_ov015_020d0fc8((struct Unkov015_020d0fc8Z *) a0);
        a0->mUnk_24b0 = 0;
        return -2;
    }
    func_02017f4c((struct Unk02017f7cY *) a0->mUnk_18, 0x1000);
    func_ov015_020d1144((UnkStruct_ov015_020d00c0 *) a0);
    v2 = a0->mUnk_24ac;
    if (v2 == 0) {
        v3 = a0->mUnk_23a0[func_02017cc0((struct Unk02017cc0 *) a0->mUnk_18)];
        if (a0->mUnk_249c != v3) {
            ((UnkStruct_ov015_020d00c0 *) a0)->func_ov015_020d13b0(v3);
            return -2;
        }
    } else if (v2 == 1) {
        ((UnkStruct_ov015_020d00c0 *) a0)->func_ov015_020d13dc();
    }
    if (a0->mUnk_10 == 0) {
        if (func_02017a6c((s32) a0->mUnk_18, (s32) 0) == 1) {
            return -2;
        }
        v4 = func_0201692c((struct Unk020169a8Z *) a0->mUnk_18, 1);
        switch (v4) {
            case 0:
                if (a0->mUnk_14 != 0) {
                    a0->mUnk_14 = 0;
                    ((UnkStruct_ov015_020d00c0 *) a0)->func_ov015_020d0f8c();
                    return -2;
                }
                break;
            case 1:
                if (a0->mUnk_14 != 1) {
                    a0->mUnk_14 = 1;
                    ((UnkStruct_ov015_020d00c0 *) a0)->func_ov015_020d0f8c();
                    return -2;
                }
                break;
            case 2:
                if (a0->mUnk_14 != 2) {
                    a0->mUnk_14 = 2;
                    ((UnkStruct_ov015_020d00c0 *) a0)->func_ov015_020d0f8c();
                    return -2;
                }
                break;
            case 3:
                func_0202208c(v1, 0xe7);
                func_02016c84((struct Unk02016c84Y *) a0->mUnk_18, 0, 3, 1);
                ((s32(*)(...)) func_02022538)(((u8 *) &data_020b61b0), 0, 0x1e, 1);
                ((s32(*)(...)) func_02022538)(((u8 *) &data_020b61b0), 1, 0x1e, 1);
                a0->mUnk_10 = 5;
                func_02017c64((struct Unk02017c64Y *) a0->mUnk_18, 0);
                return -2;
        }
        v5 = data_020aa0f4.func_0200148c()->mUnk_06;
        if ((u16) (v5 & 2) != 0) {
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xe7);
            func_02016c84((struct Unk02016c84Y *) a0->mUnk_18, 0, 3, 1);
            ((s32(*)(...)) func_02022538)(((u8 *) &data_020b61b0), 0, 0x1e, 1);
            ((s32(*)(...)) func_02022538)(((u8 *) &data_020b61b0), 1, 0x1e, 1);
            a0->mUnk_10 = 5;
            func_02017c64((struct Unk02017c64Y *) a0->mUnk_18, 0);
            return -2;
        }
        if ((u16) (v5 & 0x200) != 0) {
            v6 = a0->mUnk_14;
            if (v6 == 0) {
                a0->mUnk_14 = 2;
            } else {
                a0->mUnk_14 = v6 - 1;
            }
            ((UnkStruct_ov015_020d00c0 *) a0)->func_ov015_020d0f8c();
            return -2;
        }
        if ((u16) (v5 & 0x100) != 0) {
            v8 = a0->mUnk_14;
            if (v8 == 2) {
                a0->mUnk_14 = 0;
            } else {
                a0->mUnk_14 = v8 + 1;
            }
            ((UnkStruct_ov015_020d00c0 *) a0)->func_ov015_020d0f8c();
            return -2;
        }
    }
    if (a0->mUnk_10 == 5 && func_02022664((struct Unk02022610 *) ((u8 *) &data_020b61b0), 0) == 0) {
        func_0205c4b0((Unk020bd32c *) data_020bd32c, 0, 4);
        return 0x14;
    }
    return -2;
}

void UnkStruct_ov015_020d00c0::func_v3() {
    func_020182e8((u8 *) &mUnk_18);
}

void UnkStruct_ov015_020d00c0::func_v5() {}

void UnkStruct_ov015_020d00c0::func_v7(s32 a1) {
    func_02018320((struct Unk02018320_2 *) &mUnk_18);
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

void func_ov015_020d0fc8(struct Unkov015_020d0fc8Z *a0) {
    u8 *g617c = (u8 *) &data_020b617c;

    func_ov015_020d1198((struct Unkov015_020d1198Y *) a0, a0->mUnk_14);
    func_02017c1c((struct Unk02017c1cZ *) a0->mUnk_18, a0->mUnk_2490);
    for (s32 v1 = 0; v1 < 7; v1++) {
        func_ov015_020d102c((struct Unkov015_020d102cZ *) a0, v1, v1);
    }
    func_ov015_020d145c((UnkStruct_ov015_020d00c0 *) a0, a0->mUnk_14);
    ((UnkStruct_020b617c *) g617c)->func_0202208c(0xf1);
}

struct Unkov015_020d102cZ {
    /* 0000 */ s32 pad_00[6];
    /* 0018 */ u8 mUnk_18[0x2388];
    /* 23a0 */ s32 mUnk_23a0[60];
    /* 2490 */ s32 mUnk_2490;
};

void func_ov015_020d102c(struct Unkov015_020d102cZ *a0, s32 a1, s32 a2) {
    s32 v1;
    void *gp;

    gp = &data_020aa770;

    v1 = a0->mUnk_23a0[a2];
    func_020168ac((struct Unk02016750 *) a0->mUnk_18, 0, 0xe, 0, 0, a1 << 4, 0xb0, 0x10);
    func_02016900((struct Unk02016900 *) a0->mUnk_18, 0, a1);
    if (a0->mUnk_2490 > a1) {
        if (func_0205c3ec((Unk020bd32c *) ((u8 *) &data_020bd32c), v1, 0) == 6) {
            func_02016900((struct Unk02016900 *) a0->mUnk_18, 0, a1 + 0x10);
        } else {
            func_02016900((struct Unk02016900 *) a0->mUnk_18, 0, a1);
        }
        func_02016750((struct Unk02016750 *) a0->mUnk_18, 0, 0xe,
                      (void *) ((s32) func_0200918c((void *) gp, (struct Unk02026704Y *) 0x1000103, v1 + 1)), 4,
                      (a1 << 4) + 1, 1, 0, 0);
        return;
    }
    func_02016900((struct Unk02016900 *) a0->mUnk_18, 0, a1);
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

struct Unkov015_020d1198Y {
    /* 0000 */ u8 pad_00[0x18];
    /* 0018 */ u8 mUnk_18[0x2388];
    /* 23a0 */ s32 mUnk_23a0[0x3c];
    /* 2490 */ s32 mUnk_2490;
    /* 2494 */ s32 mUnk_2494;
    /* 2498 */ s32 mUnk_2498;
};

void func_ov015_020d1198(struct Unkov015_020d1198Y *a0, s32 a1) {
    s32 i;
    s32 v;

    a0->mUnk_2490 = 0;
    a0->mUnk_2494 = 0;
    a0->mUnk_2498 = 0;
    for (i = 0; i < 0x3c; i++) {
        a0->mUnk_23a0[i] = -1;
    }
    func_02017c94((s32 *) a0->mUnk_18);
    for (i = 0; i < 0x3c; i++) {
        v = func_0205c3ec((Unk020bd32c *) &data_020bd32c, i, 0);
        if (v > 1 && v < 6) {
            a0->mUnk_2494++;
        } else if (v == 6) {
            a0->mUnk_2498++;
        }
    }
    switch (a1) {
        case 0:
            for (i = 0; i < 0x3c; i++) {
                if (func_0205c3ec((Unk020bd32c *) &data_020bd32c, i, 0) > 1) {
                    a0->mUnk_23a0[a0->mUnk_2490] = i;
                    a0->mUnk_2490++;
                }
            }
            break;
        case 1:
            for (i = 0; i < 0x3c; i++) {
                v = func_0205c3ec((Unk020bd32c *) &data_020bd32c, i, 0);
                if (v > 1 && v < 6) {
                    a0->mUnk_23a0[a0->mUnk_2490] = i;
                    a0->mUnk_2490++;
                }
            }
            break;
        case 2:
            for (i = 0; i < 0x3c; i++) {
                if (func_0205c3ec((Unk020bd32c *) &data_020bd32c, i, 0) == 6) {
                    a0->mUnk_23a0[a0->mUnk_2490] = i;
                    a0->mUnk_2490++;
                }
            }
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
