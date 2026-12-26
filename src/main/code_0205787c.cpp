#include "main/code_0205787c.h"
#include "code_02094ec4.h"
#include "main/code_02000b98.h"
#include "main/code_0200191c.h"
#include "main/code_02001de8.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200fbcc.h"
#include "main/code_0201c47c.h"
#include "main/code_0201cfa4.h"
#include "main/code_0201d5ac.h"
#include "main/code_0201d73c.h"
#include "main/code_020218b4.h"
#include "main/code_02056bc8.h"
#include "main/code_020596a0.h"
#include "main/code_0204e55c.h"
#include "main/code_02011414.h"
#include "main/code_02012fe8.h"
#include "main/code_0204fea8.h"
#include "main/code_02058300.h"
#include "main/code_0200e724.h"
#include "main/code_02058ddc.h"
#include "main/code_02059f14.h"
#include "main/code_0205aab0.h"
#include "unk_virtuals.h"
#include "main/code_020594f0.h"
#include "main/code_02062d28.h"
#include "main/code_02057ec8.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "types.h"
#include "fx_mtx44.h"
#include "main/code_0201071c.h"
#include "main/code_0205167c.h"

s32 data_020bd318;

s32 func_0205787c(struct Unk02057784 *a0) {
    data_020b4da4.func_0201cccc(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 1, 1, 1, 1);
    return 0;
}

s32 func_020578b8(struct Unk02057784 *a0) {
    data_020b4da4.func_0201cccc(a0->mUnk_00, a0->mUnk_04, a0->mUnk_08, 1, 2, 1, 1, 1);
    return 0;
}

void func_020578f4(void) {
    data_020b4da4.func_0201ceac();
}

s32 func_02057908(void) {
    data_020b4da4.func_0201cec8();
    return 0;
}

s32 func_02057920(struct Unk02057784 *a0) {
    data_020b4da4.func_0201df04(a0->mUnk_00, a0->mUnk_04);
    return 0;
}

s32 func_0205793c(void) {
    data_020b4da4.func_0201d6f4();
    return 0;
}

s32 func_02057954(void) {
    data_020b4da4.func_0201d718();
    return 0;
}

s32 func_0205796c(s32 *a0) {
    data_020b4da4.func_0201d73c(*a0);
    return 0;
}

s32 func_02057988(void) {
    data_020b4da4.func_0201d76c();
    return 0;
}

s32 func_020579a0(s32 *a0) {
    data_020b4da4.func_0201d790(*a0);
    return 0;
}

s32 func_020579bc(void) {
    data_020b4da4.func_0201d7c0();
    return 0;
}

s32 func_020579d4(void) {
    return 0;
}

void func_020579dc(void) {
    data_020b4da4.func_0201cfa4();
}

void func_020579f0(void) {
    data_020b4da4.func_0201d5ac();
}

s32 func_02057a04(s32 a0) {
    data_020b617c.func_02021968(((s32 *) a0)[0]);
    return 0;
}

s32 func_02057a20(s32 a0) {
    data_020b617c.func_02021b1c(((s32 *) a0)[0], ((s32 *) a0)[1]);
    return 0;
}

s32 func_02057a3c(s32 a0) {
    data_020b617c.func_02021c30(((s32 *) a0)[0]);
    return 0;
}

s32 func_02057a58(void) {
    data_020bd318 = 0;
    return 1;
}

s32 func_02057a70(void) {
    s32 v1;

    v1 = data_020bd318;
    data_020bd318 = v1 + 1;
    return v1 >= 0x12c;
}

void func_02057a94(s32 a0) {
    if (a0 != 0) {
        data_020bd31c = (CPlayerGauge *) a0;
        return;
    }
    data_020bd31c = new CPlayerGauge();
}

void func_02057ad0(void) {
    CPlayerGauge *v1;

    v1 = data_020bd31c;
    if (v1 == 0) {
        return;
    }
    delete v1;
    data_020bd31c = 0;
}

CPlayerGauge::CPlayerGauge() : mUnk_160c(0), mUnk_160d(3), mUnk_2218(NULL), mUnk_221c(NULL) {}

s32 func_02058584(...);

CPlayerGauge::~CPlayerGauge() {
    func_02058584();
}

typedef s32 (*FN)(...);
s32 func_0205b578(...);

void CPlayerGauge::func_02058300(s32 a, struct UnkStruct_020dad98 *b, s32 c) {
    mUnk_1604 = a;
    mUnk_04 = b;
    mUnk_1638 = 1;
    mUnk_1650 = 1;
    func_0205aea4((struct Unk0205aea4 *) &mUnk_1670, 3);
    func_0205aea4((struct Unk0205aea4 *) &mUnk_1c44, 3);
    mUnk_1658.mUnk_00 = 0;
    mUnk_1658.mUnk_04 = 0;
    mUnk_1660 = 0;
    mUnk_1664 = 0;
    mUnk_1668.mUnk_00 = 0;
    mUnk_1668.mUnk_04 = 0;
    mUnk_1614 = 0;
    mUnk_1630 = 0;
    mUnk_1631 = 0;
    mUnk_1628 = 0;
    mUnk_162c = 0;
    mUnk_1624 = 0;
    mUnk_1620 = 0;
    mUnk_1610 = 0;
    mUnk_1608 = 0;
    for (s32 i = 0; i < 3; i++) {
        mUnk_08[i] = 0;
    }
    mUnk_2228 = 0;
    mUnk_1648 = 0;
    if (c != 0) {
        mUnk_2218 = (UnkStruct_020596a0B *) new CPlayerMapLocation;
        mUnk_221c = new CActor;
    }
    for (s32 i = 0; i < 10; i++) {
        mUnk_14[i].func_v9(mUnk_1668.mUnk_00 + 0x100000, mUnk_1668.mUnk_04 + 0xc0000 + mUnk_1658.mUnk_04);
    }
}

void CPlayerGauge::func_02058584() {
    for (s32 i = 0; i < 3; i++) {
        mUnk_08[i] = 0;
    }
    for (s32 i = 0; i < 10; i++) {
        mUnk_14[i].func_02010668(NULL, 0);
    }
    mUnk_125c.func_02010668(NULL, 0);
    mUnk_1430.func_02010668(NULL, 0);
    mUnk_2b54.func_02010668(NULL, 0);
    for (s32 i = 0; i < 5; i++) {
        mUnk_2230[i].func_02010668(NULL, 0);
    }
    mUnk_1670.func_0205aec4();
    mUnk_1c44.func_0205aec4();
    mUnk_04 = NULL;
    mUnk_1614 = 0;
    mUnk_1610 = 0;
    mUnk_1608 = 0;
    if (mUnk_221c != NULL) {
        delete mUnk_221c;
        mUnk_221c = NULL;
    }
    if (mUnk_2218 != NULL) {
        delete mUnk_2218;
        mUnk_2218 = NULL;
    }
}

void CPlayerGauge::func_020586c8() {
    s32 v1;

    this->func_02058740();
    v1 = mUnk_1604;
    switch (v1) {
        case 0:
            func_02058878();
            break;
        case 2:
            func_020589a4();
            break;
        case 1:
            func_02058928();
            break;
    }
    this->func_0205a400(0x1000);
    mUnk_1614 = 1;
    mUnk_1620 = 1;
    func_02058ddc();
}

