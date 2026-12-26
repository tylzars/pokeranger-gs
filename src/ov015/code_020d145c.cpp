#include "main/code_02013b3c.h"
#include "ov015/code_020d145c.h"
#include "main/code_02000b98.h"
#include "main/code_02006ae4.h"
#include "main/code_0200910c.h"
#include "main/code_0200ab40.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_02016094.h"
#include "main/code_02016d6c.h"
#include "main/code_020179ac.h"
#include "main/code_0205c43c.h"
#include "main/code_0205c000.h"
#include "main/code_0205ea50.h"
#include "main/code_0205b768.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"

s32 data_ov015_020d1b4c[124] = {
    0,    0,    0,    0,    0,    0,    0,    0,    0x25, 0x60, 0x23, 0x5d, 0x27, 0x5e, 0x2c, 0x53, 0x24, 0x53,
    0x24, 0x4f, 0x32, 0x56, 0x2f, 0x5b, 0x2f, 0x5b, 0x37, 0x53, 0x37, 0x52, 0x37, 0x4f, 0x31, 0x4f, 0x2a, 0x4d,
    0x31, 0x4b, 0x38, 0x48, 0x3e, 0x49, 0x44, 0x48, 0x48, 0x42, 0x46, 0x3f, 0x4f, 0x3f, 0x48, 0x45, 0x54, 0x41,
    0x52, 0x46, 0x59, 0x4b, 0x59, 0x4b, 0x4c, 0x23, 0x4c, 0x1e, 0x46, 0x22, 0x48, 0x16, 0x3a, 0x1a, 0x3e, 0x24,
    0x3d, 0x21, 0x3d, 0x21, 0x61, 0x5a, 0x1c, 0x30, 0x1b, 0x20, 0xb,  0x4c, 0xb,  0x4c, 0x2c, 0x5c, 0x61, 0x18,
    0x61, 0x18, 0x38, 0x35, 0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,
    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0,    0};

void CQuestScene::func_ov015_020d145c(s32 a1) {
    mUnk_18.func_02016878(0, 0xd, 0);
    mUnk_18.func_02016750(0, 0xd, (void *) (data_020aa770.func_0200918c(0x1000101, a1 + 1)), 0x28, 2, 3, 1, 0);
    switch (a1) {
        case 0:
            mUnk_18.func_02016c84(0, 0, 0);
            mUnk_18.func_02016c84(0, 1, 4);
            mUnk_18.func_02016c84(0, 2, 7);
            mUnk_18.func_02016c84(0, 4, 9);
            break;
        case 1:
            mUnk_18.func_02016c84(0, 0, 1);
            mUnk_18.func_02016c84(0, 1, 3);
            mUnk_18.func_02016c84(0, 2, 7);
            mUnk_18.func_02016c84(0, 4, 0xa);
            break;
        case 2:
            mUnk_18.func_02016c84(0, 0, 1);
            mUnk_18.func_02016c84(0, 1, 4);
            mUnk_18.func_02016c84(0, 2, 6);
            mUnk_18.func_02016c84(0, 4, 0xb);
            break;
    }
}

void CQuestScene::func_ov015_020d15f8() {
    s32 v1;

    v1 = mUnk_24a4;
    switch (v1) {
        case 2:
            mUnk_18.func_02016900(1, 3);
            mUnk_18.func_02016900(1, 4);
            break;
        case 3:
            mUnk_18.func_02016900(1, 7);
            break;
        case 4:
            mUnk_18.func_02016900(1, 9);
            break;
        case 5:
            mUnk_18.func_02016900(1, 0xb);
            break;
        case 6:
            mUnk_18.func_02016900(1, 0xd);
            break;
        case 7:
            mUnk_18.func_02016900(1, 0xf);
            break;
        case 9:
            break;
        case 12:
            break;
        case 14:
            break;
    }
    mUnk_24a0 = mUnk_24a4;
}

