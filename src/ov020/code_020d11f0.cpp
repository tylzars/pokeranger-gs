#include "ov020/code_020d11f0.h"
#include "main/code_02000b98.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020179ac.h"
#include "main/code_0204ccf0.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_02022000.h"
#include "ov020/code_020d14cc.h"
#include "main/code_02016094.h"
#include "main/code_0200148c.h"

void CNameEntryScene::func_v3() {
    func_020182e8((u8 *) (((s32) this) + 0x14));
}

void CNameEntryScene::func_v5() {}

void CNameEntryScene::func_v7(s32 a1) {
    func_02018320((struct Unk02018320 *) ((s32) this + 0x14));
}

void CNameEntryScene::func_ov020_020d1214() {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v9;

    v1 = &data_020b617c;
    v2 = mUnk_23f4;
    if (v2 != 0 || (v3 = mUnk_23f0) != -1) {
        return;
    }
    v4 = gChapterProgress.func_0200148c()->mUnk_06;
    if ((u16) (v4 & 0x200) != 0) {
        v5 = mUnk_23ac;
        if (v5 == 0) {
            mUnk_23ac = 3;
        } else {
            mUnk_23ac = v5 - 1;
        }
        func_ov020_020d1d4c();
        func_ov020_020d1dc4((struct Unkov020_020d1dc4 *) this);
        ((UnkStruct_020b617c *) v1)->func_0202208c(0xf1);
        return;
    }
    if ((u16) (v4 & 0x100) != 0) {
        v7 = mUnk_23ac;
        if (v7 == 3) {
            mUnk_23ac = 0;
        } else {
            mUnk_23ac = v7 + 1;
        }
        func_ov020_020d1d4c();
        func_ov020_020d1dc4((struct Unkov020_020d1dc4 *) this);
        ((UnkStruct_020b617c *) v1)->func_0202208c(0xf1);
        return;
    }
    v9 = mUnk_14.func_0201692c(1) - 8;
    switch (v9) {
        case 0:
            if (mUnk_23ac == 0) {
                return;
            }
            mUnk_23ac = 0;
            func_ov020_020d1d4c();
            func_ov020_020d1dc4((struct Unkov020_020d1dc4 *) this);
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xf1);
            break;
        case 1:
            if (mUnk_23ac == 1) {
                return;
            }
            mUnk_23ac = 1;
            func_ov020_020d1d4c();
            func_ov020_020d1dc4((struct Unkov020_020d1dc4 *) this);
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xf1);
            break;
        case 2:
            if (mUnk_23ac == 2) {
                return;
            }
            mUnk_23ac = 2;
            func_ov020_020d1d4c();
            func_ov020_020d1dc4((struct Unkov020_020d1dc4 *) this);
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xf1);
            break;
        case 3:
            if (mUnk_23ac == 3) {
                return;
            }
            mUnk_23ac = 3;
            func_ov020_020d1d4c();
            func_ov020_020d1dc4((struct Unkov020_020d1dc4 *) this);
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xf1);
            break;
    }
}

struct Unkov020_020d13ecB {
    /* 00 */ s32 mUnk_00[60];
};

struct Unkov020_020d13ec {
    /* 0000 */ u8 pad_00[0x14];
    /* 0014 */ u8 mUnk_14[0x2398];
    /* 23ac */ s32 mUnk_23ac;
    /* 23b0 */ u8 pad_23b0[0x40];
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ struct Unkov020_020d13ecB mUnk_23f8[1];
};

void CNameEntryScene::func_ov020_020d13ec() {
    struct Unkov020_020d13ec *a0 = (struct Unkov020_020d13ec *) this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_23f4;
    if (v1 == 0 || (v2 = a0->mUnk_23f0) == -1) {
        return;
    }
    v3 = v1 - 1;
    a0->mUnk_23f4 = v3;
    if (v3 != 0) {
        return;
    }
    v4 = a0->mUnk_23f0;
    if (v4 < 0x48) {
        ((UnkStruct_02016094 *) a0->mUnk_14)->func_02016c84(0, v4, a0->mUnk_23f8[a0->mUnk_23ac].mUnk_00[v4 - 0xc]);
    } else if (v4 == 0x48) {
        ((UnkStruct_02016094 *) a0->mUnk_14)->func_02016c84(0, v4, 0xb);
    } else if (v4 == 0x49) {
        ((UnkStruct_02016094 *) a0->mUnk_14)->func_02016c84(0, v4, 0xb);
    } else if (v4 == 0x4a) {
        ((UnkStruct_02016094 *) a0->mUnk_14)->func_02016c84(0, v4, 0xd);
    } else if (v4 == 0x4b) {
        ((UnkStruct_02016094 *) a0->mUnk_14)->func_02016c84(0, v4, 0xf);
    }
    a0->mUnk_23f0 = -1;
}