void CPlayerGauge::func_02058740() {
    func_0200e9cc(mUnk_04, 0x18f4, 0xffff, 0x45, 0, 0, 0, 0, 0, 0);
    func_0200e9cc(mUnk_04, 0x18f5, -1, 0x45, 0, 0, 0, 0, 0, 0);
    func_0200e9cc(mUnk_04, 0x18f8, -1, 0x45, 0, 0, 0, 0, 0, 0);
    mUnk_2dc0 = func_0200e9cc(mUnk_04, 0x19d2, 1, 0x45, 0, 0, 0, 0, 0, 0);
    if (mUnk_221c != 0) {
        func_0200e9cc(mUnk_04, 0x1000164, 1, 0x45, 0, 0, 0, 0, 0, 0);
    }
    func_020596a0();
}

void CPlayerGauge::func_02058878() {
    func_0200e9cc(mUnk_04, 0x18e8, -1, 0x45, 0, 0, 0, 0, 0, 0);
    func_0200e9cc(mUnk_04, 0x18ea, -1, 0x45, 0, 0, 0, 0, 0, 0);
    func_0200e9cc(mUnk_04, 0x18eb, -1, 0x45, 0, 0, 0, 0, 0, 0);
}

void CPlayerGauge::func_02058928() {
    func_0200e9cc(mUnk_04, 0x18e9, 0xff, 0x45, 0, 0, 0, 0, 0, 0);
    func_0200e9cc(mUnk_04, 0x18ec, 0xff, 0x45, 0, 0, 0, 0, 0, 0);
}

void CPlayerGauge::func_020589a4() {
    func_0200e9cc(mUnk_04, 0x18ed, 0xff, 0x45, 0, 0, 0, 0, 0, 0);
    func_0200e9cc(mUnk_04, 0x18ee, 0xff, 0x45, 0, 0, 0, 0, 0, 0);
}

void CPlayerGauge::func_v0(s32 a) {
    if (mUnk_1620 != 2 && !func_02058ddc()) {
        return;
    }
    if (mUnk_1614 == 0) {
        return;
    }
    switch (mUnk_1614) {
        case 1:
        case 2:
        case 3:
            break;
        case 4:
            func_020595a0(a);
            break;
        case 5:
            func_020594f0(a);
            break;
    }
    if (mUnk_1654 > 0) {
        mUnk_1654--;
    }
    if (mUnk_1630 != 0) {
        mUnk_1630--;
        if (mUnk_1630 == 0) {
            mUnk_1630 = 0;
            if (mUnk_1604 == 2) {
                func_0205a4f4(mUnk_160c == 0);
            }
            mUnk_1430.func_v5(1, 0);
        }
    }
    if (mUnk_1631 != 0) {
        mUnk_1631--;
        if (mUnk_1631 == 0) {
            mUnk_1631 = 0;
            mUnk_125c.func_v5(1, 0);
        }
    }
    mUnk_14[0].func_v2(a);
    mUnk_14[1].func_v2(a);
    mUnk_14[2].func_v2(a);
    mUnk_14[3].func_v2(a);
    mUnk_14[4].func_v2(a);
    mUnk_14[5].func_v2(a);
    mUnk_14[8].func_v2(a);
    mUnk_14[6].func_v2(a);
    mUnk_14[7].func_v2(a);
    mUnk_1430.func_v2(a);
    mUnk_125c.func_v2(a);
    mUnk_14[9].func_v2(a);
    if (mUnk_1648 > 0) {
        mUnk_1648--;
        if (mUnk_1648 == 0) {
            mUnk_1644 = mUnk_1634;
        } else {
            s32 v1 = mUnk_1638 * ((mUnk_1648 << 12) / 0x84);
            mUnk_1644 = mUnk_1634 + (v1 >> 12) + ((v1 & 0xfff) ? 1 : 0);
        }
    } else {
        mUnk_1644 = mUnk_1634;
        mUnk_1648 = 0;
    }
    mUnk_1640 += a;
    mUnk_1640 &= 0x3f;
    mUnk_1670.func_0205b2d0(mUnk_1644, 1);
    mUnk_1c44.func_0205b2d0(mUnk_1638, 1);
    mUnk_1670.func_0205b08c(a);
    mUnk_1c44.func_0205b08c(a);
    mUnk_2b54.func_v2(a);
    for (s32 i = 0; i < 5; i++) {
        mUnk_2230[i].func_v2(a);
    }
    if (mUnk_221c != NULL) {
        func_0205aa00();
        mUnk_221c->func_v2(a);
    }
    if (mUnk_2218 != NULL) {
        func_0205b620((struct Unkov002_0210d3ecD *) mUnk_2218, a);
    }
    func_020596a0();
}

s32 func_020596a0(...);

