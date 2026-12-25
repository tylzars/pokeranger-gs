#include "ov027/code_020df458.h"
#include "main/code_02000b98.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_020620e8.h"
#include "ov027/code_020d64b4.h"
#include "ov027/code_020db13c.h"
#include "ov027/code_020df994.h"
#include "ov027/code_020e03e4.h"
#include "ov027/code_020e1c48.h"
#include "ov027/code_020e28a4.h"
#include "ov027/code_020e3550_ov027.h"
#include "ov027/code_020e4ac4.h"
#include "ov027/code_020e7c50.h"
#include "ov016/code_020d0b0c.h"
#include "code_02085380.h"
#include "main/code_0200148c.h"
#include "ov027/code_020d68c0.h"
#include "ov027/code_020db65c_types.h"

void CRangerNetScene::func_v3() {
    CMultiPlayMenuScene::func_v3();
    mUnk_2404->func_ov027_020e21cc();
}

void CRangerNetScene::func_ov027_020df474(s32 a1) {
    mUnk_23c8 = a1;
}

struct Unkov027_020df480Z {
    /* 0000 */ s32 pad_00[2298];
    /* 23e8 */ s32 mUnk_23e8;
    /* 23ec */ s32 pad_23ec[1];
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 pad_23f4[2];
    /* 23fc */ s32 mUnk_23fc;
    /* 2400 */ s32 mUnk_2400;
    /* 2404 */ s32 pad_2404[2];
    /* 240c */ s32 mUnk_240c;
};

struct Unkov027_020df480Y {
    /* 00 */ u8 pad_00[0x6];
    /* 06 */ u16 mUnk_06;
};

s32 func_ov027_020df480(struct Unkov027_020df480Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 1;
    v2 = data_020aa0f4.func_0200148c()->mUnk_06;
    if ((u16) (v2 & 2) != 0) {
        ((CRangerNetScene *) a0)->func_ov027_020df6ac(4);
    } else if ((u16) (v2 & 1) != 0) {
        v3 = func_ov027_020e55c8(a0->mUnk_23f0);
        if (v3 != -1) {
            ((CRangerNetScene *) a0)->func_ov027_020df6ac(v3);
        } else if (func_ov027_020e282c((s32 *) a0->mUnk_23fc) != 0) {
            if (func_ov027_020e2aa8((struct Unkov027_020e2aa8Z *) a0->mUnk_23e8) != 0) {
                func_ov027_020e28a4((struct Unkov027_020e2664_3 *) a0->mUnk_23fc, 0x1f);
            } else {
                func_ov027_020e28a4((struct Unkov027_020e2664_3 *) a0->mUnk_23fc, 0x20);
            }
        } else if (func_ov027_020e8400((s32 *) a0->mUnk_240c) != 0) {
            func_ov027_020e8414((struct Unkov027_020e8294_2 *) a0->mUnk_240c, 0x23);
        }
    } else if ((u16) (v2 & 0x20) != 0) {
        if (func_ov027_020e282c((s32 *) a0->mUnk_23fc) != 0) {
            func_ov027_020e2a08((struct Unkov027_020e2aa8Z *) a0->mUnk_23e8);
        } else if (func_ov027_020e35bc((s32 *) a0->mUnk_2400) != 0 &&
                   func_ov027_020e35d0((struct Unkov027_020e3460 *) a0->mUnk_2400) != 0) {
            func_ov027_020e3654((struct Unkov027_020e348c_2 *) a0->mUnk_2400, 0x21);
        }
    } else if ((u16) (v2 & 0x10) != 0) {
        if (func_ov027_020e282c((s32 *) a0->mUnk_23fc) != 0) {
            func_ov027_020e2a58((struct Unkov027_020e2aa8Z *) a0->mUnk_23e8);
        } else if (func_ov027_020e35bc((s32 *) a0->mUnk_2400) != 0 &&
                   func_ov027_020e35e8((struct Unkov027_020e3460 *) a0->mUnk_2400) != 0) {
            func_ov027_020e3654((struct Unkov027_020e348c_2 *) a0->mUnk_2400, 0x22);
        }
    } else if ((u16) (v2 & 0x40) != 0) {
        if (func_ov027_020e55e4(a0->mUnk_23f0) != 0) {
            ((CRangerNetScene *) a0)->func_ov027_020de150(0xf2);
        }
    } else if ((u16) (v2 & 0x80) != 0) {
        if (func_ov027_020e5668(a0->mUnk_23f0) != 0) {
            ((CRangerNetScene *) a0)->func_ov027_020de150(0xf2);
        }
    } else {
        v1 = 0;
    }
    return v1;
}

