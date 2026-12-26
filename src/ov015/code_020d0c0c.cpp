#include "ov015/code_020d0c0c.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_02008470.h"
#include "main/code_02009e6c.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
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
#include "main/code_0205c000.h"

void CQuestScene::ReleaseResource() {
    ((UnkStruct_02016094 *) &mUnk_18)->func_02017d5c();
    data_020aa770.func_02009094();
}

s32 CQuestScene::func_v2() {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v8;

    v1 = ((u8 *) &data_020b617c);
    if (mUnk_10 == -1) {
        if (data_020b61b0.func_02022664(0) != 0) {
            mUnk_18.func_02017f4c(0x1000);
            return -2;
        }
        mUnk_10 = 0;
        mUnk_18.func_02017c64(1);
    }
    if (mUnk_24b0 == 1) {
        func_ov015_020d0fc8();
        mUnk_24b0 = 0;
        return -2;
    }
    mUnk_18.func_02017f4c(0x1000);
    func_ov015_020d1144();
    v2 = mUnk_24ac;
    if (v2 == 0) {
        v3 = mUnk_23a0[mUnk_18.func_02017cc0()];
        if (mUnk_249c != v3) {
            func_ov015_020d13b0(v3);
            return -2;
        }
    } else if (v2 == 1) {
        func_ov015_020d13dc();
    }
    if (mUnk_10 == 0) {
        if (mUnk_18.func_02017a6c(0) == 1) {
            return -2;
        }
        v4 = mUnk_18.func_0201692c(1);
        switch (v4) {
            case 0:
                if (mUnk_14 != 0) {
                    mUnk_14 = 0;
                    func_ov015_020d0f8c();
                    return -2;
                }
                break;
            case 1:
                if (mUnk_14 != 1) {
                    mUnk_14 = 1;
                    func_ov015_020d0f8c();
                    return -2;
                }
                break;
            case 2:
                if (mUnk_14 != 2) {
                    mUnk_14 = 2;
                    func_ov015_020d0f8c();
                    return -2;
                }
                break;
            case 3:
                ((UnkStruct_020b617c *) v1)->func_0202208c(0xe7);
                mUnk_18.func_02016c84(0, 3, 1);
                data_020b61b0.func_02022538(0, 0x1e, 1);
                data_020b61b0.func_02022538(1, 0x1e, 1);
                mUnk_10 = 5;
                mUnk_18.func_02017c64(0);
                return -2;
        }
        v5 = gChapterProgress.func_0200148c()->mUnk_06;
        if ((u16) (v5 & 2) != 0) {
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xe7);
            mUnk_18.func_02016c84(0, 3, 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_10 = 5;
            mUnk_18.func_02017c64(0);
            return -2;
        }
        if ((u16) (v5 & 0x200) != 0) {
            v6 = mUnk_14;
            if (v6 == 0) {
                mUnk_14 = 2;
            } else {
                mUnk_14 = v6 - 1;
            }
            func_ov015_020d0f8c();
            return -2;
        }
        if ((u16) (v5 & 0x100) != 0) {
            v8 = mUnk_14;
            if (v8 == 2) {
                mUnk_14 = 0;
            } else {
                mUnk_14 = v8 + 1;
            }
            func_ov015_020d0f8c();
            return -2;
        }
    }
    if (mUnk_10 == 5 && data_020b61b0.func_02022664(0) == 0) {
        data_020bd32c.func_0205c4b0(0, 4);
        return 0x14;
    }
    return -2;
}

void CQuestScene::func_v3() {
    func_020182e8((u8 *) &mUnk_18);
}

void CQuestScene::func_v5() {}

void CQuestScene::func_v7(s32 a1) {
    func_02018320((struct Unk02018320 *) &mUnk_18);
}

void CQuestScene::func_ov015_020d0f8c() {
    s32 v1;

    for (v1 = 0; v1 < 0x10; v1++) {
        mUnk_18.func_02016900(0, v1);
    }
    mUnk_24b0 = 1;
}

void CQuestScene::func_ov015_020d0fc8() {
    u8 *g617c = (u8 *) &data_020b617c;

    func_ov015_020d1198(mUnk_14);
    mUnk_18.func_02017c1c(mUnk_2490);
    for (s32 v1 = 0; v1 < 7; v1++) {
        func_ov015_020d102c(v1, v1);
    }
    ((CQuestScene *) this)->func_ov015_020d145c(mUnk_14);
    ((UnkStruct_020b617c *) g617c)->func_0202208c(0xf1);
}

struct Unkov015_020d102cZ {
    /* 0000 */ s32 pad_00[6];
    /* 0018 */ u8 mUnk_18[0x2388];
    /* 23a0 */ s32 mUnk_23a0[60];
    /* 2490 */ s32 mUnk_2490;
};