BOOL CPlayerGauge::func_02058ddc() {
    struct Unk02058ddc *a0 = (struct Unk02058ddc *) this;
    s32 i;

    if (a0->mUnk_1620 == 0) {
        return FALSE;
    }
    if (a0->mUnk_1620 == 2) {
        return TRUE;
    }
    if (a0->mUnk_1670.mUnk_0c == 0 && !a0->mUnk_1670.func_0205afe4(0x18f5, a0->mUnk_04, 0)) {
        return FALSE;
    }
    if (a0->mUnk_1c44.mUnk_0c == 0 && !a0->mUnk_1c44.func_0205afe4(0x18f5, a0->mUnk_04, 0)) {
        return FALSE;
    }
    if (a0->mUnk_221c != NULL) {
        void *v1 = func_0200e9cc(a0->mUnk_04, 0x1000164, 1, 0x45, 0, 0, 0, 0, 0, 0);
        if (v1 == NULL) {
            return FALSE;
        }
        a0->mUnk_221c->func_02010668(v1, 0);
        a0->mUnk_221c->func_v5(1, 0);
        a0->mUnk_221c->mUnk_128 = 1;
        a0->mUnk_221c->mUnk_148.mUnk_8a = 0x26;
    }
    struct Unk0200e61cZ *v2 =
        (struct Unk0200e61cZ *) func_0200e61c((CActorDataManage *) a0->mUnk_04, 0x18f4, 0xffff, 0x45);
    if (v2 == NULL) {
        return FALSE;
    }
    switch (a0->mUnk_1604) {
        case 0:
            a0->mUnk_08[0] =
                (struct Unk0200e61cZ *) func_0200e61c((CActorDataManage *) a0->mUnk_04, 0x18e8, 0xff, 0x45);
            if (a0->mUnk_08[0] == NULL) {
                return FALSE;
            }
            a0->mUnk_08[1] =
                (struct Unk0200e61cZ *) func_0200e61c((CActorDataManage *) a0->mUnk_04, 0x18ea, 0xff, 0x45);
            if (a0->mUnk_08[1] == NULL) {
                return FALSE;
            }
            a0->mUnk_08[2] =
                (struct Unk0200e61cZ *) func_0200e61c((CActorDataManage *) a0->mUnk_04, 0x18eb, 0xff, 0x45);
            if (a0->mUnk_08[2] == NULL) {
                return FALSE;
            }
            break;
        case 2:
            a0->mUnk_08[0] =
                (struct Unk0200e61cZ *) func_0200e61c((CActorDataManage *) a0->mUnk_04, 0x18ed, 0xff, 0x45);
            if (a0->mUnk_08[0] == NULL) {
                return FALSE;
            }
            a0->mUnk_08[1] =
                (struct Unk0200e61cZ *) func_0200e61c((CActorDataManage *) a0->mUnk_04, 0x18ee, 0xff, 0x45);
            if (a0->mUnk_08[1] == NULL) {
                return FALSE;
            }
            break;
        case 1:
            a0->mUnk_08[0] =
                (struct Unk0200e61cZ *) func_0200e61c((CActorDataManage *) a0->mUnk_04, 0x18e9, 0xff, 0x45);
            if (a0->mUnk_08[0] == NULL) {
                return FALSE;
            }
            a0->mUnk_08[1] =
                (struct Unk0200e61cZ *) func_0200e61c((CActorDataManage *) a0->mUnk_04, 0x18ec, 0xff, 0x45);
            if (a0->mUnk_08[1] == NULL) {
                return FALSE;
            }
            break;
    }
    struct Unk0200e61cZ *v3 = (struct Unk0200e61cZ *) func_0200e61c((CActorDataManage *) a0->mUnk_04, 0x18f5, -1, 0x45);
    if (v3 == NULL) {
        return FALSE;
    }
    struct Unk0200e61cZ *v4 = (struct Unk0200e61cZ *) func_0200e61c((CActorDataManage *) a0->mUnk_04, 0x18f8, -1, 0x45);
    if (v4 == NULL) {
        return FALSE;
    }
    a0->mUnk_14[0].func_02010668(v2, 0);
    a0->mUnk_14[0].mUnk_128 = 1;
    a0->mUnk_14[1].func_02010668(v2, 0);
    a0->mUnk_14[1].func_v5(4, 0);
    a0->mUnk_14[1].mUnk_128 = 1;
    a0->mUnk_14[2].func_02010668(v2, 0);
    a0->mUnk_14[2].func_v5(2, 0);
    a0->mUnk_14[2].mUnk_128 = 1;
    a0->mUnk_14[2].mUnk_13c = 0x18;
    a0->mUnk_14[2].mUnk_148.mUnk_8a = 0x27;
    a0->mUnk_14[3].func_02010668(v2, 0);
    a0->mUnk_14[3].func_v5(0x200, 0);
    a0->mUnk_14[3].mUnk_128 = 1;
    a0->mUnk_14[3].mUnk_148.mUnk_8a = 0x26;
    a0->mUnk_14[4].func_02010668(v2, 0);
    a0->mUnk_14[4].func_v5(8, 0);
    a0->mUnk_14[4].mUnk_128 = 1;
    a0->mUnk_14[5].func_02010668(v2, 0);
    a0->mUnk_14[5].func_v5(0x20, 0);
    a0->mUnk_14[5].mUnk_128 = 1;
    a0->mUnk_14[5].mUnk_148.mUnk_8a = 0x27;
    a0->mUnk_14[5].mUnk_13c = 0x18;
    a0->mUnk_14[8].func_02010668(v2, 0);
    a0->mUnk_14[8].func_v5(0x400, 0);
    a0->mUnk_14[8].mUnk_128 = 1;
    a0->mUnk_14[8].mUnk_148.mUnk_8a = 0x26;
    a0->mUnk_14[6].func_02010668(v2, 0);
    a0->mUnk_14[6].func_v5(0x40, 0);
    a0->mUnk_14[6].mUnk_128 = 1;
    a0->mUnk_14[7].func_02010668(v2, 0);
    a0->mUnk_14[7].func_v5(0x40, 0);
    a0->mUnk_14[7].mUnk_128 = 1;
    switch (a0->mUnk_1604) {
        case 0:
            if (a0->mUnk_160c == 0) {
                a0->mUnk_125c.func_02010668(a0->mUnk_08[1], 0);
            } else {
                a0->mUnk_125c.func_02010668(a0->mUnk_08[2], 0);
            }
            a0->mUnk_1430.func_02010668(a0->mUnk_08[0], 0);
            break;
        case 1:
            a0->mUnk_1430.func_02010668(a0->mUnk_08[0], 0);
            a0->mUnk_125c.func_02010668(a0->mUnk_08[1], 0);
            break;
        case 2:
            if (a0->mUnk_160c == 0) {
                a0->mUnk_1430.func_02010668(a0->mUnk_08[0], 0);
            } else {
                a0->mUnk_1430.func_02010668(a0->mUnk_08[1], 0);
            }
            break;
    }
    a0->mUnk_125c.func_v5(1, 1);
    a0->mUnk_125c.mUnk_128 = 1;
    a0->mUnk_1430.func_v5(1, 1);
    a0->mUnk_1430.mUnk_128 = 1;
    a0->mUnk_2b54.mUnk_128 = 1;
    ((CPlayerGauge *) a0)->func_0205a828(0);
    ((CPlayerGauge *) a0)->func_0205a400(a0->mUnk_1608);
    a0->mUnk_14[9].func_02010668(v3, 0);
    a0->mUnk_14[9].func_v5(0x400, 0);
    a0->mUnk_14[9].mUnk_128 = 1;
    a0->mUnk_1670.mUnk_50 = 0;
    a0->mUnk_1c44.mUnk_50 = 0xb;
    for (i = 0; i < 5; i++) {
        a0->mUnk_2230[i].func_02010668(v4, 0);
        a0->mUnk_2230[i].mUnk_128 = 1;
        a0->mUnk_2230[i].func_v5(1, 1);
    }
    a0->mUnk_2230[2].func_v5(0x800, 0);
    a0->mUnk_1620 = 2;
    return TRUE;
}

struct Unk02052a1c_86 {
    /* 00 */ void *mUnk_00;
    /* 04 */ struct Unk02052b14 *mUnk_04;
};

