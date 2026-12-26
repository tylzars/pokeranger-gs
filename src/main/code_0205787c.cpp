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
#include "main/code_02012214.h"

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

void CPlayerGauge::func_020594f0(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = mUnk_1618 + 1;
    mUnk_1618 = v1;
    if (v1 < 5) {
        v2 = mUnk_1658.mUnk_04 + 0x8000;
        mUnk_1658.mUnk_04 = v2;
        if (v2 > 0x20000) {
            mUnk_1658.mUnk_04 = 0x20000;
        }
        return;
    }
    if (v1 == 5) {
        mUnk_1658.mUnk_04 = 0x20000;
        if (mUnk_161c != 0) {
            func_0205a828(1);
            return;
        }
        func_0205a3a4(2);
        return;
    }
    if (v1 > 0xa && v1 < 0xe) {
        v3 = mUnk_1658.mUnk_04 - 0x8000;
        mUnk_1658.mUnk_04 = v3;
        if (v3 < 0) {
            mUnk_1658.mUnk_04 = 0;
        }
        return;
    }
    if (v1 != 0xe) {
        return;
    }
    mUnk_1658.mUnk_04 = 0;
    func_0205a3a4(3);
}

void CPlayerGauge::func_020595a0(s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (mUnk_161c != 0) {
        mUnk_1618++;
        v1 = mUnk_1618;
        if (v1 < 5) {
            v2 = mUnk_1658.mUnk_04 + 0x8000;
            mUnk_1658.mUnk_04 = v2;
            if (v2 > 0x20000) {
                mUnk_1658.mUnk_04 = 0x20000;
            }
            return;
        }
        if (v1 == 5) {
            mUnk_1658.mUnk_04 = 0x20000;
            func_0205a828(0);
            return;
        }
        if (v1 >= 0xa && v1 < 0xe) {
            mUnk_1658.mUnk_04 = mUnk_1658.mUnk_04 - 0x8000;
            return;
        }
        if (v1 != 0xe) {
            return;
        }
        mUnk_1658.mUnk_04 = 0;
        func_0205a3a4(1);
        return;
    }
    mUnk_1618++;
    v1 = mUnk_1618;
    if (v1 == 1) {
        mUnk_1658.mUnk_04 = 0x20000;
        func_0205a828(0);
        return;
    }
    if (v1 >= 1 && v1 < 5) {
        v3 = mUnk_1658.mUnk_04 - 0x8000;
        mUnk_1658.mUnk_04 = v3;
        if (v3 < 0) {
            mUnk_1658.mUnk_04 = 0;
        }
        return;
    }
    if (v1 != 5) {
        return;
    }
    mUnk_1658.mUnk_04 = 0;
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