s32 CRangerNetScene::func_ov027_020df6ac(s32 a1) {
    if (func_ov027_020e3898((struct Unkov027_020e3748 *) (*(s32 *) ((u8 *) this + 0x23ec)), a1) != 0 ||
        func_ov027_020e549c((struct Unkov027_020e537c *) mUnk_23f0, a1) != 0 ||
        func_ov027_020e28a4((struct Unkov027_020e2664_3 *) mUnk_23fc, a1) != 0 ||
        func_ov027_020e3654((struct Unkov027_020e348c_2 *) mUnk_2400, a1) != 0 ||
        func_ov027_020e8414((struct Unkov027_020e8294_2 *) mUnk_240c, a1) != 0) {
        return 1;
    }
    return 0;
}

void CRangerNetScene::func_ov027_020df73c(s32 a1) {
    switch (a1) {
        case 0:
            ((s32(*)(...)) func_02016d6c)((struct Unk02016c84Y *) ((s32) this + 0x10), 0, 0x17, 0);
            func_02016d6c((struct Unk02016c84Y *) ((s32) this + 0x10), 0, 0x18, 0);
            func_02062414((struct Unk02062414Z *) this);
            break;
        case 1:
            ((s32(*)(...)) func_02016d6c)((struct Unk02016c84Y *) ((s32) this + 0x10), 0, 0x17, 0);
            func_02016d6c((struct Unk02016c84Y *) ((s32) this + 0x10), 0, 0x18, 1);
            func_02062400((CMultiPlayQuestSelectMemberScene *) this, 0, 0x18, 2);
            break;
        case 2:
            ((s32(*)(...)) func_02016d6c)((struct Unk02016c84Y *) ((s32) this + 0x10), 0, 0x17, 1);
            func_02016d6c((struct Unk02016c84Y *) ((s32) this + 0x10), 0, 0x18, 0);
            func_02062400((CMultiPlayQuestSelectMemberScene *) this, 0, 0x17, 1);
            break;
        case 3:
            ((s32(*)(...)) func_02016d6c)((struct Unk02016c84Y *) ((s32) this + 0x10), 0, 0x17, 1);
            func_02016d6c((struct Unk02016c84Y *) ((s32) this + 0x10), 0, 0x18, 0);
            func_02062400((CMultiPlayQuestSelectMemberScene *) this, 0, 0x17, 3);
            break;
    }
}

struct Unkov027_020df854Z {
    /* 0000 */ s32 pad_00[2312];
    /* 2420 */ s32 mUnk_2420;
};

s32 CRangerNetScene::func_v26() {
    if (func_ov027_020d69bc((struct Unkov027_020d74e8Z *) mUnk_2420) >= 0) {
        return;
    }
    WM_GetLinkLevel();
}

void CRangerNetScene::func_ov027_020df874(s32 a1, s32 a2) {
    mUnk_2450 = a1;
    mUnk_2454 = a2;
    ((CRangerNetScene *) this)->func_ov027_020df474(5);
}

void CRangerNetScene::func_ov027_020df890(s32 a1, s32 a2) {
    mUnk_245c = 1;
    mUnk_2460 = 0;
    mUnk_2464 = a1;
    mUnk_2468 = a2;
}

void CRangerNetScene::func_ov027_020df8b0() {
    mUnk_245c = 0;
    mUnk_2460 = 0;
    mUnk_2464 = 0;
    mUnk_2468 = 0xd9;
}