struct Unk02052da4_86 {
    /* 000 */ struct Unk020a8608 *mUnk_00;
    /* 004 */ u8 pad_04[0x4];
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 mUnk_0e;
    /* 00f */ u8 pad_0f[0x8];
    /* 017 */ u8 mUnk_17;
    /* 018 */ u8 mUnk_18;
    /* 019 */ u8 mUnk_19;
    /* 01a */ u8 pad_1a[0x6];
    /* 020 */ s32 mUnk_20;
    /* 024 */ u8 pad_24[0x1c];
    /* 040 */ u16 mUnk_40;
    /* 042 */ u16 mUnk_42;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c;
    /* 04d */ u8 pad_4d[0xf];
    /* 05c */ u8 mUnk_5c;
    /* 05d */ u8 pad_5d[0x3];
    /* 060 */ u16 mUnk_60;
    /* 062 */ u8 pad_62[0x1e];
    /* 080 */ s32 *mUnk_80;
    /* 084 */ u8 mUnk_84;
    /* 085 */ u8 mUnk_85;
    /* 086 */ u8 pad_86[0x2];
    /* 088 */ struct Unk02052a1c_86 mUnk_88;
    /* 090 */ s32 mUnk_90;
    /* 094 */ u8 mUnk_94[0x24];
    /* 0b8 */ u8 mUnk_b8[0x2c];
    /* 0e4 */ s32 mUnk_e4;
    /* 0e8 */ u8 pad_e8[0x4];
    /* 0ec */ s32 mUnk_ec;
    /* 0f0 */ u8 pad_f0[0x50];
    /* 140 */ s32 mUnk_140;
    /* 144 */ s32 mUnk_144;
    /* 148 */ u8 pad_148[0x4];
    /* 14c */ s32 mUnk_14c;
    /* 150 */ s32 mUnk_150;
    /* 154 */ u8 pad_154[0x2c];
    /* 180 */ struct Unk02053650 *mUnk_180;
    /* 184 */ struct Unk02053768 *mUnk_184;
    /* 188 */ u8 pad_188[0x4];
    /* 18c */ struct Unk02053650 *mUnk_18c;
    /* 190 */ s32 mUnk_190;
    /* 194 */ struct Unkov003_0211e4dc *mUnk_194;
    /* 198 */ struct Unk02052e78B *mUnk_198;
    /* 19c */ struct Unk02053650B *mUnk_19c;
    /* 1a0 */ u8 mUnk_1a0[0x14];
    /* 1b4 */ s32 mUnk_1b4;
    /* 1b8 */ struct Unk0204f3a8 *mUnk_1b8;
    /* 1bc */ s32 mUnk_1bc;
    /* 1c0 */ struct Unk02058a20Q *mUnk_1c0;
    /* 1c4 */ s32 mUnk_1c4;
    /* 1c8 */ s32 mUnk_1c8;
    /* 1cc */ s32 mUnk_1cc;
    /* 1d0 */ s32 mUnk_1d0;
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ struct Unk020517e8 *mUnk_1e0[4];
    /* 1f0 */ s32 mUnk_1f0[4];
    /* 200 */ struct Unkov003_0210de04C *mUnk_200;
    /* 204 */ u8 pad_204[0xc];
    /* 210 */ struct Unkov002_020f6cf8 *mUnk_210;
    /* 214 */ s32 mUnk_214;
    /* 218 */ u8 pad_218[0x14];
    /* 22c */ s32 mUnk_22c;
    /* 230 */ u8 pad_230[0xcc];
    /* 2fc */ s32 mUnk_2fc;
    /* 300 */ u8 pad_300[0x14];
    /* 314 */ s32 mUnk_314;
    /* 318 */ s32 mUnk_318;
    /* 31c */ s32 mUnk_31c;
    /* 320 */ s32 mUnk_320;
    /* 324 */ s32 mUnk_324;
    /* 328 */ s32 mUnk_328;
    /* 32c */ s32 mUnk_32c;
    /* 330 */ u16 mUnk_330;
    /* 332 */ u16 mUnk_332;
    /* 334 */ u8 pad_334[0x8];
    /* 33c */ s32 mUnk_33c;
    /* 340 */ u8 pad_340[0xc];
    /* 34c */ s32 mUnk_34c;
    /* 350 */ u8 mUnk_350[0x20];
    /* 370 */ s32 mUnk_370;
    /* 374 */ s32 mUnk_374;
    /* 378 */ u8 pad_378[0x1c];
    /* 394 */ struct Unk02058a20K *mUnk_394;
    /* 398 */ u8 pad_398[0x1c];
    /* 3b4 */ struct Unkov003_020f217cC *mUnk_3b4;
    /* 3b8 */ u8 pad_3b8[0x2a];
    /* 3e2 */ u8 mUnk_3e2;
    /* 3e3 */ u8 pad_3e3[0x1];
    /* 3e4 */ s8 mUnk_3e4;
    /* 3e5 */ s8 mUnk_3e5;
    /* 3e6 */ s16 mUnk_3e6;
    /* 3e8 */ u8 mUnk_3e8;
    /* 3e9 */ s8 mUnk_3e9;
    /* 3ea */ s16 mUnk_3ea;
    /* 3ec */ u16 mUnk_3ec;
    /* 3ee */ u8 mUnk_3ee;
    /* 3ef */ u8 mUnk_3ef;
    /* 3f0 */ struct Unkov002_0210d3ecC *mUnk_3f0;
    /* 3f4 */ s32 mUnk_3f4;
    /* 3f8 */ s32 mUnk_3f8;
    /* 3fc */ s32 mUnk_3fc;
    /* 400 */ s32 mUnk_400;
    /* 404 */ u16 mUnk_404;
    /* 406 */ s16 mUnk_406;
    /* 408 */ s16 mUnk_408;
    /* 40a */ u8 pad_40a[0x2];
};

struct Unk0204f2c4_80 {
    /* 000 */ s32 *mUnk_00;
    /* 004 */ Unk0204f508 mUnk_04;
    /* 1d8 */ struct Unk02050568B *mUnk_1d8;
    /* 1dc */ u8 pad_1dc[0x8];
    /* 1e4 */ struct Unk02058a20_20 *mUnk_1e4;
    /* 1e8 */ u8 pad_1e8[0x10];
    /* 1f8 */ struct Unk02052da4_86 mUnk_1f8;
};