void CQuestScene::func_ov015_020d16e4() {
    mUnk_18.func_02016fb8(1, 1, 0);
    mUnk_18.func_02016d6c(1, 0, 0);
    mUnk_18.func_02016878(1, 2, 0);
    mUnk_18.func_02016878(1, 3, 0);
    mUnk_18.func_02016878(1, 4, 0);
    mUnk_18.func_02016878(1, 5, 0);
    mUnk_18.func_02016878(1, 6, 0);
    mUnk_18.func_02016878(1, 7, 0);
    mUnk_18.func_02016900(1, 5);
    mUnk_18.func_02016900(1, 6);
    mUnk_18.func_02016900(1, 8);
    mUnk_18.func_02016900(1, 0xa);
    mUnk_18.func_02016900(1, 0xc);
    mUnk_18.func_02016900(1, 0xe);
    mUnk_18.func_02016900(1, 0x10);
}

extern s32 data_ov015_020d1b4c[];

static inline s32 func_ov015_020d1800_inline(UnkStruct_02016094 *o, s32 a1, s32 a2, const void *a3, s32 a4, s32 a5,
                                             s32 a6, s32 a7, s32 a8) {
    o->func_02016750(a1, a2, a3, a4, a5, a6, a7, a8);
    return 0;
}

static inline s32 func_ov015_020d1800_inline2(UnkStruct_02016094 *o, s32 a1, s32 a2, s32 a3) {
    o->func_02016d6c(a1, a2, a3);
    return 0;
}

// non-matching: regs, sched
void CQuestScene::func_ov015_020d1800() {
    s32 v5;
    s32 *v6;
    s32 v7;
    s32 v8;
    UnkStruct_020aa770 *v1;
    struct Unk020a88c0 *v2;
    s32 v3;

    if (mUnk_2490 == 0) {
        return;
    }
    v1 = &data_020aa770;
    v2 = (struct Unk020a88c0 *) func_0205f3e4(mUnk_249c);
    v3 = data_020bd32c.func_0205c3ec(mUnk_249c, 0) - 2;
    if (v3 < 0) {
        return;
    }
    s32 v4 = ((struct Unk0203f478B *) data_020b7954.func_0203f478(v2->mUnk_04))->mUnk_1a;
    v5 = ((struct Unk0203f478B *) data_020b7954.func_0203f478(v2->mUnk_04))->mUnk_1c;
    mUnk_18.func_02016fb8(1, 1, 1);
    v6 = data_ov015_020d1b4c;
    v7 = ((struct Unk0203f478B *) data_020b7954.func_0203f478(v2->mUnk_04))->mUnk_1c << 1;
    mUnk_18.func_0201734c(1, 0, v6[v7], v6[v7 + 1] + 0x38);
    func_ov015_020d1800_inline2(&mUnk_18, 1, 0, 1);
    func_ov015_020d1800_inline(&mUnk_18, 1, 2, v1->func_0200918c(0x1000103, mUnk_249c + 1), 0x58, 2, 1, 1, 0);
    func_ov015_020d1800_inline(&mUnk_18, 1, 3, (void *) ((s32) v1->func_0200918c(0x1000100, mUnk_249c + 1)), 4, 0, 0xb,
                               0, 0);
    v8 = mUnk_249c;
    func_ov015_020d1800_inline(&mUnk_18, 1, 4, (void *) ((s32) v1->func_0200918c(0x1000102, v3 + (v8 + (v8 << 2) + 1))),
                               4, 0, 0xb, 0, 0);
    func_ov015_020d1800_inline(&mUnk_18, 1, 5, (void *) (s32) v1->func_0200918c(0x100010a, v4), 0x30, 1, 7, 1, 0);
    func_ov015_020d1800_inline(&mUnk_18, 1, 6, (void *) ((s32) v1->func_0200918c(0x100010a, v5 + 0xd)), 0x30, 0, 1, 1,
                               0);
    func_ov015_020d1800_inline(&mUnk_18, 1, 7, (void *) (s32) v1->func_0200918c(0x100010b, v2->mUnk_00), 0x23, 1, 1, 1,
                               0);
    mUnk_24a4 = ((struct Unk0203f478B *) data_020b7954.func_0203f478(v2->mUnk_04))->mUnk_1a;
    ((CQuestScene *) this)->func_ov015_020d15f8();
}
