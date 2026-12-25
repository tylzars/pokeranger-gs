#include "ov026/code_020dbe04.h"
#include "main/code_02000b98.h"
#include "main/code_02003ca0.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_02022580.h"
#include "main/code_0203e6e4.h"
#include "main/code_02041f14.h"
#include "main/code_02044308.h"
#include "main/code_02046f1c.h"
#include "main/code_0205dd9c.h"
#include "main/code_020620e8.h"
#include "ov026/code_020d00c0_ov026.h"
#include "ov026/code_020d1898_ov026.h"
#include "ov026/code_020db200.h"
#include "ov026/code_020dc6d0.h"
#include "code_02076ecc.h"
#include "unk_virtuals.h"

struct Unkov026_020dbe04 {
    /* 0000 */ u8 pad_00[0x10];
    /* 0010 */ u8 mUnk_10[0x2388];
    /* 2398 */ struct Unk020b617c *mUnk_2398;
    /* 239c */ u8 pad_239c[0x78];
    /* 2414 */ s32 *mUnk_2414;
    /* 2418 */ s32 mUnk_2418;
    /* 241c */ s32 mUnk_241c;
};

u8 data_ov026_020e69b4[4] = "%s";

void func_ov026_020dbe04(struct Unkov026_020dbe04 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02009200((struct Unk02009064 *) a0->mUnk_2398, 0x10000f4);
    a0->mUnk_2418 = v1;
    v2 = v1 << 2;
    a0->mUnk_2414 = (s32 *) func_020010ec(v2, 4);
    ((s32(*)(...)) MIi_CpuClearFast)(0, a0->mUnk_2414, v2);
    func_ov026_020dc144(a0);
    func_02017b80((struct Unk02017b80 *) a0->mUnk_10, 7, a0->mUnk_241c, 0x100, 0x10, 0x28, 0xd0, 0x70, 7, 9, 8, 6, 3);
    func_02017c30((struct Unk02017c30Z *) a0->mUnk_10, 2, 1, 0, 5, 4, 3);
}

void CMultiPlayQuestSelectLeaderScene::func_v30() {
    func_02016d6c((struct Unk02016c84Y *) ((s32) this + 0x10), 0, 2, 1);
    func_02016d6c((struct Unk02016c84Y *) ((s32) this + 0x10), 1, 0x16, 0);
}

void CMultiPlayQuestSelectLeaderScene::func_v31() {
    func_02016750((struct Unk02016750 *) &mUnk_10, 0, 4, func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000f3, 5),
                  0x34, 0, 3, 1, 0);
    func_02016750((struct Unk02016750 *) &mUnk_10, 0, 5, func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000f3, 6),
                  0x48, 0, 1, 1, 0);
}

void CMultiPlayQuestSelectLeaderScene::func_v32(s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    func_020168ac((struct Unk02016750 *) &mUnk_10, 0, 0xa, 0, 0, a1 << 4, 0xb0, 0x10);
    if (a2 < mUnk_241c) {
        v1 = mUnk_2414[a2];
        v2 = func_02062760(v1);
        func_ov026_020dbc54((s32) this, v2, a1);
        v3 = func_0205e1b0(&data_020bd32c, v1) > 2;
        if (v3 != 0) {
            func_ov026_020dbcc0((s32) this, v2, a1);
        }
        func_02016750((struct Unk02016750 *) &mUnk_10, 0, 0xa,
                      func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000f4, v1), 3, (a1 << 4) + 1, 1, 0, 0);
        return;
    }
    func_ov026_020dbc54((s32) this, 8, a1);
}

void CMultiPlayQuestSelectLeaderScene::func_v33() {
    func_ov026_020db858((struct Unkov026_020db858Y *) this, mUnk_2414[mUnk_23c8]);
}

struct Unk0204b7b4B_7 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 pad_03[0x1];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
};

struct Unk0204b7b4_8 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x2];
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 pad_06[0x2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0204b7b4B_7 mUnk_0c[1];
};

struct Unk020b99f8_7 {
    /* 000 */ struct Unk020a4cdc *mUnk_00;
    /* 004 */ u8 pad_04[0x1c];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x58];
    /* 07c */ s32 mUnk_7c[22];
    /* 0d4 */ s32 mUnk_d4[10];
    /* 0fc */ struct Unk0204b7b4_8 mUnk_fc;
    /* 118 */ u8 pad_118[0xb0];
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ u8 pad_1cc[0x8];
    /* 1d4 */ struct Unk020bcf34 *mUnk_1d4;
};

