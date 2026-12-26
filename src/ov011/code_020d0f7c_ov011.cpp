#include "ov011/code_020d0f7c_ov011.h"
#include "main/code_02000b98.h"
#include "main/code_0200da64.h"
#include "main/code_0200e470.h"
#include "main/code_0200df78.h"
#include "main/code_020179ac.h"
#include "main/code_0203e6e4.h"
#include "main/code_0204ccf0.h"
#include "main/code_02006ae4.h"
#include "main/code_02060010.h"
#include "main/code_0205ea50.h"
#include "main/code_0205c43c.h"
#include "main/code_02016094.h"
#include "main/code_0200148c.h"
#include "main/code_02022580.h"
#include "main/code_020228ec.h"
#include "main/code_0202271c.h"
#include "main/code_020218b4.h"
#include "ov011/code_020d0454.h"
#include "main/code_0203f000.h"

void CSubMap001Scene::ReleaseResource() {
    ((UnkStruct_02016094 *) &mUnk_14)->func_02017d5c();
    func_02009094(&data_020aa770);
    if (mUnk_2454 == 0) {
        return;
    }
    data_020bd444.func_0205f410();
}

s32 CSubMap001Scene::func_v2() {
    void *v1;

    v1 = ((u8 *) &data_020b617c);
    if (mUnk_10 == 0 && data_020b61b0.func_02022664(0) != 0) {
        func_02017f4c((Unk02017f7cY *) &mUnk_14, 0x1000);
        return -2;
    }
    func_02017f4c((Unk02017f7cY *) &mUnk_14, 0x1000);
    if (mUnk_10 == 0) {
        ((CSubMap001Scene *) ((s32) this))->func_ov011_020d1154();
        if (func_0201692c((Unk020169a8Z *) &mUnk_14, 1) == 0x18) {
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xe7);
            func_02016c84((Unk02016c84Y *) &mUnk_14, 0, 0x18, 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_10 = 5;
            return -2;
        }
        if ((u16) (data_020aa0f4.func_0200148c()->mUnk_06 & 2) != 0) {
            ((UnkStruct_020b617c *) v1)->func_0202208c(0xe7);
            func_02016c84((Unk02016c84Y *) &mUnk_14, 0, 0x18, 1);
            data_020b61b0.func_02022538(0, 0x1e, 1);
            data_020b61b0.func_02022538(1, 0x1e, 1);
            mUnk_10 = 5;
            return -2;
        }
    }
    if (mUnk_10 == 5 && data_020b61b0.func_02022664(0) == 0) {
        return 0xa;
    }
    return -2;
}

void CSubMap001Scene::func_v3() {
    func_020182e8((u8 *) &mUnk_14);
}

void CSubMap001Scene::func_v5() {}

void CSubMap001Scene::func_v7(s32 a1) {
    func_02018320((Unk02018320_2 *) &mUnk_14);
}

struct Unkov011_020d1154E {
    /* 00 */ s32 mUnk_00[6];
};

struct Unkov011_020d1154T {
    struct Unkov011_020d1154E mUnk_00[15];
};

struct Unkov011_020d1154W {
    /* 0000 */ u8 pad_00[0x14];
    /* 0014 */ u8 mUnk_14[0x239c];
    /* 23b0 */ s32 mUnk_23b0;
    /* 23b4 */ s32 mUnk_23b4;
    /* 23b8 */ s32 mUnk_23b8;
    /* 23bc */ u8 pad_23bc[0xc];
    /* 23c8 */ s32 mUnk_23c8[36];
    /* 2458 */ s32 mUnk_2458[15];
};

/* per button: message, animations and position */
const struct Unkov011_020d1154T data_ov011_020d1498 = {{
    {4, 9, -1, 6, -1, 10},
    {8, 10, 0, 6, 0, 10},
    {11, 11, -1, 6, -1, 10},
    {12, 12, -1, 2, -1, 8},
    {21, 13, 1, 6, 2, 10},
    {25, 14, -1, 4, -1, 9},
    {37, 15, 2, 6, 4, 10},
    {45, 16, 3, 4, 6, 9},
    {53, 17, 4, 6, 8, 10},
    {54, 18, -1, 2, -1, 8},
    {40, 19, 5, 6, 10, 10},
    {64, 20, 6, 6, 12, 10},
    {66, 21, -1, 4, -1, 9},
    {56, 22, 7, 6, 16, 10},
    {76, 23, 8, 6, 14, 10},
}};

void CSubMap001Scene::func_ov011_020d1154() {
    struct Unkov011_020d1154W *p = (Unkov011_020d1154W *) (s32) this;
    u8 *snd = (u8 *) &data_020b617c;
    u8 *msg = (u8 *) &data_020aa770;
    s32 v2 = func_0201692c((Unk020169a8Z *) p->mUnk_14, 1);
    s32 v3 = -1;
    struct Unkov011_020d1154T tbl = data_ov011_020d1498;
    if (p->mUnk_23b8 == 1 && v2 >= 9 && v2 <= 0xb) {
        return;
    }
    if (v2 >= 9 && v2 <= 0x17) {
        s32 v5 = v2 - 9;
        if (p->mUnk_23c8[v5] == 1 && p->mUnk_23b0 != v5) {
            ((UnkStruct_020b617c *) snd)->func_0202208c(0xf2);
            p->mUnk_23b4 = v5;
            v3 = tbl.mUnk_00[v5].mUnk_00[0];
        }
    }
    if (p->mUnk_23b0 != p->mUnk_23b4 && p->mUnk_23b4 >= 0) {
        if (p->mUnk_23b0 >= 0) {
            func_02016c84((Unk02016c84Y *) p->mUnk_14, 0, tbl.mUnk_00[p->mUnk_23b0].mUnk_00[1],
                          p->mUnk_2458[p->mUnk_23b0]);
        }
        func_02016c84((Unk02016c84Y *) p->mUnk_14, 0, tbl.mUnk_00[p->mUnk_23b4].mUnk_00[1],
                      tbl.mUnk_00[p->mUnk_23b4].mUnk_00[5]);
        p->mUnk_23b0 = p->mUnk_23b4;
    }
    if (v3 < 0) {
        return;
    }
    s32 v9 = data_020b7954.func_0203f478(v3)->mUnk_1c;
    s32 v10 = data_020b7954.func_0203f478(v3)->mUnk_1a;
    func_02016878((Unk02016750 *) p->mUnk_14, 0, 0x19, 0);
    func_02016878((Unk02016750 *) p->mUnk_14, 0, 0x1a, 0);
    func_02016750((Unk02016750 *) p->mUnk_14, 0, 0x19,
                  (void *) (s32) func_0200918c((void *) msg, (Unk02026704Y *) 0x100010a, v10), 0x34, 6, 7, 1, 0);
    func_02016750((Unk02016750 *) p->mUnk_14, 0, 0x1a,
                  (void *) ((s32) func_0200918c((void *) msg, (Unk02026704Y *) 0x100010a, v9 + 0xd)), 0x34, 6, 1, 1, 0);
}
