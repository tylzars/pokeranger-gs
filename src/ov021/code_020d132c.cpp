#include "ov021/code_020d132c.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_020179ac.h"
#include "ov021/code_020d0be4.h"
#include "main/code_0204ccf0.h"
#include "main/code_0203e6e4.h"
#include "ov016/code_020d0b0c.h"
#include "main/code_02016d6c.h"
#include "ov021/code_020d1b78.h"
#include "main/code_0200148c.h"

void CNameEntryUsScene::func_v3() {
    func_020182e8((u8 *) (((s32) this) + 0x14));
}

void CNameEntryUsScene::func_v5() {}

void CNameEntryUsScene::func_v7(s32 a1) {
    func_02018320((struct Unk02018320_2 *) ((s32) this + 0x14));
}

void func_ov021_020d1350(CNameEntryUsScene *a0) {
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
    v2 = a0->mUnk_23f4;
    if (v2 != 0 || (v3 = a0->mUnk_23f0) != -1) {
        return;
    }
    v4 = data_020aa0f4.func_0200148c()->mUnk_06;
    if ((u16) (v4 & 0x200) != 0) {
        if (a0->mUnk_23ac == 0) {
            a0->mUnk_23ac = 2;
        } else {
            a0->mUnk_23ac--;
        }
        a0->func_ov021_020d1b14();
        func_ov021_020d1b78((struct Unkov021_020d1b78 *) a0);
        ((UnkStruct_020b617c *) v1)->func_0202208c(0xf1);
        return;
    }
    if ((u16) (v4 & 0x100) != 0) {
        if (a0->mUnk_23ac == 2) {
            a0->mUnk_23ac = 0;
        } else {
            a0->mUnk_23ac++;
        }
        a0->func_ov021_020d1b14();
        func_ov021_020d1b78((struct Unkov021_020d1b78 *) a0);
        ((UnkStruct_020b617c *) v1)->func_0202208c(0xf1);
        return;
    }
    v9 = func_0201692c((struct Unk020169a8Z *) &a0->mUnk_14, 1);
    switch (v9) {
        case 8:
            if (a0->mUnk_23ac == 0) {
                return;
            }
            a0->mUnk_23ac = 0;
            a0->func_ov021_020d1b14();
            func_ov021_020d1b78((struct Unkov021_020d1b78 *) a0);
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xf1);
            break;
        case 9:
            if (a0->mUnk_23ac == 1) {
                return;
            }
            a0->mUnk_23ac = 1;
            a0->func_ov021_020d1b14();
            func_ov021_020d1b78((struct Unkov021_020d1b78 *) a0);
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xf1);
            break;
        case 0xa:
            if (a0->mUnk_23ac == 2) {
                return;
            }
            a0->mUnk_23ac = 2;
            a0->func_ov021_020d1b14();
            func_ov021_020d1b78((struct Unkov021_020d1b78 *) a0);
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xf1);
            break;
    }
}

void func_ov021_020d14ec(CNameEntryUsScene *a0, s32 a1) {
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
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_14, 0, v4, a0->mUnk_23f8[a0->mUnk_23ac][v4 - 0xc]);
    } else if (v4 == 0x4a) {
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_14, 0, v4, 0xd);
    } else if (v4 == 0x4b) {
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_14, 0, v4, 0xf);
    }
    a0->mUnk_23f0 = -1;
}

s32 CNameEntryUsScene::func_ov021_020d1598() {
    UnkStruct_020b617c *t = &data_020b617c;
    s32 a = mUnk_23a8;
    UnkStruct_020aa0f4 *p = data_020aa0f4.func_0200148c();

    if (p->func_ov016_020d0b0c_inline(1) && mUnk_23f0 == -1) {
        func_ov021_020d1934(mUnk_23a8 + 12);
    }
    if (p->func_ov016_020d0b0c_inline(0x40) || p->func_ov016_020d0b0c_inline2(0x40)) {
        if (mUnk_23a8 < 60) {
            if (mUnk_23a8 > 11) {
                mUnk_23a8 -= 12;
            }
        } else {
            switch (mUnk_23a8 + 12) {
                case 75:
                    mUnk_23a8 = 62;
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
                case 75:
                    mUnk_23a8 = 59;
                    break;
            }
        }
    }
    if (a == mUnk_23a8) {
        return 0;
    }
    func_ov021_020d1894();
    t->func_0202208c(0xf2);
    return 1;
}

