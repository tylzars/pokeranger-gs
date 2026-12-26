#include "ov026/code_020e5758_ov026.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_020422a4.h"
#include "main/code_020620e8.h"
#include "ov026/code_020e35ac.h"

s32 CMultiPlayTradeScene::func_ov026_020e5758(s32 a1, u32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a2;
    if (a1 == 0) {
        if (func_ov026_020e59e4(a2) != 0) {
            v1 = a2 - 1;
            if (v1 < 0) {
                v1 = 0;
            }
        } else if (func_ov026_020e5a00(a2) != 0) {
            v8 = a2 - 3;
            if (v8 % 2 != 0) {
                v1 = a2 - 1;
            }
        } else if (a2 == 0xc && func_ov026_020d2060((struct Unkov003_020fc6b8B **) &mUnk_2498) != 0) {
            v1 = 0xb;
        }
    } else if (a1 == 1) {
        if (func_ov026_020e59e4(a2) != 0) {
            v1 = a2 + 1;
            v7 = mUnk_2484 - 1;
            if (v1 > v7) {
                v1 = v7;
            }
        } else if (func_ov026_020e5a00(a2) != 0) {
            v6 = a2 - 3;
            if (v6 % 2 == 0 && v6 < func_ov026_020d1f34(&mUnk_24b8) - 1) {
                v1 = a2 + 1;
            }
        } else {
            v1 = 0xc;
        }
    } else if (a1 == 2) {
        if (func_ov026_020e5a00(a2) != 0) {
            v1 = a2 - 2;
            if (v1 < 3) {
                v5 = a2 - 3;
                v1 = v5 % 2 != 0 ? mUnk_2484 - 1 : 0;
            }
        } else if (func_ov026_020e5a1c(a2) != 0) {
            if (a2 == 0xb) {
                v3 = func_ov026_020d1f34(&mUnk_24b8);
                if (v3 % 2 == 0) {
                    v1 = func_ov026_020d1f34(&mUnk_24b8) + 1;
                } else {
                    v1 = func_ov026_020d1f34(&mUnk_24b8) + 2;
                }
            } else if (mUnk_2504 == 3) {
                v1 = 0;
            } else {
                func_ov026_020d1f34(&mUnk_24b8);
                v1 = func_ov026_020d1f34(&mUnk_24b8) + 2;
            }
        }
    } else if (func_ov026_020e59e4(a2) != 0) {
        if (mUnk_2504 == 3) {
            v1 = 0xc;
        } else if (a2 <= 1) {
            v1 = 3;
        } else if (func_ov026_020d1f34(&mUnk_24b8) > 1) {
            v1 = 4;
        } else {
            v1 = 3;
        }
    } else if (func_ov026_020e5a00(a2) != 0) {
        v1 = a2 + 2;
        if (v1 - 3 >= func_ov026_020d1f34(&mUnk_24b8)) {
            v2 = a2 - 3;
            if (v2 % 2 == 0) {
                if (func_ov026_020d2060((struct Unkov003_020fc6b8B **) &mUnk_2498) != 0) {
                    v1 = 0xb;
                } else {
                    v1 = 0xc;
                }
            } else {
                v1 = 0xc;
            }
        }
    }
    return v1;
}

s32 CMultiPlayTradeScene::func_ov026_020e59e4(s32 a1) {
    if (a1 >= 0 && a1 <= 2) {
        return 1;
    }
    return 0;
}

s32 CMultiPlayTradeScene::func_ov026_020e5a00(s32 a1) {
    if (a1 >= 3 && a1 <= 0xa) {
        return 1;
    }
    return 0;
}

s32 CMultiPlayTradeScene::func_ov026_020e5a1c(s32 a1) {
    if (a1 >= 0xb && a1 <= 0xc) {
        return 1;
    }
    return 0;
}

s32 CMultiPlayTradeScene::func_ov026_020e5a38() {
    if (func_02016db0((struct Unk02016db0Y *) &mUnk_10, 0, 0x29) != 0 ||
        func_02016db0((struct Unk02016db0Y *) &mUnk_10, 0, 0x2a) != 0 ||
        func_02016db0((struct Unk02016db0Y *) &mUnk_10, 0, 0x2b) != 0) {
        return 1;
    }
    return 0;
}

void CMultiPlayTradeScene::func_ov026_020e5a98() {
    func_02016d6c((struct Unk02016c84Y *) &mUnk_10, 0, 0x29, 0);
    func_02016d6c((struct Unk02016c84Y *) &mUnk_10, 0, 0x2a, 0);
    func_02016d6c((struct Unk02016c84Y *) &mUnk_10, 0, 0x2b, 0);
}

void CMultiPlayTradeScene::func_ov026_020e5ae0() {
    func_ov026_020e5a98();
    mUnk_2590 = 0xe;
}

void CMultiPlayTradeScene::func_ov026_020e5afc(s32 a1) {
    ((CMultiPlayTradeScene *) this)->func_ov026_020e5a98();
    func_02016d6c((struct Unk02016c84Y *) &mUnk_10, 0, a1 + 0x29, 1);
}

void CMultiPlayTradeScene::func_ov026_020e5b24() {
    UnkStruct_020422a4 *v4;
    s32 v6;
    s32 v3;
    s32 v9;
    struct Unkov026_020d1f9c list[8];

    struct Unkov026_020d1f9c *p = list;
    do {
        func_ov026_020d1f9c(p);
        p++;
    } while (p < &list[8]);
    v3 = 0;
    v4 = data_020b99f8;
    for (v6 = 0; v6 < 4; v6++) {
        if (v4->vfunc_48(v6) != 0) {
            for (v9 = 0; v9 < data_020b874c.mUnk_fb4[v6].mUnk_18; v9++) {
                list[v3].mUnk_04 = data_020b874c.mUnk_fb4[v6].mUnk_00[v9];
                list[v3].mUnk_00 = v6;
                v3++;
            }
        }
    }
    for (; v3 < 8; v3++) {
        list[v3].mUnk_04 = -1;
        list[v3].mUnk_00 = -1;
    }
    if (((CMultiPlayTradeScene *) this)->func_ov026_020e37c0(*(struct Unkov026_020e2d6cX *) list) == 0) {
        return;
    }
    if (((CMultiPlayMenuScene *) this)->func_02062540() == 0) {
        return;
    }
    ((CMultiPlayTradeScene *) this)->func_ov026_020e38c4(1);
}