void CRangerNetScene::func_ov027_020df8d0() {
    if (mUnk_2428 == 0) {
        func_ov027_020df8f4();
        return;
    }
    func_ov027_020df908();
}

void CRangerNetScene::func_ov027_020df8f4() {
    func_ov027_020d69e0((struct Unkov027_020d7130_2 *) mUnk_2420);
}

struct Unkov027_020dec64C_3 {
    /* 00 */ s32 **mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
};

struct Unkov027_020dfe50_3 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov027_020dec64C_3 mUnk_08;
};

struct Unkov027_020dec64B_2 {
    /* 0000 */ u8 pad_00[0x1fec];
    /* 1fec */ s32 mUnk_1fec;
    /* 1ff0 */ u8 pad_1ff0[0x4];
    /* 1ff4 */ s32 mUnk_1ff4;
    /* 1ff8 */ s32 mUnk_1ff8;
    /* 1ffc */ s32 mUnk_1ffc;
    /* 2000 */ struct Unkov027_020dfe50_3 mUnk_2000;
};

struct Unk02062598_2 {
    /* 0000 */ struct Unkov027_020dec64 *mUnk_00;
    /* 0004 */ u8 pad_04[0xc];
    /* 0010 */ u8 mUnk_10[0x3c0];
    /* 03d0 */ struct Unkov027_020dec64B_2 mUnk_3d0;
    /* 23e8 */ struct Unkov027_020e2994 *mUnk_23e8;
    /* 23ec */ s32 mUnk_23ec;
    /* 23f0 */ s32 mUnk_23f0;
    /* 23f4 */ s32 mUnk_23f4;
    /* 23f8 */ s32 mUnk_23f8;
    /* 23fc */ struct Unkov027_020e2664 *mUnk_23fc;
    /* 2400 */ struct Unkov027_020e348c *mUnk_2400;
    /* 2404 */ s32 mUnk_2404;
    /* 2408 */ struct Unkov027_020e24ec *mUnk_2408;
    /* 240c */ struct Unkov027_020e8294 *mUnk_240c;
    /* 2410 */ s32 mUnk_2410;
    /* 2414 */ s32 mUnk_2414;
    /* 2418 */ s32 mUnk_2418;
    /* 241c */ struct Unkov027_020e8de0 *mUnk_241c;
    /* 2420 */ s32 mUnk_2420;
    /* 2424 */ s32 mUnk_2424;
    /* 2428 */ s32 mUnk_2428;
    /* 242c */ s32 mUnk_242c[7];
    /* 2448 */ s32 mUnk_2448;
    /* 244c */ s32 mUnk_244c;
    /* 2450 */ s32 mUnk_2450;
    /* 2454 */ s32 mUnk_2454;
    /* 2458 */ s32 mUnk_2458;
    /* 245c */ s32 mUnk_245c;
    /* 2460 */ s32 mUnk_2460;
    /* 2464 */ s32 mUnk_2464;
    /* 2468 */ s32 mUnk_2468;
    /* 246c */ s32 mUnk_246c;
    /* 2470 */ s32 mUnk_2470;
};

void func_ov027_020df908(struct Unk02062598_2 *a0) {
    ((UnkStruct_ov027_020d801c *) a0->mUnk_2424)->func_ov027_020d8110();
}

void func_ov027_020df91c(struct Unkov027_020dfe50 *a0, struct Unkov027_020df91cB *a1, struct Unkov027_020df91cC a2) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_08.mUnk_08;
    v2 = v1 == 0 ? 0 : v1 - 1 << 8;
    if (v2 - (a0->mUnk_00 + a0->mUnk_04) == 0) {
        func_ov027_020df994(a0, 1);
    }
    s32 *v3 = a0->func_ov027_020e0ef8(a0->mUnk_04).mUnk_10;
    if (v3) {
        *v3 = a1->mUnk_00;
    }
    a0->mUnk_04 = a0->mUnk_04 + 1;
}