struct Unk020b617c_63 {
    /* 0000 */ struct Unk020a1e78 *mUnk_00;
    /* 0004 */ struct Unkov003_0211e4dc *mUnk_04;
    /* 0008 */ struct Unk0204bb5cB **mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ struct Unk02058a20K *mUnk_14;
    /* 0018 */ struct Unk0200925c *mUnk_18;
    /* 001c */ s32 *mUnk_1c;
    /* 0020 */ Unk020126e4 mUnk_20;
    /* 0084 */ u8 pad_84[0x24];
    /* 00a8 */ s32 mUnk_a8;
    /* 00ac */ u8 pad_ac[0x4];
    /* 00b0 */ s32 mUnk_b0;
    /* 00b4 */ struct Unkov002_020e98a4 mUnk_b4;
    /* 00c4 */ s32 mUnk_c4;
    /* 00c8 */ s32 mUnk_c8;
    /* 00cc */ u8 pad_cc[0x1c];
    /* 00e8 */ s32 mUnk_e8;
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ struct Unk02013d90 mUnk_f0;
    /* 0110 */ u8 pad_110[0x14];
    /* 0124 */ u16 mUnk_124;
    /* 0126 */ u8 pad_126[0x2];
    /* 0128 */ s32 mUnk_128;
    /* 012c */ u8 pad_12c[0x4];
    /* 0130 */ s32 mUnk_130;
    /* 0134 */ s32 mUnk_134;
    /* 0138 */ s32 mUnk_138;
    /* 013c */ s32 mUnk_13c;
    /* 0140 */ u8 pad_140[0x8];
    /* 0148 */ Unk020114d4 mUnk_148;
    /* 01d0 */ u8 pad_1d0[0x2];
    /* 01d2 */ u8 mUnk_1d2;
    /* 01d3 */ u8 pad_1d3[0x1];
    /* 01d4 */ void *mUnk_1d4;
    /* 01d8 */ struct Unk0204f2c4_80 mUnk_1d8;
    /* 07dc */ s32 mUnk_7dc;
    /* 07e0 */ s32 mUnk_7e0;
    /* 07e4 */ s32 mUnk_7e4;
    /* 07e8 */ u8 pad_7e8[0x4];
    /* 07ec */ s16 mUnk_7ec;
    /* 07ee */ s16 mUnk_7ee;
    /* 07f0 */ void *mUnk_7f0;
    /* 07f4 */ s32 mUnk_7f4;
    /* 07f8 */ s32 mUnk_7f8;
    /* 07fc */ s32 mUnk_7fc;
    /* 0800 */ u8 pad_800[0x4];
    /* 0804 */ struct Unkov002_020f9a9cB **mUnk_804;
    /* 0808 */ Unkov002_020ec880B mUnk_808;
    /* 0818 */ u8 pad_818[0x4];
    /* 081c */ struct Unk02010668 *mUnk_81c;
    /* 0820 */ struct Unk02010668 *mUnk_820;
    /* 0824 */ Unkov002_020ec880B mUnk_824;
    /* 0834 */ s32 mUnk_834;
    /* 0838 */ struct Unkov002_020e9214 *mUnk_838;
    /* 083c */ s8 mUnk_83c;
    /* 083d */ u8 pad_83d[0x3];
    /* 0840 */ s32 mUnk_840;
    /* 0844 */ u16 mUnk_844;
    /* 0846 */ u8 pad_846[0x2];
    /* 0848 */ s32 mUnk_848;
    /* 084c */ s32 mUnk_84c;
    /* 0850 */ s32 mUnk_850;
    /* 0854 */ s32 mUnk_854;
    /* 0858 */ s32 mUnk_858;
    /* 085c */ s32 mUnk_85c;
    /* 0860 */ s32 mUnk_860;
    /* 0864 */ s32 mUnk_864;
    /* 0868 */ s32 mUnk_868;
    /* 086c */ s32 mUnk_86c;
    /* 0870 */ struct Unk020b617c_63 **mUnk_870;
    /* 0874 */ s32 mUnk_874;
    /* 0878 */ s32 mUnk_878;
    /* 087c */ s32 mUnk_87c;
    /* 0880 */ s32 mUnk_880;
    /* 0884 */ s32 mUnk_884;
    /* 0888 */ s32 mUnk_888;
    /* 088c */ s32 mUnk_88c;
    /* 0890 */ u8 pad_890[0x4];
    /* 0894 */ s32 mUnk_894;
    /* 0898 */ s32 mUnk_898;
    /* 089c */ s32 mUnk_89c;
    /* 08a0 */ s32 mUnk_8a0;
    /* 08a4 */ u8 pad_8a4[0x4];
    /* 08a8 */ u16 mUnk_8a8;
    /* 08aa */ u8 mUnk_8aa;
    /* 08ab */ u8 pad_8ab[0x1];
    /* 08ac */ u8 mUnk_8ac[0x18];
    /* 08c4 */ s32 mUnk_8c4;
    /* 08c8 */ s32 mUnk_8c8;
    /* 08cc */ u8 pad_8cc[0x38];
    /* 0904 */ Unkov002_020ec2b4 mUnk_904;
    /* 0a1c */ s32 mUnk_a1c;
    /* 0a20 */ s32 mUnk_a20;
    /* 0a24 */ u8 pad_a24[0x74];
    /* 0a98 */ s32 mUnk_a98;
    /* 0a9c */ s32 mUnk_a9c;
    /* 0aa0 */ u8 pad_aa0[0x6c];
    /* 0b0c */ struct Unk02058a20K *mUnk_b0c;
    /* 0b10 */ u8 pad_b10[0x98];
    /* 0ba8 */ s32 mUnk_ba8;
    /* 0bac */ u8 pad_bac[0x20];
    /* 0bcc */ s32 mUnk_bcc;
    /* 0bd0 */ u8 pad_bd0[0x34];
    /* 0c04 */ struct Unkov002_020fb5a0C **mUnk_c04;
    /* 0c08 */ Unk02056300 mUnk_c08;
    /* 0da4 */ u8 pad_da4[0x9c];
    /* 0e40 */ s32 mUnk_e40;
    /* 0e44 */ s32 mUnk_e44;
    /* 0e48 */ u8 pad_e48[0x6c];
    /* 0eb4 */ struct Unk02058a20K *mUnk_eb4;
    /* 0eb8 */ u8 pad_eb8[0x138];
    /* 0ff0 */ s32 mUnk_ff0;
    /* 0ff4 */ u8 pad_ff4[0xc];
    /* 1000 */ Unkov003_020e3874B mUnk_1000;
    /* 1640 */ u8 mUnk_1640;
    /* 1641 */ u8 pad_1641[0x3];
    /* 1644 */ s32 mUnk_1644;
    /* 1648 */ s32 mUnk_1648;
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
    /* 1654 */ s32 mUnk_1654;
    /* 1658 */ s32 mUnk_1658;
    /* 165c */ s32 mUnk_165c;
    /* 1660 */ s32 mUnk_1660;
    /* 1664 */ s32 mUnk_1664;
    /* 1668 */ s32 mUnk_1668;
    /* 166c */ s32 mUnk_166c;
    /* 1670 */ struct Unk02057ec8 mUnk_1670;
    /* 16cc */ u8 pad_16cc[0x578];
    /* 1c44 */ struct Unk02057ec8B mUnk_1c44;
    /* 1ca0 */ u8 pad_1ca0[0x578];
    /* 2218 */ struct Unkov003_020feb94 *mUnk_2218;
    /* 221c */ struct Unk02058a20D *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
    /* 2225 */ u8 pad_2225[0x3];
    /* 2228 */ s32 mUnk_2228;
    /* 222c */ u8 pad_222c[0x4];
    /* 2230 */ Unk02058a20E mUnk_2230;
    /* 2404 */ struct Unk020596a0E *mUnk_2404;
    /* 2408 */ u8 pad_2408[0x1d0];
    /* 25d8 */ struct Unk020596a0F *mUnk_25d8;
    /* 25dc */ u8 pad_25dc[0x1d0];
    /* 27ac */ struct Unk020596a0G *mUnk_27ac;
    /* 27b0 */ u8 pad_27b0[0x1d0];
    /* 2980 */ struct Unk020596a0H *mUnk_2980;
    /* 2984 */ u8 pad_2984[0x1d0];
    /* 2b54 */ struct Unk0205a3b0B *mUnk_2b54;
    /* 2b58 */ u8 pad_2b58[0x1e2];
    /* 2d3a */ u8 mUnk_2d3a;
    /* 2d3b */ u8 pad_2d3b[0x85];
    /* 2dc0 */ s32 mUnk_2dc0;
    /* 2dc4 */ u8 pad_2dc4[0x2c];
    /* 2df0 */ s32 mUnk_2df0;
};

void CPlayerGauge::func_020594f0(s32 a1) {
    struct Unk020b617c_63 *a0 = (struct Unk020b617c_63 *) this;
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_1000.mUnk_618 + 1;
    a0->mUnk_1000.mUnk_618 = v1;
    if (v1 < 5) {
        v2 = a0->mUnk_165c + 0x8000;
        a0->mUnk_165c = v2;
        if (v2 > 0x20000) {
            a0->mUnk_165c = 0x20000;
        }
        return;
    }
    if (v1 == 5) {
        a0->mUnk_165c = 0x20000;
        if (a0->mUnk_1000.mUnk_61c != 0) {
            func_0205a828(1);
            return;
        }
        func_0205a3a4(2);
        return;
    }
    if (v1 > 0xa && v1 < 0xe) {
        v3 = a0->mUnk_165c - 0x8000;
        a0->mUnk_165c = v3;
        if (v3 < 0) {
            a0->mUnk_165c = 0;
        }
        return;
    }
    if (v1 != 0xe) {
        return;
    }
    a0->mUnk_165c = 0;
    func_0205a3a4(3);
}

void CPlayerGauge::func_020595a0(s32 a1) {
    struct Unk020b617c_63 *a0 = (struct Unk020b617c_63 *) this;
    s32 v1;
    s32 v2;
    s32 v3;

    if (a0->mUnk_1000.mUnk_61c != 0) {
        a0->mUnk_1000.mUnk_618++;
        v1 = a0->mUnk_1000.mUnk_618;
        if (v1 < 5) {
            v2 = a0->mUnk_165c + 0x8000;
            a0->mUnk_165c = v2;
            if (v2 > 0x20000) {
                a0->mUnk_165c = 0x20000;
            }
            return;
        }
        if (v1 == 5) {
            a0->mUnk_165c = 0x20000;
            func_0205a828(0);
            return;
        }
        if (v1 >= 0xa && v1 < 0xe) {
            a0->mUnk_165c = a0->mUnk_165c - 0x8000;
            return;
        }
        if (v1 != 0xe) {
            return;
        }
        a0->mUnk_165c = 0;
        func_0205a3a4(1);
        return;
    }
    a0->mUnk_1000.mUnk_618++;
    v1 = a0->mUnk_1000.mUnk_618;
    if (v1 == 1) {
        a0->mUnk_165c = 0x20000;
        func_0205a828(0);
        return;
    }
    if (v1 >= 1 && v1 < 5) {
        v3 = a0->mUnk_165c - 0x8000;
        a0->mUnk_165c = v3;
        if (v3 < 0) {
            a0->mUnk_165c = 0;
        }
        return;
    }
    if (v1 != 5) {
        return;
    }
    a0->mUnk_165c = 0;
    func_0205a3a4(1);
}