void CQuestScene::func_ov015_020d102c(s32 a1, s32 a2) {
    struct Unkov015_020d102cZ *a0 = (struct Unkov015_020d102cZ *) this;
    s32 v1;
    void *gp;

    gp = &data_020aa770;

    v1 = a0->mUnk_23a0[a2];
    func_020168ac((struct Unk02016750 *) a0->mUnk_18, 0, 0xe, 0, 0, a1 << 4, 0xb0, 0x10);
    ((UnkStruct_02016094 *) a0->mUnk_18)->func_02016900(0, a1);
    if (a0->mUnk_2490 > a1) {
        if (data_020bd32c.func_0205c3ec(v1, 0) == 6) {
            ((UnkStruct_02016094 *) a0->mUnk_18)->func_02016900(0, a1 + 0x10);
        } else {
            ((UnkStruct_02016094 *) a0->mUnk_18)->func_02016900(0, a1);
        }
        ((UnkStruct_02016094 *) a0->mUnk_18)
            ->func_02016750(0, 0xe, (void *) ((s32) ((UnkStruct_020aa770 *) gp)->func_0200918c(0x1000103, v1 + 1)), 4,
                            (a1 << 4) + 1, 1, 0, 0);
        return;
    }
    ((UnkStruct_02016094 *) a0->mUnk_18)->func_02016900(0, a1);
}

void CQuestScene::func_ov015_020d1144() {
    struct Unk02017ca0 *v1;
    s32 v2;

    while (TRUE) {
        v1 = (struct Unk02017ca0 *) func_02017ca0((struct Unk02017ca0Z *) &mUnk_18);
        if (v1) {
            func_ov015_020d102c(v1->mUnk_00, v1->mUnk_04);
            v1->mUnk_00 = -1;
            v1->mUnk_04 = -1;
            continue;
        }
        break;
    }
    v2 = ((CQuestScene *) &mUnk_18)->func_02017ce0();
    if (v2 < 0) {
        return;
    }
    mUnk_18.func_02016900(0, v2);
}

struct Unkov015_020d1198Y {
    /* 0000 */ u8 pad_00[0x18];
    /* 0018 */ u8 mUnk_18[0x2388];
    /* 23a0 */ s32 mUnk_23a0[0x3c];
    /* 2490 */ s32 mUnk_2490;
    /* 2494 */ s32 mUnk_2494;
    /* 2498 */ s32 mUnk_2498;
};

void CQuestScene::func_ov015_020d1198(s32 a1) {
    struct Unkov015_020d1198Y *a0 = (struct Unkov015_020d1198Y *) this;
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
        v = data_020bd32c.func_0205c3ec(i, 0);
        if (v > 1 && v < 6) {
            a0->mUnk_2494++;
        } else if (v == 6) {
            a0->mUnk_2498++;
        }
    }
    switch (a1) {
        case 0:
            for (i = 0; i < 0x3c; i++) {
                if (data_020bd32c.func_0205c3ec(i, 0) > 1) {
                    a0->mUnk_23a0[a0->mUnk_2490] = i;
                    a0->mUnk_2490++;
                }
            }
            break;
        case 1:
            for (i = 0; i < 0x3c; i++) {
                v = data_020bd32c.func_0205c3ec(i, 0);
                if (v > 1 && v < 6) {
                    a0->mUnk_23a0[a0->mUnk_2490] = i;
                    a0->mUnk_2490++;
                }
            }
            break;
        case 2:
            for (i = 0; i < 0x3c; i++) {
                if (data_020bd32c.func_0205c3ec(i, 0) == 6) {
                    a0->mUnk_23a0[a0->mUnk_2490] = i;
                    a0->mUnk_2490++;
                }
            }
            break;
    }
}

void CQuestScene::func_ov015_020d1380(s32 a1) {
    mUnk_249c = a1;
    func_ov015_020d16e4();
    if (mUnk_249c < 0) {
        return;
    }
    func_ov015_020d1800();
}

void CQuestScene::func_ov015_020d13b0(s32 a1) {
    mUnk_249c = a1;
    func_ov015_020d16e4();
    if (mUnk_249c >= 0) {
        mUnk_24ac = 1;
    }
}

void CQuestScene::func_ov015_020d13dc() {
    s32 v1;

    v1 = func_0205f3e4(mUnk_249c)->mUnk_0c << 2;
    mUnk_18.func_02019218(1, mUnk_24a8, v1 + 0xd96, v1 + 0xd95, v1 + 0xd97, v1 + 0xd98, 1);
    func_ov015_020d1800();
    mUnk_24ac = 0;
}