struct Unkov026_020dc0f8 {
    /* 0000 */ struct Unkov026_020dc0f8B *mUnk_00;
    /* 0004 */ u8 pad_04[0x2394];
    /* 2398 */ struct Unk020b617c *mUnk_2398;
};

struct Unkov026_020dc0f8B {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s32 (*mUnk_70)(...);
};

void func_ov026_020dc0f8(struct Unkov026_020dc0f8 *a0) {
    s32 v1;
    struct Unk020b99f8_7 *v2;

    v1 = (s32) func_0200918c((void *) a0->mUnk_2398, (struct Unk02026704Y *) 0x10000f4,
                             ((UnkVirtuals *) a0)->func_v28());
    v2 = (*(struct Unk020b99f8_7 **) &data_020b99f8);
    if (!v2) {
        return;
    }
    func_02044990((UnkStruct_020422a4 *) v2, (void *) v1);
}

struct Unkov004_02281cccC_7 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unkov004_02281cccB_7 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ struct Unkov004_02281cccC_7 mUnk_10;
    /* 11 */ u8 pad_11[0x3];
};

struct Unk020bd52c_6 {
    /* 0000 */ u32 mUnk_00;
    /* 0004 */ u8 mUnk_04;
    /* 0005 */ u8 pad_05[0x1b];
    /* 0020 */ struct Unkov004_02281cccB_7 mUnk_20;
    /* 0034 */ u8 pad_34[0x3fcc];
    /* 4000 */ u16 mUnk_4000;
    /* 4002 */ u8 pad_4002[0x2];
    /* 4004 */ void *mUnk_4004;
};

extern s8 data_020b99b6;

// non-matching: regs: 6 words differ (first +0x24)
void func_ov026_020dc144(struct Unkov026_020dbe04 *a0) {
    u8 *gd32c = (u8 *) &data_020bd32c;
    s32 v1;
    s32 *v2;
    s32 v3;

    a0->mUnk_241c = 0;
    v1 = a0->mUnk_2418 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = &a0->mUnk_241c;
    do {
        v3 = 0;
        if (v1 == 0x18) {
            func_020629b8((struct Unk02062904 *) ((struct Unk020bd52c_6 *) &data_020bd52c));
            v3 = data_020b99b6 == 1;
        } else if (func_0205e1b0((Unk020bd32c *) (gd32c), v1) != 0) {
            v3 = 1;
        }
        if (v3 != 0) {
            a0->mUnk_2414[a0->mUnk_241c] = v1;
            *v2 = *v2 + 1;
        }
        v1--;
    } while (v1 >= 0);
}

CMultiPlayQuestSelectMemberScene::CMultiPlayQuestSelectMemberScene() : mUnk_2414(0), mUnk_2418(0), mUnk_241c(4) {
    mUnk_266c = 0;
}

CMultiPlayQuestSelectMemberScene::~CMultiPlayQuestSelectMemberScene() {}

void CMultiPlayQuestSelectMemberScene::func_v21() {
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1400;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1c00;
}

void CMultiPlayQuestSelectMemberScene::func_v22() {
    CMultiPlayQuestSelectScene::func_v22();
    if (mUnk_2414 == 0) {
        return;
    }
    func_ov026_020dc6d0(this, 2);
}

void CMultiPlayQuestSelectMemberScene::func_v24() {
    s32 v1;

    if (func_020624bc((struct Unk020624bcZ *) this, 0x32) == 0) {
        func_02062474((struct Unk02062474Z *) this, 0x33, 0x32);
    }
    if (mUnk_2414 != 0) {
        v1 = mUnk_2418;
        if (v1 < 0x12c) {
            mUnk_2418 = v1 + 1;
            return;
        }
        mUnk_2414 = 0;
        func_ov026_020dcaec(this);
        return;
    }
    CMultiPlayQuestSelectScene::func_v24();
}

void func_ov026_020dc350(struct Unkov026_020dc350 *a0) {
    a0->mUnk_2414 = 1;
    a0->mUnk_2418 = 0;
}