void CPlayerGauge::func_020596a0() {
    if (mUnk_1610 == 0) {
        mUnk_14[0].func_v9(mUnk_1668.mUnk_00 + mUnk_1658.mUnk_00, mUnk_1668.mUnk_04 + 0xa0000 + mUnk_1658.mUnk_04);
        mUnk_14[1].func_v9(mUnk_1668.mUnk_00 + 0x58000 + mUnk_1658.mUnk_00,
                           mUnk_1668.mUnk_04 + 0xb0000 + mUnk_1658.mUnk_04);
        mUnk_14[1].mUnk_148.mUnk_18 = 0x10800;
        mUnk_14[1].mUnk_148.mUnk_1c = 0x1000;
        if (mUnk_163c < 0x1000) {
            s32 a = ((0x1000 - mUnk_163c) * 0x84) & ~0xfff;
            mUnk_14[2].func_v9(mUnk_1668.mUnk_00 + 0xdc000 + mUnk_1658.mUnk_00 - a,
                               mUnk_1668.mUnk_04 + 0xb0000 + mUnk_1658.mUnk_04);
            s32 b = a >> 3;
            mUnk_14[2].mUnk_148.mUnk_18 = b;
            mUnk_14[2].mUnk_148.mUnk_1c = 0x1000;
            mUnk_14[3].func_v9(mUnk_1668.mUnk_00 + 0xdc000 + mUnk_1658.mUnk_00 - a,
                               mUnk_1668.mUnk_04 + 0xb0000 + mUnk_1658.mUnk_04);
            mUnk_14[3].mUnk_148.mUnk_18 = b;
            mUnk_14[3].mUnk_148.mUnk_1c = 0x1000;
        } else {
            mUnk_14[2].func_v9(mUnk_1668.mUnk_00 + 0x100000, mUnk_1668.mUnk_04 + 0xc0000 + mUnk_1658.mUnk_04);
            mUnk_14[3].func_v9(mUnk_1668.mUnk_00 + 0x100000, mUnk_1668.mUnk_04 + 0xc0000 + mUnk_1658.mUnk_04);
        }
        s32 c = mUnk_1648;
        if (c > 0) {
            mUnk_14[4].func_v9(mUnk_1668.mUnk_00 + 0xdc000 + mUnk_1658.mUnk_00 -
                                   (((0x1000 - mUnk_163c) * 0x84) & ~0xfff),
                               mUnk_1668.mUnk_04 + 0xb0000 + mUnk_1658.mUnk_04);
            mUnk_14[4].mUnk_148.mUnk_18 = (c << 12) >> 3;
            mUnk_14[4].mUnk_148.mUnk_1c = 0x1000;
        } else {
            mUnk_14[4].func_v9(mUnk_1668.mUnk_00 + 0x100000, mUnk_1668.mUnk_04 + 0xc0000 + mUnk_1658.mUnk_04);
        }
        mUnk_14[9].func_v9(mUnk_1668.mUnk_00 + 0x3d000 + mUnk_1658.mUnk_00,
                           mUnk_1668.mUnk_04 + 0xaf000 + mUnk_1658.mUnk_04);
        mUnk_1670.func_0205b1f8(mUnk_1668.mUnk_00 + 0x22000 + mUnk_1658.mUnk_00,
                                mUnk_1668.mUnk_04 + 0xaf000 + mUnk_1658.mUnk_04, 9);
        mUnk_1c44.func_0205b1f8(mUnk_1668.mUnk_00 + 0x43000 + mUnk_1658.mUnk_00,
                                mUnk_1668.mUnk_04 + 0xaf000 + mUnk_1658.mUnk_04, 6);
        mUnk_125c.func_v9(mUnk_1668.mUnk_00 + 0x6000 + mUnk_1658.mUnk_00,
                          mUnk_1668.mUnk_04 + 0xa7000 + mUnk_1658.mUnk_04);
        mUnk_1430.func_v9(mUnk_1668.mUnk_00 + 0xe1000 + mUnk_1658.mUnk_00,
                          mUnk_1668.mUnk_04 + 0xa7000 + mUnk_1658.mUnk_04);
        mUnk_2b54.func_v9(mUnk_1668.mUnk_00 + 0x80000 + mUnk_1658.mUnk_00,
                          mUnk_1668.mUnk_04 + 0x5d000 + mUnk_1658.mUnk_04);
    } else {
        mUnk_14[0].func_v9(mUnk_1668.mUnk_00 + mUnk_1658.mUnk_00, mUnk_1668.mUnk_04 + 0xa8000 + mUnk_1658.mUnk_04);
        if (mUnk_163c < 0x1000) {
            s32 a = ((0x1000 - mUnk_163c) * 0x32) & ~0xfff;
            s32 b = a >> 3;
            mUnk_14[5].func_v9(mUnk_1668.mUnk_00 + 0x37000 + mUnk_1658.mUnk_00 - a,
                               mUnk_1668.mUnk_04 + 0xbb000 + mUnk_1658.mUnk_04);
            mUnk_14[5].mUnk_148.mUnk_18 = b;
            mUnk_14[5].mUnk_148.mUnk_1c = 0x800;
            mUnk_14[8].func_v9(mUnk_1668.mUnk_00 + 0x37000 + mUnk_1658.mUnk_00 - a,
                               mUnk_1668.mUnk_04 + 0xbb000 + mUnk_1658.mUnk_04);
            mUnk_14[8].mUnk_148.mUnk_18 = b;
            mUnk_14[8].mUnk_148.mUnk_1c = 0x1000;
            s32 c = mUnk_1648;
            if (c > 0) {
                mUnk_14[6].func_v9(mUnk_1668.mUnk_00 + 0x37000 + mUnk_1658.mUnk_00 - a,
                                   mUnk_1668.mUnk_04 + 0xbb000 + mUnk_1658.mUnk_04);
                mUnk_14[6].mUnk_148.mUnk_18 = (c * 0x32000 / 0x84) >> 3;
                mUnk_14[6].mUnk_148.mUnk_1c = 0x1000;
            }
            if (mUnk_163c <= 0x666) {
                mUnk_14[7].func_v9(mUnk_1668.mUnk_00 + 0x5000 + mUnk_1658.mUnk_00,
                                   mUnk_1668.mUnk_04 + 0xbb000 + mUnk_1658.mUnk_04);
                mUnk_14[7].mUnk_148.mUnk_18 = 0x6400;
                mUnk_14[7].mUnk_148.mUnk_1c = 0x1000;
            }
        } else {
            mUnk_14[5].func_v9(mUnk_1668.mUnk_00 + 0x100000, mUnk_1668.mUnk_04 + 0xc0000 + mUnk_1658.mUnk_04);
            mUnk_14[8].func_v9(mUnk_1668.mUnk_00 + 0x100000, mUnk_1668.mUnk_04 + 0xc0000 + mUnk_1658.mUnk_04);
            mUnk_14[6].func_v9(mUnk_1668.mUnk_00 + 0x100000, mUnk_1668.mUnk_04 + 0xc0000 + mUnk_1658.mUnk_04);
            mUnk_14[7].func_v9(mUnk_1668.mUnk_00 + 0x100000, mUnk_1668.mUnk_04 + 0xc0000 + mUnk_1658.mUnk_04);
        }
        mUnk_14[9].func_v9(mUnk_1668.mUnk_00 + 0x1f000 + mUnk_1658.mUnk_00,
                           mUnk_1668.mUnk_04 + 0xaf000 + mUnk_1658.mUnk_04);
        mUnk_1670.func_0205b1f8(mUnk_1668.mUnk_00 + 0x4000 + mUnk_1658.mUnk_00,
                                mUnk_1668.mUnk_04 + 0xaf000 + mUnk_1658.mUnk_04, 9);
        mUnk_1c44.func_0205b1f8(mUnk_1668.mUnk_00 + 0x25000 + mUnk_1658.mUnk_00,
                                mUnk_1668.mUnk_04 + 0xaf000 + mUnk_1658.mUnk_04, 6);
        mUnk_125c.func_v9(mUnk_1668.mUnk_00 + 0x6000 + mUnk_1658.mUnk_00,
                          mUnk_1668.mUnk_04 + 0xc0000 + mUnk_1658.mUnk_04);
        mUnk_1430.func_v9(mUnk_1668.mUnk_00 + 0xe1000 + mUnk_1658.mUnk_00,
                          mUnk_1668.mUnk_04 + 0xc0000 + mUnk_1658.mUnk_04);
    }
    mUnk_2230[0].func_v9(mUnk_1668.mUnk_00 + 0xc1000, mUnk_1668.mUnk_04 + 0x10000);
    mUnk_2230[1].func_v9(mUnk_1668.mUnk_00 + 0xd0000, mUnk_1668.mUnk_04 + 0x10000);
    mUnk_2230[2].func_v9(mUnk_1668.mUnk_00 + 0xd8000, mUnk_1668.mUnk_04 + 0x8000);
    mUnk_2230[3].func_v9(mUnk_1668.mUnk_00 + 0xe7000, mUnk_1668.mUnk_04 + 0x10000);
    mUnk_2230[4].func_v9(mUnk_1668.mUnk_00 + 0xf6000, mUnk_1668.mUnk_04 + 0x10000);
    if (mUnk_221c != NULL) {
        mUnk_221c->func_v9(mUnk_1668.mUnk_00 + 0xb8000, mUnk_1668.mUnk_04 + 0x1c000 + mUnk_2220);
    }
    UnkStruct_020596a0B *p = mUnk_2218;
    if (p != NULL) {
        switch (mUnk_1604) {
            case 0:
            case 2: {
                s32 x = mUnk_1668.mUnk_00;
                s32 y = mUnk_1668.mUnk_04;
                p->mUnk_510 = x;
                p->mUnk_514 = y;
                break;
            }
            case 1: {
                s32 x = mUnk_1668.mUnk_00;
                s32 y = mUnk_1668.mUnk_04 - FX_Mul(mUnk_1658.mUnk_04, 0x1800);
                p->mUnk_510 = x;
                p->mUnk_514 = y;
                break;
            }
        }
    }
}

