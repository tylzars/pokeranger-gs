#include "ov026/code_020e5758_ov026.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_020422a4.h"
#include "main/code_020620e8.h"
#include "ov026/code_020e35ac.h"

struct Unkov026_020d9b04B_10 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unkov026_020d1d9c_11 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct Unkov026_020d9b04B_10 mUnk_04[1];
    /* 14 */ u8 pad_14[0xc];
    /* 20 */ s32 mUnk_20;
};

struct Unkov026_020e5758 {
    /* 0000 */ u8 pad_00[0x2484];
    /* 2484 */ s32 mUnk_2484;
    /* 2488 */ u8 pad_2488[0x10];
    /* 2498 */ s32 mUnk_2498;
    /* 249c */ u8 pad_249c[0x1c];
    /* 24b8 */ struct Unkov026_020d1d9c_11 mUnk_24b8;
    /* 24dc */ u8 pad_24dc[0x28];
    /* 2504 */ s32 mUnk_2504;
};

s32 func_ov026_020e5758(struct Unkov026_020e5758 *a0, s32 a1, u32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = a2;
    if (a1 == 0) {
        if (func_ov026_020e59e4(a0, a2) != 0) {
            v1 = a2 - 1;
            if (v1 < 0) {
                v1 = 0;
            }
        } else if (func_ov026_020e5a00(a0, a2) != 0) {
            v8 = a2 - 3;
            if (v8 % 2 != 0) {
                v1 = a2 - 1;
            }
        } else if (a2 == 0xc && func_ov026_020d2060((struct Unkov003_020fc6b8B **) &a0->mUnk_2498) != 0) {
            v1 = 0xb;
        }
    } else if (a1 == 1) {
        if (func_ov026_020e59e4(a0, a2) != 0) {
            v1 = a2 + 1;
            v7 = a0->mUnk_2484 - 1;
            if (v1 > v7) {
                v1 = v7;
            }
        } else if (func_ov026_020e5a00(a0, a2) != 0) {
            v6 = a2 - 3;
            if (v6 % 2 == 0 && v6 < func_ov026_020d1f34((struct Unkov026_020d1e50Z *) &a0->mUnk_24b8) - 1) {
                v1 = a2 + 1;
            }
        } else {
            v1 = 0xc;
        }
    } else if (a1 == 2) {
        if (func_ov026_020e5a00(a0, a2) != 0) {
            v1 = a2 - 2;
            if (v1 < 3) {
                v5 = a2 - 3;
                v1 = v5 % 2 != 0 ? a0->mUnk_2484 - 1 : 0;
            }
        } else if (func_ov026_020e5a1c((CMultiPlayTradeScene *) a0, a2) != 0) {
            if (a2 == 0xb) {
                v3 = func_ov026_020d1f34((struct Unkov026_020d1e50Z *) &a0->mUnk_24b8);
                if (v3 % 2 == 0) {
                    v1 = func_ov026_020d1f34((struct Unkov026_020d1e50Z *) (&a0->mUnk_24b8)) + 1;
                } else {
                    v1 = func_ov026_020d1f34((struct Unkov026_020d1e50Z *) (&a0->mUnk_24b8)) + 2;
                }
            } else if (a0->mUnk_2504 == 3) {
                v1 = 0;
            } else {
                func_ov026_020d1f34((struct Unkov026_020d1e50Z *) &a0->mUnk_24b8);
                v1 = func_ov026_020d1f34((struct Unkov026_020d1e50Z *) &a0->mUnk_24b8) + 2;
            }
        }
    } else if (func_ov026_020e59e4(a0, a2) != 0) {
        if (a0->mUnk_2504 == 3) {
            v1 = 0xc;
        } else if (a2 <= 1) {
            v1 = 3;
        } else if (func_ov026_020d1f34((struct Unkov026_020d1e50Z *) &a0->mUnk_24b8) > 1) {
            v1 = 4;
        } else {
            v1 = 3;
        }
    } else if (func_ov026_020e5a00(a0, a2) != 0) {
        v1 = a2 + 2;
        if (v1 - 3 >= func_ov026_020d1f34((struct Unkov026_020d1e50Z *) &a0->mUnk_24b8)) {
            v2 = a2 - 3;
            if (v2 % 2 == 0) {
                if (func_ov026_020d2060((struct Unkov003_020fc6b8B **) &a0->mUnk_2498) != 0) {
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

s32 func_ov026_020e59e4(void *a0, s32 a1) {
    if (a1 >= 0 && a1 <= 2) {
        return 1;
    }
    return 0;
}

s32 func_ov026_020e5a00(void *a0, s32 a1) {
    if (a1 >= 3 && a1 <= 0xa) {
        return 1;
    }
    return 0;
}

s32 func_ov026_020e5a1c(CMultiPlayTradeScene *a0, s32 a1) {
    if (a1 >= 0xb && a1 <= 0xc) {
        return 1;
    }
    return 0;
}

s32 func_ov026_020e5a38(CMultiPlayTradeScene *a0) {
    if (func_02016db0((struct Unk02016db0Y *) &a0->mUnk_10, 0, 0x29) != 0 ||
        func_02016db0((struct Unk02016db0Y *) &a0->mUnk_10, 0, 0x2a) != 0 ||
        func_02016db0((struct Unk02016db0Y *) &a0->mUnk_10, 0, 0x2b) != 0) {
        return 1;
    }
    return 0;
}

void func_ov026_020e5a98(CMultiPlayTradeScene *a0) {
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0x29, 0);
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0x2a, 0);
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, 0x2b, 0);
}

void CMultiPlayTradeScene::func_ov026_020e5ae0() {
    func_ov026_020e5a98(this);
    mUnk_2590 = 0xe;
}

void func_ov026_020e5afc(CMultiPlayTradeScene *a0, s32 a1) {
    func_ov026_020e5a98(a0);
    func_02016d6c((struct Unk02016c84Y *) &a0->mUnk_10, 0, a1 + 0x29, 1);
}

struct Unkov026_020e5b24Z {
    /* 00 */ s32 mUnk_00[16];
};

typedef s32 (*FN)(...);

// non-matching: frame, regs, order: 29 words differ (first +0x0)
void func_ov026_020e5b24(s32 a0) {
    s32 v7;
    u32 v1 __attribute__((aligned(4)));
    s32 v4;
    s32 v6;
    s32 v3;
    s32 v8;
    s32 v9;
    s32 v10;
    u8 sp34[64];
    u8 sp74[1];

    v1 = (s32) sp34;
    do {
        func_ov026_020d1f9c((struct Unkov026_020d1f9c *) v1);
        v1 += 8;
    } while (v1 < ((s32) sp74));
    v3 = 0;
    v4 = *(s32 *) ((u8 *) ((u8 *) &data_020b99f8));
    s32 v5 = (s32) ((u8 *) &data_020b874c);
    v6 = 0;
    v7 = (s32) sp34;
    do {
        if (((FN) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v4) + 0x48))(v4, v6) != 0) {
            v8 = *(s16 *) ((u8 *) v5 + 0xfcc);
            v9 = 0;
            if (v8 > 0) {
                do {
                    v10 = *(s16 *) ((u8 *) v5 + (v9 << 1) + 0xfb4);
                    v9++;
                    *(s32 *) ((u8 *) v7 + (v3 << 3) + 4) = v10;
                    *(s32 *) ((u8 *) v7 + (v3 << 3)) = v6;
                    v3++;
                } while (v9 < v8);
            }
        }
        v6++;
        v5 += 0x1a;
    } while (v6 < 4);
    if (v3 < 8) {
        do {
            *(s32 *) ((u8 *) ((s32) sp34) + (v3 << 3) + 4) = -1;
            *(s32 *) ((u8 *) ((s32) sp34) + (v3 << 3)) = -1;
            v3++;
        } while (v3 < 8);
    }
    if (((s32(*)(...)) func_ov026_020e37c0)(a0, *(struct Unkov026_020e5b24Z *) ((u8 *) sp34)) == 0) {
        return;
    }
    if (func_02062540((struct Unk02062540Z *) a0) == 0) {
        return;
    }
    func_ov026_020e38c4((struct Unkov026_020e38c4 *) a0, 1);
}