void func_ov026_020dc368(struct Unkov026_020d20e0Z *a0, struct Unkov026_020dc368Z *a1) {
    func_ov026_020d20cc(a0);
    if (func_ov026_020d22b8(a1->mUnk_2420) <= 0) {
        return;
    }
    func_ov026_020d2118(a0, func_ov026_020d22f0(a1->mUnk_2420, a1->mUnk_23c8));
}

void func_ov026_020dc3b0(struct Unkov026_020dc3b0Z *a0, s32 a1) {
    if (func_02062524((struct Unk02062524Z *) a0) != 0) {
        return;
    }
    if (func_ov026_020d023c((s32) a0) != 0) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    func_ov026_020d20e0(&a0->mUnk_2642);
    if (func_ov026_020d22b8(a0->mUnk_2420) > 0) {
        func_ov026_020d2118(&a0->mUnk_2642, func_ov026_020d22f0(a0->mUnk_2420, a0->mUnk_23c8));
        a0->mUnk_266c = func_02017d3c((struct Unk02017d3c *) a0->mUnk_10);
    }
    if (func_ov026_020d21f0(a0->mUnk_2420, a1) == 0) {
        return;
    }
    func_ov026_020dcaec((CMultiPlayQuestSelectMemberScene *) a0);
}

void CMultiPlayQuestSelectMemberScene::func_v29() {
    func_02017b80((struct Unk02017b80 *) (((s32) this) + 0x10), 7, 0, 0x100, 0x10, 0x28, 0xd0, 0x70, 7, 9, 8, 6, 3);
    func_02017c30((struct Unk02017c30Z *) (((s32) this) + 0x10), 2, 1, 0, 5, 4, 3);
    func_ov026_020dcaec(this);
}

void CMultiPlayQuestSelectMemberScene::func_v30() {
    func_02016d6c((struct Unk02016c84Y *) ((s32) this + 0x10), 0, 2, 0);
    func_02016d6c((struct Unk02016c84Y *) ((s32) this + 0x10), 1, 0x16, 1);
    func_02062400(this, 1, 0x16, 0);
}

void CMultiPlayQuestSelectMemberScene::func_v31() {}

struct Unkov026_020d22f0 {
    /* 00 */ u8 pad_00[0x1];
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02[0x4];
};

extern u8 data_ov026_020e69b4[];

void func_ov026_020dc544(s32 a0, s32 a1, s32 a2) {
    struct Unkov026_020d22f0 *v1;
    u8 sp14[56];

    func_020168ac((struct Unk02016750 *) (a0 + 0x10), 0, 0xa, 0, 0, a1 << 4, 0xb0, 0x10);
    if (a2 < func_ov026_020d22b8((struct Unkov026_020d20e0Z *) (a0 + 0x2420))) {
        v1 = (struct Unkov026_020d22f0 *) func_ov026_020d22f0((struct Unkov026_020d20e0Z *) (a0 + 0x2420), a2);
        func_ov026_020dbc54(a0, func_02062760(v1->mUnk_01), a1);
        OS_SPrintf((char *) sp14, (const char *) data_ov026_020e69b4, v1->mUnk_02);
        func_02016750((struct Unk02016750 *) (a0 + 0x10), 0, 0xa, (void *) sp14, 3, (a1 << 4) + 1, 1, 0, 0);
        return;
    }
    func_ov026_020dbc54(a0, 8, a1);
}

void CMultiPlayQuestSelectMemberScene::func_v33() {
    if (func_ov026_020d22b8(mUnk_2420) <= 0) {
        return;
    }
    func_ov026_020db858((struct Unkov026_020db858Y *) this, func_ov026_020d22f0(mUnk_2420, mUnk_23c8)->mUnk_01);
}

void CMultiPlayQuestSelectMemberScene::func_v36() {
    void *v1;
    UnkStruct_020422a4 *v2;
    struct Unkov026_020d20e0Z b0;

    func_ov026_020dc368(&b0, (struct Unkov026_020dc368Z *) this);
    v1 = func_0200918c(mUnk_2398, (struct Unk02026704Y *) 0x10000f4, b0.mUnk_01);
    v2 = data_020b99f8;
    if (v2 == 0) {
        return;
    }
    func_02044990(v2, v1);
}

s32 CMultiPlayQuestSelectMemberScene::func_v34() {
    return 0;
}