void CPlayerGauge::func_02059f14() {
    if (mUnk_1620 != 2 || mUnk_1614 == 0) {
        return;
    }
    if (mUnk_2228 != 0) {
        for (s32 a = 0; a < 5; a++) {
            mUnk_2230[a].func_v3();
        }
        if (mUnk_221c != NULL && mUnk_2224 != 0) {
            mUnk_221c->func_v3();
        }
    }
    if (mUnk_2218 != NULL && (mUnk_1604 == 0 || mUnk_1604 == 2)) {
        func_0205b624((struct Unk0205b624 *) mUnk_2218);
    }
    if (mUnk_1614 == 2) {
        return;
    }
    if (mUnk_1610 == 0) {
        mUnk_14[0].func_v3();
        if (mUnk_163c <= 0x333) {
            mUnk_14[1].func_v5(8, 0);
        } else if (mUnk_163c <= 0x666) {
            mUnk_14[1].func_v5(0x80, 0);
        } else {
            mUnk_14[1].func_v5(4, 0);
        }
        mUnk_14[1].func_v2(1);
        mUnk_14[1].func_v3();
        if (mUnk_1648 > 0) {
            mUnk_14[4].func_v3();
        }
        if (mUnk_163c < 0x1000) {
            mUnk_14[2].func_v3();
            if (mUnk_163c <= 0x333) {
                if (mUnk_1640 >= 0x20) {
                    mUnk_14[3].mUnk_13c = 0x3f - mUnk_1640;
                } else {
                    mUnk_14[3].mUnk_13c = mUnk_1640;
                }
                mUnk_14[3].func_v3();
            }
        }
        if (mUnk_160d & 2) {
            mUnk_125c.func_v3();
        }
        if (mUnk_160d & 1) {
            mUnk_1430.func_v3();
        }
        mUnk_14[9].func_v3();
        mUnk_1670.func_0205b16c();
        mUnk_1c44.func_0205b16c();
        if (mUnk_2218 != NULL && mUnk_1604 == 1) {
            func_0205b624((struct Unk0205b624 *) mUnk_2218);
        }
    } else {
        mUnk_14[0].func_v3();
        if (mUnk_1648 > 0) {
            mUnk_14[6].func_v3();
        }
        if (mUnk_163c < 0x1000) {
            mUnk_14[5].func_v3();
            if (mUnk_163c <= 0x333) {
                if (mUnk_1640 >= 0x20) {
                    mUnk_14[8].mUnk_13c = 0x3f - mUnk_1640;
                } else {
                    mUnk_14[8].mUnk_13c = mUnk_1640;
                }
                mUnk_14[8].func_v3();
            }
        }
        if (mUnk_163c <= 0x666) {
            if (mUnk_163c <= 0x333) {
                mUnk_14[7].func_v5(0x40, 0);
            } else {
                mUnk_14[7].func_v5(0x100, 0);
            }
            mUnk_14[7].func_v3();
        }
        mUnk_14[9].func_v3();
        mUnk_1670.func_0205b16c();
        mUnk_1c44.func_0205b16c();
    }
    mUnk_2b54.func_v3();
}

void CPlayerGauge::func_0205a2a8(s32 a1, s32 a2) {
    s32 v4;
    s32 v5;

    if (mUnk_1634 == a1) {
        return;
    }
    mUnk_1634 = a1;
    if (a2 == 0) {
        mUnk_1644 = mUnk_1634;
        mUnk_1648 = 0;
    } else {
        if (mUnk_1644 < mUnk_1634) {
            mUnk_1644 = mUnk_1634;
            mUnk_1648 = 0;
        } else {
            mUnk_1648 = (mUnk_1644 - mUnk_1634 << 0xc) / mUnk_1638 * 0x84 >> 0xc;
        }
    }
    if (mUnk_1634 > mUnk_1638) {
        mUnk_1634 = mUnk_1638;
    }
    v4 = mUnk_1638;
    v5 = mUnk_1634;
    if (v5 == v4) {
        mUnk_163c = 0x1000;
    } else if (v4 == 0) {
        mUnk_163c = 0x1000;
    } else {
        mUnk_163c = (v5 << 0xc) / v4;
    }
    ((UnkStruct_0205aec4 *) &mUnk_1670)->func_0205b2d0(mUnk_1644, 1);
}

void func_0205a38c(struct Unk0205a38cZ *a0, s32 a1) {
    s32 v1;

    a0->mUnk_164c = a1;
    v1 = a0->mUnk_1650;
    if (a1 > v1) {
        a0->mUnk_164c = v1;
    }
}

void CPlayerGauge::func_0205a3a4(s32 a1) {
    mUnk_1614 = a1;
}

void CPlayerGauge::func_0205a3b0(s32 a1, s32 a2) {
    func_0205a2a8(a2, 0);
    func_02051784((struct Unk02051784Z *) &mUnk_2b54, 1, mUnk_2dc0);
    mUnk_2b54.func_v22(0, 0x78, 0);
}