s32 func_ov021_020d1810(CNameEntryUsScene *a0) {
    s32 v1;
    s32 v2;

    func_02001d9c((s32) &data_020aa19c);
    v1 = a0->mUnk_23a8;
    v2 = func_0201692c((struct Unk020169a8Z *) &a0->mUnk_14, 1);
    if (v2 >= 0xc && v2 < 0x4c) {
        if (a0->mUnk_23f0 == -1) {
            a0->mUnk_23a8 = v2 - 0xc;
            func_ov021_020d1934((CNameEntryUsScene *) a0, v2);
        }
    }
    if (v1 == a0->mUnk_23a8) {
        return 0;
    }
    func_ov021_020d1894(a0);
    return 1;
}

void func_ov021_020d1894(CNameEntryUsScene *a0) {
    s32 v1;
    s32 v2;
    UnkStruct_02016094 *v3;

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

void func_ov021_020d1934(CNameEntryUsScene *a0, s32 a1) {
    UnkStruct_020b617c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = &data_020b617c;
    if (a1 < 0x48) {
        v2 = a0->mUnk_23f8[a0->mUnk_23ac][a1 - 0xc];
        if (v2 == 0xa) {
            return;
        }
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_14, 0, a1, v2 + 1);
        a0->mUnk_23f0 = a1;
        a0->mUnk_23f4 = 4;
        v3 = a0->mUnk_23a0;
        v4 = a1 - 0xb;
        if (v3 >= a0->mUnk_239c) {
            a0->mUnk_23a0 = v3 - 1;
        }
        func_ov021_020d1d98((struct Unkov021_020d1d98 *) a0, a0->mUnk_23a0, a0->mUnk_23ac, v4);
        a0->mUnk_23a4 = a0->mUnk_23a0;
        v5 = a0->mUnk_23a0;
        if (v5 >= a0->mUnk_239c) {
            return;
        }
        a0->mUnk_23a0 = v5 + 1;
        a0->func_ov021_020d1eb4();
        ((UnkStruct_020b617c *) v1)->func_0202208c(0xe6);
        return;
    }
    if (a1 == 0x4a) {
        func_02016c84((struct Unk02016c84Y *) &a0->mUnk_14, 0, a1, 0xe);
        a0->mUnk_23f0 = a1;
        a0->mUnk_23f4 = 4;
        v6 = a0->mUnk_23a0;
        if (v6 > 0) {
            a0->mUnk_23a0 = v6 - 1;
            a0->func_ov021_020d1eb4();
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xe7);
        }
        func_ov021_020d1d98((struct Unkov021_020d1d98 *) a0, a0->mUnk_23a0, -1, -1);
        a0->mUnk_23a4 = -1;
        return;
    }
    if (a1 != 0x4b) {
        return;
    }
    func_02016c84((struct Unk02016c84Y *) &a0->mUnk_14, 0, a1, 0x10);
    a0->mUnk_23f0 = a1;
    a0->mUnk_23f4 = 4;
    v7 = a0->mUnk_23a0;
    if (v7 >= a0->mUnk_239c) {
        a0->mUnk_23a0 = v7 - 1;
    }
    func_ov021_020d1d98((struct Unkov021_020d1d98 *) a0, a0->mUnk_23a0, a0->mUnk_23ac, 0);
    a0->mUnk_23a4 = a0->mUnk_23a0;
    v8 = a0->mUnk_23a0;
    if (v8 >= a0->mUnk_239c) {
        return;
    }
    a0->mUnk_23a0 = v8 + 1;
    a0->func_ov021_020d1eb4();
    ((UnkStruct_020b617c *) v1)->func_0202208c(0xe6);
}

void CNameEntryUsScene::func_ov021_020d1b14() {
    func_02016c84((struct Unk02016c84Y *) ((s32) this + 0x14), 0, 8, 5);
    func_02016c84((struct Unk02016c84Y *) ((s32) this + 0x14), 0, 9, 5);
    func_02016c84((struct Unk02016c84Y *) ((s32) this + 0x14), 0, 0xa, 5);
    func_02016c84((struct Unk02016c84Y *) ((s32) this + 0x14), 0, *(s32 *) ((u8 *) this + 0x23ac) + 8, 4);
}