void CPlayerGauge::func_0205a400(s32 a1) {
    s32 v1;
    s32 v5;
    s32 v3;
    s32 v2;
    CActor *v6;
    UnkStruct_020596a0B *v7;

    mUnk_1608 = a1;
    v1 = (s32) a1 + 5;
    mUnk_14[0].mUnk_130 = v1;
    mUnk_14[1].mUnk_130 = (s32) a1 + 1;
    mUnk_14[2].mUnk_130 = (s32) a1 + 2;
    mUnk_14[3].mUnk_130 = (s32) a1 + 3;
    mUnk_14[4].mUnk_130 = (s32) a1 + 4;
    v2 = (s32) a1 + 6;
    mUnk_14[7].mUnk_130 = v2;
    mUnk_14[5].mUnk_130 = (s32) a1 + 7;
    mUnk_14[8].mUnk_130 = (s32) a1 + 8;
    v3 = (s32) a1 + 0xa;
    mUnk_14[6].mUnk_130 = (s32) a1 + 9;
    mUnk_14[9].mUnk_130 = v3;
    func_0205b294((struct Unk0205b294 *) &mUnk_1670, v3);
    func_0205b294((struct Unk0205b294 *) &mUnk_1c44, (a1 + 0xa));
    mUnk_2b54.mUnk_130 = v1;
    mUnk_1430.mUnk_130 = v3;
    mUnk_125c.mUnk_130 = v3;
    for (v5 = 0; v5 < 5; v5++) {
        mUnk_2230[v5].mUnk_130 = v1;
    }
    v6 = mUnk_221c;
    if (v6 != 0) {
        v6->mUnk_130 = v2;
    }
    v7 = mUnk_2218;
    if (v7 != 0) {
        v7->mUnk_04 = a1;
    }
}

void CPlayerGauge::func_0205a4dc(s32 a1, s32 a2) {
    mUnk_1668.mUnk_00 = a1;
    mUnk_1668.mUnk_04 = a2;
    func_020596a0();
}

void CPlayerGauge::func_0205a4f4(u8 a1) {
    s32 v1;
    s32 v3;
    s32 v5;
    CActor *v6;
    s32 v7;
    CActor *v8;

    if (mUnk_1604 == 1) {
        return;
    }
    mUnk_160c = a1;
    if (mUnk_1604 == 0) {
        switch (a1) {
            case 0:
                v1 = mUnk_08[1];
                if (v1 == 0) {
                    return;
                }
                ((CActor *) &mUnk_125c)->func_02010668((void *) v1, 0);
                if (func_0205a7c0(1) != 0) {
                    (&mUnk_125c)->func_v5(1, 1);
                    return;
                }
                (&mUnk_125c)->func_v5(4, 1);
                break;
            case 1:
                v3 = mUnk_08[2];
                if (v3 == 0) {
                    return;
                }
                ((CActor *) &mUnk_125c)->func_02010668((void *) v3, 0);
                if (func_0205a7c0(1) != 0) {
                    (&mUnk_125c)->func_v5(1, 1);
                    return;
                }
                (&mUnk_125c)->func_v5(4, 1);
                break;
        }
    } else {
        switch (a1) {
            case 0:
                v5 = mUnk_08[0];
                if (!v5) {
                    return;
                }
                ((CActor *) &mUnk_1430)->func_02010668((void *) v5, 0);
                v6 = &mUnk_1430;
                v6->func_v5(1, 1);
                break;
            case 1:
                v7 = mUnk_08[1];
                if (v7 == 0) {
                    return;
                }
                ((CActor *) &mUnk_1430)->func_02010668((void *) v7, 0);
                v8 = &mUnk_1430;
                v8->func_v5(1, 1);
                break;
        }
    }
}

void CPlayerGauge::func_0205a68c(s32 a1) {
    mUnk_160d = a1;
    func_0205a828(mUnk_1610);
}

void CPlayerGauge::func_0205a6a4(s32 a1, s32 a2) {
    CActor *v1;
    CActor *v2;
    CActor *v3;
    CActor *v4;

    if (a1 == 1) {
        if (a2 == 1) {
            mUnk_1624 = mUnk_1624 & ~1;
            v1 = &mUnk_125c;
            v1->func_v5(1, 1);
        } else {
            mUnk_1624 = mUnk_1624 | 1;
            if (mUnk_125c.func_020109d8(4) != 0) {
                v2 = &mUnk_125c;
                v2->func_v5(4, 1);
            }
        }
    }
    if (a1 != 2) {
        return;
    }
    if (a2 == 1) {
        mUnk_1624 = mUnk_1624 & ~2;
        v3 = &mUnk_1430;
        v3->func_v5(1, 1);
        return;
    }
    mUnk_1624 = mUnk_1624 | 2;
    if (mUnk_1430.func_020109d8(4) == 0) {
        return;
    }
    v4 = &mUnk_1430;
    v4->func_v5(4, 1);
}

s32 CPlayerGauge::func_0205a7c0(s32 a1) {
    if (a1 == 1) {
        if ((mUnk_1624 & 1) == 0 && (mUnk_160d & 2) != 0) {
            return 1;
        }
        return 0;
    }
    if (a1 == 2) {
        if ((mUnk_1624 & 2) == 0 && (mUnk_160d & 1) != 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}

void CPlayerGauge::func_0205a828(s32 a1) {
    CActor *v1;

    mUnk_1610 = a1;
    v1 = &mUnk_14[0];
    if (a1 == 0) {
        v1->func_v5(1, 1);
        return;
    }
    v1->func_v5(0x10, 1);
}

void CPlayerGauge::func_0205a868(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (a1 < 0) {
        a1 = 0;
    }
    mUnk_222c = a1 < 0 ? 0 : a1;
    v1 = mUnk_222c / 60;
    v2 = v1 % 60;
    v3 = v1 / 60 % 60;
    if (v3 > 99) {
        v3 = 99;
        v2 = 59;
    }
    if (mUnk_2230[0].mUnk_1c == 0) {
        return;
    }
    mUnk_2230[0].func_v5(1 << v3 / 10, 0);
    mUnk_2230[1].func_v5(1 << v3 % 10, 0);
    mUnk_2230[3].func_v5(1 << v2 / 10, 0);
    mUnk_2230[4].func_v5(1 << v2 % 10, 0);
}

void CPlayerGauge::func_0205a9d8() {
    struct Unk0205a9d8 *a0 = (struct Unk0205a9d8 *) this;
    struct Unk0205a9d8B *v1;

    a0->mUnk_2224 = 0x78;
    a0->mUnk_2220 = 0;
    v1 = a0->mUnk_221c;
    if (v1) {
        v1->mUnk_13c = 0x1f;
    }
}

struct Unk0205aa00Z {
    /* 00 */ s32 mUnk_00[10];
};

void CPlayerGauge::func_0205aa00() {
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v5;
    CActor *v6;

    v1 = mUnk_2224;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = v2 & 0xff;
    mUnk_2224 = v2;
    if (v3 > 0x71) {
        struct Unk0205aa00Z t = {4, 2, 0, -1, -2, -2, -1, 0, 0, 0};
        mUnk_2220 = t.mUnk_00[0x78 - v3] << 0xc;
        return;
    }
    if (v3 > 7) {
        mUnk_2220 = 0;
        return;
    }
    v5 = v3 - 7;
    mUnk_2220 = v5 + (v5 << 2) << 0xc;
    v6 = mUnk_221c;
    if (v6 != 0) {
        v6->mUnk_13c = mUnk_2224 << 2;
    }
}
